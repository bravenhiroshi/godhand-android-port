#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: checkNotMotion__21cEventSeqPlayerCommonP9cEventSeq
// Address: 0x7b1f30 - 0x7b21b0
void checkNotMotion__21cEventSeqPlayerCommonP9cEventSeq_0x7b1f30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("checkNotMotion__21cEventSeqPlayerCommonP9cEventSeq_0x7b1f30");
#endif

    if (__builtin_expect(ctx->pc != 0x7b1f30u, 0)) {
        switch (ctx->pc) {
            case 0x7b1f7cu: goto label_7b1f7c;
            case 0x7b1fb8u: goto label_7b1fb8;
            case 0x7b1fc8u: goto label_7b1fc8;
            case 0x7b2020u: goto label_7b2020;
            case 0x7b2030u: goto label_7b2030;
            case 0x7b2080u: goto label_7b2080;
            case 0x7b2090u: goto label_7b2090;
            case 0x7b20e8u: goto label_7b20e8;
            case 0x7b20f8u: goto label_7b20f8;
            case 0x7b2140u: goto label_7b2140;
            case 0x7b215cu: goto label_7b215c;
            default: break;
        }
    }


    ctx->pc = 0x7b1f30u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1f30: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x7b1f34: 0x3c04007b  lui         $a0, 0x7B
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7b1f38: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F38u);
        // 0x7b1f3c: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F3Cu);
        // 0x7b1f40: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1f44: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F44u);
        // 0x7b1f48: 0x80b82d  daddu       $s7, $a0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1f4c: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F4Cu);
        // 0x7b1f50: 0x248458d8  addiu       $a0, $a0, 0x58D8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 22744)))));
        // 0x7b1f54: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F54u);
        // 0x7b1f58: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F58u);
        // 0x7b1f5c: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F5Cu);
        // 0x7b1f60: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F60u);
        // 0x7b1f64: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F64u);
        // 0x7b1f68: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F68u);
        // 0x7b1f6c: 0x82650005  lb          $a1, 0x5($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F6Cu)))));
        // 0x7b1f70: 0x92660003  lbu         $a2, 0x3($s3)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1F70u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7b1f74: 0xc1ec182  jal         func_7B0608
    SET_GPR_U32(ctx, 31, 0x7B1F7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1F74u;
    // 0x7b1f78: 0x92670004  lbu         $a3, 0x4($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 4), 0x7b1f78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &debugGetMotionLength__C12cEventMotionScUcUc_0x7b0608, 0x7B0608u, 0x7B1F7Cu)) {
        return;
    }
label_7b1f7c:
    // 0x7b1f7c: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x7b1f7cu;
    {
        const bool branch_taken_0x7b1f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F7Cu;
        // 0x7b1f80: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x7b1f80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1f7c) {
            ctx->pc = 0x7B2180u;
            goto label_7b2180;
        }
    }
    ctx->pc = 0x7B1F84u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1f84: 0x3c02007b  lui         $v0, 0x7B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7b1f88: 0x92720003  lbu         $s2, 0x3($s3)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1F88u));
        // 0x7b1f8c: 0x8c565288  lw          $s6, 0x5288($v0)
        SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x7B5288u));
        // 0x7b1f90: 0x96620000  lhu         $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1F90u))));
        // 0x7b1f94: 0x82740005  lb          $s4, 0x5($s3)
        SET_GPR_S32(ctx, 20, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1F94u));
        // 0x7b1f98: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1F98u);
        // 0x7b1f9c: 0x92630002  lbu         $v1, 0x2($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1F9Cu))));
        // 0x7b1fa0: 0xafa30014  sw          $v1, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1FA0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b1fa4: 0x6400012  bltz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x7b1fa4u;
    {
        const bool branch_taken_0x7b1fa4 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x7B1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1FA4u;
        // 0x7b1fa8: 0x92710004  lbu         $s1, 0x4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 4), 0x7b1fa8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1fa4) {
            ctx->pc = 0x7B1FF0u;
            goto label_7b1ff0;
        }
    }
    // 0x7b1fac: 0x14ae00  sll         $s5, $s4, 24
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 20), 24));
    // 0x7b1fb0: 0x241e0001  addiu       $fp, $zero, 0x1
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1fb4: 0x26e458d8  addiu       $a0, $s7, 0x58D8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
label_7b1fb8:
    // 0x7b1fb8: 0x152e03  sra         $a1, $s5, 24
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 21), 24));
    // 0x7b1fbc: 0x324600ff  andi        $a2, $s2, 0xFF
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x7b1fc0: 0xc1ec182  jal         func_7B0608
    SET_GPR_U32(ctx, 31, 0x7B1FC8u);
    // 0x7b1fc4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugGetMotionLength__C12cEventMotionScUcUc_0x7b0608, 0x7B0608u, 0x7B1FC8u)) {
        return;
    }
