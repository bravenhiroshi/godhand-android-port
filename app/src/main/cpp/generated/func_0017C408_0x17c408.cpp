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

// Function: func_0017C408
// Address: 0x17c408 - 0x17c450
void func_0017C408_0x17c408(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017C408_0x17c408");
#endif

    if (__builtin_expect(ctx->pc != 0x17c408u, 0)) {
        switch (ctx->pc) {
            case 0x17c438u: goto label_17c438;
            default: break;
        }
    }

    ctx->pc = 0x17c408u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17c408: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x17c40c: 0x24860100  addiu       $a2, $a0, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x17c410: 0x10c50007  beq         $a2, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17c410u;
    {
        const bool branch_taken_0x17c410 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x17C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C410u;
        // 0x17c414: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x17c414u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c410) {
            ctx->pc = 0x17C430u;
            goto label_17c430;
        }
    }
    ctx->pc = 0x17C418u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17c418: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x17C418u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17c41c: 0xe4800100  swc1        $f0, 0x100($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x17C41Cu); }
        // 0x17c420: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x17C420u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17c424: 0xe4c10004  swc1        $f1, 0x4($a2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17C424u); }
        // 0x17c428: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17C428u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17c42c: 0xe4c00008  swc1        $f0, 0x8($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17C42Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_17c430:
    // 0x17c430: 0xc05f00a  jal         func_17C028
    SET_GPR_U32(ctx, 31, 0x17C438u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C430u;
    // 0x17c434: 0x8c8500f0  lw          $a1, 0xF0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 240), 0x17c434u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0017C028_0x17c028, 0x17c028u, 0x17c438u)) {
        return;
    }
label_17c438:
    // 0x17c438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17c438u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x17c438u));
    // 0x17c43c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17c440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C444u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17c444: 0x0  nop
        // NOP
        // 0x17c448: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x17c44c: 0x0  nop
        // NOP
        ctx->pc = 0x17c450u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}