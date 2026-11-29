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

// Function: Ang_blendLate
// Address: 0x2da8d8 - 0x2da940
void Ang_blendLate_0x2da8d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Ang_blendLate_0x2da8d8");
#endif

    if (__builtin_expect(ctx->pc != 0x2da8d8u, 0)) {
        switch (ctx->pc) {
            case 0x2da8fcu: goto label_2da8fc;
            case 0x2da908u: goto label_2da908;
            case 0x2da910u: goto label_2da910;
            case 0x2da91cu: goto label_2da91c;
            default: break;
        }
    }

    ctx->pc = 0x2da8d8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        // 0x2da8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2da8dc: 0xe7b50018  swc1        $f21, 0x18($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DA8DCu); }
        // 0x2da8e0: 0xe7b60020  swc1        $f22, 0x20($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DA8E0u); }
        // 0x2da8e4: 0x46006546  mov.s       $f21, $f12
        bb_f21 = FPU_MOV_S(ctx->f[12]);
        // 0x2da8e8: 0x46007586  mov.s       $f22, $f14
        bb_f22 = FPU_MOV_S(ctx->f[14]);
        // 0x2da8ec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->pc = 0x2DA8ECu);
        // 0x2da8f0: 0xe7b40010  swc1        $f20, 0x10($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->pc = 0x2DA8F0u); }
        // 0x2da8f4: 0xc07df52  jal         func_1F7D48
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2DA8FCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
    }
    // 0x2da8f8: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2da8fcu)) {
        return;
    }
label_2da8fc:
    // 0x2da8fc: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2da900: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2DA908u);
    // 0x2da904: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2da908u)) {
        return;
    }
label_2da908:
    // 0x2da908: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2DA910u);
    // 0x2da90c: 0x46140301  sub.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2da910u)) {
        return;
    }
    ctx->pc = 0x2DA910u;
label_2da910:
    {
        float bb_f0 = ctx->f[0];
        // 0x2da910: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[22]);
        // 0x2da914: 0xc07df52  jal         func_1F7D48
        SET_GPR_U32(ctx, 31, 0x2DA91Cu);
        ctx->f[0] = bb_f0;
    }
    // 0x2da918: 0x4600a300  add.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2da91cu)) {
        return;
    }
    ctx->pc = 0x2DA91Cu;
label_2da91c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2da91c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DA91Cu));
        // 0x2da920: 0xc7b60020  lwc1        $f22, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2DA920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2da924: 0xc7b50018  lwc1        $f21, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x2DA924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2da928: 0xc7b40010  lwc1        $f20, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DA928u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2da92c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2da930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA934u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2da934: 0x0  nop
        // NOP
        // 0x2da938: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x2da93c: 0x0  nop
        // NOP
        ctx->pc = 0x2da940u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}