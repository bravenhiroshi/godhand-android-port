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

// Function: cPlayer_resetWorkRecords
// Address: 0x141628 - 0x141678
void cPlayer_resetWorkRecords_0x141628(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cPlayer_resetWorkRecords_0x141628");
#endif

    if (__builtin_expect(ctx->pc != 0x141628u, 0)) {
        switch (ctx->pc) {
            case 0x141640u: goto label_141640;
            case 0x141648u: goto label_141648;
            case 0x141650u: goto label_141650;
            case 0x141658u: goto label_141658;
            case 0x141660u: goto label_141660;
            case 0x141668u: goto label_141668;
            default: break;
        }
    }

    ctx->pc = 0x141628u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x141628: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x14162c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14162Cu);
        // 0x141630: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x141634: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x141634u);
        // 0x141638: 0xc04f900  jal         func_13E400
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x141640u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x14163c: 0x26041910  addiu       $a0, $s0, 0x1910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6416));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearField90_13E400_0x13e400, 0x13e400u, 0x141640u)) {
        return;
    }
label_141640:
    // 0x141640: 0xc04f24c  jal         func_13C930
    SET_GPR_U32(ctx, 31, 0x141648u);
    // 0x141644: 0x26041dc0  addiu       $a0, $s0, 0x1DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7616));
    if (!runtime->callDirectStatic(rdram, ctx, &ResetBlendFields_13C930_0x13c930, 0x13c930u, 0x141648u)) {
        return;
    }
label_141648:
    // 0x141648: 0xc04fd44  jal         func_13F510
    SET_GPR_U32(ctx, 31, 0x141650u);
    // 0x14164c: 0x26041e90  addiu       $a0, $s0, 0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7824));
    if (!runtime->callDirectStatic(rdram, ctx, &ResetAnimSlotArray_13F510_0x13f510, 0x13f510u, 0x141650u)) {
        return;
    }
label_141650:
    // 0x141650: 0xc04fa42  jal         func_13E908
    SET_GPR_U32(ctx, 31, 0x141658u);
    // 0x141654: 0x26042220  addiu       $a0, $s0, 0x2220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8736));
    if (!runtime->callDirectStatic(rdram, ctx, &IdHolder_releaseAnim_0x13e908, 0x13e908u, 0x141658u)) {
        return;
    }
label_141658:
    // 0x141658: 0xc051c62  jal         func_147188
    SET_GPR_U32(ctx, 31, 0x141660u);
    // 0x14165c: 0x26041a20  addiu       $a0, $s0, 0x1A20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6688));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearActiveSlot_147188_0x147188, 0x147188u, 0x141660u)) {
        return;
    }
label_141660:
    // 0x141660: 0xc050d2a  jal         func_1434A8
    SET_GPR_U32(ctx, 31, 0x141668u);
    // 0x141664: 0x26040460  addiu       $a0, $s0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockPlBar_initData_0x1434a8, 0x1434a8u, 0x141668u)) {
        return;
    }
    ctx->pc = 0x141668u;
label_141668:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x141668: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x141668u));
        // 0x14166c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14166Cu));
    }
    // 0x141670: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x141674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141678u;
}