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

// Function: TurnObj_addAngleClamped
// Address: 0x1e9028 - 0x1e9078
void TurnObj_addAngleClamped_0x1e9028(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("TurnObj_addAngleClamped_0x1e9028");
#endif

    if (__builtin_expect(ctx->pc != 0x1e9028u, 0)) {
        switch (ctx->pc) {
            case 0x1e906cu: goto label_1e906c;
            default: break;
        }
    }

    ctx->pc = 0x1e9028u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e9028: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1e902c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e9030: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1E9030u);
        // 0x1e9034: 0x460d0034  c.lt.s      $f0, $f13
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e9038: 0xc48100b8  lwc1        $f1, 0xB8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 184), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1E9038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e903c: 0x460c0840  add.s       $f1, $f1, $f12
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[12]);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e9040: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1e9040u;
    {
        const bool branch_taken_0x1e9040 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9040u;
        // 0x1e9044: 0xe48100b8  swc1        $f1, 0xB8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 184), bits, 0x1e9044u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9040) {
            ctx->pc = 0x1E9054u;
            goto label_1e9054;
        }
    }
    // 0x1e9048: 0x46016834  c.lt.s      $f13, $f1
    ctx->pc = 0x1e9048u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e904c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1e904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e904c) {
            ctx->pc = 0x1E9058u;
            goto label_1e9058;
        }
    }
label_1e9054:
    // 0x1e9054: 0x460d0834  c.lt.s      $f1, $f13
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e9058:
    // 0x1e9058: 0x0  nop
    // NOP
    // 0x1e905c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1e905cu;
    {
        const bool branch_taken_0x1e905c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e905c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E905Cu;
            // 0x1e9060: 0xe48d00b8  swc1        $f13, 0xB8($a0) (Delay Slot)
            { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 184), bits, 0x1e9060u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9064u;
            goto label_1e9064;
        }
    }
label_1e9064:
    // 0x1e9064: 0xc07a3de  jal         func_1E8F78
    SET_GPR_U32(ctx, 31, 0x1E906Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9064u;
    // 0x1e9068: 0xc48c00b8  lwc1        $f12, 0xB8($a0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 184), 0x1e9068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E8F78_0x1e8f78, 0x1e8f78u, 0x1e906cu)) {
        return;
    }
label_1e906c:
    // 0x1e906c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e906cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e906cu));
    // 0x1e9070: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e9074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9078u;
}