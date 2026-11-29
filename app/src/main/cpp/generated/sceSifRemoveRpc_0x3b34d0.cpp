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

// Function: sceSifRemoveRpc
// Address: 0x3b34d0 - 0x3b3568
void sceSifRemoveRpc_0x3b34d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceSifRemoveRpc_0x3b34d0");
#endif

    if (__builtin_expect(ctx->pc != 0x3b34d0u, 0)) {
        switch (ctx->pc) {
            case 0x3b34f0u: goto label_3b34f0;
            case 0x3b3520u: goto label_3b3520;
            case 0x3b3548u: goto label_3b3548;
            default: break;
        }
    }

    ctx->pc = 0x3b34d0u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3b34d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b34d4: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B34D4u);
        // 0x3b34d8: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B34D8u);
        // 0x3b34dc: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b34e0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B34E0u);
        // 0x3b34e4: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B34E4u);
        // 0x3b34e8: 0xc0ed8e8  jal         func_3B63A0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3B34F0u))));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3b34ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b34f0u)) {
        return;
    }
label_3b34f0:
    // 0x3b34f0: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x3b34f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x3b34f0u));
    // 0x3b34f4: 0x16110004  bne         $s0, $s1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b34f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x3b34f4) {
            ctx->pc = 0x3B3508u;
            goto label_3b3508;
        }
    }
    // 0x3b34fc: 0x8e020038  lw          $v0, 0x38($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x3b34fcu));
    // 0x3b3500: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3b3500u;
    {
        const bool branch_taken_0x3b3500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3500u;
        // 0x3b3504: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2), 0x3b3504u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3500) {
            ctx->pc = 0x3B3540u;
            goto label_3b3540;
        }
    }
    ctx->pc = 0x3B3508u;
label_3b3508:
    // 0x3b3508: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3b3508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3508) {
            ctx->pc = 0x3B3540u;
            goto label_3b3540;
        }
    }
    // 0x3b3510: 0x8e030038  lw          $v1, 0x38($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x3b3510u));
    // 0x3b3514: 0x50710009  beql        $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3b3514u;
    {
        const bool branch_taken_0x3b3514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x3b3514) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3514u;
            // 0x3b3518: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 56), 0x3b3518u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B353Cu;
            goto label_3b353c;
        }
    }
    // 0x3b351c: 0x0  nop
    // NOP
label_3b3520:
    // 0x3b3520: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x3b3520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3524: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b3524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3524) {
            ctx->pc = 0x3B3540u;
            goto label_3b3540;
        }
    }
    // 0x3b352c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x3b352cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x3b352cu));
    // 0x3b3530: 0x1451fffb  bne         $v0, $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3b3530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x3b3534: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b3530) {
            ctx->pc = 0x3B3520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b3520;
        }
    }
    // 0x3b3538: 0x8e220038  lw          $v0, 0x38($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 56), 0x3b3538u));
label_3b353c:
    // 0x3b353c: 0xae020038  sw          $v0, 0x38($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2), 0x3b353cu);
label_3b3540:
    // 0x3b3540: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B3548u);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b3548u)) {
        return;
    }
    ctx->pc = 0x3B3548u;
label_3b3548:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3548: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b354c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B354Cu));
        // 0x3b3550: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B3550u));
        // 0x3b3554: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B3554u));
        // 0x3b3558: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B3558u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b355c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b3560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B355Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b3564: 0x0  nop
    // NOP
    ctx->pc = 0x3b3568u;
}