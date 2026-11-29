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

// Function: func_002C45A8
// Address: 0x2c45a8 - 0x2c4868
void func_002C45A8_0x2c45a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C45A8_0x2c45a8");
#endif

    if (__builtin_expect(ctx->pc != 0x2c45a8u, 0)) {
        switch (ctx->pc) {
            case 0x2c45e8u: goto label_2c45e8;
            case 0x2c4604u: goto label_2c4604;
            case 0x2c4618u: goto label_2c4618;
            case 0x2c4640u: goto label_2c4640;
            case 0x2c4654u: goto label_2c4654;
            case 0x2c4664u: goto label_2c4664;
            case 0x2c467cu: goto label_2c467c;
            case 0x2c4848u: goto label_2c4848;
            default: break;
        }
    }

    ctx->pc = 0x2c45a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c45a8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2c45ac: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45ACu);
        // 0x2c45b0: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45B0u);
        // 0x2c45b4: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        // 0x2c45b8: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45B8u);
        // 0x2c45bc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c45c0: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45C0u); }
        // 0x2c45c4: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c45c8: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45C8u);
        // 0x2c45cc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45CCu);
        // 0x2c45d0: 0x92220014  lbu         $v0, 0x14($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C45D0u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c45d4: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    {
        const bool branch_taken_0x2c45d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c45d8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2c45d4) {
            ctx->pc = 0x2C4848u;
            goto label_2c4848;
        }
    }
    // 0x2c45dc: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x2c45e0: 0xc0a4230  jal         func_2908C0
    SET_GPR_U32(ctx, 31, 0x2C45E8u);
    // 0x2c45e4: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_ReleaseEmAll_0x2908c0, 0x2908c0u, 0x2c45e8u)) {
        return;
    }
    ctx->pc = 0x2C45E8u;
label_2c45e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c45e8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2c45ec: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2c45f0: 0xa2220014  sb          $v0, 0x14($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C45F0u);
        // 0x2c45f4: 0x247274a0  addiu       $s2, $v1, 0x74A0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856));
        // 0x2c45f8: 0x964205b0  lhu         $v0, 0x5B0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x747A50u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c45fc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C4604u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45FCu;
    // 0x2c4600: 0xa6220016  sh          $v0, 0x16($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2), 0x2c4600u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c4604u)) {
        return;
    }
    ctx->pc = 0x2C4604u;
label_2c4604:
    {
        uint64_t bb_r3 = 0;
        // 0x2c4604: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x2C4604u)))));
        // 0x2c4608: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C4608u));
        // 0x2c460c: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C460Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c4610: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2C4618u);
        // 0x2c4614: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C4610u, 0x2C4618u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C4618u;
label_2c4618:
    // 0x2c4618: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2c4618 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c4618) {
            ctx->pc = 0x2C4638u;
            goto label_2c4638;
        }
    }
    ctx->pc = 0x2C4620u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2c4620: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2C4620u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c4624: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2C4624u); }
        // 0x2c4628: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2C4628u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c462c: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C462Cu); }
        // 0x2c4630: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C4630u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c4634: 0xe6200008  swc1        $f0, 0x8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C4634u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2c4638:
    // 0x2c4638: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C4640u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c4640u)) {
        return;
    }
    ctx->pc = 0x2C4640u;
label_2c4640:
    {
        uint64_t bb_r3 = 0;
        // 0x2c4640: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x2C4640u)))));
        // 0x2c4644: 0x84640088  lh          $a0, 0x88($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C4644u));
        // 0x2c4648: 0x8c65008c  lw          $a1, 0x8C($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C4648u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c464c: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2C4654u);
        // 0x2c4650: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C464Cu, 0x2C4654u, "JALR")) {
            return;
        }
    }
label_2c4654:
    // 0x2c4654: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x2c4654u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c4658: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c465c: 0xc0b0e08  jal         func_2C3820
    SET_GPR_U32(ctx, 31, 0x2C4664u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C465Cu;
    // 0x2c4660: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), bits, 0x2c4660u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_runRoomExitFunc_0x2c3820, 0x2c3820u, 0x2c4664u)) {
        return;
    }
label_2c4664:
    // 0x2c4664: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c4668: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c466c: 0x8c44264c  lw          $a0, 0x264C($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C264Cu));
    // 0x2c4670: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4674: 0xc0b016c  jal         func_2C05B0
    SET_GPR_U32(ctx, 31, 0x2C467Cu);
    // 0x2c4678: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSaveManager_setCheckPoint_0x2c05b0, 0x2c05b0u, 0x2c467cu)) {
        return;
    }
    ctx->pc = 0x2C467Cu;
