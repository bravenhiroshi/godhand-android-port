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
// Function: movePlay__C9cEventBgm
// Address: 0x7ac788 - 0x7ac828
void movePlay__C9cEventBgm_0x7ac788(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlay__C9cEventBgm_0x7ac788");
#endif

    if (__builtin_expect(ctx->pc != 0x7ac788u, 0)) {
        switch (ctx->pc) {
            case 0x7ac7b0u: goto label_7ac7b0;
            case 0x7ac7c8u: goto label_7ac7c8;
            case 0x7ac7d4u: goto label_7ac7d4;
            case 0x7ac7f8u: goto label_7ac7f8;
            default: break;
        }
    }


    ctx->pc = 0x7ac788u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7ac788: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7ac78c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC78Cu);
        // 0x7ac790: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ac794: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC794u);
        // 0x7ac798: 0x3c04007b  lui         $a0, 0x7B
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7ac79c: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC79Cu);
        // 0x7ac7a0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC7A0u);
        // 0x7ac7a4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC7A4u);
        // 0x7ac7a8: 0xc1eba6a  jal         func_7AE9A8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7AC7B0u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7ac7ac: 0x24845280  addiu       $a0, $a0, 0x5280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21120));
    if (!runtime->callDirectStatic(rdram, ctx, &isStreamShotable__C9cEventEnv_0x7ae9a8, 0x7AE9A8u, 0x7AC7B0u)) {
        return;
    }
    ctx->pc = 0x7AC7B0u;
label_7ac7b0:
    // 0x7ac7b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x7ac7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac7b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ac7b0) {
            ctx->pc = 0x7AC808u;
            goto label_7ac808;
        }
    }
    // 0x7ac7b8: 0x8e530014  lw          $s3, 0x14($s2)
    SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 20), 0x7ac7b8u));
    // 0x7ac7bc: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x7ac7bcu;
    {
        const bool branch_taken_0x7ac7bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC7BCu;
        // 0x7ac7c0: 0x8e500010  lw          $s0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 16), 0x7ac7c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac7bc) {
            ctx->pc = 0x7AC808u;
            goto label_7ac808;
        }
    }
    // 0x7ac7c4: 0x0  nop
    // NOP
label_7ac7c8:
    // 0x7ac7c8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac7cc: 0xc1ec888  jal         func_7B2220
    SET_GPR_U32(ctx, 31, 0x7AC7D4u);
    // 0x7ac7d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isMotionFrame__C21cEventSeqPlayerCommonPC9cEventSeq_0x7b2220, 0x7B2220u, 0x7AC7D4u)) {
        return;
    }
    ctx->pc = 0x7AC7D4u;
label_7ac7d4:
    // 0x7ac7d4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7ac7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ac7d4) {
            // 0x7ac7d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x7AC7FCu;
            goto label_7ac7fc;
        }
    }
    ctx->pc = 0x7AC7DCu;
    {
        uint64_t bb_r2 = 0;
        // 0x7ac7dc: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7AC7DCu))));
        // 0x7ac7e0: 0x30420040  andi        $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)64));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ac7e4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7ac7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac7e4) {
            // 0x7ac7e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x7AC7FCu;
            goto label_7ac7fc;
        }
    }
    // 0x7ac7ec: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac7f0: 0xc1eb20a  jal         func_7AC828
    SET_GPR_U32(ctx, 31, 0x7AC7F8u);
    // 0x7ac7f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlaySeq__C9cEventBgmPC12cEventSeqBgm_0x7ac828, 0x7AC828u, 0x7AC7F8u)) {
        return;
    }
label_7ac7f8:
    // 0x7ac7f8: 0x26310001  addiu       $s1, $s1, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7ac7fc:
    // 0x7ac7fc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x7ac7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7ac800: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x7ac800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7ac804: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        if (branch_taken_0x7ac800) {
            ctx->pc = 0x7AC7C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ac7c8;
        }
    }
    ctx->pc = 0x7AC808u;
label_7ac808:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ac808: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7AC808u));
        // 0x7ac80c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7AC80Cu));
        // 0x7ac810: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7AC810u));
        // 0x7ac814: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7AC814u));
        // 0x7ac818: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7AC818u));
    }
    // 0x7ac81c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ac820: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ac824: 0x0  nop
    // NOP
    ctx->pc = 0x7ac828u;
}
} // namespace gh_event
