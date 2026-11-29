#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: __tf7cMcLoad
// Address: 0x7cf3b8 - 0x7cf430
void ps2___tf7cMcLoad_0x7cf3b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___tf7cMcLoad_0x7cf3b8");
#endif

    if (__builtin_expect(ctx->pc != 0x7cf3b8u, 0)) {
        switch (ctx->pc) {
            case 0x7cf400u: goto label_7cf400;
            case 0x7cf414u: goto label_7cf414;
            default: break;
        }
    }


    ctx->pc = 0x7cf3b8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cf3b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7cf3bc: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cf3c0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CF3C0u);
        // 0x7cf3c4: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CF3C4u);
        // 0x7cf3c8: 0x245158b8  addiu       $s1, $v0, 0x58B8
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 22712));
        // 0x7cf3cc: 0x8c4358b8  lw          $v1, 0x58B8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7D58B8u));
        // 0x7cf3d0: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7cf3d4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CF3D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cf3d8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7cf3d8u;
    {
        const bool branch_taken_0x7cf3d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CF3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF3D8u;
        // 0x7cf3dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x7cf3dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf3d8) {
            ctx->pc = 0x7CF414u;
            goto label_7cf414;
        }
    }
    // 0x7cf3e0: 0x3c03007d  lui         $v1, 0x7D
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
    // 0x7cf3e4: 0x8c621480  lw          $v0, 0x1480($v1)
    ctx->pc = 0x7cf3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7D1480u));
    // 0x7cf3e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7cf3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7cf3ec: 0x24701480  addiu       $s0, $v1, 0x1480 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 5248));
        if (branch_taken_0x7cf3e8) {
            ctx->pc = 0x7CF400u;
            goto label_7cf400;
        }
    }
    // 0x7cf3f0: 0x3c05007d  lui         $a1, 0x7D
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)125 << 16));
    // 0x7cf3f4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf3f8: 0xc1f2614  jal         func_7C9850
    SET_GPR_U32(ctx, 31, 0x7CF400u);
    // 0x7cf3fc: 0x24a50ae8  addiu       $a1, $a1, 0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2792));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___rtti_user_0x7c9850, 0x7C9850u, 0x7CF400u)) {
        return;
    }
    ctx->pc = 0x7CF400u;
label_7cf400:
    {
        uint64_t bb_r5 = 0;
        // 0x7cf400: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cf404: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7cf408: 0x24a50af0  addiu       $a1, $a1, 0xAF0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 2800)))));
        // 0x7cf40c: 0xc1f260c  jal         func_7C9830
        SET_GPR_U32(ctx, 31, 0x7CF414u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7cf410: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___rtti_si_0x7c9830, 0x7C9830u, 0x7CF414u)) {
        return;
    }
    ctx->pc = 0x7CF414u;
label_7cf414:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cf414: 0x264258b8  addiu       $v0, $s2, 0x58B8
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22712));
        // 0x7cf418: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7CF418u));
        // 0x7cf41c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7CF41Cu));
        // 0x7cf420: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CF420u));
        // 0x7cf424: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7CF424u));
    }
    // 0x7cf428: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cf42c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF430u;
}
} // namespace gh_mcport
