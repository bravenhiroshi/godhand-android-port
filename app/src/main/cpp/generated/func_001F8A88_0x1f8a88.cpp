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

// Function: func_001F8A88
// Address: 0x1f8a88 - 0x1f8ad8
void func_001F8A88_0x1f8a88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F8A88_0x1f8a88");
#endif

    ctx->pc = 0x1f8a88u;

    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        float bb_f13 = ctx->f[13];
        float bb_f14 = ctx->f[14];
        float bb_f15 = ctx->f[15];
        float bb_f16 = ctx->f[16];
        float bb_f17 = ctx->f[17];
        // 0x1f8a88: 0x460c6b41  sub.s       $f13, $f13, $f12
        bb_f13 = FPU_SUB_S(bb_f13, bb_f12);
        // 0x1f8a8c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1f8a90: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1f8a94: 0x460e7bc1  sub.s       $f15, $f15, $f14
        bb_f15 = FPU_SUB_S(bb_f15, bb_f14);
        // 0x1f8a98: 0x46108c41  sub.s       $f17, $f17, $f16
        bb_f17 = FPU_SUB_S(bb_f17, bb_f16);
        // 0x1f8a9c: 0x46006b42  mul.s       $f13, $f13, $f0
        bb_f13 = FPU_MUL_S(bb_f13, bb_f0);
        // 0x1f8aa0: 0x46007bc2  mul.s       $f15, $f15, $f0
        bb_f15 = FPU_MUL_S(bb_f15, bb_f0);
        // 0x1f8aa4: 0x46008c42  mul.s       $f17, $f17, $f0
        bb_f17 = FPU_MUL_S(bb_f17, bb_f0);
        // 0x1f8aa8: 0x460c6b00  add.s       $f12, $f13, $f12
        bb_f12 = FPU_ADD_S(bb_f13, bb_f12);
        // 0x1f8aac: 0xe48d000c  swc1        $f13, 0xC($a0)
        { float f = bb_f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[17] = bb_f17; ctx->pc = 0x1F8AACu); }
        // 0x1f8ab0: 0x460e7b80  add.s       $f14, $f15, $f14
        bb_f14 = FPU_ADD_S(bb_f15, bb_f14);
        // 0x1f8ab4: 0xe48f0010  swc1        $f15, 0x10($a0)
        { float f = bb_f15; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[17] = bb_f17; ctx->pc = 0x1F8AB4u); }
        // 0x1f8ab8: 0x46108c00  add.s       $f16, $f17, $f16
        bb_f16 = FPU_ADD_S(bb_f17, bb_f16);
        // 0x1f8abc: 0xe4910014  swc1        $f17, 0x14($a0)
        { float f = bb_f17; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->pc = 0x1F8ABCu); }
        // 0x1f8ac0: 0xe48c0000  swc1        $f12, 0x0($a0)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->pc = 0x1F8AC0u); }
        // 0x1f8ac4: 0xe48e0004  swc1        $f14, 0x4($a0)
        { float f = bb_f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->f[17] = bb_f17; ctx->pc = 0x1F8AC4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[14] = bb_f14;
        ctx->f[15] = bb_f15;
        ctx->f[16] = bb_f16;
        ctx->f[17] = bb_f17;
    }
    // 0x1f8ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x1f8ac8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8AC8u;
        // 0x1f8acc: 0xe4900008  swc1        $f16, 0x8($a0) (Delay Slot)
        { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x1f8accu); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8AD0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f8ad0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208)))));
        // 0x1f8ad4: 0x0  nop
        // NOP
        ctx->pc = 0x1f8ad8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}