label_2c467c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2c467c: 0x8e420584  lw          $v0, 0x584($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1412), ctx->pc = 0x2C467Cu)))));
        // 0x2c4680: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2c4684: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x2c4688: 0xae420584  sw          $v0, 0x584($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1412), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C4688u);
        // 0x2c468c: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C468Cu));
        // 0x2c4690: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2C4690u);
        // 0x2c4694: 0x964305b0  lhu         $v1, 0x5B0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2C4694u))));
        // 0x2c4698: 0x24020404  addiu       $v0, $zero, 0x404
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1028)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2c469c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x2c469c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c46a0: 0x28620405  slti        $v0, $v1, 0x405 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1029) ? 1 : 0);
        if (branch_taken_0x2c469c) {
            ctx->pc = 0x2C4774u;
            goto label_2c4774;
        }
    }
    ctx->pc = 0x2C46A4u;
    // 0x2c46a4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2c46a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c46a8: 0x24020105  addiu       $v0, $zero, 0x105 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
        if (branch_taken_0x2c46a4) {
            ctx->pc = 0x2C46E8u;
            goto label_2c46e8;
        }
    }
    ctx->pc = 0x2C46ACu;
    // 0x2c46ac: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2c46ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c46b0: 0x28620106  slti        $v0, $v1, 0x106 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)262) ? 1 : 0);
        if (branch_taken_0x2c46ac) {
            ctx->pc = 0x2C4728u;
            goto label_2c4728;
        }
    }
    ctx->pc = 0x2C46B4u;
    // 0x2c46b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2c46b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c46b8: 0x24020102  addiu       $v0, $zero, 0x102 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        if (branch_taken_0x2c46b4) {
            ctx->pc = 0x2C46CCu;
            goto label_2c46cc;
        }
    }
    ctx->pc = 0x2C46BCu;
    // 0x2c46bc: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2c46bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c46c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c46bc) {
            ctx->pc = 0x2C4744u;
            goto label_2c4744;
        }
    }
    ctx->pc = 0x2C46C4u;
    // 0x2c46c4: 0x1000005a  b           . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x2c46c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c46c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c46c4) {
            ctx->pc = 0x2C4830u;
            goto label_2c4830;
        }
    }
label_2c46cc:
    // 0x2c46cc: 0x24020204  addiu       $v0, $zero, 0x204
    ctx->pc = 0x2c46ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
    // 0x2c46d0: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x2c46d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c46d4: 0x24020300  addiu       $v0, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        if (branch_taken_0x2c46d0) {
            ctx->pc = 0x2C47F8u;
            goto label_2c47f8;
        }
    }
    ctx->pc = 0x2C46D8u;
    // 0x2c46d8: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2c46d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c46dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c46d8) {
            ctx->pc = 0x2C4758u;
            goto label_2c4758;
        }
    }
    ctx->pc = 0x2C46E0u;
    // 0x2c46e0: 0x10000053  b           . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x2c46e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c46e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c46e0) {
            ctx->pc = 0x2C4830u;
            goto label_2c4830;
        }
    }
label_2c46e8:
    // 0x2c46e8: 0x24020607  addiu       $v0, $zero, 0x607
    ctx->pc = 0x2c46e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1543));
    // 0x2c46ec: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2c46ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c46f0: 0x28620608  slti        $v0, $v1, 0x608 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1544) ? 1 : 0);
        if (branch_taken_0x2c46ec) {
            ctx->pc = 0x2C47A4u;
            goto label_2c47a4;
        }
    }
    ctx->pc = 0x2C46F4u;
    // 0x2c46f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2c46f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c46f8: 0x24020503  addiu       $v0, $zero, 0x503 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1283));
        if (branch_taken_0x2c46f4) {
            ctx->pc = 0x2C470Cu;
            goto label_2c470c;
        }
    }
    ctx->pc = 0x2C46FCu;
    // 0x2c46fc: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x2c46fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c4700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c46fc) {
            ctx->pc = 0x2C4788u;
            goto label_2c4788;
        }
    }
    ctx->pc = 0x2C4704u;
    // 0x2c4704: 0x1000004a  b           . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x2c4704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c4708: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c4704) {
            ctx->pc = 0x2C4830u;
            goto label_2c4830;
        }
    }
label_2c470c:
    // 0x2c470c: 0x24020701  addiu       $v0, $zero, 0x701
    ctx->pc = 0x2c470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1793));
    // 0x2c4710: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x2c4710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c4714: 0x24020802  addiu       $v0, $zero, 0x802 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2050));
        if (branch_taken_0x2c4710) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4718u;
    // 0x2c4718: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x2c4718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c471c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c4718) {
            ctx->pc = 0x2C47F8u;
            goto label_2c47f8;
        }
    }
    ctx->pc = 0x2C4720u;
    // 0x2c4720: 0x10000043  b           . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x2c4720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c4724: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c4720) {
            ctx->pc = 0x2C4830u;
            goto label_2c4830;
        }
    }
    ctx->pc = 0x2C4728u;
label_2c4728:
    {
        uint64_t bb_r1 = 0;
        // 0x2c4728: 0x3c013f86  lui         $at, 0x3F86
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16262 << 16)))));
        // 0x2c472c: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x2c4730: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2c4734: 0x3c0140b0  lui         $at, 0x40B0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16560 << 16)))));
        // 0x2c4738: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c473c: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x2c473c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c4740: 0x24100042  addiu       $s0, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        if (branch_taken_0x2c473c) {
            ctx->pc = 0x2C4810u;
            goto label_2c4810;
        }
    }
    ctx->pc = 0x2C4744u;
