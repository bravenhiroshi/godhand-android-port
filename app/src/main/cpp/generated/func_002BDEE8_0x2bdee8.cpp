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

// Function: func_002BDEE8
// Address: 0x2bdee8 - 0x2bdf30
void func_002BDEE8_0x2bdee8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BDEE8_0x2bdee8");
#endif

    if (__builtin_expect(ctx->pc != 0x2bdee8u, 0)) {
        switch (ctx->pc) {
            case 0x2bdef8u: goto label_2bdef8;
            default: break;
        }
    }


    // 0x2bdee8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2bdee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2bdeec: 0x4c0000e  bltz        $a2, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2bdeec = (GPR_S64(ctx, 6) < 0);
        // 0x2bdef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x2bdeec) {
            ctx->pc = 0x2BDF28u;
            goto label_2bdf28;
        }
    }
    // 0x2bdef4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2bdef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2bdef8:
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x2bdef8: 0x94a20002  lhu         $v0, 0x2($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 2), ctx->pc = 0x2BDEF8u))));
        // 0x2bdefc: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bdf00: 0x0  nop
        // NOP
        // 0x2bdf04: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2bdf08: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bdf0c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x2bdf10: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2bdf10 = (!(ctx->fcr31 & 0x800000));
        // 0x2bdf14: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        if (branch_taken_0x2bdf10) {
            ctx->pc = 0x2BDF20u;
            goto label_2bdf20;
        }
    }
    ctx->pc = 0x2BDF18u;
    // 0x2bdf18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bdf1c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDF20u;
label_2bdf20:
    // 0x2bdf20: 0x4c1fff5  bgez        $a2, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x2bdf20 = (GPR_S64(ctx, 6) >= 0);
        // 0x2bdf24: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        if (branch_taken_0x2bdf20) {
            ctx->pc = 0x2BDEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdef8;
        }
    }
    ctx->pc = 0x2BDF28u;
label_2bdf28:
    // 0x2bdf28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bdf2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDF30u;
}