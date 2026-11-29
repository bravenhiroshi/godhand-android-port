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

// Function: CustomIDWork_SetOffsetPosXY
// Address: 0x2d6720 - 0x2d6768
void CustomIDWork_SetOffsetPosXY_0x2d6720(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CustomIDWork_SetOffsetPosXY_0x2d6720");
#endif


    // 0x2d6720: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2d6720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x2d6720u));
    // 0x2d6724: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2d6724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6724) {
            ctx->pc = 0x2D6754u;
            goto label_2d6754;
        }
    }
    ctx->pc = 0x2D672Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2d672c: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2d6730: 0x0  nop
        // NOP
        // 0x2d6734: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2d6738: 0xac800028  sw          $zero, 0x28($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->pc = 0x2D6738u);
        // 0x2d673c: 0x44860800  mtc1        $a2, $f1
        { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2d6740: 0x0  nop
        // NOP
        // 0x2d6744: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2d6748: 0xe4400030  swc1        $f0, 0x30($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D6748u); }
        // 0x2d674c: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D674Cu)))));
        // 0x2d6750: 0xe4410034  swc1        $f1, 0x34($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D6750u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2d6754:
    // 0x2d6754: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d675c: 0x0  nop
    // NOP
    // 0x2d6760: 0x0  nop
    // NOP
    // 0x2d6764: 0x0  nop
    // NOP
    ctx->pc = 0x2d6768u;
}