label_7b1fc8:
    // 0x7b1fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b1fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1fcc: 0x56000055  bnel        $s0, $zero, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x7b1fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b1fcc) {
            // 0x7b1fd0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x7B2124u;
            goto label_7b2124;
        }
    }
    ctx->pc = 0x7B1FD4u;
    // 0x7b1fd4: 0x563e0003  bnel        $s1, $fp, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b1fd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 30));
        if (branch_taken_0x7b1fd4) {
            // 0x7b1fd8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->pc = 0x7B1FE4u;
            goto label_7b1fe4;
        }
    }
    ctx->pc = 0x7B1FDCu;
    // 0x7b1fdc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7b1fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b1fe0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b1fdc) {
            ctx->pc = 0x7B1FE8u;
            goto label_7b1fe8;
        }
    }
label_7b1fe4:
    // 0x7b1fe4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b1fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b1fe8:
    // 0x7b1fe8: 0x641fff3  bgez        $s2, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x7b1fe8 = (GPR_S64(ctx, 18) >= 0);
        // 0x7b1fec: 0x26e458d8  addiu       $a0, $s7, 0x58D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
        if (branch_taken_0x7b1fe8) {
            ctx->pc = 0x7B1FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b1fb8;
        }
    }
    ctx->pc = 0x7B1FF0u;
label_7b1ff0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1ff0: 0x96620000  lhu         $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x7B1FF0u))));
        // 0x7b1ff4: 0x92720003  lbu         $s2, 0x3($s3)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1FF4u))));
        // 0x7b1ff8: 0x82740005  lb          $s4, 0x5($s3)
        SET_GPR_S32(ctx, 20, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x7B1FF8u));
        // 0x7b1ffc: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x7B1FFCu);
        // 0x7b2000: 0x256102a  slt         $v0, $s2, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0));
        // 0x7b2004: 0x92630002  lbu         $v1, 0x2($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x7B2004u))));
        // 0x7b2008: 0xafa30014  sw          $v1, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x7B2008u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x7b200c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7b200cu;
    {
        const bool branch_taken_0x7b200c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B200Cu;
        // 0x7b2010: 0x92710004  lbu         $s1, 0x4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 4), 0x7b2010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b200c) {
            ctx->pc = 0x7B2054u;
            goto label_7b2054;
        }
    }
    // 0x7b2014: 0x148600  sll         $s0, $s4, 24
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 24));
    // 0x7b2018: 0x24150001  addiu       $s5, $zero, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b201c: 0x26e458d8  addiu       $a0, $s7, 0x58D8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
label_7b2020:
    // 0x7b2020: 0x102e03  sra         $a1, $s0, 24
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 16), 24));
    // 0x7b2024: 0x324600ff  andi        $a2, $s2, 0xFF
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x7b2028: 0xc1ec182  jal         func_7B0608
    SET_GPR_U32(ctx, 31, 0x7B2030u);
    // 0x7b202c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugGetMotionLength__C12cEventMotionScUcUc_0x7b0608, 0x7B0608u, 0x7B2030u)) {
        return;
    }
    ctx->pc = 0x7B2030u;
label_7b2030:
    // 0x7b2030: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x7b2030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2030) {
            // 0x7b2034: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B2124u;
            goto label_7b2124;
        }
    }
    ctx->pc = 0x7B2038u;
    // 0x7b2038: 0x16350003  bne         $s1, $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b2038 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        // 0x7b203c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7b2038) {
            ctx->pc = 0x7B2048u;
            goto label_7b2048;
        }
    }
    ctx->pc = 0x7B2040u;
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x7b2040: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x7b2044: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_7b2048:
    // 0x7b2048: 0x256102a  slt         $v0, $s2, $s6
    ctx->pc = 0x7b2048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x7b204c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x7b204c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7b2050: 0x26e458d8  addiu       $a0, $s7, 0x58D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
        if (branch_taken_0x7b204c) {
            ctx->pc = 0x7B2020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b2020;
        }
    }
    ctx->pc = 0x7B2054u;
