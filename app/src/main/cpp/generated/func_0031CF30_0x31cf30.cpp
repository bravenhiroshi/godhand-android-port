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

// Function: func_0031CF30
// Address: 0x31cf30 - 0x31cf78
void func_0031CF30_0x31cf30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031CF30_0x31cf30");
#endif

    if (__builtin_expect(ctx->pc != 0x31cf30u, 0)) {
        switch (ctx->pc) {
            case 0x31cf40u: goto label_31cf40;
            default: break;
        }
    }

    ctx->pc = 0x31cf30u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31cf30: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x31cf34: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CF34u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31cf38: 0xc0c73de  jal         func_31CF78
    SET_GPR_U32(ctx, 31, 0x31CF40u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031CF78_0x31cf78, 0x31cf78u, 0x31cf40u)) {
        return;
    }
    ctx->pc = 0x31CF40u;
label_31cf40:
    {
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x31cf40: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x31cf44: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(ctx->f[0]);
        // 0x31cf48: 0x46011036  c.le.s      $f2, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f2, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x31cf4c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x31cf50: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x31cf50u;
    {
        const bool branch_taken_0x31cf50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x31CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF50u;
        // 0x31cf54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31cf54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cf50) {
            ctx->pc = 0x31CF68u;
            goto label_31cf68;
        }
    }
    ctx->pc = 0x31CF58u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f2 = ctx->f[2];
        // 0x31cf58: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x31cf5c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x31cf60: 0x0  nop
        // NOP
        // 0x31cf64: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
label_31cf68:
    // 0x31cf68: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x31cf68u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
    // 0x31cf6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31cf70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31cf74: 0x0  nop
    // NOP
    ctx->pc = 0x31cf78u;
}