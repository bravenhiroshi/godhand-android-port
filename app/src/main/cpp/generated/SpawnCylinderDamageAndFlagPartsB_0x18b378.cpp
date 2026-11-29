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

// Function: SpawnCylinderDamageAndFlagPartsB
// Address: 0x18b378 - 0x18b568
void SpawnCylinderDamageAndFlagPartsB_0x18b378(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SpawnCylinderDamageAndFlagPartsB_0x18b378");
#endif

    if (__builtin_expect(ctx->pc != 0x18b378u, 0)) {
        switch (ctx->pc) {
            case 0x18b394u: goto label_18b394;
            case 0x18b3fcu: goto label_18b3fc;
            case 0x18b43cu: goto label_18b43c;
            case 0x18b454u: goto label_18b454;
            case 0x18b46cu: goto label_18b46c;
            case 0x18b4a0u: goto label_18b4a0;
            default: break;
        }
    }

    ctx->pc = 0x18b378u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x18b378: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x18b37c: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x18B37Cu);
        // 0x18b380: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x18B380u);
        // 0x18b384: 0xe7b40070  swc1        $f20, 0x70($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x18B384u); }
        // 0x18b388: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x18B388u);
        // 0x18b38c: 0xc06dbee  jal         func_1B6FB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x18B394u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x18b390: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x18b394u)) {
        return;
    }
    ctx->pc = 0x18B394u;
label_18b394:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x18b394: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x18b398: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x18b39c: 0x3c013f82  lui         $at, 0x3F82
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16258 << 16)))));
        // 0x18b3a0: 0x34218f5c  ori         $at, $at, 0x8F5C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)36700));
        // 0x18b3a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x18b3a8: 0x27b10020  addiu       $s1, $sp, 0x20
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x18b3ac: 0x3c013fa4  lui         $at, 0x3FA4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16292 << 16)))));
        // 0x18b3b0: 0x3421dd2f  ori         $at, $at, 0xDD2F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)56623));
        // 0x18b3b4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x18b3b8: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x18b3bc: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3BCu); }
        // 0x18b3c0: 0x24844380  addiu       $a0, $a0, 0x4380
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 17280)))));
        // 0x18b3c4: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3C4u); }
        // 0x18b3c8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b3cc: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3CCu); }
        // 0x18b3d0: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x18b3d4: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3D4u); }
        // 0x18b3d8: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3D8u); }
        // 0x18b3dc: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3DCu); }
        // 0x18b3e0: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3E0u); }
        // 0x18b3e4: 0xe7b4001c  swc1        $f20, 0x1C($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3E4u); }
        // 0x18b3e8: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3E8u);
        // 0x18b3ec: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3ECu);
        // 0x18b3f0: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x18B3F0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
    }
    // 0x18b3f4: 0xc07f886  jal         func_1FE218
    SET_GPR_U32(ctx, 31, 0x18B3FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B3F4u;
    // 0x18b3f8: 0xe634000c  swc1        $f20, 0xC($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), bits, 0x18b3f8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageTake_0x1fe218, 0x1fe218u, 0x18b3fcu)) {
        return;
    }
label_18b3fc:
    // 0x18b3fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18b3fcu;
    {
        const bool branch_taken_0x18b3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B3FCu;
        // 0x18b400: 0xae020650  sw          $v0, 0x650($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1616), GPR_U32(ctx, 2), 0x18b400u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b3fc) {
            ctx->pc = 0x18B43Cu;
            goto label_18b43c;
        }
    }
    ctx->pc = 0x18B404u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x18b404: 0x27a70030  addiu       $a3, $sp, 0x30
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x18b408: 0xafa00030  sw          $zero, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x18B408u);
        // 0x18b40c: 0xafa00034  sw          $zero, 0x34($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x18B40Cu);
        // 0x18b410: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b414: 0xafa00038  sw          $zero, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x18B414u);
        // 0x18b418: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b41c: 0xe4f4000c  swc1        $f20, 0xC($a3)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), bits, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x18B41Cu); }
        // 0x18b420: 0x26050080  addiu       $a1, $s0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        // 0x18b424: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x18b428: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x18b42c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x18B42Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x18b430: 0xc7ac0014  lwc1        $f12, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x18B430u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x18b434: 0xc07f700  jal         func_1FDC00
        SET_GPR_U32(ctx, 31, 0x18B43Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x18b438: 0x46006b42  mul.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x18b43cu)) {
        return;
    }
    ctx->pc = 0x18B43Cu;
label_18b43c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x18b43c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x18b440: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b444: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b448: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x18B448u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x18b44c: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x18B454u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B44Cu;
    // 0x18b450: 0xa6020548  sh          $v0, 0x548($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1352), (uint16_t)GPR_U32(ctx, 2), 0x18b450u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x18b454u)) {
        return;
    }
    ctx->pc = 0x18B454u;
