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

// Function: func_00305C20
// Address: 0x305c20 - 0x305e88
void func_00305C20_0x305c20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00305C20_0x305c20");
#endif

    if (__builtin_expect(ctx->pc != 0x305c20u, 0)) {
        switch (ctx->pc) {
            case 0x305c68u: goto label_305c68;
            case 0x305c7cu: goto label_305c7c;
            case 0x305cd8u: goto label_305cd8;
            case 0x305ce8u: goto label_305ce8;
            case 0x305da0u: goto label_305da0;
            case 0x305db8u: goto label_305db8;
            case 0x305e38u: goto label_305e38;
            case 0x305e48u: goto label_305e48;
            default: break;
        }
    }

    ctx->pc = 0x305c20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x305c20: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x305c24: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C24u);
        // 0x305c28: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C28u);
        // 0x305c2c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305c30: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C30u);
        // 0x305c34: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C34u);
        // 0x305c38: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C38u);
        // 0x305c3c: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C3Cu);
        // 0x305c40: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C40u);
        // 0x305c44: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C44u);
        // 0x305c48: 0xae000418  sw          $zero, 0x418($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1048), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C48u);
        // 0x305c4c: 0x8e020404  lw          $v0, 0x404($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1028), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305C4Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x305c50: 0x5040004b  beql        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x305c50u;
    {
        const bool branch_taken_0x305c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305c50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305C50u;
            // 0x305c54: 0x8e030400  lw          $v1, 0x400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1024), 0x305c54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305D80u;
            goto label_305d80;
        }
    }
    // 0x305c58: 0xae000410  sw          $zero, 0x410($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 0), 0x305c58u);
    // 0x305c5c: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x305c5cu);
    // 0x305c60: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x305C68u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x305c68u)) {
        return;
    }
    ctx->pc = 0x305C68u;
label_305c68:
    {
        uint64_t bb_r3 = 0;
        // 0x305c68: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x305C68u)))));
        // 0x305c6c: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x305C6Cu));
        // 0x305c70: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x305C70u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x305c74: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x305C7Cu);
        // 0x305c78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x305C74u, 0x305C7Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305C7Cu;
label_305c7c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x305c7c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x305C7Cu));
        // 0x305c80: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x305C80u);
        // 0x305c84: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x305c88: 0x13a20006  beq         $sp, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x305c88u;
    {
        const bool branch_taken_0x305c88 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        ctx->pc = 0x305C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C88u;
        // 0x305c8c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x305c8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x305c88) {
            ctx->pc = 0x305CA4u;
            goto label_305ca4;
        }
    }
    ctx->pc = 0x305C90u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x305c90: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x305C90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x305c94: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x305C94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x305c98: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x305C98u); }
        // 0x305c9c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x305C9Cu); }
        // 0x305ca0: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x305CA0u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_305ca4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x305ca4: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x305CA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x305ca8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x305cac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x305cb0: 0x8e040404  lw          $a0, 0x404($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1028), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x305CB0u)))));
        // 0x305cb4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x305cb8: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x305CB8u); }
        // 0x305cbc: 0x8c820000  lw          $v0, 0x0($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x305CBCu));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x305cc0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x305cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x305cc4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x305cc0) {
            ctx->pc = 0x305D7Cu;
            goto label_305d7c;
        }
    }
    // 0x305cc8: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x305ccc: 0x24130010  addiu       $s3, $zero, 0x10
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x305cd0: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305cd4: 0x0  nop
    ctx->pc = 0x305cd4u;
    // NOP
label_305cd8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x305cd8: 0x932021  addu        $a0, $a0, $s3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 19))))));
        // 0x305cdc: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305ce0: 0xc07e0fa  jal         func_1F83E8
        SET_GPR_U32(ctx, 31, 0x305CE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x305ce4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &cArea_HitCheck_1F83E8_0x1f83e8, 0x1f83e8u, 0x305ce8u)) {
        return;
    }
    ctx->pc = 0x305CE8u;
