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

// Function: cOmBase_setMeshDispFromLayer
// Address: 0x1b7280 - 0x1b7300
void cOmBase_setMeshDispFromLayer_0x1b7280(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmBase_setMeshDispFromLayer_0x1b7280");
#endif

    if (__builtin_expect(ctx->pc != 0x1b7280u, 0)) {
        switch (ctx->pc) {
            case 0x1b72a0u: goto label_1b72a0;
            case 0x1b72c0u: goto label_1b72c0;
            default: break;
        }
    }

    ctx->pc = 0x1b7280u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1b7280: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1b7284: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7284u);
        // 0x1b7288: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7288u);
        // 0x1b728c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b7290: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7290u);
        // 0x1b7294: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b7298: 0xc052dbe  jal         func_14B6F8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1B72A0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1b729c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x1b72a0u)) {
        return;
    }
label_1b72a0:
    // 0x1b72a0: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b72a4: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1b72a4u;
    {
        const bool branch_taken_0x1b72a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b72a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B72A4u;
            // 0x1b72a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b72a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B72F0u;
            goto label_1b72f0;
        }
    }
    ctx->pc = 0x1B72ACu;
    {
        uint64_t bb_r4 = 0;
        // 0x1b72ac: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1b72b0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1b72b4: 0x3484fffe  ori         $a0, $a0, 0xFFFE
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65534));
        // 0x1b72b8: 0x9062040c  lbu         $v0, 0x40C($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 1036), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B72B8u));
        // 0x1b72bc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1b72c0:
    // 0x1b72c0: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1b72c0u;
    {
        const bool branch_taken_0x1b72c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1b72c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B72C0u;
            // 0x1b72c4: 0x8c630404  lw          $v1, 0x404($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 1028), 0x1b72c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B72E4u;
            goto label_1b72e4;
        }
    }
    // 0x1b72c8: 0x16050003  bne         $s0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1b72c8u;
    {
        const bool branch_taken_0x1b72c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x1B72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72C8u;
        // 0x1b72cc: 0x8c620380  lw          $v0, 0x380($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 896), 0x1b72ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72c8) {
            ctx->pc = 0x1B72D8u;
            goto label_1b72d8;
        }
    }
    ctx->pc = 0x1B72D0u;
    // 0x1b72d0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1b72d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1b72d4: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        if (branch_taken_0x1b72d0) {
            ctx->pc = 0x1B72DCu;
            goto label_1b72dc;
        }
    }
label_1b72d8:
    // 0x1b72d8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1b72d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1b72dc:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1b72dc: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), GPR_U32(ctx, 2), ctx->pc = 0x1B72DCu);
        // 0x1b72e0: 0x8c630404  lw          $v1, 0x404($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1028), ctx->pc = 0x1B72E0u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1b72e4:
    // 0x1b72e4: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1b72e4u;
    {
        const bool branch_taken_0x1b72e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b72e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B72E4u;
            // 0x1b72e8: 0x9062040c  lbu         $v0, 0x40C($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 1036), 0x1b72e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B72C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b72c0;
        }
    }
    // 0x1b72ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b72ecu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b72ecu));
label_1b72f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b72f0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1B72F0u));
        // 0x1b72f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B72F4u));
    }
    // 0x1b72f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b72fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B72F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7300u;
}