label_18b454:
    {
        uint64_t bb_r3 = 0;
        // 0x18b454: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), ctx->pc = 0x18B454u)))));
        // 0x18b458: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b45c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x18b460: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x18b464: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x18B46Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B464u;
    // 0x18b468: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x18b468u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x18b46cu)) {
        return;
    }
    ctx->pc = 0x18B46Cu;
label_18b46c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x18b46c: 0x8c440380  lw          $a0, 0x380($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), ctx->pc = 0x18B46Cu)))));
        // 0x18b470: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x18b474: 0x3463fffe  ori         $v1, $v1, 0xFFFE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65534));
        // 0x18b478: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x18b47c: 0x832024  and         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r3));
        // 0x18b480: 0xac440380  sw          $a0, 0x380($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x18B480u);
        // 0x18b484: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x18B484u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x18b488: 0x50450030  beql        $v0, $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x18b488u;
    {
        const bool branch_taken_0x18b488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x18b488) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B488u;
            // 0x18b48c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x18b48cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B54Cu;
            goto label_18b54c;
        }
    }
    // 0x18b490: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b494: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b498: 0x920302b4  lbu         $v1, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x18b498u));
    // 0x18b49c: 0x0  nop
    // NOP
label_18b4a0:
    // 0x18b4a0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b4a4: 0xe8102a  slt         $v0, $a3, $t0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x18b4a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18b4a8u;
    {
        const bool branch_taken_0x18b4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4A8u;
        // 0x18b4ac: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x18b4acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4a8) {
            ctx->pc = 0x18B4B8u;
            goto label_18b4b8;
        }
    }
    ctx->pc = 0x18B4B0u;
    {
        uint64_t bb_r2 = 0;
        // 0x18b4b0: 0xa3102a  slt         $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x18b4b4: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_18b4b8:
    // 0x18b4b8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x18b4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18b4bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x18b4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x18b4c0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x18b4bc) {
            ctx->pc = 0x18B4D4u;
            goto label_18b4d4;
        }
    }
    ctx->pc = 0x18B4C4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x18b4c4: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x18B4C4u)))));
        // 0x18b4c8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x18b4cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18b4ccu;
    {
        const bool branch_taken_0x18b4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4CCu;
        // 0x18b4d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x18b4d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4cc) {
            ctx->pc = 0x18B4D8u;
            goto label_18b4d8;
        }
    }
label_18b4d4:
    // 0x18b4d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18b4d8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x18b4d8: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x18B4D8u)))));
        // 0x18b4dc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x18b4e0: 0xe8182a  slt         $v1, $a3, $t0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        // 0x18b4e4: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x18b4e8: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x18B4E8u);
        // 0x18b4ec: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x18B4ECu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x18b4f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18b4f0u;
    {
        const bool branch_taken_0x18b4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4F0u;
        // 0x18b4f4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x18b4f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4f0) {
            ctx->pc = 0x18B500u;
            goto label_18b500;
        }
    }
    ctx->pc = 0x18B4F8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x18b4f8: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x18b4fc: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_18b500:
    // 0x18b500: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x18b500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18b504: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x18b504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x18b508: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x18b504) {
            ctx->pc = 0x18B51Cu;
            goto label_18b51c;
        }
    }
    ctx->pc = 0x18B50Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x18b50c: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x18B50Cu)))));
        // 0x18b510: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x18b514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18b514u;
    {
        const bool branch_taken_0x18b514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B514u;
        // 0x18b518: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x18b518u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b514) {
            ctx->pc = 0x18B520u;
            goto label_18b520;
        }
    }
label_18b51c:
    // 0x18b51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18b520:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x18b520: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 340), ctx->pc = 0x18B520u)))));
        // 0x18b524: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x18b528: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x18b52c: 0x28a30009  slti        $v1, $a1, 0x9
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)9) ? 1 : 0);
        // 0x18b530: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x18b534: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18b534u;
    {
        const bool branch_taken_0x18b534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B534u;
        // 0x18b538: 0xac820154  sw          $v0, 0x154($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x18b538u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b534) {
            ctx->pc = 0x18B548u;
            goto label_18b548;
        }
    }
    // 0x18b53c: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x18b53cu));
    // 0x18b540: 0x5445ffd7  bnel        $v0, $a1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x18b540u;
    {
        const bool branch_taken_0x18b540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x18b540) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B540u;
            // 0x18b544: 0x920302b4  lbu         $v1, 0x2B4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x18b544u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b4a0;
        }
    }
label_18b548:
    // 0x18b548: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x18b548u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x18b548u));
label_18b54c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x18b54c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x18b550: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x18B550u));
        // 0x18b554: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x18B554u));
        // 0x18b558: 0xc7b40070  lwc1        $f20, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x18B558u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x18b55c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x18b560: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x18b564: 0x0  nop
    // NOP
    ctx->pc = 0x18b568u;
}