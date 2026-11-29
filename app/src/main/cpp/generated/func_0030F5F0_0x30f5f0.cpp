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

// Function: func_0030F5F0
// Address: 0x30f5f0 - 0x30f650
void func_0030F5F0_0x30f5f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030F5F0_0x30f5f0");
#endif

    if (__builtin_expect(ctx->pc != 0x30f5f0u, 0)) {
        switch (ctx->pc) {
            case 0x30f604u: goto label_30f604;
            case 0x30f610u: goto label_30f610;
            case 0x30f61cu: goto label_30f61c;
            case 0x30f628u: goto label_30f628;
            case 0x30f634u: goto label_30f634;
            case 0x30f640u: goto label_30f640;
            default: break;
        }
    }

    ctx->pc = 0x30f5f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x30f5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x30f5f4: 0x3c040075  lui         $a0, 0x75
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
        // 0x30f5f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30F5F8u);
        // 0x30f5fc: 0xc0c4a2c  jal         func_3128B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x30F604u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x30f600: 0x24844c30  addiu       $a0, $a0, 0x4C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19504));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003128B0_0x3128b0, 0x3128b0u, 0x30f604u)) {
        return;
    }
label_30f604:
    // 0x30f604: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x30f608: 0xc0c4a2c  jal         func_3128B0
    SET_GPR_U32(ctx, 31, 0x30F610u);
    // 0x30f60c: 0x24844c38  addiu       $a0, $a0, 0x4C38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19512));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003128B0_0x3128b0, 0x3128b0u, 0x30f610u)) {
        return;
    }
label_30f610:
    // 0x30f610: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x30f614: 0xc0c4a2c  jal         func_3128B0
    SET_GPR_U32(ctx, 31, 0x30F61Cu);
    // 0x30f618: 0x24844c50  addiu       $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19536));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003128B0_0x3128b0, 0x3128b0u, 0x30f61cu)) {
        return;
    }
label_30f61c:
    // 0x30f61c: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x30f620: 0xc0c4a2c  jal         func_3128B0
    SET_GPR_U32(ctx, 31, 0x30F628u);
    // 0x30f624: 0x24844c58  addiu       $a0, $a0, 0x4C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003128B0_0x3128b0, 0x3128b0u, 0x30f628u)) {
        return;
    }
label_30f628:
    // 0x30f628: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x30f62c: 0xc0aa54a  jal         func_2A9528
    SET_GPR_U32(ctx, 31, 0x30F634u);
    // 0x30f630: 0x24844c20  addiu       $a0, $a0, 0x4C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19488));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A9528_0x2a9528, 0x2a9528u, 0x30f634u)) {
        return;
    }
label_30f634:
    // 0x30f634: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x30f638: 0xc0aa54a  jal         func_2A9528
    SET_GPR_U32(ctx, 31, 0x30F640u);
    // 0x30f63c: 0x24844c10  addiu       $a0, $a0, 0x4C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19472));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A9528_0x2a9528, 0x2a9528u, 0x30f640u)) {
        return;
    }
label_30f640:
    // 0x30f640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30f640u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x30f640u));
    // 0x30f644: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30f648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30f64c: 0x0  nop
    // NOP
    ctx->pc = 0x30f650u;
}