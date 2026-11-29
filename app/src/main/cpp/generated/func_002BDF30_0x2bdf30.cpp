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

// Function: func_002BDF30
// Address: 0x2bdf30 - 0x2bdf80
void func_002BDF30_0x2bdf30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BDF30_0x2bdf30");
#endif

    if (__builtin_expect(ctx->pc != 0x2bdf30u, 0)) {
        switch (ctx->pc) {
            case 0x2bdf40u: goto label_2bdf40;
            default: break;
        }
    }


    // 0x2bdf30: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2bdf30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf34: 0x18c0000f  blez        $a2, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2bdf34 = (GPR_S64(ctx, 6) <= 0);
        // 0x2bdf38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2bdf34) {
            ctx->pc = 0x2BDF74u;
            goto label_2bdf74;
        }
    }
    // 0x2bdf3c: 0x0  nop
    ctx->pc = 0x2bdf3cu;
    // NOP
label_2bdf40:
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x2bdf40: 0x94a20002  lhu         $v0, 0x2($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 2), ctx->pc = 0x2BDF40u))));
        // 0x2bdf44: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bdf48: 0x0  nop
        // NOP
        // 0x2bdf4c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2bdf50: 0x46006036  c.le.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bdf54: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x2bdf58: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2bdf58 = (!(ctx->fcr31 & 0x800000));
        // 0x2bdf5c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x2bdf58) {
            ctx->pc = 0x2BDF68u;
            goto label_2bdf68;
        }
    }
    ctx->pc = 0x2BDF60u;
    // 0x2bdf60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bdf64: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_2bdf68:
    // 0x2bdf68: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x2bdf68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2bdf6c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x2bdf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2bdf70: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        if (branch_taken_0x2bdf6c) {
            ctx->pc = 0x2BDF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bdf40;
        }
    }
    ctx->pc = 0x2BDF74u;
label_2bdf74:
    // 0x2bdf74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bdf78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2bdf7c: 0x0  nop
    // NOP
    ctx->pc = 0x2bdf80u;
}