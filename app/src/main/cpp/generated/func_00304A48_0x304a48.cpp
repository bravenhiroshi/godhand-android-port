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

// Function: func_00304A48
// Address: 0x304a48 - 0x304bb8
void func_00304A48_0x304a48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00304A48_0x304a48");
#endif

    if (__builtin_expect(ctx->pc != 0x304a48u, 0)) {
        switch (ctx->pc) {
            case 0x304a94u: goto label_304a94;
            case 0x304aa0u: goto label_304aa0;
            case 0x304ab8u: goto label_304ab8;
            case 0x304ac8u: goto label_304ac8;
            case 0x304ad4u: goto label_304ad4;
            case 0x304ae0u: goto label_304ae0;
            case 0x304af8u: goto label_304af8;
            case 0x304b08u: goto label_304b08;
            case 0x304b14u: goto label_304b14;
            case 0x304b20u: goto label_304b20;
            case 0x304b2cu: goto label_304b2c;
            case 0x304b64u: goto label_304b64;
            case 0x304b74u: goto label_304b74;
            case 0x304b98u: goto label_304b98;
            default: break;
        }
    }

    ctx->pc = 0x304a48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x304a48: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x304a4c: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304A4Cu);
        // 0x304a50: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304A50u);
        // 0x304a54: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x304a58: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304A58u);
        // 0x304a5c: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304A5Cu);
        // 0x304a60: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304A60u);
        // 0x304a64: 0x8e420104  lw          $v0, 0x104($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 260), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304A64u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x304a68: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x304a68u;
    {
        const bool branch_taken_0x304a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A68u;
        // 0x304a6c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x304a6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a68) {
            ctx->pc = 0x304BA0u;
            goto label_304ba0;
        }
    }
    // 0x304a70: 0x8642018a  lh          $v0, 0x18A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 394), 0x304a70u));
    // 0x304a74: 0x440004a  bltz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x304a74u;
    {
        const bool branch_taken_0x304a74 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x304A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A74u;
        // 0x304a78: 0x9643018a  lhu         $v1, 0x18A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 394), 0x304a78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a74) {
            ctx->pc = 0x304BA0u;
            goto label_304ba0;
        }
    }
    ctx->pc = 0x304A7Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x304a7c: 0x2462fffe  addiu       $v0, $v1, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967294)))));
        // 0x304a80: 0x21c00  sll         $v1, $v0, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x304a84: 0x1c600046  bgtz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x304a84u;
    {
        const bool branch_taken_0x304a84 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x304A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A84u;
        // 0x304a88: 0xa642018a  sh          $v0, 0x18A($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 394), (uint16_t)GPR_U32(ctx, 2), 0x304a88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a84) {
            ctx->pc = 0x304BA0u;
            goto label_304ba0;
        }
    }
    // 0x304a8c: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x304A94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304A8Cu;
    // 0x304a90: 0xa640018a  sh          $zero, 0x18A($s2) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 394), (uint16_t)GPR_U32(ctx, 0), 0x304a90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x304a94u)) {
        return;
    }
label_304a94:
    // 0x304a94: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a98: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x304AA0u);
    // 0x304a9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x304aa0u)) {
        return;
    }
label_304aa0:
    // 0x304aa0: 0x8e450104  lw          $a1, 0x104($s2)
    ctx->pc = 0x304aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x304aa0u));
    // 0x304aa4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x304aa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x304aa8: 0x27b30040  addiu       $s3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        if (branch_taken_0x304aa4) {
            ctx->pc = 0x304AD4u;
            goto label_304ad4;
        }
    }
    ctx->pc = 0x304AACu;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x304aac: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x304ab0: 0xc051d4a  jal         func_147528
        SET_GPR_U32(ctx, 31, 0x304AB8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x304ab4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x304ab8u)) {
        return;
    }
label_304ab8:
    // 0x304ab8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304abc: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304ac0: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x304AC8u);
    // 0x304ac4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x304ac8u)) {
        return;
    }
label_304ac8:
    // 0x304ac8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304acc: 0xc0ad8d4  jal         func_2B6350
    SET_GPR_U32(ctx, 31, 0x304AD4u);
    // 0x304ad0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6350_0x2b6350, 0x2b6350u, 0x304ad4u)) {
        return;
    }
