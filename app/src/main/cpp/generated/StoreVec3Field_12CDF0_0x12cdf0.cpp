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

// Function: StoreVec3Field_12CDF0
// Address: 0x12cdf0 - 0x12ce20
void StoreVec3Field_12CDF0_0x12cdf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("StoreVec3Field_12CDF0_0x12cdf0");
#endif


    // 0x12cdf0: 0x24820650  addiu       $v0, $a0, 0x650
    ctx->pc = 0x12cdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1616));
    // 0x12cdf4: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12cdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x12cdf4) {
            ctx->pc = 0x12CE14u;
            goto label_12ce14;
        }
    }
    ctx->pc = 0x12CDFCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12cdfc: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x12CDFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12ce00: 0xe4800650  swc1        $f0, 0x650($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 1616), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12CE00u); }
        // 0x12ce04: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12CE04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12ce08: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12CE08u); }
        // 0x12ce0c: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12CE0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12ce10: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12CE10u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12ce14:
    // 0x12ce14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12ce1c: 0x0  nop
    // NOP
    ctx->pc = 0x12ce20u;
}