label_305ce8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x305ce8: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x305cec: 0x8e020404  lw          $v0, 0x404($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1028), ctx->pc = 0x305CECu)))));
        // 0x305cf0: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x305cf4: 0x8c430014  lw          $v1, 0x14($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x305CF4u)))));
        // 0x305cf8: 0x30630002  andi        $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x305cfc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x305cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305cfc) {
            ctx->pc = 0x305D14u;
            goto label_305d14;
        }
    }
    // 0x305d04: 0x50b40005  beql        $a1, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x305d04u;
    {
        const bool branch_taken_0x305d04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        if (branch_taken_0x305d04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305D04u;
            // 0x305d08: 0x8e020404  lw          $v0, 0x404($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x305d08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305D1Cu;
            goto label_305d1c;
        }
    }
    // 0x305d0c: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x305d0cu;
    {
        const bool branch_taken_0x305d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x305d0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305D0Cu;
            // 0x305d10: 0x8e020404  lw          $v0, 0x404($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x305d10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305D38u;
            goto label_305d38;
        }
    }
label_305d14:
    // 0x305d14: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x305d14u;
    {
        const bool branch_taken_0x305d14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x305D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D14u;
        // 0x305d18: 0x8e020404  lw          $v0, 0x404($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x305d18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305d14) {
            ctx->pc = 0x305D38u;
            goto label_305d38;
        }
    }
    ctx->pc = 0x305D1Cu;
label_305d1c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x305d1c: 0x8e040410  lw          $a0, 0x410($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1040), ctx->pc = 0x305D1Cu)))));
        // 0x305d20: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x305d24: 0x90430012  lbu         $v1, 0x12($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x305D24u))));
        // 0x305d28: 0x741804  sllv        $v1, $s4, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r3) & 0x1F)))));
        // 0x305d2c: 0x832025  or          $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r3));
        // 0x305d30: 0xae040410  sw          $a0, 0x410($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1040), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x305D30u);
        // 0x305d34: 0x8e020404  lw          $v0, 0x404($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1028), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x305D34u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_305d38:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x305d38: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x305d3c: 0x8c420014  lw          $v0, 0x14($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x305D3Cu)))));
        // 0x305d40: 0x30430002  andi        $v1, $v0, 0x2
        SET_GPR_U64(ctx, 3, bb_r2 & (uint64_t)(uint16_t)2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305d44: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x305d44u;
    {
        const bool branch_taken_0x305d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305d44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305D44u;
            // 0x305d48: 0x8e040404  lw          $a0, 0x404($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x305d48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305D64u;
            goto label_305d64;
        }
    }
    // 0x305d4c: 0x54b40005  bnel        $a1, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x305d4cu;
    {
        const bool branch_taken_0x305d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 20));
        if (branch_taken_0x305d4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305D4Cu;
            // 0x305d50: 0x8e040404  lw          $a0, 0x404($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x305d50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305D64u;
            goto label_305d64;
        }
    }
    // 0x305d54: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x305d58: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x305d58u;
    {
        const bool branch_taken_0x305d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305d58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305D58u;
            // 0x305d5c: 0xae050418  sw          $a1, 0x418($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1048), GPR_U32(ctx, 5), 0x305d5cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x305D60u;
            goto label_305d60;
        }
    }
label_305d60:
    // 0x305d60: 0x8e040404  lw          $a0, 0x404($s0)
    ctx->pc = 0x305d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1028), 0x305d60u));
label_305d64:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x305d64: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x305d68: 0x26730050  addiu       $s3, $s3, 0x50
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 80)))));
        // 0x305d6c: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x305D6Cu)))));
        // 0x305d70: 0x242102b  sltu        $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r18 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x305d74: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    {
        const bool branch_taken_0x305d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x305d78: 0x26310050  addiu       $s1, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        if (branch_taken_0x305d74) {
            ctx->pc = 0x305CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305cd8;
        }
    }
label_305d7c:
    // 0x305d7c: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x305d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1024), 0x305d7cu));
label_305d80:
    // 0x305d80: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x305d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x305d84: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x305d80) {
            ctx->pc = 0x305E5Cu;
            goto label_305e5c;
        }
    }
    ctx->pc = 0x305D88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x305d88: 0x8c620010  lw          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 16), ctx->pc = 0x305D88u)))));
        // 0x305d8c: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x305d90: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        // 0x305d94: 0x24420010  addiu       $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x305d98: 0xc0a47f0  jal         func_291FC0
        SET_GPR_U32(ctx, 31, 0x305DA0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x305d9c: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_DarkWorldCk_0x291fc0, 0x291fc0u, 0x305da0u)) {
        return;
    }
    ctx->pc = 0x305DA0u;
