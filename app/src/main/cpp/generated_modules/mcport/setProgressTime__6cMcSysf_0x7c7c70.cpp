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
// Function: setProgressTime__6cMcSysf
// Address: 0x7c7c70 - 0x7c7cb0
void setProgressTime__6cMcSysf_0x7c7c70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setProgressTime__6cMcSysf_0x7c7c70");
#endif

    if (__builtin_expect(ctx->pc != 0x7c7c70u, 0)) {
        switch (ctx->pc) {
            case 0x7c7ca4u: goto label_7c7ca4;
            default: break;
        }
    }


    ctx->pc = 0x7c7c70u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x7c7c70: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7c7c74: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7c7c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7c7c7c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x7C7C7Cu);
        // 0x7c7c80: 0x460c0b03  div.s       $f12, $f1, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f12);
        // 0x7c7c84: 0xc48000b0  lwc1        $f0, 0xB0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x7C7C84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7c7c88: 0x460c0300  add.s       $f12, $f0, $f12
        bb_f12 = FPU_ADD_S(bb_f0, bb_f12);
        // 0x7c7c8c: 0x460c0834  c.lt.s      $f1, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f12)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7c7c90: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x7c7c94: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x7c7c94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7c7c94) {
            // 0x7c7c98: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[1]);
            ctx->pc = 0x7C7C9Cu;
            goto label_7c7c9c;
        }
    }
label_7c7c9c:
    // 0x7c7c9c: 0xc1f1fa0  jal         func_7C7E80
    SET_GPR_U32(ctx, 31, 0x7C7CA4u);
    if (!runtime->callDirectStatic(rdram, ctx, &setProgress__6cMcSysf_0x7c7e80, 0x7C7E80u, 0x7C7CA4u)) {
        return;
    }
label_7c7ca4:
    // 0x7c7ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7ca4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c7ca4u));
    // 0x7c7ca8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c7cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7CB0u;
}
} // namespace gh_mcport
