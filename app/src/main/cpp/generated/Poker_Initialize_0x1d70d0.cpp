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

// Function: Poker_Initialize
// Address: 0x1d70d0 - 0x1d72b0
void Poker_Initialize_0x1d70d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Poker_Initialize_0x1d70d0");
#endif

    if (__builtin_expect(ctx->pc != 0x1d70d0u, 0)) {
        switch (ctx->pc) {
            case 0x1d71b0u: goto label_1d71b0;
            case 0x1d71c0u: goto label_1d71c0;
            case 0x1d71c8u: goto label_1d71c8;
            case 0x1d71f4u: goto label_1d71f4;
            case 0x1d7210u: goto label_1d7210;
            case 0x1d727cu: goto label_1d727c;
            default: break;
        }
    }

    ctx->pc = 0x1d70d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d70d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x1d70d4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1d70d8: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70D8u);
        // 0x1d70dc: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70DCu);
        // 0x1d70e0: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d70e4: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70E4u);
        // 0x1d70e8: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70E8u);
        // 0x1d70ec: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70ECu);
        // 0x1d70f0: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70F0u);
        // 0x1d70f4: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70F4u);
        // 0x1d70f8: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70F8u);
        // 0x1d70fc: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D70FCu);
        // 0x1d7100: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D7100u);
        // 0x1d7104: 0xe7b400c0  swc1        $f20, 0xC0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D7104u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d7108: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1d7108u;
    {
        const bool branch_taken_0x1d7108 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7108u;
        // 0x1d710c: 0xae652e60  sw          $a1, 0x2E60($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 11872), GPR_U32(ctx, 5), 0x1d710cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7108) {
            ctx->pc = 0x1D714Cu;
            goto label_1d714c;
        }
    }
    // 0x1d7110: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x1d7110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d7114: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d7114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d7118: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1d7114) {
            ctx->pc = 0x1D712Cu;
            goto label_1d712c;
        }
    }
    ctx->pc = 0x1D711Cu;
    // 0x1d711c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d711c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1d7120: 0x3c030043  lui         $v1, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1d711c) {
            ctx->pc = 0x1D7144u;
            goto label_1d7144;
        }
    }
    ctx->pc = 0x1D7124u;
    // 0x1d7124: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1d7124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7124) {
            ctx->pc = 0x1D7168u;
            goto label_1d7168;
        }
    }
    ctx->pc = 0x1D712Cu;
label_1d712c:
    // 0x1d712c: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d712c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x1d7130: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1d712c) {
            ctx->pc = 0x1D7154u;
            goto label_1d7154;
        }
    }
    ctx->pc = 0x1D7134u;
    // 0x1d7134: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d7134 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x1d7138: 0x3c030043  lui         $v1, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1d7134) {
            ctx->pc = 0x1D715Cu;
            goto label_1d715c;
        }
    }
    ctx->pc = 0x1D713Cu;
    // 0x1d713c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1d713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d713c) {
            ctx->pc = 0x1D7168u;
            goto label_1d7168;
        }
    }
    ctx->pc = 0x1D7144u;
label_1d7144:
    // 0x1d7144: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1d7144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d7148: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x1d7144) {
            ctx->pc = 0x1D7160u;
            goto label_1d7160;
        }
    }
    ctx->pc = 0x1D714Cu;
label_1d714c:
    // 0x1d714c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1d714c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d7150: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        if (branch_taken_0x1d714c) {
            ctx->pc = 0x1D7160u;
            goto label_1d7160;
        }
    }
    ctx->pc = 0x1D7154u;
label_1d7154:
    // 0x1d7154: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d7154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d7158: 0x240201f4  addiu       $v0, $zero, 0x1F4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
        if (branch_taken_0x1d7154) {
            ctx->pc = 0x1D7160u;
            goto label_1d7160;
        }
    }
label_1d715c:
    // 0x1d715c: 0x240203e8  addiu       $v0, $zero, 0x3E8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_1d7160:
    // 0x1d7160: 0xae623030  sw          $v0, 0x3030($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 12336), GPR_U32(ctx, 2), 0x1d7160u);
    // 0x1d7164: 0x3c030043  lui         $v1, 0x43
    ctx->pc = 0x1d7164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
label_1d7168:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d7168: 0x3c013fb1  lui         $at, 0x3FB1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16305 << 16)))));
        // 0x1d716c: 0x3421eb85  ori         $at, $at, 0xEB85
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)60293));
        // 0x1d7170: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1d7174: 0x2466b270  addiu       $a2, $v1, -0x4D90
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294947440)))));
        // 0x1d7178: 0x68c20007  ldl         $v0, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7178u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x1d717c: 0x6cc20000  ldr         $v0, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D717Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x1d7180: 0x68c4000f  ldl         $a0, 0xF($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7180u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x1d7184: 0x6cc40008  ldr         $a0, 0x8($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7184u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x1d7188: 0xb3a20007  sdl         $v0, 0x7($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7188u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7188u); }
        // 0x1d718c: 0xb7a20000  sdr         $v0, 0x0($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D718Cu); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D718Cu); }
        // 0x1d7190: 0xb3a4000f  sdl         $a0, 0xF($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7190u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7190u); }
        // 0x1d7194: 0xb7a40008  sdr         $a0, 0x8($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7194u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7194u); }
        // 0x1d7198: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d719c: 0x182d  daddu       $v1, $zero, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1d71a0: 0x27be0010  addiu       $fp, $sp, 0x10
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x1d71a4: 0x26772e64  addiu       $s7, $s3, 0x2E64
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 11876));
        // 0x1d71a8: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1d71ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_1d71b0:
    {
        uint64_t bb_r21 = 0;
        // 0x1d71b0: 0x24760001  addiu       $s6, $v1, 0x1
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        // 0x1d71b4: 0x3a2a821  addu        $s5, $sp, $v0
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2))))));
        // 0x1d71b8: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d71bc: 0x8ea40000  lw          $a0, 0x0($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x1D71BCu));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_1d71c0:
    // 0x1d71c0: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1D71C8u);
    // 0x1d71c4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1d71c8u)) {
        return;
    }
    ctx->pc = 0x1D71C8u;
