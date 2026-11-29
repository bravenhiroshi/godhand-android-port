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

// Function: CustomIDWork_Initialize
// Address: 0x2d5da8 - 0x2d5de0
void CustomIDWork_Initialize_0x2d5da8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CustomIDWork_Initialize_0x2d5da8");
#endif

    ctx->pc = 0x2d5da8u;

    // 0x2d5da8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2d5da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5da8) {
            ctx->pc = 0x2D5DD4u;
            goto label_2d5dd4;
        }
    }
    ctx->pc = 0x2D5DB0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2d5db0: 0xac850004  sw          $a1, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), static_cast<uint32_t>(bb_r5), ctx->pc = 0x2D5DB0u);
        // 0x2d5db4: 0xc4a00038  lwc1        $f0, 0x38($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 56), ctx->pc = 0x2D5DB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d5db8: 0xe480000c  swc1        $f0, 0xC($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2D5DB8u); }
        // 0x2d5dbc: 0xc4a1003c  lwc1        $f1, 0x3C($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 60), ctx->f[0] = bb_f0; ctx->pc = 0x2D5DBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2d5dc0: 0xe4810010  swc1        $f1, 0x10($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D5DC0u); }
        // 0x2d5dc4: 0x8ca2004c  lw          $v0, 0x4C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 76), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D5DC4u)))));
        // 0x2d5dc8: 0xac82004c  sw          $v0, 0x4C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 76), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D5DC8u);
        // 0x2d5dcc: 0x90a3002b  lbu         $v1, 0x2B($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 43), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D5DCCu))));
        // 0x2d5dd0: 0xa0830078  sb          $v1, 0x78($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 120), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2D5DD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2d5dd4:
    // 0x2d5dd4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d5ddc: 0x0  nop
    // NOP
    ctx->pc = 0x2d5de0u;
}