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

// Function: func_001B7EA8
// Address: 0x1b7ea8 - 0x1b7ee0
void func_001B7EA8_0x1b7ea8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B7EA8_0x1b7ea8");
#endif


    // 0x1b7ea8: 0x24820100  addiu       $v0, $a0, 0x100
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x1b7eac: 0x50450008  beql        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1b7eacu;
    {
        const bool branch_taken_0x1b7eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b7eac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7EACu;
            // 0x1b7eb0: 0x8c8205b8  lw          $v0, 0x5B8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1464), 0x1b7eb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7ED0u;
            goto label_1b7ed0;
        }
    }
    ctx->pc = 0x1B7EB4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b7eb4: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x1B7EB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b7eb8: 0xe4800100  swc1        $f0, 0x100($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1B7EB8u); }
        // 0x1b7ebc: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1B7EBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b7ec0: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7EC0u); }
        // 0x1b7ec4: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7EC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b7ec8: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7EC8u); }
        // 0x1b7ecc: 0x8c8205b8  lw          $v0, 0x5B8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1464), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7ECCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b7ed0:
    // 0x1b7ed0: 0x34420010  ori         $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1b7ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x1b7ed4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7ED4u;
        // 0x1b7ed8: 0xac8205b8  sw          $v0, 0x5B8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1464), GPR_U32(ctx, 2), 0x1b7ed8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b7edc: 0x0  nop
    // NOP
    ctx->pc = 0x1b7ee0u;
}