#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r040_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r040
{
// Function: func_0079BA60
// Address: 0x79ba60 - 0x79baa8
void func_0079BA60_0x79ba60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079BA60_0x79ba60");
#endif

    if (__builtin_expect(ctx->pc != 0x79ba60u, 0)) {
        switch (ctx->pc) {
            case 0x79ba90u: goto label_79ba90;
            default: break;
        }
    }


    ctx->pc = 0x79ba60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79ba60: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x79ba64: 0x3c03007a  lui         $v1, 0x7A
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
        // 0x79ba68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BA68u);
        // 0x79ba6c: 0x8c62c800  lw          $v0, -0x3800($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79C800u)))));
        // 0x79ba70: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79ba74: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x79BA74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ba78: 0x46010036  c.le.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79ba7c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79ba80: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79ba80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79ba80) {
            // 0x79ba84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x79BA98u;
            goto label_79ba98;
        }
    }
    // 0x79ba88: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79BA90u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79BA90u)) {
        return;
    }
    ctx->pc = 0x79BA90u;
label_79ba90:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79ba90: 0x8442054a  lh          $v0, 0x54A($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1354), ctx->pc = 0x79BA90u)))));
        // 0x79ba94: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79ba98:
    // 0x79ba98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79ba98u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79ba98u));
    // 0x79ba9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79baa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79baa4: 0x0  nop
    // NOP
    ctx->pc = 0x79baa8u;
}
} // namespace gh_r040
