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
// Function: checkParentObj__21cEventSeqPlayerCommonP9cEventSeq
// Address: 0x7b1d78 - 0x7b1e58
void checkParentObj__21cEventSeqPlayerCommonP9cEventSeq_0x7b1d78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("checkParentObj__21cEventSeqPlayerCommonP9cEventSeq_0x7b1d78");
#endif

    if (__builtin_expect(ctx->pc != 0x7b1d78u, 0)) {
        switch (ctx->pc) {
            case 0x7b1dd0u: goto label_7b1dd0;
            case 0x7b1de0u: goto label_7b1de0;
            case 0x7b1e1cu: goto label_7b1e1c;
            default: break;
        }
    }


    ctx->pc = 0x7b1d78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1d78: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x7b1d7c: 0x2403fffe  addiu       $v1, $zero, -0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        // 0x7b1d80: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1D80u);
        // 0x7b1d84: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1D84u);
        // 0x7b1d88: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1d8c: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1D8Cu);
        // 0x7b1d90: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1D90u);
        // 0x7b1d94: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1D94u);
        // 0x7b1d98: 0x82220005  lb          $v0, 0x5($s1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1D98u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7b1d9c: 0x54430028  bnel        $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x7b1d9cu;
    {
        const bool branch_taken_0x7b1d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b1d9c) {
            ctx->pc = 0x7B1DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1D9Cu;
            // 0x7b1da0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7b1da0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1E40u;
            goto label_7b1e40;
        }
    }
    ctx->pc = 0x7B1DA4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x7b1da4: 0x3c02007b  lui         $v0, 0x7B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7b1da8: 0x92240003  lbu         $a0, 0x3($s1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B1DA8u));
        // 0x7b1dac: 0x8c435288  lw          $v1, 0x5288($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7B5288u)))));
        // 0x7b1db0: 0x3c10007b  lui         $s0, 0x7B
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7b1db4: 0x26105248  addiu       $s0, $s0, 0x5248
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 21064)))));
        // 0x7b1db8: 0x83102a  slt         $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 4) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        // 0x7b1dbc: 0x2472ffff  addiu       $s2, $v1, -0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295));
        // 0x7b1dc0: 0x82900b  movn        $s2, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
        // 0x7b1dc4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1dc8: 0xc1eb3c0  jal         func_7ACF00
        SET_GPR_U32(ctx, 31, 0x7B1DD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7b1dcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getCutType__C12cEventCamerai_0x7acf00, 0x7ACF00u, 0x7B1DD0u)) {
        return;
    }
label_7b1dd0:
    // 0x7b1dd0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1dd4: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1dd8: 0xc1eb3b8  jal         func_7ACEE0
    SET_GPR_U32(ctx, 31, 0x7B1DE0u);
    // 0x7b1ddc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getCutLength__C12cEventCamerai_0x7acee0, 0x7ACEE0u, 0x7B1DE0u)) {
        return;
    }
label_7b1de0:
    // 0x7b1de0: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x7b1de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x7b1de0u));
    // 0x7b1de4: 0x14720007  bne         $v1, $s2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b1de4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        // 0x7b1de8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b1de4) {
            ctx->pc = 0x7B1E04u;
            goto label_7b1e04;
        }
    }
    ctx->pc = 0x7B1DECu;
    {
        uint64_t bb_r3 = 0;
        // 0x7b1dec: 0x86230006  lh          $v1, 0x6($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 6), ctx->pc = 0x7B1DECu)))));
        // 0x7b1df0: 0x70102a  slt         $v0, $v1, $s0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b1df4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7b1df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b1df8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        if (branch_taken_0x7b1df4) {
            ctx->pc = 0x7B1E08u;
            goto label_7b1e08;
        }
    }
    ctx->pc = 0x7B1DFCu;
    // 0x7b1dfc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7b1dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b1e00: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b1dfc) {
            ctx->pc = 0x7B1E08u;
            goto label_7b1e08;
        }
    }
label_7b1e04:
    // 0x7b1e04: 0x2610ffff  addiu       $s0, $s0, -0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7b1e08:
    // 0x7b1e08: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x7b1e0c: 0x96260000  lhu         $a2, 0x0($s1)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 0), 0x7b1e0cu));
    // 0x7b1e10: 0x8c442f84  lw          $a0, 0x2F84($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
    // 0x7b1e14: 0xc0b1354  jal         func_2C4D50
    SET_GPR_U32(ctx, 31, 0x7B1E1Cu);
    // 0x7b1e18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_getStrFromObjId_0x2c4d50, 0x2C4D50u, 0x7B1E1Cu)) {
        return;
    }
    ctx->pc = 0x7B1E1Cu;
label_7b1e1c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7b1e1c: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x7b1e20: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x7b1e24: 0xa6300006  sh          $s0, 0x6($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6), (uint16_t)GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E24u);
        // 0x7b1e28: 0xa2230005  sb          $v1, 0x5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E28u);
        // 0x7b1e2c: 0xa6220000  sh          $v0, 0x0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E2Cu);
        // 0x7b1e30: 0xa2320003  sb          $s2, 0x3($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 3), (uint8_t)GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E30u);
        // 0x7b1e34: 0xa2330004  sb          $s3, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E34u);
        // 0x7b1e38: 0xa2200002  sb          $zero, 0x2($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E38u);
        // 0x7b1e3c: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7B1E3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7b1e40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1e40: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B1E40u));
        // 0x7b1e44: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B1E44u));
        // 0x7b1e48: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B1E48u));
        // 0x7b1e4c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B1E4Cu));
    }
    // 0x7b1e50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b1e54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1E58u;
}
} // namespace gh_event
