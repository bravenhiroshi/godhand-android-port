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

// Function: cSnd_BgmEvAllSignal
// Address: 0x2d20e0 - 0x2d2178
void cSnd_BgmEvAllSignal_0x2d20e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEvAllSignal_0x2d20e0");
#endif

    if (__builtin_expect(ctx->pc != 0x2d20e0u, 0)) {
        switch (ctx->pc) {
            case 0x2d2120u: goto label_2d2120;
            case 0x2d214cu: goto label_2d214c;
            default: break;
        }
    }

    ctx->pc = 0x2d20e0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d20e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2d20e4: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20E4u); }
        // 0x2d20e8: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20E8u);
        // 0x2d20ec: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20ECu);
        // 0x2d20f0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20F0u);
        // 0x2d20f4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20F4u);
        // 0x2d20f8: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20F8u);
        // 0x2d20fc: 0x8c900018  lw          $s0, 0x18($a0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 24), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D20FCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d2100: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2d2100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2d2104: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2d2100) {
            ctx->pc = 0x2D2158u;
            goto label_2d2158;
        }
    }
    ctx->pc = 0x2D2108u;
    {
        uint64_t bb_r17 = 0;
        // 0x2d2108: 0x3c110001  lui         $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2d210c: 0x2413f7ff  addiu       $s3, $zero, -0x801
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
        // 0x2d2110: 0x3631ff00  ori         $s1, $s1, 0xFF00
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 | (uint64_t)(uint16_t)65280));
        // 0x2d2114: 0x24120002  addiu       $s2, $zero, 0x2
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2d2118: 0x8e030098  lw          $v1, 0x98($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 152), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2D2118u));
        // 0x2d211c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_2d2120:
    // 0x2d2120: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x2d2120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x2d2124: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2d2124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d2128: 0x731024  and         $v0, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
        if (branch_taken_0x2d2124) {
            ctx->pc = 0x2D214Cu;
            goto label_2d214c;
        }
    }
    // 0x2d212c: 0x511824  and         $v1, $v0, $s1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x2d2130: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d2130u;
    {
        const bool branch_taken_0x2d2130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2130u;
        // 0x2d2134: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2), 0x2d2134u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2130) {
            ctx->pc = 0x2D214Cu;
            goto label_2d214c;
        }
    }
    // 0x2d2138: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x2d2138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d2138u));
    // 0x2d213c: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d213c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        // 0x2d2140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d213c) {
            ctx->pc = 0x2D214Cu;
            goto label_2d214c;
        }
    }
    // 0x2d2144: 0xc0b351c  jal         func_2CD470
    SET_GPR_U32(ctx, 31, 0x2D214Cu);
    // 0x2d2148: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeIn_0x2cd470, 0x2cd470u, 0x2d214cu)) {
        return;
    }
label_2d214c:
    // 0x2d214c: 0x8e100088  lw          $s0, 0x88($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d214cu));
    // 0x2d2150: 0x5600fff3  bnel        $s0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x2d2150u;
    {
        const bool branch_taken_0x2d2150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2150) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2150u;
            // 0x2d2154: 0x8e030098  lw          $v1, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 152), 0x2d2154u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2120;
        }
    }
    ctx->pc = 0x2D2158u;
label_2d2158:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d2158: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2D2158u));
        // 0x2d215c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D215Cu));
        // 0x2d2160: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D2160u));
        // 0x2d2164: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D2164u));
        // 0x2d2168: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D2168u));
        // 0x2d216c: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2D216Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2d2170: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d2174: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2178u;
}