label_304ad4:
    // 0x304ad4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304ad8: 0xc0ad820  jal         func_2B6080
    SET_GPR_U32(ctx, 31, 0x304AE0u);
    // 0x304adc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6080_0x2b6080, 0x2b6080u, 0x304ae0u)) {
        return;
    }
    ctx->pc = 0x304AE0u;
label_304ae0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x304ae0: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x304AE0u);
        // 0x304ae4: 0x27b10050  addiu       $s1, $sp, 0x50
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x304ae8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x304aec: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x304af0: 0xc051f22  jal         func_147C88
        SET_GPR_U32(ctx, 31, 0x304AF8u);
    }
    // 0x304af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x304af8u)) {
        return;
    }
label_304af8:
    // 0x304af8: 0x27b00060  addiu       $s0, $sp, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x304afc: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304b00: 0xc0ad858  jal         func_2B6160
    SET_GPR_U32(ctx, 31, 0x304B08u);
    // 0x304b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x304b08u)) {
        return;
    }
label_304b08:
    // 0x304b08: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304b0c: 0xc0ad876  jal         func_2B61D8
    SET_GPR_U32(ctx, 31, 0x304B14u);
    // 0x304b10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalScale_0x2b61d8, 0x2b61d8u, 0x304b14u)) {
        return;
    }
label_304b14:
    // 0x304b14: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304b18: 0xc0ad88c  jal         func_2B6230
    SET_GPR_U32(ctx, 31, 0x304B20u);
    // 0x304b1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6230_0x2b6230, 0x2b6230u, 0x304b20u)) {
        return;
    }
label_304b20:
    // 0x304b20: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304b24: 0xc0ad8a2  jal         func_2B6288
    SET_GPR_U32(ctx, 31, 0x304B2Cu);
    // 0x304b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalTranslation_0x2b6288, 0x2b6288u, 0x304b2cu)) {
        return;
    }
    ctx->pc = 0x304B2Cu;
label_304b2c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x304b2c: 0xc643011c  lwc1        $f3, 0x11C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 284), ctx->pc = 0x304B2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x304b30: 0x27b00070  addiu       $s0, $sp, 0x70
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x304b34: 0xc6400120  lwc1        $f0, 0x120($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 288), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[3] = bb_f3; ctx->pc = 0x304B34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x304b38: 0xc6410124  lwc1        $f1, 0x124($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 292), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x304B38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x304b3c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x304b40: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x304b44: 0xe7a30070  swc1        $f3, 0x70($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x304B44u); }
        // 0x304b48: 0xe7a00074  swc1        $f0, 0x74($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x304B48u); }
        // 0x304b4c: 0xe7a10078  swc1        $f1, 0x78($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x304B4Cu); }
        // 0x304b50: 0xe602000c  swc1        $f2, 0xC($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x304B50u); }
        // 0x304b54: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x304B54u);
        // 0x304b58: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x304b5c: 0xc051f10  jal         func_147C40
        SET_GPR_U32(ctx, 31, 0x304B64u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x304b60: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x304b64u)) {
        return;
    }
label_304b64:
    // 0x304b64: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304b68: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304b6c: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x304B74u);
    // 0x304b70: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x304b74u)) {
        return;
    }
    ctx->pc = 0x304B74u;
label_304b74:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x304b74: 0xc7a20070  lwc1        $f2, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x304B74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x304b78: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x304b7c: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[2] = bb_f2; ctx->pc = 0x304B7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x304b80: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x304b84: 0xc7a00078  lwc1        $f0, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x304B84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x304b88: 0xe642011c  swc1        $f2, 0x11C($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 284), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x304B88u); }
        // 0x304b8c: 0xe6410120  swc1        $f1, 0x120($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 288), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x304B8Cu); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x304b90: 0xc0ad756  jal         func_2B5D58
    SET_GPR_U32(ctx, 31, 0x304B98u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304B90u;
    // 0x304b94: 0xe6400124  swc1        $f0, 0x124($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 292), bits, 0x304b94u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5D58_0x2b5d58, 0x2b5d58u, 0x304b98u)) {
        return;
    }
label_304b98:
    // 0x304b98: 0xae400104  sw          $zero, 0x104($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 0), 0x304b98u);
    // 0x304b9c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x304b9cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x304b9cu));
label_304ba0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x304ba0: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x304BA0u));
        // 0x304ba4: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x304BA4u));
        // 0x304ba8: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x304BA8u));
        // 0x304bac: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x304BACu));
    }
    // 0x304bb0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x304bb4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304BB8u;
}