label_7b2054:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b2054: 0x92720003  lbu         $s2, 0x3($s3)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 3), ctx->pc = 0x7B2054u));
        // 0x7b2058: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x7b205c: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B205Cu);
        // 0x7b2060: 0x2414ffff  addiu       $s4, $zero, -0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7b2064: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B2064u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b2068: 0x6400013  bltz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x7b2068u;
    {
        const bool branch_taken_0x7b2068 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x7B206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2068u;
        // 0x7b206c: 0x92710004  lbu         $s1, 0x4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 4), 0x7b206cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2068) {
            ctx->pc = 0x7B20B8u;
            goto label_7b20b8;
        }
    }
    // 0x7b2070: 0x3c1eff00  lui         $fp, 0xFF00
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65280 << 16));
    // 0x7b2074: 0x24150001  addiu       $s5, $zero, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2078: 0x26e458d8  addiu       $a0, $s7, 0x58D8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
    // 0x7b207c: 0x0  nop
    // NOP
label_7b2080:
    // 0x7b2080: 0x1e2e03  sra         $a1, $fp, 24
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 30), 24));
    // 0x7b2084: 0x324600ff  andi        $a2, $s2, 0xFF
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x7b2088: 0xc1ec182  jal         func_7B0608
    SET_GPR_U32(ctx, 31, 0x7B2090u);
    // 0x7b208c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugGetMotionLength__C12cEventMotionScUcUc_0x7b0608, 0x7B0608u, 0x7B2090u)) {
        return;
    }
label_7b2090:
    // 0x7b2090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b2090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2094: 0x56000023  bnel        $s0, $zero, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x7b2094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2094) {
            // 0x7b2098: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x7B2124u;
            goto label_7b2124;
        }
    }
    ctx->pc = 0x7B209Cu;
    // 0x7b209c: 0x56350003  bnel        $s1, $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b209c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x7b209c) {
            // 0x7b20a0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->pc = 0x7B20ACu;
            goto label_7b20ac;
        }
    }
    ctx->pc = 0x7B20A4u;
    // 0x7b20a4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7b20a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b20a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b20a4) {
            ctx->pc = 0x7B20B0u;
            goto label_7b20b0;
        }
    }
label_7b20ac:
    // 0x7b20ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b20acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b20b0:
    // 0x7b20b0: 0x641fff3  bgez        $s2, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x7b20b0 = (GPR_S64(ctx, 18) >= 0);
        // 0x7b20b4: 0x26e458d8  addiu       $a0, $s7, 0x58D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
        if (branch_taken_0x7b20b0) {
            ctx->pc = 0x7B2080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b2080;
        }
    }
    ctx->pc = 0x7B20B8u;
label_7b20b8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b20b8: 0x92720003  lbu         $s2, 0x3($s3)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 3), ctx->pc = 0x7B20B8u))));
        // 0x7b20bc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x7b20c0: 0xafa30010  sw          $v1, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x7B20C0u);
        // 0x7b20c4: 0x2414ffff  addiu       $s4, $zero, -0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7b20c8: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x7B20C8u);
        // 0x7b20cc: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b20d0: 0x256102a  slt         $v0, $s2, $s6
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x7b20d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7b20d4u;
    {
        const bool branch_taken_0x7b20d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B20D4u;
        // 0x7b20d8: 0x92710004  lbu         $s1, 0x4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 4), 0x7b20d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b20d4) {
            ctx->pc = 0x7B2124u;
            goto label_7b2124;
        }
    }
    // 0x7b20dc: 0x3c1eff00  lui         $fp, 0xFF00
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65280 << 16));
    // 0x7b20e0: 0x24150001  addiu       $s5, $zero, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b20e4: 0x26e458d8  addiu       $a0, $s7, 0x58D8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
label_7b20e8:
    // 0x7b20e8: 0x1e2e03  sra         $a1, $fp, 24
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 30), 24));
    // 0x7b20ec: 0x324600ff  andi        $a2, $s2, 0xFF
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x7b20f0: 0xc1ec182  jal         func_7B0608
    SET_GPR_U32(ctx, 31, 0x7B20F8u);
    // 0x7b20f4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugGetMotionLength__C12cEventMotionScUcUc_0x7b0608, 0x7B0608u, 0x7B20F8u)) {
        return;
    }