label_1d71c8:
    // 0x1d71c8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x1d71c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d71cc: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1d71c8) {
            ctx->pc = 0x1D7254u;
            goto label_1d7254;
        }
    }
    ctx->pc = 0x1D71D0u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r17 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1d71d0: 0x24638150  addiu       $v1, $v1, -0x7EB0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934864)))));
        // 0x1d71d4: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D71D4u));
        // 0x1d71d8: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1D71D8u);
        // 0x1d71dc: 0x1488c0  sll         $s1, $s4, 3
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 20), 3)))));
        // 0x1d71e0: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d71e4: 0x2f18021  addu        $s0, $s7, $s1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r17)));
        // 0x1d71e8: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1d71ec: 0xc0723fc  jal         func_1C8FF0
    SET_GPR_U32(ctx, 31, 0x1D71F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71ECu;
    // 0x1d71f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x1d71f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmTrump_Initialize_0x1c8ff0, 0x1c8ff0u, 0x1d71f4u)) {
        return;
    }
    ctx->pc = 0x1D71F4u;
label_1d71f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x1d71f4: 0x8e060000  lw          $a2, 0x0($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1D71F4u)))));
        // 0x1d71f8: 0x3c0282d  daddu       $a1, $fp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d71fc: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 532), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D71FCu)))));
        // 0x1d7200: 0x84440070  lh          $a0, 0x70($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7200u));
        // 0x1d7204: 0x8c430074  lw          $v1, 0x74($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D7204u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1d7208: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D7210u);
        // 0x1d720c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1D7208u, 0x1D7210u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D7210u;
label_1d7210:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const float bb_f20 = ctx->f[20];
        // 0x1d7210: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x1D7210u)))));
        // 0x1d7214: 0x26830001  addiu       $v1, $s4, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x1d7218: 0x3074ffff  andi        $s4, $v1, 0xFFFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x1d721c: 0x2338821  addu        $s1, $s1, $s3
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), GPR_U32(ctx, 19))))));
        // 0x1d7220: 0xe4540110  swc1        $f20, 0x110($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 272), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7220u); }
        // 0x1d7224: 0x26312e68  addiu       $s1, $s1, 0x2E68
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 11880)))));
        // 0x1d7228: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7228u)))));
        // 0x1d722c: 0xe4540114  swc1        $f20, 0x114($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 276), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D722Cu); }
        // 0x1d7230: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7230u)))));
        // 0x1d7234: 0xe4740118  swc1        $f20, 0x118($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 280), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7234u); }
        // 0x1d7238: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7238u)))));
        // 0x1d723c: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D723Cu)))));
        // 0x1d7240: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x1d7244: 0xac820250  sw          $v0, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7244u);
        // 0x1d7248: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7248u)))));
        // 0x1d724c: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        // 0x1d7250: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1D7250u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_1d7254:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1d7254: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x1d7258: 0x2a42000d  slti        $v0, $s2, 0xD
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)(int32_t)13) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x1d725c: 0x5440ffd8  bnel        $v0, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1d725cu;
    {
        const bool branch_taken_0x1d725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d725c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D725Cu;
            // 0x1d7260: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x1d7260u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D71C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d71c0;
        }
    }
    ctx->pc = 0x1D7264u;
    {
        uint64_t bb_r3 = 0;
        // 0x1d7264: 0x2c0182d  daddu       $v1, $s6, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1d7268: 0x28620004  slti        $v0, $v1, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d726c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    {
        const bool branch_taken_0x1d726c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d7270: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        if (branch_taken_0x1d726c) {
            ctx->pc = 0x1D71B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d71b0;
        }
    }
    // 0x1d7274: 0xc077e24  jal         func_1DF890
    SET_GPR_U32(ctx, 31, 0x1D727Cu);
    // 0x1d7278: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IdScreen_loadIdData_0x1df890, 0x1df890u, 0x1d727cu)) {
        return;
    }
    ctx->pc = 0x1D727Cu;
label_1d727c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d727c: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x1D727Cu));
        // 0x1d7280: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x1D7280u));
        // 0x1d7284: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x1D7284u));
        // 0x1d7288: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x1D7288u));
        // 0x1d728c: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1D728Cu));
        // 0x1d7290: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1D7290u));
        // 0x1d7294: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1D7294u));
        // 0x1d7298: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1D7298u));
        // 0x1d729c: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1D729Cu));
        // 0x1d72a0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1D72A0u));
        // 0x1d72a4: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x1D72A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1d72a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d72ac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D72A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D72B0u;
}