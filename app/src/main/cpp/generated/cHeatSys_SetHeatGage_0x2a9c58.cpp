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

// Function: cHeatSys_SetHeatGage
// Address: 0x2a9c58 - 0x2a9c90
void cHeatSys_SetHeatGage_0x2a9c58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cHeatSys_SetHeatGage_0x2a9c58");
#endif

    if (__builtin_expect(ctx->pc != 0x2a9c58u, 0)) {
        switch (ctx->pc) {
            case 0x2a9c84u: goto label_2a9c84;
            default: break;
        }
    }

    ctx->pc = 0x2a9c58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2a9c58: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x2A9C58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2a9c5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2a9c60: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2a9c64: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x2a9c68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2a9c68u;
    {
        const bool branch_taken_0x2a9c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9C68u;
        // 0x2a9c6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2a9c6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9c68) {
            ctx->pc = 0x2A9C78u;
            goto label_2a9c78;
        }
    }
    // 0x2a9c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2a9c70u;
    {
        const bool branch_taken_0x2a9c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9C70u;
        // 0x2a9c74: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x2a9c74u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9c70) {
            ctx->pc = 0x2A9C7Cu;
            goto label_2a9c7c;
        }
    }
label_2a9c78:
    // 0x2a9c78: 0xe48c0004  swc1        $f12, 0x4($a0)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x2a9c78u); }
label_2a9c7c:
    // 0x2a9c7c: 0xc0aa6d4  jal         func_2A9B50
    SET_GPR_U32(ctx, 31, 0x2A9C84u);
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_UpdateHeatLv_0x2a9b50, 0x2a9b50u, 0x2a9c84u)) {
        return;
    }
label_2a9c84:
    // 0x2a9c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9c84u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2a9c84u));
    // 0x2a9c88: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a9c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9C90u;
}