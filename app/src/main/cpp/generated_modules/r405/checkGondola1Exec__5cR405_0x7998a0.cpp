#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r405_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r405
{
// Function: checkGondola1Exec__5cR405
// Address: 0x7998a0 - 0x799ab0
void checkGondola1Exec__5cR405_0x7998a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("checkGondola1Exec__5cR405_0x7998a0");
#endif

    if (__builtin_expect(ctx->pc != 0x7998a0u, 0)) {
        switch (ctx->pc) {
            case 0x7998e8u: goto label_7998e8;
            case 0x7998f8u: goto label_7998f8;
            case 0x799904u: goto label_799904;
            case 0x79991cu: goto label_79991c;
            case 0x799968u: goto label_799968;
            case 0x799974u: goto label_799974;
            case 0x799994u: goto label_799994;
            case 0x7999a0u: goto label_7999a0;
            case 0x7999b8u: goto label_7999b8;
            case 0x7999e0u: goto label_7999e0;
            case 0x7999e8u: goto label_7999e8;
            case 0x7999f0u: goto label_7999f0;
            case 0x799a00u: goto label_799a00;
            case 0x799a08u: goto label_799a08;
            case 0x799a18u: goto label_799a18;
            case 0x799a2cu: goto label_799a2c;
            case 0x799a4cu: goto label_799a4c;
            case 0x799a54u: goto label_799a54;
            case 0x799a68u: goto label_799a68;
            case 0x799a80u: goto label_799a80;
            default: break;
        }
    }


    ctx->pc = 0x7998a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7998a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x7998a4: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998A4u);
        // 0x7998a8: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998A8u);
        // 0x7998ac: 0x3c10005f  lui         $s0, 0x5F
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)95 << 16));
        // 0x7998b0: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998B0u);
        // 0x7998b4: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        // 0x7998b8: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998B8u);
        // 0x7998bc: 0x27b30020  addiu       $s3, $sp, 0x20
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x7998c0: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C0u);
        // 0x7998c4: 0x3c14007a  lui         $s4, 0x7A
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        // 0x7998c8: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C8u);
        // 0x7998cc: 0x3c15007a  lui         $s5, 0x7A
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)122 << 16));
        // 0x7998d0: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998D0u);
        // 0x7998d4: 0x3c16007a  lui         $s6, 0x7A
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)122 << 16));
        // 0x7998d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998D8u);
        // 0x7998dc: 0x3c170060  lui         $s7, 0x60
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)96 << 16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7998e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7998e0u;
    {
        const bool branch_taken_0x7998e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7998E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998E0u;
        // 0x7998e4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31), 0x7998e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7998e0) {
            ctx->pc = 0x7998F8u;
            goto label_7998f8;
        }
    }
label_7998e8:
    // 0x7998e8: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7998e8u));
    // 0x7998ec: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7998f0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7998F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7998F0u;
    // 0x7998f4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7998f4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7998F8u)) {
        return;
    }
label_7998f8:
    // 0x7998f8: 0x8e82a800  lw          $v0, -0x5800($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4294944768), 0x7998f8u));
    // 0x7998fc: 0xc0693c4  jal         func_1A4F10
    SET_GPR_U32(ctx, 31, 0x799904u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7998FCu;
    // 0x799900: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x799900u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_isOpen_0x1a4f10, 0x1A4F10u, 0x799904u)) {
        return;
    }
label_799904:
    // 0x799904: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x799904u;
    {
        const bool branch_taken_0x799904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799904u;
        // 0x799908: 0x8e82a800  lw          $v0, -0x5800($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4294944768), 0x799908u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799904) {
            ctx->pc = 0x7998E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7998e8;
        }
    }
    // 0x79990c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799910: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799914: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x79991Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799914u;
    // 0x799918: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x799918u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x79991Cu)) {
        return;
    }
    ctx->pc = 0x79991Cu;
label_79991c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79991c: 0x26a7a6e0  addiu       $a3, $s5, -0x5920
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 4294944480)))));
        // 0x799920: 0x68e20007  ldl         $v0, 0x7($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799920u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x799924: 0x6ce20000  ldr         $v0, 0x0($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799924u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x799928: 0x68e5000f  ldl         $a1, 0xF($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799928u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x79992c: 0x6ce50008  ldr         $a1, 0x8($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79992Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x799930: 0x8ce60010  lw          $a2, 0x10($a3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799930u)))));
        // 0x799934: 0xb3a20007  sdl         $v0, 0x7($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799934u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799934u); }
        // 0x799938: 0xb7a20000  sdr         $v0, 0x0($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799938u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799938u); }
        // 0x79993c: 0xb3a5000f  sdl         $a1, 0xF($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79993Cu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79993Cu); }
        // 0x799940: 0xb7a50008  sdr         $a1, 0x8($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799940u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799940u); }
        // 0x799944: 0xafa60010  sw          $a2, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799944u);
        // 0x799948: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79994c: 0x8e038658  lw          $v1, -0x79A8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294936152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79994Cu)))));
        // 0x799950: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799954: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x799954u)))));
        // 0x799958: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x79995c: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79995Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799960: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x799968u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799960u;
    // 0x799964: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799964u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x799968u)) {
        return;
    }
label_799968:
    // 0x799968: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799968u));
    // 0x79996c: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x799974u);
    // 0x799970: 0x26c5a6f8  addiu       $a1, $s6, -0x5908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294944504));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x799974u)) {
        return;
    }
