#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_0028D048
// Address: 0x28d048 - 0x28d138
void func_0028D048_0x28d048(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028D048_0x28d048");
#endif

    if (__builtin_expect(ctx->pc != 0x28d048u, 0)) {
        switch (ctx->pc) {
            case 0x28d090u: goto label_28d090;
            case 0x28d0b0u: goto label_28d0b0;
            default: break;
        }
    }

    ctx->pc = 0x28d048u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28d048: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x28d04c: 0x24a3fc9f  addiu       $v1, $a1, -0x361
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 4294966431)))));
        // 0x28d050: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28D050u);
        // 0x28d054: 0x2c620057  sltiu       $v0, $v1, 0x57
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
        // 0x28d058: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28D058u);
        // 0x28d05c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28d060: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x28d060u;
    {
        const bool branch_taken_0x28d060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D060u;
        // 0x28d064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x28d064u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d060) {
            ctx->pc = 0x28D11Cu;
            goto label_28d11c;
        }
    }
    ctx->pc = 0x28D068u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28d068: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28d06c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28d070: 0x24429fc0  addiu       $v0, $v0, -0x6040
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942656)))));
        // 0x28d074: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28d078: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28D078u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28d07c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28D084u: goto label_28d084;
            case 0x28D11Cu: goto label_28d11c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D07Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_28d084:
    // 0x28d084: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d088: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x28D090u);
    // 0x28d08c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x28d090u)) {
        return;
    }
label_28d090:
    // 0x28d090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28d090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d094: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x28d094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x28d098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28d094) {
            ctx->pc = 0x28D120u;
            goto label_28d120;
        }
    }
    ctx->pc = 0x28D09Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x28d09c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x28D09Cu)))));
        // 0x28d0a0: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28D0A0u));
        // 0x28d0a4: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28D0A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28d0a8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28D0B0u);
        // 0x28d0ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28D0A8u, 0x28D0B0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28D0B0u;
label_28d0b0:
    // 0x28d0b0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x28d0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28d0b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28d0b0) {
            ctx->pc = 0x28D120u;
            goto label_28d120;
        }
    }
    // 0x28d0b8: 0x8e2400f0  lw          $a0, 0xF0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x28d0b8u));
    // 0x28d0bc: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x28d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x28d0bcu));
    // 0x28d0c0: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x28d0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x28d0c4: 0x26030490  addiu       $v1, $s0, 0x490 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
        if (branch_taken_0x28d0c0) {
            ctx->pc = 0x28D0E4u;
            goto label_28d0e4;
        }
    }
    ctx->pc = 0x28D0C8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x28d0c8: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x28D0C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28d0cc: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x28D0CCu); }
        // 0x28d0d0: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x28D0D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28d0d4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D0D4u); }
        // 0x28d0d8: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D0D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28d0dc: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D0DCu); }
        // 0x28d0e0: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D0E0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_28d0e4:
    // 0x28d0e4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x28d0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d0e4) {
            // 0x28d0e8: 0x26030100  addiu       $v1, $s0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
            ctx->pc = 0x28D108u;
            goto label_28d108;
        }
    }
    ctx->pc = 0x28D0ECu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x28d0ec: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x28D0ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28d0f0: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x28D0F0u); }
        // 0x28d0f4: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x28D0F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28d0f8: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D0F8u); }
        // 0x28d0fc: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D0FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28d100: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28D100u); }
        // 0x28d104: 0x26030100  addiu       $v1, $s0, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 256)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_28d108:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28d108: 0xae000100  sw          $zero, 0x100($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), GPR_U32(ctx, 0), ctx->pc = 0x28D108u);
        // 0x28d10c: 0xac600008  sw          $zero, 0x8($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0), ctx->pc = 0x28D10Cu);
        // 0x28d110: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28d114: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28d114u;
    {
        const bool branch_taken_0x28d114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D114u;
        // 0x28d118: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0), 0x28d118u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d114) {
            ctx->pc = 0x28D120u;
            goto label_28d120;
        }
    }
label_28d11c:
    // 0x28d11c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28d11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28d120:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28d120: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x28D120u));
        // 0x28d124: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x28D124u));
        // 0x28d128: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x28D128u));
    }
    // 0x28d12c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28d130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28d134: 0x0  nop
    // NOP
    ctx->pc = 0x28d138u;
}