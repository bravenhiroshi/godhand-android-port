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

// Function: func_001E7538
// Address: 0x1e7538 - 0x1e7600
void func_001E7538_0x1e7538(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E7538_0x1e7538");
#endif

    if (__builtin_expect(ctx->pc != 0x1e7538u, 0)) {
        switch (ctx->pc) {
            case 0x1e7568u: goto label_1e7568;
            case 0x1e7574u: goto label_1e7574;
            case 0x1e759cu: goto label_1e759c;
            case 0x1e75b8u: goto label_1e75b8;
            case 0x1e75c4u: goto label_1e75c4;
            case 0x1e75ecu: goto label_1e75ec;
            default: break;
        }
    }

    ctx->pc = 0x1e7538u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e7538: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1e753c: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e7540: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E7540u);
        // 0x1e7544: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e7548: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E7548u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e754c: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1e754cu;
    {
        const bool branch_taken_0x1e754c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E754Cu;
        // 0x1e7550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1e7550u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e754c) {
            ctx->pc = 0x1E75A4u;
            goto label_1e75a4;
        }
    }
    // 0x1e7554: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e7554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e7558: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1e7558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1e755c: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        if (branch_taken_0x1e7558) {
            ctx->pc = 0x1E7588u;
            goto label_1e7588;
        }
    }
    // 0x1e7560: 0x24f00580  addiu       $s0, $a3, 0x580
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 1408));
    // 0x1e7564: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e7568:
    // 0x1e7568: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e756c: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x1E7574u);
    // 0x1e7570: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1e7574u)) {
        return;
    }
label_1e7574:
    // 0x1e7574: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1e7574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1e7578: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1e7578 = (GPR_S64(ctx, 17) >= 0);
        // 0x1e757c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x1e7578) {
            ctx->pc = 0x1E7568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7568;
        }
    }
    // 0x1e7580: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1e7580u;
    {
        const bool branch_taken_0x1e7580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7580u;
        // 0x1e7584: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e7584u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7580) {
            ctx->pc = 0x1E75F0u;
            goto label_1e75f0;
        }
    }
    ctx->pc = 0x1E7588u;
label_1e7588:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1e7588: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1e758c: 0x642018  mult        $a0, $v1, $a0
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1e7590: 0x24840580  addiu       $a0, $a0, 0x580
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1408)))));
        // 0x1e7594: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x1E759Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e7598: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1e759cu)) {
        return;
    }
label_1e759c:
    // 0x1e759c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1e759cu;
    {
        const bool branch_taken_0x1e759c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E759Cu;
        // 0x1e75a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e75a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e759c) {
            ctx->pc = 0x1E75F0u;
            goto label_1e75f0;
        }
    }
label_1e75a4:
    // 0x1e75a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e75a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e75a8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1e75a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1e75ac: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        if (branch_taken_0x1e75a8) {
            ctx->pc = 0x1E75D8u;
            goto label_1e75d8;
        }
    }
    // 0x1e75b0: 0x24f00580  addiu       $s0, $a3, 0x580
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 1408));
    // 0x1e75b4: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e75b8:
    // 0x1e75b8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75bc: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x1E75C4u);
    // 0x1e75c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1e75c4u)) {
        return;
    }
label_1e75c4:
    // 0x1e75c4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1e75c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1e75c8: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1e75c8 = (GPR_S64(ctx, 17) >= 0);
        // 0x1e75cc: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x1e75c8) {
            ctx->pc = 0x1E75B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e75b8;
        }
    }
    // 0x1e75d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1e75d0u;
    {
        const bool branch_taken_0x1e75d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75D0u;
        // 0x1e75d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e75d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75d0) {
            ctx->pc = 0x1E75F0u;
            goto label_1e75f0;
        }
    }
    ctx->pc = 0x1E75D8u;
label_1e75d8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1e75d8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e75dc: 0x642018  mult        $a0, $v1, $a0
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1e75e0: 0x24840580  addiu       $a0, $a0, 0x580
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1408)))));
        // 0x1e75e4: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x1E75ECu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e75e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1e75ecu)) {
        return;
    }
label_1e75ec:
    // 0x1e75ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e75ecu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e75ecu));
label_1e75f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e75f0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E75F0u));
        // 0x1e75f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E75F4u));
    }
    // 0x1e75f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e75fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E75F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7600u;
}