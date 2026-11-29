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
// Function: startReleaseObj__11cEventActor
// Address: 0x7a9340 - 0x7a9410
void startReleaseObj__11cEventActor_0x7a9340(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("startReleaseObj__11cEventActor_0x7a9340");
#endif

    if (__builtin_expect(ctx->pc != 0x7a9340u, 0)) {
        switch (ctx->pc) {
            case 0x7a9378u: goto label_7a9378;
            case 0x7a9398u: goto label_7a9398;
            case 0x7a93acu: goto label_7a93ac;
            case 0x7a93b4u: goto label_7a93b4;
            default: break;
        }
    }


    ctx->pc = 0x7a9340u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9340: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x7a9344: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9344u);
        // 0x7a9348: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9348u);
        // 0x7a934c: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A934Cu);
        // 0x7a9350: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9354: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9354u);
        // 0x7a9358: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9358u);
        // 0x7a935c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A935Cu);
        // 0x7a9360: 0x8e420004  lw          $v0, 0x4($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9360u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a9364: 0x18400021  blez        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x7a9364 = (GPR_S64(ctx, 2) <= 0);
        // 0x7a9368: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9364) {
            ctx->pc = 0x7A93ECu;
            goto label_7a93ec;
        }
    }
    // 0x7a936c: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9370: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9374: 0x0  nop
    ctx->pc = 0x7a9374u;
    // NOP
label_7a9378:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x7a9378: 0x8e430014  lw          $v1, 0x14($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 20), ctx->pc = 0x7A9378u)))));
        // 0x7a937c: 0x738021  addu        $s0, $v1, $s3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 19))))));
        // 0x7a9380: 0x96020024  lhu         $v0, 0x24($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A9380u))));
        // 0x7a9384: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a9388: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7a9388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a938c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9388) {
            ctx->pc = 0x7A93BCu;
            goto label_7a93bc;
        }
    }
    // 0x7a9390: 0xc1eaa7a  jal         func_7AA9E8
    SET_GPR_U32(ctx, 31, 0x7A9398u);
    // 0x7a9394: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ExtraRelease__11cEventActori_0x7aa9e8, 0x7AA9E8u, 0x7A9398u)) {
        return;
    }
label_7a9398:
    // 0x7a9398: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x7a9398u));
    // 0x7a939c: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7a939cu;
    {
        const bool branch_taken_0x7a939c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a939c) {
            ctx->pc = 0x7A93A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A939Cu;
            // 0x7a93a0: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x7a93a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A93DCu;
            goto label_7a93dc;
        }
    }
    // 0x7a93a4: 0xc0539a4  jal         func_14E690
    SET_GPR_U32(ctx, 31, 0x7A93ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A93A4u;
    // 0x7a93a8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x7a93a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cObj_setId_0x14e690, 0x14E690u, 0x7A93ACu)) {
        return;
    }
label_7a93ac:
    // 0x7a93ac: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x7A93B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A93ACu;
    // 0x7a93b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x7a93b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::ReleaseObj_0x312708, 0x312708u, 0x7A93B4u)) {
        return;
    }
label_7a93b4:
    // 0x7a93b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7a93b4u;
    {
        const bool branch_taken_0x7a93b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A93B4u;
        // 0x7a93b8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x7a93b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a93b4) {
            ctx->pc = 0x7A93DCu;
            goto label_7a93dc;
        }
    }
label_7a93bc:
    // 0x7a93bc: 0x8e030000  lw          $v1, 0x0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x7a93bcu));
    // 0x7a93c0: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7a93c0u;
    {
        const bool branch_taken_0x7a93c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a93c0) {
            ctx->pc = 0x7A93C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A93C0u;
            // 0x7a93c4: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x7a93c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A93DCu;
            goto label_7a93dc;
        }
    }
    ctx->pc = 0x7A93C8u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7a93c8: 0xa06002f7  sb          $zero, 0x2F7($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x7A93C8u);
        // 0x7a93cc: 0xa07402f4  sb          $s4, 0x2F4($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 756), (uint8_t)GPR_U32(ctx, 20), ctx->pc = 0x7A93CCu);
        // 0x7a93d0: 0xa06002f5  sb          $zero, 0x2F5($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x7A93D0u);
        // 0x7a93d4: 0xa06002f6  sb          $zero, 0x2F6($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x7A93D4u);
        // 0x7a93d8: 0x8e420004  lw          $v0, 0x4($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x7A93D8u));
    }
label_7a93dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7a93dc: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x7a93e0: 0x222102a  slt         $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x7a93e4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    {
        const bool branch_taken_0x7a93e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a93e8: 0x26730048  addiu       $s3, $s3, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
        if (branch_taken_0x7a93e4) {
            ctx->pc = 0x7A9378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a9378;
        }
    }
    ctx->pc = 0x7A93ECu;
label_7a93ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a93ec: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7A93ECu));
        // 0x7a93f0: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7A93F0u));
        // 0x7a93f4: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7A93F4u));
        // 0x7a93f8: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7A93F8u));
        // 0x7a93fc: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7A93FCu));
        // 0x7a9400: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7A9400u));
    }
    // 0x7a9404: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a9408: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7a940c: 0x0  nop
    // NOP
    ctx->pc = 0x7a9410u;
}
} // namespace gh_event
