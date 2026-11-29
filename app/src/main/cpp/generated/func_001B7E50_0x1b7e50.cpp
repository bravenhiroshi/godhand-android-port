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

// Function: func_001B7E50
// Address: 0x1b7e50 - 0x1b7ea8
void func_001B7E50_0x1b7e50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B7E50_0x1b7e50");
#endif


    // 0x1b7e50: 0x24830490  addiu       $v1, $a0, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1168));
    // 0x1b7e54: 0x50650008  beql        $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1b7e54u;
    {
        const bool branch_taken_0x1b7e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b7e54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7E54u;
            // 0x1b7e58: 0x8c8200f0  lw          $v0, 0xF0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 240), 0x1b7e58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7E78u;
            goto label_1b7e78;
        }
    }
    ctx->pc = 0x1B7E5Cu;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b7e5c: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x1B7E5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b7e60: 0xe4800490  swc1        $f0, 0x490($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1B7E60u); }
        // 0x1b7e64: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1B7E64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b7e68: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E68u); }
        // 0x1b7e6c: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b7e70: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E70u); }
        // 0x1b7e74: 0x8c8200f0  lw          $v0, 0xF0($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E74u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b7e78:
    // 0x1b7e78: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1b7e78u;
    {
        const bool branch_taken_0x1b7e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7e78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7E78u;
            // 0x1b7e7c: 0x8c8205b8  lw          $v0, 0x5B8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1464), 0x1b7e7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7E9Cu;
            goto label_1b7e9c;
        }
    }
    ctx->pc = 0x1B7E80u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b7e80: 0xc4800490  lwc1        $f0, 0x490($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1168), ctx->pc = 0x1B7E80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b7e84: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1B7E84u); }
        // 0x1b7e88: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1B7E88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b7e8c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E8Cu); }
        // 0x1b7e90: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b7e94: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E94u); }
        // 0x1b7e98: 0x8c8205b8  lw          $v0, 0x5B8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1464), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B7E98u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b7e9c:
    // 0x1b7e9c: 0x34420010  ori         $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1b7ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1b7ea0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7EA0u;
        // 0x1b7ea4: 0xac8205b8  sw          $v0, 0x5B8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1464), GPR_U32(ctx, 2), 0x1b7ea4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7EA8u;
}