label_799974:
    // 0x799974: 0x26e4ee00  addiu       $a0, $s7, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962688));
    // 0x799978: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79997c: 0x24060032  addiu       $a2, $zero, 0x32
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x799980: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799984: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799988: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79998c: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x799994u);
    // 0x799990: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799994u)) {
        return;
    }
    ctx->pc = 0x799994u;
label_799994:
    {
        uint64_t bb_r16 = 0;
        // 0x799994: 0x3a0802d  daddu       $s0, $sp, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799998: 0x92020000  lbu         $v0, 0x0($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x799998u));
        // 0x79999c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_7999a0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7999a0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999a4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999a8: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x7999ac: 0xa3a20020  sb          $v0, 0x20($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x7999ACu);
        // 0x7999b0: 0xc0a56f0  jal         func_295BC0
        SET_GPR_U32(ctx, 31, 0x7999B8u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x7999b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x7999B8u)) {
        return;
    }
label_7999b8:
    // 0x7999b8: 0x2e220005  sltiu       $v0, $s1, 0x5
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7999bc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7999bcu;
    {
        const bool branch_taken_0x7999bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7999bc) {
            ctx->pc = 0x7999C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7999BCu;
            // 0x7999c0: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x7999c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7999A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7999a0;
        }
    }
    // 0x7999c4: 0x8e84a800  lw          $a0, -0x5800($s4)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4294944768), 0x7999c4u));
    // 0x7999c8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7999cc: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999d0: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7999d4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999d8: 0xc1e678c  jal         func_799E30
    SET_GPR_U32(ctx, 31, 0x7999E0u);
    // 0x7999dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &moveGondola__5cR405UiPUiUib_0x799e30, 0x799E30u, 0x7999E0u)) {
        return;
    }
label_7999e0:
    // 0x7999e0: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x7999E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999E0u;
    // 0x7999e4: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7999e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x7999E8u)) {
        return;
    }
label_7999e8:
    // 0x7999e8: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x7999F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999E8u;
    // 0x7999ec: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7999ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x7999F0u)) {
        return;
    }
label_7999f0:
    // 0x7999f0: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7999f0u));
    // 0x7999f4: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x7999f8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799A00u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999F8u;
    // 0x7999fc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7999fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799A00u)) {
        return;
    }
    ctx->pc = 0x799A00u;
label_799a00:
    {
        uint64_t bb_r16 = 0;
        // 0x799a00: 0x3a0802d  daddu       $s0, $sp, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799a04: 0x92020000  lbu         $v0, 0x0($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x799A04u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_799a08:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x799a08: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x799a0c: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x799a10: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799A18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A10u;
    // 0x799a14: 0xa3a20020  sb          $v0, 0x20($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2), 0x799a14u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799A18u)) {
        return;
    }
    ctx->pc = 0x799A18u;
label_799a18:
    {
        uint64_t bb_r3 = 0;
        // 0x799a18: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x799A18u)))));
        // 0x799a1c: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A1Cu));
        // 0x799a20: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A20u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799a24: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x799A2Cu);
        // 0x799a28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x799A24u, 0x799A2Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799A2Cu;
label_799a2c:
    {
        uint64_t bb_r1 = 0;
        // 0x799a2c: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x799a30: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x799a34: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x799a38: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a3c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a40: 0x24060003  addiu       $a2, $zero, 0x3
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x799a44: 0xc0a57e0  jal         func_295F80
        SET_GPR_U32(ctx, 31, 0x799A4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x799a48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x799A4Cu)) {
        return;
    }
label_799a4c:
    // 0x799a4c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x799A54u);
    if (!runtime->callDirectStatic(rdram, ctx, &::irand_0x31cfe0, 0x31CFE0u, 0x799A54u)) {
        return;
    }
    ctx->pc = 0x799A54u;
label_799a54:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799a54: 0x8e432f84  lw          $v1, 0x2F84($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), ctx->pc = 0x799A54u));
        // 0x799a58: 0x30420003  andi        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3));
        // 0x799a5c: 0x24450001  addiu       $a1, $v0, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799a60: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799A68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A60u;
    // 0x799a64: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x799a64u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799A68u)) {
        return;
    }
label_799a68:
    // 0x799a68: 0x2e220005  sltiu       $v0, $s1, 0x5
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x799a6c: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x799a6cu;
    {
        const bool branch_taken_0x799a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799a6c) {
            ctx->pc = 0x799A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799A6Cu;
            // 0x799a70: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x799a70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799a08;
        }
    }
    // 0x799a74: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799a74u));
    // 0x799a78: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799A80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A78u;
    // 0x799a7c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799a7cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799A80u)) {
        return;
    }
    ctx->pc = 0x799A80u;
label_799a80:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799a80: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x799A80u));
        // 0x799a84: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x799A84u));
        // 0x799a88: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x799A88u));
        // 0x799a8c: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x799A8Cu));
        // 0x799a90: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x799A90u));
        // 0x799a94: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x799A94u));
        // 0x799a98: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x799A98u));
        // 0x799a9c: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x799A9Cu));
        // 0x799aa0: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799AA0u));
    }
    // 0x799aa4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799aa8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799aac: 0x0  nop
    // NOP
    ctx->pc = 0x799ab0u;
}
} // namespace gh_r405