label_2c4744:
    {
        uint64_t bb_r1 = 0;
        // 0x2c4744: 0x3c014099  lui         $at, 0x4099
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16537 << 16)))));
        // 0x2c4748: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x2c474c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c4750: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2c4750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c4754: 0x24100044  addiu       $s0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        if (branch_taken_0x2c4750) {
            ctx->pc = 0x2C47D0u;
            goto label_2c47d0;
        }
    }
    ctx->pc = 0x2C4758u;
label_2c4758:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2c4758: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x2c475c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2c4760: 0x24100041  addiu       $s0, $zero, 0x41
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x2c4764: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2C4764u);
        // 0x2c4768: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2C4768u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2c476c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2c476cu;
    {
        const bool branch_taken_0x2c476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C476Cu;
        // 0x2c4770: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x2c4770u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c476c) {
            ctx->pc = 0x2C481Cu;
            goto label_2c481c;
        }
    }
    ctx->pc = 0x2C4774u;
label_2c4774:
    {
        uint64_t bb_r1 = 0;
        // 0x2c4774: 0x3c014099  lui         $at, 0x4099
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16537 << 16)))));
        // 0x2c4778: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x2c477c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c4780: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x2c4780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c4784: 0x2410004c  addiu       $s0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        if (branch_taken_0x2c4780) {
            ctx->pc = 0x2C47D0u;
            goto label_2c47d0;
        }
    }
    ctx->pc = 0x2C4788u;
label_2c4788:
    {
        uint64_t bb_r1 = 0;
        // 0x2c4788: 0x3c013fcc  lui         $at, 0x3FCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16332 << 16)))));
        // 0x2c478c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2c4790: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2c4794: 0x3c0140b0  lui         $at, 0x40B0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16560 << 16)))));
        // 0x2c4798: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c479c: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x2c479c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c47a0: 0x24100043  addiu       $s0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        if (branch_taken_0x2c479c) {
            ctx->pc = 0x2C4810u;
            goto label_2c4810;
        }
    }
    ctx->pc = 0x2C47A4u;
label_2c47a4:
    {
        uint64_t bb_r1 = 0;
        // 0x2c47a4: 0x3c013f86  lui         $at, 0x3F86
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16262 << 16)))));
        // 0x2c47a8: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x2c47ac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2c47b0: 0x3c0140b0  lui         $at, 0x40B0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16560 << 16)))));
        // 0x2c47b4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c47b8: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2c47b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c47bc: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x2c47b8) {
            ctx->pc = 0x2C4810u;
            goto label_2c4810;
        }
    }
    ctx->pc = 0x2C47C0u;
label_2c47c0:
    {
        uint64_t bb_r1 = 0;
        // 0x2c47c0: 0x3c014099  lui         $at, 0x4099
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16537 << 16)))));
        // 0x2c47c4: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x2c47c8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2c47cc: 0x2410004d  addiu       $s0, $zero, 0x4D
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c47d0:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2c47d0: 0x3c013fcc  lui         $at, 0x3FCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16332 << 16)))));
        // 0x2c47d4: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2c47d8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2c47dc: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2C47DCu); }
        // 0x2c47e0: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2C47E0u); }
        // 0x2c47e4: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x2c47e8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2c47ec: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2c47f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2c47f0u;
    {
        const bool branch_taken_0x2c47f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C47F0u;
        // 0x2c47f4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x2c47f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c47f0) {
            ctx->pc = 0x2C4828u;
            goto label_2c4828;
        }
    }
    ctx->pc = 0x2C47F8u;
label_2c47f8:
    {
        uint64_t bb_r1 = 0;
        // 0x2c47f8: 0x3c014226  lui         $at, 0x4226
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16934 << 16)))));
        // 0x2c47fc: 0x3421a3d7  ori         $at, $at, 0xA3D7
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)41943));
        // 0x2c4800: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2c4804: 0x24100045  addiu       $s0, $zero, 0x45
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        // 0x2c4808: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x2c480c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c4810:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c4810: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x2C4810u); }
        // 0x2c4814: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->pc = 0x2C4814u); }
        // 0x2c4818: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x2C4818u);
    }
label_2c481c:
    {
        uint64_t bb_r1 = 0;
        // 0x2c481c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2c4820: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2c4824: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c4828:
    // 0x2c4828: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c482c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c4830:
    // 0x2c4830: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c4834: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4838: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c483c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4840: 0xc0b1152  jal         func_2C4548
    SET_GPR_U32(ctx, 31, 0x2C4848u);
    // 0x2c4844: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_beginRoomJump_2C4548_0x2c4548, 0x2c4548u, 0x2c4848u)) {
        return;
    }
    ctx->pc = 0x2C4848u;
label_2c4848:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c4848: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2C4848u));
        // 0x2c484c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2C484Cu));
        // 0x2c4850: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2C4850u));
        // 0x2c4854: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2C4854u));
        // 0x2c4858: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C4858u));
        // 0x2c485c: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2C485Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2c4860: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c4864: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4868u;
}