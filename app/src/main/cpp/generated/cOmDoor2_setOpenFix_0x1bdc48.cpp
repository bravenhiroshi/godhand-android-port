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

// Function: cOmDoor2_setOpenFix
// Address: 0x1bdc48 - 0x1bdce8
void cOmDoor2_setOpenFix_0x1bdc48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmDoor2_setOpenFix_0x1bdc48");
#endif

    if (__builtin_expect(ctx->pc != 0x1bdc48u, 0)) {
        switch (ctx->pc) {
            case 0x1bdc78u: goto label_1bdc78;
            case 0x1bdcbcu: goto label_1bdcbc;
            default: break;
        }
    }

    ctx->pc = 0x1bdc48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bdc48: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1bdc4c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BDC4Cu);
        // 0x1bdc50: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BDC50u);
        // 0x1bdc54: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bdc58: 0x92020774  lbu         $v0, 0x774($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1908), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BDC58u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1bdc5c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1bdc5cu;
    {
        const bool branch_taken_0x1bdc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdc5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC5Cu;
            // 0x1bdc60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bdc60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDCD8u;
            goto label_1bdcd8;
        }
    }
    ctx->pc = 0x1BDC64u;
    {
        uint64_t bb_r3 = 0;
        // 0x1bdc64: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x1BDC64u)))));
        // 0x1bdc68: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BDC68u));
        // 0x1bdc6c: 0x8c620084  lw          $v0, 0x84($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BDC6Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bdc70: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDC78u);
        // 0x1bdc74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BDC70u, 0x1BDC78u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDC78u;
label_1bdc78:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1bdc78: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1BDC78u));
        // 0x1bdc7c: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BDC7Cu);
        // 0x1bdc80: 0x8e020778  lw          $v0, 0x778($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1912), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BDC80u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1bdc84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1bdc84u;
    {
        const bool branch_taken_0x1bdc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC84u;
        // 0x1bdc88: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1bdc88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc84) {
            ctx->pc = 0x1BDC98u;
            goto label_1bdc98;
        }
    }
    // 0x1bdc8c: 0xc6010770  lwc1        $f1, 0x770($s0)
    ctx->pc = 0x1bdc8cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1904), 0x1bdc8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bdc90: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1bdc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1bdc94: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x1bdc90) {
            ctx->pc = 0x1BDCA0u;
            goto label_1bdca0;
        }
    }
    ctx->pc = 0x1BDC98u;
label_1bdc98:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1bdc98: 0xc6010770  lwc1        $f1, 0x770($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1904), ctx->pc = 0x1BDC98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1bdc9c: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1bdca0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bdca0: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x1BDCA0u); }
        // 0x1bdca4: 0x8e020214  lw          $v0, 0x214($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x1BDCA4u)))));
        // 0x1bdca8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bdcac: 0x84440070  lh          $a0, 0x70($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCACu));
        // 0x1bdcb0: 0x8c430074  lw          $v1, 0x74($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCB0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bdcb4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1BDCBCu);
        // 0x1bdcb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BDCB4u, 0x1BDCBCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDCBCu;
label_1bdcbc:
    {
        uint64_t bb_r2 = 0;
        // 0x1bdcbc: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bdcc0: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCC0u);
        // 0x1bdcc4: 0xa2020774  sb          $v0, 0x774($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1908), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCC4u);
        // 0x1bdcc8: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCC8u);
        // 0x1bdccc: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCCCu);
        // 0x1bdcd0: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCD0u);
        // 0x1bdcd4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BDCD4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1bdcd8:
    // 0x1bdcd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bdcd8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1bdcd8u));
    // 0x1bdcdc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bdce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bdce4: 0x0  nop
    // NOP
    ctx->pc = 0x1bdce8u;
}