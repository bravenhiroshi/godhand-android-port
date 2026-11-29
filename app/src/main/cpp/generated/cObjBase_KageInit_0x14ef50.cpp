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

// Function: cObjBase_KageInit
// Address: 0x14ef50 - 0x14efa8
void cObjBase_KageInit_0x14ef50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjBase_KageInit_0x14ef50");
#endif

    if (__builtin_expect(ctx->pc != 0x14ef50u, 0)) {
        switch (ctx->pc) {
            case 0x14ef78u: goto label_14ef78;
            case 0x14ef88u: goto label_14ef88;
            default: break;
        }
    }

    ctx->pc = 0x14ef50u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ef50: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x14ef54: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EF54u);
        // 0x14ef58: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EF58u);
        // 0x14ef5c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14ef60: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EF60u);
        // 0x14ef64: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x14ef68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EF68u);
        // 0x14ef6c: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14ef70: 0xae06044c  sw          $a2, 0x44C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1100), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EF70u);
        // 0x14ef74: 0xae050450  sw          $a1, 0x450($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1104), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EF74u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_14ef78:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14ef78: 0x8e040450  lw          $a0, 0x450($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1104), ctx->pc = 0x14EF78u));
        // 0x14ef7c: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x14ef80: 0xc057ab2  jal         func_15EAC8
        SET_GPR_U32(ctx, 31, 0x14EF88u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x14ef84: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015EAC8_0x15eac8, 0x15eac8u, 0x14ef88u)) {
        return;
    }
    ctx->pc = 0x14EF88u;
label_14ef88:
    // 0x14ef88: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14ef88 = (GPR_S64(ctx, 17) >= 0);
        // 0x14ef8c: 0x26520750  addiu       $s2, $s2, 0x750 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1872));
        if (branch_taken_0x14ef88) {
            ctx->pc = 0x14EF78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef78;
        }
    }
    ctx->pc = 0x14EF90u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ef90: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14EF90u));
        // 0x14ef94: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x14EF94u));
        // 0x14ef98: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14EF98u));
        // 0x14ef9c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14EF9Cu));
    }
    // 0x14efa0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14efa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EFA8u;
}