label_7b20f8:
    // 0x7b20f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b20f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b20fc: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7b20fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b20fc) {
            // 0x7b2100: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B2124u;
            goto label_7b2124;
        }
    }
    ctx->pc = 0x7B2104u;
    // 0x7b2104: 0x56350003  bnel        $s1, $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b2104 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x7b2104) {
            // 0x7b2108: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->pc = 0x7B2114u;
            goto label_7b2114;
        }
    }
    ctx->pc = 0x7B210Cu;
    // 0x7b210c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7b210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b2110: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b210c) {
            ctx->pc = 0x7B2118u;
            goto label_7b2118;
        }
    }
label_7b2114:
    // 0x7b2114: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b2118:
    // 0x7b2118: 0x256102a  slt         $v0, $s2, $s6
    ctx->pc = 0x7b2118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x7b211c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x7b211c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7b2120: 0x26e458d8  addiu       $a0, $s7, 0x58D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 22744));
        if (branch_taken_0x7b211c) {
            ctx->pc = 0x7B20E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b20e8;
        }
    }
label_7b2124:
    // 0x7b2124: 0x82620005  lb          $v0, 0x5($s3)
    ctx->pc = 0x7b2124u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 5), 0x7b2124u));
    // 0x7b2128: 0x10540007  beq         $v0, $s4, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b2128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        // 0x7b212c: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x7b2128) {
            ctx->pc = 0x7B2148u;
            goto label_7b2148;
        }
    }
    // 0x7b2130: 0x96660000  lhu         $a2, 0x0($s3)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 0), 0x7b2130u));
    // 0x7b2134: 0x8c442f84  lw          $a0, 0x2F84($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x7b2134u));
    // 0x7b2138: 0xc0b1354  jal         func_2C4D50
    SET_GPR_U32(ctx, 31, 0x7B2140u);
    // 0x7b213c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_getStrFromObjId_0x2c4d50, 0x2C4D50u, 0x7B2140u)) {
        return;
    }
label_7b2140:
    // 0x7b2140: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7b2140u;
    {
        const bool branch_taken_0x7b2140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2140u;
        // 0x7b2144: 0xa6700006  sh          $s0, 0x6($s3) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 16), 0x7b2144u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2140) {
            ctx->pc = 0x7B2160u;
            goto label_7b2160;
        }
    }
label_7b2148:
    // 0x7b2148: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x7b214c: 0x96660000  lhu         $a2, 0x0($s3)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 0), 0x7b214cu));
    // 0x7b2150: 0x8c642f84  lw          $a0, 0x2F84($v1)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
    // 0x7b2154: 0xc0b1354  jal         func_2C4D50
    SET_GPR_U32(ctx, 31, 0x7B215Cu);
    // 0x7b2158: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_getStrFromObjId_0x2c4d50, 0x2C4D50u, 0x7B215Cu)) {
        return;
    }
label_7b215c:
    // 0x7b215c: 0xa6700006  sh          $s0, 0x6($s3)
    ctx->pc = 0x7b215cu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 16), 0x7b215cu);
label_7b2160:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b2160: 0xa2740005  sb          $s4, 0x5($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 5), (uint8_t)GPR_U32(ctx, 20), ctx->pc = 0x7B2160u);
        // 0x7b2164: 0x8fa20010  lw          $v0, 0x10($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B2164u)))));
        // 0x7b2168: 0xa6620000  sh          $v0, 0x0($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B2168u);
        // 0x7b216c: 0x8fa30014  lw          $v1, 0x14($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B216Cu)))));
        // 0x7b2170: 0xa2720003  sb          $s2, 0x3($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 3), (uint8_t)GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B2170u);
        // 0x7b2174: 0xa2630002  sb          $v1, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B2174u);
        // 0x7b2178: 0xa2710004  sb          $s1, 0x4($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), (uint8_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B2178u);
        // 0x7b217c: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B217Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7b2180:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b2180: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x7B2180u));
        // 0x7b2184: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x7B2184u));
        // 0x7b2188: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x7B2188u));
        // 0x7b218c: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7B218Cu));
        // 0x7b2190: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7B2190u));
        // 0x7b2194: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7B2194u));
        // 0x7b2198: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B2198u));
        // 0x7b219c: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B219Cu));
        // 0x7b21a0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B21A0u));
    }
    // 0x7b21a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b21a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B21A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b21ac: 0x0  nop
    // NOP
    ctx->pc = 0x7b21b0u;
}
} // namespace gh_event
