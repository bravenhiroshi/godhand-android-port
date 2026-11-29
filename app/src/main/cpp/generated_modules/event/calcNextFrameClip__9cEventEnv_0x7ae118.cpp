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
// Function: calcNextFrameClip__9cEventEnv
// Address: 0x7ae118 - 0x7ae168
void calcNextFrameClip__9cEventEnv_0x7ae118(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("calcNextFrameClip__9cEventEnv_0x7ae118");
#endif

    if (__builtin_expect(ctx->pc != 0x7ae118u, 0)) {
        switch (ctx->pc) {
            case 0x7ae134u: goto label_7ae134;
            case 0x7ae148u: goto label_7ae148;
            case 0x7ae158u: goto label_7ae158;
            default: break;
        }
    }


    ctx->pc = 0x7ae118u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7ae118: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7ae11c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE11Cu);
        // 0x7ae120: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae124: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE124u);
        // 0x7ae128: 0x3c04007b  lui         $a0, 0x7B
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7ae12c: 0xc1ec098  jal         func_7B0260
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7AE134u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7ae130: 0x248458d0  addiu       $a0, $a0, 0x58D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22736));
    if (!runtime->callDirectStatic(rdram, ctx, &isEndMessage__13cEventMessage_0x7b0260, 0x7B0260u, 0x7AE134u)) {
        return;
    }
label_7ae134:
    // 0x7ae134: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7ae134u;
    {
        const bool branch_taken_0x7ae134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae134) {
            ctx->pc = 0x7AE138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE134u;
            // 0x7ae138: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ae138u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE15Cu;
            goto label_7ae15c;
        }
    }
    // 0x7ae13c: 0x8e050010  lw          $a1, 0x10($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x7ae13cu));
    // 0x7ae140: 0xc1eb892  jal         func_7AE248
    SET_GPR_U32(ctx, 31, 0x7AE148u);
    // 0x7ae144: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isStayCut__9cEventEnvi_0x7ae248, 0x7AE248u, 0x7AE148u)) {
        return;
    }
label_7ae148:
    // 0x7ae148: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ae148u;
    {
        const bool branch_taken_0x7ae148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae148) {
            ctx->pc = 0x7AE14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE148u;
            // 0x7ae14c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ae14cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE15Cu;
            goto label_7ae15c;
        }
    }
    // 0x7ae150: 0xc1eb85a  jal         func_7AE168
    SET_GPR_U32(ctx, 31, 0x7AE158u);
    // 0x7ae154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &calcNextFrameSetNextCut__9cEventEnv_0x7ae168, 0x7AE168u, 0x7AE158u)) {
        return;
    }
label_7ae158:
    // 0x7ae158: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ae158u));
label_7ae15c:
    // 0x7ae15c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae15cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae15cu));
    // 0x7ae160: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE168u;
}
} // namespace gh_event
