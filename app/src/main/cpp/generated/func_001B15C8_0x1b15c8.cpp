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

// Function: func_001B15C8
// Address: 0x1b15c8 - 0x1b1620
void func_001B15C8_0x1b15c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B15C8_0x1b15c8");
#endif

    ctx->pc = 0x1b15c8u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b15c8: 0x24820610  addiu       $v0, $a0, 0x610
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1552));
        // 0x1b15cc: 0xac850600  sw          $a1, 0x600($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1536), GPR_U32(ctx, 5), ctx->pc = 0x1B15CCu);
    }
    // 0x1b15d0: 0x10470007  beq         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1b15d0u;
    {
        const bool branch_taken_0x1b15d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x1B15D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15D0u;
        // 0x1b15d4: 0xac860604  sw          $a2, 0x604($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1540), GPR_U32(ctx, 6), 0x1b15d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b15d0) {
            ctx->pc = 0x1B15F0u;
            goto label_1b15f0;
        }
    }
    ctx->pc = 0x1B15D8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b15d8: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1B15D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b15dc: 0xe4800610  swc1        $f0, 0x610($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 1552), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1B15DCu); }
        // 0x1b15e0: 0xc4e10004  lwc1        $f1, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1B15E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b15e4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B15E4u); }
        // 0x1b15e8: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B15E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b15ec: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B15ECu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b15f0:
    // 0x1b15f0: 0x24820620  addiu       $v0, $a0, 0x620
    ctx->pc = 0x1b15f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1568));
    // 0x1b15f4: 0x10480007  beq         $v0, $t0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1b15f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x1b15f4) {
            ctx->pc = 0x1B1614u;
            goto label_1b1614;
        }
    }
    ctx->pc = 0x1B15FCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b15fc: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x1B15FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b1600: 0xe4800620  swc1        $f0, 0x620($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 1568), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1B1600u); }
        // 0x1b1604: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1B1604u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b1608: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B1608u); }
        // 0x1b160c: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B160Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b1610: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B1610u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b1614:
    // 0x1b1614: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b161c: 0x0  nop
    // NOP
    ctx->pc = 0x1b1620u;
}