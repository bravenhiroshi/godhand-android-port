#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: MakeBoss1__5cR501
// Address: 0x79ab08 - 0x79ab68
void MakeBoss1__5cR501_0x79ab08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MakeBoss1__5cR501_0x79ab08");
#endif

    if (__builtin_expect(ctx->pc != 0x79ab08u, 0)) {
        switch (ctx->pc) {
            case 0x79ab20u: goto label_79ab20;
            case 0x79ab2cu: goto label_79ab2c;
            case 0x79ab4cu: goto label_79ab4c;
            case 0x79ab58u: goto label_79ab58;
            default: break;
        }
    }


    ctx->pc = 0x79ab08u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x79ab08: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79ab0c: 0x3c040058  lui         $a0, 0x58
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        // 0x79ab10: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AB10u);
        // 0x79ab14: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AB14u);
        // 0x79ab18: 0xc0a4230  jal         func_2908C0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x79AB20u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x79ab1c: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_ReleaseEmAll_0x2908c0, 0x2908C0u, 0x79AB20u)) {
        return;
    }
label_79ab20:
    // 0x79ab20: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x79ab24: 0xc07fbcc  jal         func_1FEF30
    SET_GPR_U32(ctx, 31, 0x79AB2Cu);
    // 0x79ab28: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
    if (!runtime->callDirectStatic(rdram, ctx, &::cDataManager_clear_0x1fef30, 0x1FEF30u, 0x79AB2Cu)) {
        return;
    }
    ctx->pc = 0x79AB2Cu;
label_79ab2c:
    {
        uint64_t bb_r16 = 0;
        // 0x79ab2c: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x79ab30: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79ab34: 0x8c447a4c  lw          $a0, 0x7A4C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x747A4Cu));
        // 0x79ab38: 0x3c05007a  lui         $a1, 0x7A
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
        // 0x79ab3c: 0x26106ab0  addiu       $s0, $s0, 0x6AB0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 27312)))));
        // 0x79ab40: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79ab44: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x79AB4Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79ab48: 0x24a507f0  addiu       $a1, $a1, 0x7F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2032));
    if (!runtime->callDirectStatic(rdram, ctx, &::SearchData_0x31ccf0, 0x31CCF0u, 0x79AB4Cu)) {
        return;
    }
label_79ab4c:
    // 0x79ab4c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ab50: 0xc0a52d8  jal         func_294B60
    SET_GPR_U32(ctx, 31, 0x79AB58u);
    // 0x79ab54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_rewriteDataSet_0x294b60, 0x294B60u, 0x79AB58u)) {
        return;
    }
    ctx->pc = 0x79AB58u;
label_79ab58:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ab58: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79AB58u));
        // 0x79ab5c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79AB5Cu));
    }
    // 0x79ab60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ab64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AB68u;
}
} // namespace gh_r501
