#pragma once

#include "iop_cpu.h"
#include "iop_memory.h"

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <limits>

namespace ps2x::iop::detail
{
    /**
     * Pre-decoded straight-line IOP R3000A basic-block cache.
     * Executes pure ALU, load, and store sequences in RAM with exact
     * load-delay slot semantics, bailing cleanly to IopCpuCore on any
     * branch, jump, exception, COP0, syscall, or I/O register access.
     */
    class IopBlockCache
    {
    public:
        static constexpr uint32_t kMaxBlockInsns = 24u;
        static constexpr size_t kTableEntries = 4096u;
        static constexpr size_t kTableMask = kTableEntries - 1u;

        void clear() noexcept
        {
            for (Block &b : m_table)
                b.valid = false;
        }

        [[nodiscard]] uint32_t runAt(IopCpuState &cpu, IopMemory &memory, uint32_t budget)
        {
            if (budget == 0u)
                return 0u;

            const uint32_t startPc = cpu.pc;
            const uint32_t physPc = IopMemory::physicalAddress(startPc);
            if (__builtin_expect((physPc & 3u) != 0u || physPc >= IopMemory::RamSize, 0))
                return 0u;

            const uint32_t page = physPc >> 12u;
            const uint32_t gen = memory.pageGen(page);
            Block &block = m_table[(physPc >> 2u) & kTableMask];
            if (!block.valid || block.physPc != physPc || block.pageGen != gen)
                compile(block, physPc, page, gen, memory);

            if (block.count == 0u)
                return 0u;

            const uint32_t limit = std::min<uint32_t>(block.count, budget);
            const uint8_t *ram = memory.ram().data();
            uint32_t pc = startPc;
            uint32_t executed = 0u;

            for (uint32_t i = 0u; i < limit; ++i)
            {
                const DecodedInsn &insn = block.insns[i];
                uint32_t writtenReg = 0u;
                bool scheduledLoad = false;
                uint32_t scheduledReg = 0u;
                uint32_t scheduledValue = 0u;

                auto writeGpr = [&](uint32_t reg, uint32_t value) noexcept
                {
                    if (reg != 0u)
                    {
                        cpu.gpr[reg] = value;
                        writtenReg = reg;
                    }
                };
                auto schedLoad = [&](uint32_t reg, uint32_t value) noexcept
                {
                    if (reg != 0u)
                    {
                        scheduledLoad = true;
                        scheduledReg = reg;
                        scheduledValue = value;
                    }
                };

                switch (insn.op)
                {
                case Op::Nop:
                    break;
                case Op::Sll:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] << insn.r3);
                    break;
                case Op::Srl:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] >> insn.r3);
                    break;
                case Op::Sra:
                    writeGpr(insn.r1, static_cast<uint32_t>(static_cast<int32_t>(cpu.gpr[insn.r2]) >> insn.r3));
                    break;
                case Op::Sllv:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] << (cpu.gpr[insn.r3] & 31u));
                    break;
                case Op::Srlv:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] >> (cpu.gpr[insn.r3] & 31u));
                    break;
                case Op::Srav:
                    writeGpr(insn.r1, static_cast<uint32_t>(static_cast<int32_t>(cpu.gpr[insn.r2]) >> (cpu.gpr[insn.r3] & 31u)));
                    break;
                case Op::Mfhi:
                    writeGpr(insn.r1, cpu.hi);
                    break;
                case Op::Mthi:
                    cpu.hi = cpu.gpr[insn.r1];
                    break;
                case Op::Mflo:
                    writeGpr(insn.r1, cpu.lo);
                    break;
                case Op::Mtlo:
                    cpu.lo = cpu.gpr[insn.r1];
                    break;
                case Op::Mult:
                {
                    const int64_t result = static_cast<int64_t>(static_cast<int32_t>(cpu.gpr[insn.r1])) *
                                           static_cast<int64_t>(static_cast<int32_t>(cpu.gpr[insn.r2]));
                    cpu.lo = static_cast<uint32_t>(result);
                    cpu.hi = static_cast<uint32_t>(static_cast<uint64_t>(result) >> 32u);
                    break;
                }
                case Op::Multu:
                {
                    const uint64_t result = static_cast<uint64_t>(cpu.gpr[insn.r1]) * cpu.gpr[insn.r2];
                    cpu.lo = static_cast<uint32_t>(result);
                    cpu.hi = static_cast<uint32_t>(result >> 32u);
                    break;
                }
                case Op::Div:
                {
                    const int32_t lhs = static_cast<int32_t>(cpu.gpr[insn.r1]);
                    const int32_t rhs = static_cast<int32_t>(cpu.gpr[insn.r2]);
                    if (rhs == 0)
                    {
                        cpu.lo = lhs >= 0 ? 0xFFFFFFFFu : 1u;
                        cpu.hi = static_cast<uint32_t>(lhs);
                    }
                    else if (lhs == std::numeric_limits<int32_t>::min() && rhs == -1)
                    {
                        cpu.lo = static_cast<uint32_t>(lhs);
                        cpu.hi = 0u;
                    }
                    else
                    {
                        cpu.lo = static_cast<uint32_t>(lhs / rhs);
                        cpu.hi = static_cast<uint32_t>(lhs % rhs);
                    }
                    break;
                }
                case Op::Divu:
                {
                    const uint32_t lhs = cpu.gpr[insn.r1];
                    const uint32_t rhs = cpu.gpr[insn.r2];
                    if (rhs == 0u)
                    {
                        cpu.lo = 0xFFFFFFFFu;
                        cpu.hi = lhs;
                    }
                    else
                    {
                        cpu.lo = lhs / rhs;
                        cpu.hi = lhs % rhs;
                    }
                    break;
                }
                case Op::Addu:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] + cpu.gpr[insn.r3]);
                    break;
                case Op::Subu:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] - cpu.gpr[insn.r3]);
                    break;
                case Op::And:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] & cpu.gpr[insn.r3]);
                    break;
                case Op::Or:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] | cpu.gpr[insn.r3]);
                    break;
                case Op::Xor:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] ^ cpu.gpr[insn.r3]);
                    break;
                case Op::Nor:
                    writeGpr(insn.r1, ~(cpu.gpr[insn.r2] | cpu.gpr[insn.r3]));
                    break;
                case Op::Slt:
                    writeGpr(insn.r1, static_cast<int32_t>(cpu.gpr[insn.r2]) < static_cast<int32_t>(cpu.gpr[insn.r3]) ? 1u : 0u);
                    break;
                case Op::Sltu:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] < cpu.gpr[insn.r3] ? 1u : 0u);
                    break;
                case Op::Addiu:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] + insn.imm);
                    break;
                case Op::Slti:
                    writeGpr(insn.r1, static_cast<int32_t>(cpu.gpr[insn.r2]) < static_cast<int32_t>(insn.imm) ? 1u : 0u);
                    break;
                case Op::Sltiu:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] < insn.imm ? 1u : 0u);
                    break;
                case Op::Andi:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] & insn.imm);
                    break;
                case Op::Ori:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] | insn.imm);
                    break;
                case Op::Xori:
                    writeGpr(insn.r1, cpu.gpr[insn.r2] ^ insn.imm);
                    break;
                case Op::Lui:
                    writeGpr(insn.r1, insn.imm);
                    break;
                case Op::Lb:
                {
                    const uint32_t phys = IopMemory::physicalAddress(cpu.gpr[insn.r2] + insn.imm);
                    if (__builtin_expect(phys >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    schedLoad(insn.r1, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ram[phys]))));
                    break;
                }
                case Op::Lbu:
                {
                    const uint32_t phys = IopMemory::physicalAddress(cpu.gpr[insn.r2] + insn.imm);
                    if (__builtin_expect(phys >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    schedLoad(insn.r1, ram[phys]);
                    break;
                }
                case Op::Lh:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t phys = IopMemory::physicalAddress(addr);
                    if (__builtin_expect((addr & 1u) != 0u || phys + 1u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint16_t val;
                    std::memcpy(&val, ram + phys, sizeof(val));
                    schedLoad(insn.r1, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(val))));
                    break;
                }
                case Op::Lhu:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t phys = IopMemory::physicalAddress(addr);
                    if (__builtin_expect((addr & 1u) != 0u || phys + 1u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint16_t val;
                    std::memcpy(&val, ram + phys, sizeof(val));
                    schedLoad(insn.r1, val);
                    break;
                }
                case Op::Lw:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t phys = IopMemory::physicalAddress(addr);
                    if (__builtin_expect((addr & 3u) != 0u || phys + 3u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint32_t val;
                    std::memcpy(&val, ram + phys, sizeof(val));
                    schedLoad(insn.r1, val);
                    break;
                }
                case Op::Lwl:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t physAligned = IopMemory::physicalAddress(addr & ~3u);
                    if (__builtin_expect(physAligned + 3u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint32_t word;
                    std::memcpy(&word, ram + physAligned, sizeof(word));
                    const uint32_t old = (cpu.pendingLoad && cpu.pendingLoadReg == insn.r1) ? cpu.pendingLoadValue : cpu.gpr[insn.r1];
                    static constexpr uint32_t masks[4] = {0x00FFFFFFu, 0x0000FFFFu, 0x000000FFu, 0x00000000u};
                    static constexpr uint32_t shifts[4] = {24u, 16u, 8u, 0u};
                    schedLoad(insn.r1, (old & masks[addr & 3u]) | (word << shifts[addr & 3u]));
                    break;
                }
                case Op::Lwr:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t physAligned = IopMemory::physicalAddress(addr & ~3u);
                    if (__builtin_expect(physAligned + 3u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint32_t word;
                    std::memcpy(&word, ram + physAligned, sizeof(word));
                    const uint32_t old = (cpu.pendingLoad && cpu.pendingLoadReg == insn.r1) ? cpu.pendingLoadValue : cpu.gpr[insn.r1];
                    static constexpr uint32_t masks[4] = {0x00000000u, 0xFF000000u, 0xFFFF0000u, 0xFFFFFF00u};
                    static constexpr uint32_t shifts[4] = {0u, 8u, 16u, 24u};
                    schedLoad(insn.r1, (old & masks[addr & 3u]) | (word >> shifts[addr & 3u]));
                    break;
                }
                case Op::Sb:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t phys = IopMemory::physicalAddress(addr);
                    if (__builtin_expect(phys >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    memory.write8(addr, static_cast<uint8_t>(cpu.gpr[insn.r1]));
                    break;
                }
                case Op::Sh:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t phys = IopMemory::physicalAddress(addr);
                    if (__builtin_expect((addr & 1u) != 0u || phys + 1u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    memory.write16(addr, static_cast<uint16_t>(cpu.gpr[insn.r1]));
                    break;
                }
                case Op::Sw:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t phys = IopMemory::physicalAddress(addr);
                    if (__builtin_expect((addr & 3u) != 0u || phys + 3u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    memory.write32(addr, cpu.gpr[insn.r1]);
                    break;
                }
                case Op::Swl:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t aligned = addr & ~3u;
                    const uint32_t physAligned = IopMemory::physicalAddress(aligned);
                    if (__builtin_expect(physAligned + 3u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint32_t old;
                    std::memcpy(&old, ram + physAligned, sizeof(old));
                    const uint32_t value = cpu.gpr[insn.r1];
                    uint32_t result = old;
                    switch (addr & 3u)
                    {
                    case 0u: result = (old & 0xFFFFFF00u) | (value >> 24u); break;
                    case 1u: result = (old & 0xFFFF0000u) | (value >> 16u); break;
                    case 2u: result = (old & 0xFF000000u) | (value >> 8u); break;
                    case 3u: result = value; break;
                    }
                    memory.write32(aligned, result);
                    break;
                }
                case Op::Swr:
                {
                    const uint32_t addr = cpu.gpr[insn.r2] + insn.imm;
                    const uint32_t aligned = addr & ~3u;
                    const uint32_t physAligned = IopMemory::physicalAddress(aligned);
                    if (__builtin_expect(physAligned + 3u >= IopMemory::RamSize, 0))
                        goto bail_to_step;
                    uint32_t old;
                    std::memcpy(&old, ram + physAligned, sizeof(old));
                    const uint32_t value = cpu.gpr[insn.r1];
                    uint32_t result = old;
                    switch (addr & 3u)
                    {
                    case 0u: result = value; break;
                    case 1u: result = (old & 0x000000FFu) | (value << 8u); break;
                    case 2u: result = (old & 0x0000FFFFu) | (value << 16u); break;
                    case 3u: result = (old & 0x00FFFFFFu) | (value << 24u); break;
                    }
                    memory.write32(aligned, result);
                    break;
                }
                }

                cpu.gpr[0] = 0u;
                if (__builtin_expect(cpu.pendingLoad, 0))
                {
                    if (cpu.pendingLoadReg != 0u && cpu.pendingLoadReg != writtenReg)
                        cpu.gpr[cpu.pendingLoadReg] = cpu.pendingLoadValue;
                    cpu.pendingLoad = false;
                }
                if (__builtin_expect(scheduledLoad, 0))
                {
                    cpu.pendingLoad = true;
                    cpu.pendingLoadReg = scheduledReg;
                    cpu.pendingLoadValue = scheduledValue;
                }
                cpu.gpr[0] = 0u;

                pc += 4u;
                ++executed;

                // If a store modified the page holding this block, exit cleanly.
                if (__builtin_expect(memory.pageGen(page) != gen, 0))
                    break;
            }

        bail_to_step:
            cpu.pc = pc;
            return executed;
        }

    private:
        enum class Op : uint8_t
        {
            Nop,
            Sll,
            Srl,
            Sra,
            Sllv,
            Srlv,
            Srav,
            Mfhi,
            Mthi,
            Mflo,
            Mtlo,
            Mult,
            Multu,
            Div,
            Divu,
            Addu,
            Subu,
            And,
            Or,
            Xor,
            Nor,
            Slt,
            Sltu,
            Addiu,
            Slti,
            Sltiu,
            Andi,
            Ori,
            Xori,
            Lui,
            Lb,
            Lh,
            Lwl,
            Lw,
            Lbu,
            Lhu,
            Lwr,
            Sb,
            Sh,
            Swl,
            Sw,
            Swr,
        };

        struct DecodedInsn
        {
            Op op = Op::Nop;
            uint8_t r1 = 0u;
            uint8_t r2 = 0u;
            uint8_t r3 = 0u;
            uint32_t imm = 0u;
        };

        struct Block
        {
            uint32_t physPc = 0u;
            uint32_t pageGen = 0u;
            uint8_t count = 0u;
            bool valid = false;
            std::array<DecodedInsn, kMaxBlockInsns> insns{};
        };

        static bool decodeOne(uint32_t instruction, DecodedInsn &out) noexcept
        {
            const uint32_t opcode = instruction >> 26u;
            const uint32_t rs = (instruction >> 21u) & 31u;
            const uint32_t rt = (instruction >> 16u) & 31u;
            const uint32_t rd = (instruction >> 11u) & 31u;
            const uint32_t sa = (instruction >> 6u) & 31u;
            const uint32_t funct = instruction & 63u;
            const uint32_t imm16 = instruction & 0xFFFFu;
            const uint32_t simm32 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(imm16)));

            if (instruction == 0u)
            {
                out = DecodedInsn{Op::Nop, 0u, 0u, 0u, 0u};
                return true;
            }

            switch (opcode)
            {
            case 0x00:
                switch (funct)
                {
                case 0x00: out = {Op::Sll, static_cast<uint8_t>(rd), static_cast<uint8_t>(rt), static_cast<uint8_t>(sa), 0u}; return true;
                case 0x02: out = {Op::Srl, static_cast<uint8_t>(rd), static_cast<uint8_t>(rt), static_cast<uint8_t>(sa), 0u}; return true;
                case 0x03: out = {Op::Sra, static_cast<uint8_t>(rd), static_cast<uint8_t>(rt), static_cast<uint8_t>(sa), 0u}; return true;
                case 0x04: out = {Op::Sllv, static_cast<uint8_t>(rd), static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u}; return true;
                case 0x06: out = {Op::Srlv, static_cast<uint8_t>(rd), static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u}; return true;
                case 0x07: out = {Op::Srav, static_cast<uint8_t>(rd), static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u}; return true;
                case 0x10: out = {Op::Mfhi, static_cast<uint8_t>(rd), 0u, 0u, 0u}; return true;
                case 0x11: out = {Op::Mthi, static_cast<uint8_t>(rs), 0u, 0u, 0u}; return true;
                case 0x12: out = {Op::Mflo, static_cast<uint8_t>(rd), 0u, 0u, 0u}; return true;
                case 0x13: out = {Op::Mtlo, static_cast<uint8_t>(rs), 0u, 0u, 0u}; return true;
                case 0x18: out = {Op::Mult, static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u, 0u}; return true;
                case 0x19: out = {Op::Multu, static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u, 0u}; return true;
                case 0x1A: out = {Op::Div, static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u, 0u}; return true;
                case 0x1B: out = {Op::Divu, static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u, 0u}; return true;
                case 0x21: out = {Op::Addu, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x23: out = {Op::Subu, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x24: out = {Op::And, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x25: out = {Op::Or, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x26: out = {Op::Xor, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x27: out = {Op::Nor, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x2A: out = {Op::Slt, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                case 0x2B: out = {Op::Sltu, static_cast<uint8_t>(rd), static_cast<uint8_t>(rs), static_cast<uint8_t>(rt), 0u}; return true;
                default: return false;
                }
            case 0x09: out = {Op::Addiu, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x0A: out = {Op::Slti, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x0B: out = {Op::Sltiu, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x0C: out = {Op::Andi, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, imm16}; return true;
            case 0x0D: out = {Op::Ori, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, imm16}; return true;
            case 0x0E: out = {Op::Xori, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, imm16}; return true;
            case 0x0F: out = {Op::Lui, static_cast<uint8_t>(rt), 0u, 0u, imm16 << 16u}; return true;
            case 0x20: out = {Op::Lb, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x21: out = {Op::Lh, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x22: out = {Op::Lwl, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x23: out = {Op::Lw, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x24: out = {Op::Lbu, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x25: out = {Op::Lhu, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x26: out = {Op::Lwr, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x28: out = {Op::Sb, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x29: out = {Op::Sh, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x2A: out = {Op::Swl, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x2B: out = {Op::Sw, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            case 0x2E: out = {Op::Swr, static_cast<uint8_t>(rt), static_cast<uint8_t>(rs), 0u, simm32}; return true;
            default:
                return false;
            }
        }

        void compile(Block &block, uint32_t physPc, uint32_t page, uint32_t gen, IopMemory &memory) noexcept
        {
            block.physPc = physPc;
            block.pageGen = gen;
            block.valid = true;
            block.count = 0u;

            const uint8_t *ram = memory.ram().data();
            const uint32_t pageEnd = std::min<uint32_t>(IopMemory::RamSize, (page + 1u) << 12u);
            uint32_t cur = physPc;
            uint32_t count = 0u;
            while (count < kMaxBlockInsns && cur + 3u < pageEnd)
            {
                uint32_t instruction;
                std::memcpy(&instruction, ram + cur, sizeof(instruction));
                DecodedInsn decoded;
                if (!decodeOne(instruction, decoded))
                    break;
                block.insns[count++] = decoded;
                cur += 4u;
            }
            block.count = static_cast<uint8_t>(count);
            if (count > 0u)
                memory.markCodePage(page);
        }

        std::array<Block, kTableEntries> m_table{};
    };
}