label_305da0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x305da0: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x305da4: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x305DA4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305da8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x305da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x305dac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x305da8) {
            ctx->pc = 0x305E5Cu;
            goto label_305e5c;
        }
    }
    // 0x305db0: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x305db4: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x305db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_305db8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x305db8: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x305DB8u)))));
        // 0x305dbc: 0x24420010  addiu       $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x305dc0: 0x2421821  addu        $v1, $s2, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r2))))));
        // 0x305dc4: 0x94650000  lhu         $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x305DC4u))));
        // 0x305dc8: 0x94620002  lhu         $v0, 0x2($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x305DC8u))));
        // 0x305dcc: 0xb42004  sllv        $a0, $s4, $a1
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r5) & 0x1F));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x305dd0: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x305dd0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x305dd4: 0x543004  sllv        $a2, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
        if (branch_taken_0x305dd0) {
            ctx->pc = 0x305DE4u;
            goto label_305de4;
        }
    }
    // 0x305dd8: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x305dd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 4), 0x305dd8u));
    // 0x305ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x305ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x305de0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x305ddc) {
            ctx->pc = 0x305DECu;
            goto label_305dec;
        }
    }
    ctx->pc = 0x305DE4u;
label_305de4:
    {
        uint64_t bb_r2 = 0;
        // 0x305de4: 0x94620004  lhu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x305DE4u))));
        // 0x305de8: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_305dec:
    // 0x305dec: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x305dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305dec) {
            ctx->pc = 0x305E30u;
            goto label_305e30;
        }
    }
    ctx->pc = 0x305DF4u;
    {
        uint64_t bb_r2 = 0;
        // 0x305df4: 0x8e020408  lw          $v0, 0x408($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1032), ctx->pc = 0x305DF4u)))));
        // 0x305df8: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305dfc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x305dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305dfc) {
            ctx->pc = 0x305E30u;
            goto label_305e30;
        }
    }
    // 0x305e04: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x305e04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 2), 0x305e04u));
    // 0x305e08: 0x1056000d  beq         $v0, $s6, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x305e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x305e08) {
            ctx->pc = 0x305E40u;
            goto label_305e40;
        }
    }
    ctx->pc = 0x305E10u;
    {
        uint64_t bb_r2 = 0;
        // 0x305e10: 0x8e02040c  lw          $v0, 0x40C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1036), ctx->pc = 0x305E10u)))));
        // 0x305e14: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305e18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x305e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305e18) {
            ctx->pc = 0x305E30u;
            goto label_305e30;
        }
    }
    ctx->pc = 0x305E20u;
    {
        uint64_t bb_r2 = 0;
        // 0x305e20: 0x8e020410  lw          $v0, 0x410($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1040), ctx->pc = 0x305E20u)))));
        // 0x305e24: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305e28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x305e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305e28) {
            ctx->pc = 0x305E40u;
            goto label_305e40;
        }
    }
label_305e30:
    // 0x305e30: 0xc0c17d6  jal         func_305F58
    SET_GPR_U32(ctx, 31, 0x305E38u);
    // 0x305e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305F58_0x305f58, 0x305f58u, 0x305e38u)) {
        return;
    }
label_305e38:
    // 0x305e38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x305e38u;
    {
        const bool branch_taken_0x305e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E38u;
        // 0x305e3c: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x305e3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305e38) {
            ctx->pc = 0x305E4Cu;
            goto label_305e4c;
        }
    }
label_305e40:
    // 0x305e40: 0xc0c17a2  jal         func_305E88
    SET_GPR_U32(ctx, 31, 0x305E48u);
    // 0x305e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305E88_0x305e88, 0x305e88u, 0x305e48u)) {
        return;
    }
label_305e48:
    // 0x305e48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x305e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x305e48u));
label_305e4c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x305e4c: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x305e50: 0x262102b  sltu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r19 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x305e54: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    {
        const bool branch_taken_0x305e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x305e58: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x305e54) {
            ctx->pc = 0x305DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_305db8;
        }
    }
    ctx->pc = 0x305E5Cu;
label_305e5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x305e5c: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x305E5Cu));
        // 0x305e60: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x305E60u));
        // 0x305e64: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x305E64u));
        // 0x305e68: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x305E68u));
        // 0x305e6c: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x305E6Cu));
        // 0x305e70: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x305E70u));
        // 0x305e74: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x305E74u));
        // 0x305e78: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x305E78u));
    }
    // 0x305e7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x305e80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x305e84: 0x0  nop
    // NOP
    ctx->pc = 0x305e88u;
}