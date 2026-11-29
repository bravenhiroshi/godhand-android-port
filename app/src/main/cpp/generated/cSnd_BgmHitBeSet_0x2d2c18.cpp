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

// Function: cSnd_BgmHitBeSet
// Address: 0x2d2c18 - 0x2d2cf0
void cSnd_BgmHitBeSet_0x2d2c18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmHitBeSet_0x2d2c18");
#endif

    if (__builtin_expect(ctx->pc != 0x2d2c18u, 0)) {
        switch (ctx->pc) {
            case 0x2d2c4cu: goto label_2d2c4c;
            case 0x2d2c98u: goto label_2d2c98;
            default: break;
        }
    }

    ctx->pc = 0x2d2c18u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d2c18: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2d2c1c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2C1Cu);
        // 0x2d2c20: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2C20u);
        // 0x2d2c24: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d2c28: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2C28u);
        // 0x2d2c2c: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        // 0x2d2c30: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2C30u);
        // 0x2d2c34: 0x8e040024  lw          $a0, 0x24($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2C34u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d2c38: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2d2c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2d2c3c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c38) {
            ctx->pc = 0x2D2CD4u;
            goto label_2d2cd4;
        }
    }
    // 0x2d2c40: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2d2c44: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x2D2C4Cu);
    // 0x2d2c48: 0x24a5d100  addiu       $a1, $a1, -0x2F00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955264));
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x2d2c4cu)) {
        return;
    }
label_2d2c4c:
    // 0x2d2c4c: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2d2c4cu;
    {
        const bool branch_taken_0x2d2c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2C4Cu;
            // 0x2d2c50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d2c50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2CD8u;
            goto label_2d2cd8;
        }
    }
    ctx->pc = 0x2D2C54u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2d2c54: 0x8e030024  lw          $v1, 0x24($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), ctx->pc = 0x2D2C54u)))));
        // 0x2d2c58: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x2d2c5c: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x2d2c60: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2d2c64: 0xc4600004  lwc1        $f0, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x2D2C64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d2c68: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2d2c6c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2d2c70: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x2d2c70u;
    {
        const bool branch_taken_0x2d2c70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d2c70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2C70u;
            // 0x2d2c74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d2c74u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2CD8u;
            goto label_2d2cd8;
        }
    }
    // 0x2d2c78: 0x94620008  lhu         $v0, 0x8($v1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 8), 0x2d2c78u));
    // 0x2d2c7c: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x2d2c7cu;
    {
        const bool branch_taken_0x2d2c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2C7Cu;
            // 0x2d2c80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d2c80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2CD8u;
            goto label_2d2cd8;
        }
    }
    // 0x2d2c84: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x2d2c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2d2c88: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2d2c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d2c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c88) {
            ctx->pc = 0x2D2CD4u;
            goto label_2d2cd4;
        }
    }
    // 0x2d2c90: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2c94: 0x0  nop
    // NOP
label_2d2c98:
    // 0x2d2c98: 0x80820028  lb          $v0, 0x28($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 40), 0x2d2c98u));
    // 0x2d2c9c: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d2c9cu;
    {
        const bool branch_taken_0x2d2c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2d2c9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2C9Cu;
            // 0x2d2ca0: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x2d2ca0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2CC0u;
            goto label_2d2cc0;
        }
    }
    // 0x2d2ca4: 0x16460003  bne         $s2, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2d2ca4u;
    {
        const bool branch_taken_0x2d2ca4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 6));
        ctx->pc = 0x2D2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA4u;
        // 0x2d2ca8: 0x90820029  lbu         $v0, 0x29($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 41), 0x2d2ca8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ca4) {
            ctx->pc = 0x2D2CB4u;
            goto label_2d2cb4;
        }
    }
    ctx->pc = 0x2D2CACu;
    // 0x2d2cac: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2d2cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d2cb0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x2d2cac) {
            ctx->pc = 0x2D2CB8u;
            goto label_2d2cb8;
        }
    }
label_2d2cb4:
    // 0x2d2cb4: 0x304200fe  andi        $v0, $v0, 0xFE
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2d2cb8:
    // 0x2d2cb8: 0xa0820029  sb          $v0, 0x29($a0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 41), (uint8_t)GPR_U32(ctx, 2), 0x2d2cb8u);
    // 0x2d2cbc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2d2cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x2d2cbcu));
label_2d2cc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2d2cc0: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x2d2cc4: 0x94620008  lhu         $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2D2CC4u))));
        // 0x2d2cc8: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2d2ccc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x2d2ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d2cd0: 0x2484006c  addiu       $a0, $a0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
        if (branch_taken_0x2d2ccc) {
            ctx->pc = 0x2D2C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2c98;
        }
    }
label_2d2cd4:
    // 0x2d2cd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d2cd4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d2cd4u));
label_2d2cd8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d2cd8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D2CD8u));
        // 0x2d2cdc: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D2CDCu));
        // 0x2d2ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D2CE0u));
    }
    // 0x2d2ce4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d2ce8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d2cec: 0x0  nop
    // NOP
    ctx->pc = 0x2d2cf0u;
}