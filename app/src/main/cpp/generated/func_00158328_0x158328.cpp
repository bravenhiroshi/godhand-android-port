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

// Function: func_00158328
// Address: 0x158328 - 0x158cc8
void func_00158328_0x158328(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00158328_0x158328");
#endif

    if (__builtin_expect(ctx->pc != 0x158328u, 0)) {
        switch (ctx->pc) {
            case 0x1583a0u: goto label_1583a0;
            case 0x1583ecu: goto label_1583ec;
            case 0x158428u: goto label_158428;
            case 0x158478u: goto label_158478;
            case 0x1584c8u: goto label_1584c8;
            case 0x158518u: goto label_158518;
            case 0x158534u: goto label_158534;
            case 0x158590u: goto label_158590;
            case 0x1585e4u: goto label_1585e4;
            case 0x15863cu: goto label_15863c;
            case 0x158670u: goto label_158670;
            case 0x158760u: goto label_158760;
            case 0x1587c8u: goto label_1587c8;
            case 0x15885cu: goto label_15885c;
            case 0x1588e4u: goto label_1588e4;
            case 0x1589c4u: goto label_1589c4;
            case 0x158a1cu: goto label_158a1c;
            case 0x158a80u: goto label_158a80;
            case 0x158b64u: goto label_158b64;
            case 0x158bb8u: goto label_158bb8;
            case 0x158c0cu: goto label_158c0c;
            default: break;
        }
    }

    ctx->pc = 0x158328u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        // 0x158328: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x15832c: 0x240200ff  addiu       $v0, $zero, 0xFF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x158330: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158330u);
        // 0x158334: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158334u);
        // 0x158338: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158338u);
        // 0x15833c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x158340: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158340u);
        // 0x158344: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158344u);
        // 0x158348: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158348u);
        // 0x15834c: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15834Cu);
        // 0x158350: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158350u);
        // 0x158354: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158354u);
        // 0x158358: 0xe7b500c8  swc1        $f21, 0xC8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158358u); }
        // 0x15835c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15835Cu); }
        // 0x158360: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158360u);
        // 0x158364: 0x8e750428  lw          $s5, 0x428($s3)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1064), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158364u));
        // 0x158368: 0x96630434  lhu         $v1, 0x434($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 1076), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158368u))));
        // 0x15836c: 0x8ea40008  lw          $a0, 0x8($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15836Cu)))));
        // 0x158370: 0x26b00008  addiu       $s0, $s5, 0x8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        // 0x158374: 0x31842  srl         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x158378: 0xc6740430  lwc1        $f20, 0x430($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1072), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x158378u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x15837c: 0x30840fff  andi        $a0, $a0, 0xFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)4095));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
    }
    // 0x158380: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x158380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x158384: 0x307e0001  andi        $fp, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x158380) {
            ctx->pc = 0x1583A8u;
            goto label_1583a8;
        }
    }
    // 0x158388: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15838c: 0x266401b4  addiu       $a0, $s3, 0x1B4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 436));
    // 0x158390: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158394: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x158398: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x1583A0u);
    // 0x15839c: 0x26b00014  addiu       $s0, $s5, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x1583a0u)) {
        return;
    }
label_1583a0:
    // 0x1583a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1583a0u;
    {
        const bool branch_taken_0x1583a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1583A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1583A0u;
        // 0x1583a4: 0xe6600310  swc1        $f0, 0x310($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 784), bits, 0x1583a4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1583a0) {
            ctx->pc = 0x1583B4u;
            goto label_1583b4;
        }
    }
    ctx->pc = 0x1583A8u;
label_1583a8:
    {
        float bb_f0 = 0.0f;
        // 0x1583a8: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1583ac: 0x0  nop
        // NOP
        // 0x1583b0: 0xe6600310  swc1        $f0, 0x310($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 784), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1583B0u); }
        ctx->f[0] = bb_f0;
    }
label_1583b4:
    // 0x1583b4: 0x53c00004  beql        $fp, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1583b4u;
    {
        const bool branch_taken_0x1583b4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1583b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1583B4u;
            // 0x1583b8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1583b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1583C8u;
            goto label_1583c8;
        }
    }
    ctx->pc = 0x1583BCu;
    {
        float bb_f0 = ctx->f[0];
        // 0x1583bc: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x1583c0: 0xe6600310  swc1        $f0, 0x310($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 784), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1583C0u); }
        // 0x1583c4: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->f[0] = bb_f0; ctx->pc = 0x1583C4u));
        ctx->f[0] = bb_f0;
    }
label_1583c8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1583c8: 0x240301ff  addiu       $v1, $zero, 0x1FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        // 0x1583cc: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1583d0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1583d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1583d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1583d0) {
            ctx->pc = 0x1583F4u;
            goto label_1583f4;
        }
    }
    // 0x1583d8: 0x266401d4  addiu       $a0, $s3, 0x1D4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
    // 0x1583dc: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583e0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1583e4: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x1583ECu);
    // 0x1583e8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x1583ecu)) {
        return;
    }
label_1583ec:
    // 0x1583ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1583ecu;
    {
        const bool branch_taken_0x1583ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1583F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1583ECu;
        // 0x1583f0: 0xe6600314  swc1        $f0, 0x314($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 788), bits, 0x1583f0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1583ec) {
            ctx->pc = 0x158400u;
            goto label_158400;
        }
    }
    ctx->pc = 0x1583F4u;
label_1583f4:
    {
        float bb_f0 = 0.0f;
        // 0x1583f4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1583f8: 0x0  nop
        // NOP
        // 0x1583fc: 0xe6600314  swc1        $f0, 0x314($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 788), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1583FCu); }
        ctx->f[0] = bb_f0;
    }
label_158400:
    {
        uint64_t bb_r2 = 0;
        // 0x158400: 0x240302ff  addiu       $v1, $zero, 0x2FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 767));
        // 0x158404: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158404u)))));
        // 0x158408: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15840c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x15840c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x158410: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15840c) {
            ctx->pc = 0x158430u;
            goto label_158430;
        }
    }
    // 0x158414: 0x266401f4  addiu       $a0, $s3, 0x1F4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 500));
    // 0x158418: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15841c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x158420: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x158428u);
    // 0x158424: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x158428u)) {
        return;
    }
label_158428:
    // 0x158428: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x158428u;
    {
        const bool branch_taken_0x158428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158428u;
        // 0x15842c: 0xe6600318  swc1        $f0, 0x318($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 792), bits, 0x15842cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158428) {
            ctx->pc = 0x15843Cu;
            goto label_15843c;
        }
    }
    ctx->pc = 0x158430u;
label_158430:
    {
        float bb_f0 = 0.0f;
        // 0x158430: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x158434: 0x0  nop
        // NOP
        // 0x158438: 0xe6600318  swc1        $f0, 0x318($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 792), bits, ctx->f[0] = bb_f0; ctx->pc = 0x158438u); }
        ctx->f[0] = bb_f0;
    }
label_15843c:
    {
        uint64_t bb_r4 = 0;
        // 0x15843c: 0x240303ff  addiu       $v1, $zero, 0x3FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        // 0x158440: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158440u)))));
        // 0x158444: 0x30820fff  andi        $v0, $a0, 0xFFF
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)4095);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158448: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x158448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x15844c: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x158448) {
            ctx->pc = 0x158480u;
            goto label_158480;
        }
    }
    ctx->pc = 0x158450u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x158450: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x158454: 0x2442d910  addiu       $v0, $v0, -0x26F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328)))));
        // 0x158458: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x15845c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x158460: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158464: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x158464u)))));
        // 0x158468: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15846c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x158470: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x158478u);
        // 0x158474: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158470u, 0x158478u, "JALR")) {
            return;
        }
    }
label_158478:
    // 0x158478: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x158478u;
    {
        const bool branch_taken_0x158478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158478u;
        // 0x15847c: 0xe6600340  swc1        $f0, 0x340($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 832), bits, 0x15847cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158478) {
            ctx->pc = 0x15848Cu;
            goto label_15848c;
        }
    }
    ctx->pc = 0x158480u;
label_158480:
    {
        float bb_f0 = 0.0f;
        // 0x158480: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x158484: 0x0  nop
        // NOP
        // 0x158488: 0xe6600340  swc1        $f0, 0x340($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 832), bits, ctx->f[0] = bb_f0; ctx->pc = 0x158488u); }
        ctx->f[0] = bb_f0;
    }
label_15848c:
    {
        uint64_t bb_r4 = 0;
        // 0x15848c: 0x240304ff  addiu       $v1, $zero, 0x4FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1279));
        // 0x158490: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158490u)))));
        // 0x158494: 0x30820fff  andi        $v0, $a0, 0xFFF
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)4095);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158498: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x158498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x15849c: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x158498) {
            ctx->pc = 0x1584D0u;
            goto label_1584d0;
        }
    }
    ctx->pc = 0x1584A0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1584a0: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1584a4: 0x2442d910  addiu       $v0, $v0, -0x26F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328)))));
        // 0x1584a8: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x1584ac: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1584b0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1584b4: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1584B4u)))));
        // 0x1584b8: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1584bc: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1584c0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1584C8u);
        // 0x1584c4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1584C0u, 0x1584C8u, "JALR")) {
            return;
        }
    }
label_1584c8:
    // 0x1584c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1584c8u;
    {
        const bool branch_taken_0x1584c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1584CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1584C8u;
        // 0x1584cc: 0xe6600344  swc1        $f0, 0x344($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 836), bits, 0x1584ccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1584c8) {
            ctx->pc = 0x1584DCu;
            goto label_1584dc;
        }
    }
    ctx->pc = 0x1584D0u;
label_1584d0:
    {
        float bb_f0 = 0.0f;
        // 0x1584d0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1584d4: 0x0  nop
        // NOP
        // 0x1584d8: 0xe6600344  swc1        $f0, 0x344($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 836), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1584D8u); }
        ctx->f[0] = bb_f0;
    }
label_1584dc:
    {
        uint64_t bb_r4 = 0;
        // 0x1584dc: 0x240305ff  addiu       $v1, $zero, 0x5FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1535));
        // 0x1584e0: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1584E0u)))));
        // 0x1584e4: 0x30820fff  andi        $v0, $a0, 0xFFF
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)4095);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1584e8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1584e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1584ec: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x1584e8) {
            ctx->pc = 0x158520u;
            goto label_158520;
        }
    }
    ctx->pc = 0x1584F0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1584f0: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1584f4: 0x2442d910  addiu       $v0, $v0, -0x26F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328)))));
        // 0x1584f8: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x1584fc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x158500: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158504: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x158504u)))));
        // 0x158508: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15850c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x158510: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x158518u);
        // 0x158514: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158510u, 0x158518u, "JALR")) {
            return;
        }
    }
label_158518:
    // 0x158518: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x158518u;
    {
        const bool branch_taken_0x158518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158518u;
        // 0x15851c: 0xe6600348  swc1        $f0, 0x348($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 840), bits, 0x15851cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158518) {
            ctx->pc = 0x15852Cu;
            goto label_15852c;
        }
    }
    ctx->pc = 0x158520u;
label_158520:
    {
        float bb_f0 = 0.0f;
        // 0x158520: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x158524: 0x0  nop
        // NOP
        // 0x158528: 0xe6600348  swc1        $f0, 0x348($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 840), bits, ctx->f[0] = bb_f0; ctx->pc = 0x158528u); }
        ctx->f[0] = bb_f0;
    }
label_15852c:
    // 0x15852c: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x158534u);
    // 0x158530: 0x26640340  addiu       $a0, $s3, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 832));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x158534u)) {
        return;
    }
label_158534:
    // 0x158534: 0x53c00008  beql        $fp, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x158534u;
    {
        const bool branch_taken_0x158534 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x158534) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158534u;
            // 0x158538: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158538u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158558u;
            goto label_158558;
        }
    }
    ctx->pc = 0x15853Cu;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x15853c: 0xc6600344  lwc1        $f0, 0x344($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 836), ctx->pc = 0x15853Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x158540: 0xc6610348  lwc1        $f1, 0x348($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 840), ctx->f[0] = bb_f0; ctx->pc = 0x158540u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x158544: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x158548: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x15854c: 0xe6600344  swc1        $f0, 0x344($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 836), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15854Cu); }
        // 0x158550: 0xe6610348  swc1        $f1, 0x348($s3)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 840), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x158550u); }
        // 0x158554: 0x8e040000  lw          $a0, 0x0($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x158554u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_158558:
    // 0x158558: 0x240306ff  addiu       $v1, $zero, 0x6FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1791));
    // 0x15855c: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x15855cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x158560: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x158560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x158564: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x158560) {
            ctx->pc = 0x158598u;
            goto label_158598;
        }
    }
    ctx->pc = 0x158568u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x158568: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x15856c: 0x2442d910  addiu       $v0, $v0, -0x26F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328)))));
        // 0x158570: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x158574: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x158578: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15857c: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15857Cu)))));
        // 0x158580: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158584: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x158588: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x158590u);
        // 0x15858c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158588u, 0x158590u, "JALR")) {
            return;
        }
    }
label_158590:
    // 0x158590: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158590u;
    {
        const bool branch_taken_0x158590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158590u;
        // 0x158594: 0xe6600370  swc1        $f0, 0x370($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 880), bits, 0x158594u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158590) {
            ctx->pc = 0x1585A8u;
            goto label_1585a8;
        }
    }
    ctx->pc = 0x158598u;
label_158598:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x158598: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15859c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1585a0: 0x0  nop
        // NOP
        // 0x1585a4: 0xe6600370  swc1        $f0, 0x370($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 880), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1585A4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_1585a8:
    {
        uint64_t bb_r4 = 0;
        // 0x1585a8: 0x240307ff  addiu       $v1, $zero, 0x7FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        // 0x1585ac: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1585ACu)))));
        // 0x1585b0: 0x30820fff  andi        $v0, $a0, 0xFFF
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)4095);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1585b4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1585b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1585b8: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x1585b4) {
            ctx->pc = 0x1585ECu;
            goto label_1585ec;
        }
    }
    ctx->pc = 0x1585BCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1585bc: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1585c0: 0x2442d910  addiu       $v0, $v0, -0x26F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328)))));
        // 0x1585c4: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x1585c8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1585cc: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1585d0: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1585D0u)))));
        // 0x1585d4: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1585d8: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1585dc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1585E4u);
        // 0x1585e0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1585DCu, 0x1585E4u, "JALR")) {
            return;
        }
    }
label_1585e4:
    // 0x1585e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1585e4u;
    {
        const bool branch_taken_0x1585e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1585E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1585E4u;
        // 0x1585e8: 0xe6600374  swc1        $f0, 0x374($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 884), bits, 0x1585e8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1585e4) {
            ctx->pc = 0x1585FCu;
            goto label_1585fc;
        }
    }
    ctx->pc = 0x1585ECu;
label_1585ec:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1585ec: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1585f0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1585f4: 0x0  nop
        // NOP
        // 0x1585f8: 0xe6600374  swc1        $f0, 0x374($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 884), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1585F8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_1585fc:
    {
        uint64_t bb_r4 = 0;
        // 0x1585fc: 0x240308ff  addiu       $v1, $zero, 0x8FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2303));
        // 0x158600: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158600u)))));
        // 0x158604: 0x30820fff  andi        $v0, $a0, 0xFFF
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)4095);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158608: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x158608u;
    {
        const bool branch_taken_0x158608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158608) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158608u;
            // 0x15860c: 0x926202b4  lbu         $v0, 0x2B4($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 692), 0x15860cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158644u;
            goto label_158644;
        }
    }
    ctx->pc = 0x158610u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x158610: 0x41a82  srl         $v1, $a0, 10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x158614: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x158618: 0x2442d910  addiu       $v0, $v0, -0x26F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328)))));
        // 0x15861c: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x158620: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x158624: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158628: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x158628u)))));
        // 0x15862c: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x158630: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158634: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15863Cu);
        // 0x158638: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158634u, 0x15863Cu, "JALR")) {
            return;
        }
    }
label_15863c:
    // 0x15863c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15863cu;
    {
        const bool branch_taken_0x15863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15863Cu;
        // 0x158640: 0x926202b4  lbu         $v0, 0x2B4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 692), 0x158640u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15863c) {
            ctx->pc = 0x15864Cu;
            goto label_15864c;
        }
    }
    ctx->pc = 0x158644u;
label_158644:
    {
        uint64_t bb_r1 = 0;
        // 0x158644: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x158648: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_15864c:
    // 0x15864c: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158650: 0xafa20010  sw          $v0, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x158650u);
    // 0x158654: 0x1040018e  beqz        $v0, . + 4 + (0x18E << 2)
    ctx->pc = 0x158654u;
    {
        const bool branch_taken_0x158654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x158658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158654u;
        // 0x158658: 0xe6600378  swc1        $f0, 0x378($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 888), bits, 0x158658u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158654) {
            ctx->pc = 0x158C90u;
            goto label_158c90;
        }
    }
    ctx->pc = 0x15865Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x15865c: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x158660: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x158664: 0x2457d910  addiu       $s7, $v0, -0x26F0
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328));
        // 0x158668: 0x926302b4  lbu         $v1, 0x2B4($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158668u));
        // 0x15866c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_158670:
    // 0x158670: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158674: 0x6400002  bltz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x158674u;
    {
        const bool branch_taken_0x158674 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x158678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158674u;
        // 0x158678: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x158678u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158674) {
            ctx->pc = 0x158680u;
            goto label_158680;
        }
    }
    // 0x15867c: 0x243102a  slt         $v0, $s2, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_158680:
    // 0x158680: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x158680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158684: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x158684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x158688: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x158684) {
            ctx->pc = 0x15869Cu;
            goto label_15869c;
        }
    }
    ctx->pc = 0x15868Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x15868c: 0x8e630278  lw          $v1, 0x278($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 632), ctx->pc = 0x15868Cu)))));
        // 0x158690: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x158694: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x158694u;
    {
        const bool branch_taken_0x158694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158694u;
        // 0x158698: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x158698u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158694) {
            ctx->pc = 0x1586A0u;
            goto label_1586a0;
        }
    }
label_15869c:
    // 0x15869c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15869cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1586a0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = 0;
        // 0x1586a0: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1586a4: 0x8e230154  lw          $v1, 0x154($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x1586A4u)))));
        // 0x1586a8: 0x30622000  andi        $v0, $v1, 0x2000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)8192);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1586ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1586ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1586b0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x1586ac) {
            ctx->pc = 0x1586C0u;
            goto label_1586c0;
        }
    }
    ctx->pc = 0x1586B4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1586b4: 0x621025  or          $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x1586b8: 0xae220154  sw          $v0, 0x154($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1586B8u);
        // 0x1586bc: 0x8e230154  lw          $v1, 0x154($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1586BCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1586c0:
    // 0x1586c0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x1586c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x1586c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1586c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1586c8: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        if (branch_taken_0x1586c4) {
            ctx->pc = 0x1586D4u;
            goto label_1586d4;
        }
    }
    ctx->pc = 0x1586CCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1586cc: 0x621025  or          $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | bb_r2));
        // 0x1586d0: 0xae220154  sw          $v0, 0x154($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1586D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1586d4:
    // 0x1586d4: 0x13c00007  beqz        $fp, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1586d4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x1586d8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1586d4) {
            ctx->pc = 0x1586F4u;
            goto label_1586f4;
        }
    }
    // 0x1586dc: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x1586dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 332), 0x1586dcu));
    // 0x1586e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1586e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1586e4: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x1586e0) {
            ctx->pc = 0x1586F4u;
            goto label_1586f4;
        }
    }
    ctx->pc = 0x1586E8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1586e8: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x1586E8u)))));
        // 0x1586ec: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        // 0x1586f0: 0x2c540001  sltiu       $s4, $v0, 0x1
        SET_GPR_U64(ctx, 20, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1586f4:
    // 0x1586f4: 0x13c0000d  beqz        $fp, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1586f4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x1586f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1586f4) {
            ctx->pc = 0x15872Cu;
            goto label_15872c;
        }
    }
    // 0x1586fc: 0x8c82014c  lw          $v0, 0x14C($a0)
    ctx->pc = 0x1586fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 332), 0x1586fcu));
    // 0x158700: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x158700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x158704: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x158700) {
            ctx->pc = 0x15872Cu;
            goto label_15872c;
        }
    }
    ctx->pc = 0x158708u;
    {
        uint64_t bb_r3 = 0;
        // 0x158708: 0x8c830154  lw          $v1, 0x154($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 340), ctx->pc = 0x158708u)))));
        // 0x15870c: 0x651024  and         $v0, $v1, $a1
        SET_GPR_U64(ctx, 2, bb_r3 & GPR_U64(ctx, 5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x158710: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x158710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x158714: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        if (branch_taken_0x158710) {
            ctx->pc = 0x15872Cu;
            goto label_15872c;
        }
    }
    // 0x158718: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x158718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x15871c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x15871c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x158720: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        if (branch_taken_0x15871c) {
            ctx->pc = 0x15872Cu;
            goto label_15872c;
        }
    }
    ctx->pc = 0x158724u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x158724: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        // 0x158728: 0x2c560001  sltiu       $s6, $v0, 0x1
        SET_GPR_U64(ctx, 22, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_15872c:
    // 0x15872c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15872cu;
    {
        const bool branch_taken_0x15872c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x15872c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15872Cu;
            // 0x158730: 0x8c91014c  lw          $s1, 0x14C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 332), 0x158730u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158734u;
            goto label_158734;
        }
    }
    ctx->pc = 0x158734u;
label_158734:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x158734: 0x8e240154  lw          $a0, 0x154($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x158734u)))));
        // 0x158738: 0x2402ff7f  addiu       $v0, $zero, -0x81
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967167)))));
        // 0x15873c: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x158740: 0x30830001  andi        $v1, $a0, 0x1
        SET_GPR_U64(ctx, 3, bb_r4 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158744: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x158744u;
    {
        const bool branch_taken_0x158744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x158748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158744u;
        // 0x158748: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x158748u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158744) {
            ctx->pc = 0x158780u;
            goto label_158780;
        }
    }
    // 0x15874c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x15874cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x15874cu));
    // 0x158750: 0x1452014a  bne         $v0, $s2, . + 4 + (0x14A << 2)
    {
        const bool branch_taken_0x158750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x158754: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x158750) {
            ctx->pc = 0x158C7Cu;
            goto label_158c7c;
        }
    }
    ctx->pc = 0x158758u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x158758: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x15875c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_158760:
    // 0x158760: 0x82020000  lb          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158760u));
    // 0x158764: 0x0  nop
    // NOP
    // 0x158768: 0x0  nop
    // NOP
    // 0x15876c: 0x0  nop
    ctx->pc = 0x15876cu;
    // NOP
    // 0x158770: 0x5052fffb  beql        $v0, $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x158770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x158770) {
            // 0x158774: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->pc = 0x158760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158760;
        }
    }
    // 0x158778: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x158778u;
    {
        const bool branch_taken_0x158778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158778u;
        // 0x15877c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x15877cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158778) {
            ctx->pc = 0x158C80u;
            goto label_158c80;
        }
    }
label_158780:
    // 0x158780: 0x30820200  andi        $v0, $a0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x158784: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x158784u;
    {
        const bool branch_taken_0x158784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x158788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158784u;
        // 0x158788: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158788u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158784) {
            ctx->pc = 0x15892Cu;
            goto label_15892c;
        }
    }
    // 0x15878c: 0x54520017  bnel        $v0, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x15878cu;
    {
        const bool branch_taken_0x15878c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x15878c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15878Cu;
            // 0x158790: 0xc660027c  lwc1        $f0, 0x27C($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 636), 0x158790u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1587ECu;
            goto label_1587ec;
        }
    }
    ctx->pc = 0x158794u;
    {
        uint64_t bb_r3 = 0;
        // 0x158794: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158794u)))));
        // 0x158798: 0x30620f00  andi        $v0, $v1, 0xF00
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)3840);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15879c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x15879cu;
    {
        const bool branch_taken_0x15879c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15879c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15879Cu;
            // 0x1587a0: 0xc660027c  lwc1        $f0, 0x27C($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 636), 0x1587a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1587ECu;
            goto label_1587ec;
        }
    }
    ctx->pc = 0x1587A4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1587a4: 0x31282  srl         $v0, $v1, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 10)))));
        // 0x1587a8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1587ac: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x1587b0: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1587b4: 0x571021  addu        $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        // 0x1587b8: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x1587bc: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1587BCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1587c0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1587C8u);
        // 0x1587c4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1587C0u, 0x1587C8u, "JALR")) {
            return;
        }
    }
label_1587c8:
    // 0x1587c8: 0x8e2200d0  lw          $v0, 0xD0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 208), 0x1587c8u));
    // 0x1587cc: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1587ccu;
    {
        const bool branch_taken_0x1587cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1587D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1587CCu;
        // 0x1587d0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), bits, 0x1587d0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1587cc) {
            ctx->pc = 0x1587DCu;
            goto label_1587dc;
        }
    }
    ctx->pc = 0x1587D4u;
    {
        float bb_f0 = ctx->f[0];
        // 0x1587d4: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x1587d8: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1587D8u); }
        ctx->f[0] = bb_f0;
    }
label_1587dc:
    {
        uint64_t bb_r2 = 0;
        // 0x1587dc: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x1587DCu)))));
        // 0x1587e0: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1587e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1587e4u;
    {
        const bool branch_taken_0x1587e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1587E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1587E4u;
        // 0x1587e8: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x1587e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1587e4) {
            ctx->pc = 0x158818u;
            goto label_158818;
        }
    }
label_1587ec:
    // 0x1587ec: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1587f0: 0x0  nop
    ctx->pc = 0x1587f0u;
    // NOP
    // 0x1587f4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1587f4 = (!(ctx->fcr31 & 0x800000));
        // 0x1587f8: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x1587f4) {
            ctx->pc = 0x158818u;
            goto label_158818;
        }
    }
    ctx->pc = 0x1587FCu;
    {
        uint64_t bb_r2 = 0;
        // 0x1587fc: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x1587FCu)))));
        // 0x158800: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158804: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x158804u;
    {
        const bool branch_taken_0x158804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158804) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158804u;
            // 0x158808: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158808u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15881Cu;
            goto label_15881c;
        }
    }
    ctx->pc = 0x15880Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x15880c: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), ctx->pc = 0x15880Cu)))));
        // 0x158810: 0xc62000e0  lwc1        $f0, 0xE0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 224), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158810u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x158814: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x158814u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_158818:
    // 0x158818: 0x82020000  lb          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158818u));
label_15881c:
    // 0x15881c: 0x54520015  bnel        $v0, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x15881cu;
    {
        const bool branch_taken_0x15881c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x15881c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15881Cu;
            // 0x158820: 0xc660027c  lwc1        $f0, 0x27C($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 636), 0x158820u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x158874u;
            goto label_158874;
        }
    }
    ctx->pc = 0x158824u;
    {
        uint64_t bb_r4 = 0;
        // 0x158824: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158824u)))));
        // 0x158828: 0x24030100  addiu       $v1, $zero, 0x100
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x15882c: 0x30820f00  andi        $v0, $a0, 0xF00
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)3840);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158830: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x158830u;
    {
        const bool branch_taken_0x158830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158830) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158830u;
            // 0x158834: 0xc660027c  lwc1        $f0, 0x27C($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 636), 0x158834u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x158874u;
            goto label_158874;
        }
    }
    ctx->pc = 0x158838u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x158838: 0x41282  srl         $v0, $a0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x15883c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158840: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x158844: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x158848: 0x571021  addu        $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        // 0x15884c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x158850: 0x8c460000  lw          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x158850u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158854: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x15885Cu);
        // 0x158858: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158854u, 0x15885Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15885Cu;
label_15885c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x15885c: 0x8e2300d0  lw          $v1, 0xD0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), ctx->pc = 0x15885Cu)))));
        // 0x158860: 0xe4600004  swc1        $f0, 0x4($v1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x158860u); }
        // 0x158864: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x158864u)))));
        // 0x158868: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15886c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15886cu;
    {
        const bool branch_taken_0x15886c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15886Cu;
        // 0x158870: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x158870u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15886c) {
            ctx->pc = 0x1588A0u;
            goto label_1588a0;
        }
    }
label_158874:
    // 0x158874: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158878: 0x0  nop
    ctx->pc = 0x158878u;
    // NOP
    // 0x15887c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x15887c = (!(ctx->fcr31 & 0x800000));
        // 0x158880: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x15887c) {
            ctx->pc = 0x1588A0u;
            goto label_1588a0;
        }
    }
    ctx->pc = 0x158884u;
    {
        uint64_t bb_r2 = 0;
        // 0x158884: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x158884u)))));
        // 0x158888: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15888c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x15888cu;
    {
        const bool branch_taken_0x15888c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15888c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15888Cu;
            // 0x158890: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158890u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1588A4u;
            goto label_1588a4;
        }
    }
    ctx->pc = 0x158894u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x158894: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), ctx->pc = 0x158894u)))));
        // 0x158898: 0xc62000e4  lwc1        $f0, 0xE4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 228), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158898u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15889c: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x15889Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_1588a0:
    // 0x1588a0: 0x82020000  lb          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1588a0u));
label_1588a4:
    // 0x1588a4: 0x54520015  bnel        $v0, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1588a4u;
    {
        const bool branch_taken_0x1588a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1588a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1588A4u;
            // 0x1588a8: 0xc660027c  lwc1        $f0, 0x27C($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 636), 0x1588a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1588FCu;
            goto label_1588fc;
        }
    }
    ctx->pc = 0x1588ACu;
    {
        uint64_t bb_r4 = 0;
        // 0x1588ac: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1588ACu)))));
        // 0x1588b0: 0x24030200  addiu       $v1, $zero, 0x200
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        // 0x1588b4: 0x30820f00  andi        $v0, $a0, 0xF00
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)3840);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1588b8: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1588b8u;
    {
        const bool branch_taken_0x1588b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1588b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1588B8u;
            // 0x1588bc: 0xc660027c  lwc1        $f0, 0x27C($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 636), 0x1588bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1588FCu;
            goto label_1588fc;
        }
    }
    ctx->pc = 0x1588C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1588c0: 0x41282  srl         $v0, $a0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x1588c4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1588c8: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x1588cc: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1588d0: 0x571021  addu        $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        // 0x1588d4: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x1588d8: 0x8c460000  lw          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1588D8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1588dc: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1588E4u);
        // 0x1588e0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1588DCu, 0x1588E4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1588E4u;
label_1588e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1588e4: 0x8e2300d0  lw          $v1, 0xD0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), ctx->pc = 0x1588E4u)))));
        // 0x1588e8: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1588E8u); }
        // 0x1588ec: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1588ECu)))));
        // 0x1588f0: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1588f4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1588f4u;
    {
        const bool branch_taken_0x1588f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1588F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588F4u;
        // 0x1588f8: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x1588f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1588f4) {
            ctx->pc = 0x158984u;
            goto label_158984;
        }
    }
label_1588fc:
    // 0x1588fc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158900: 0x0  nop
    ctx->pc = 0x158900u;
    // NOP
    // 0x158904: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x158904 = (!(ctx->fcr31 & 0x800000));
        // 0x158908: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x158904) {
            ctx->pc = 0x158984u;
            goto label_158984;
        }
    }
    ctx->pc = 0x15890Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x15890c: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x15890Cu)))));
        // 0x158910: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158914: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x158914u;
    {
        const bool branch_taken_0x158914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158914) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158914u;
            // 0x158918: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158918u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158988u;
            goto label_158988;
        }
    }
    ctx->pc = 0x15891Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x15891c: 0x8e2200d0  lw          $v0, 0xD0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), ctx->pc = 0x15891Cu));
        // 0x158920: 0xc62000e8  lwc1        $f0, 0xE8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), ctx->pc = 0x158920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    }
    // 0x158924: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x158924u;
    {
        const bool branch_taken_0x158924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158924u;
        // 0x158928: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x158928u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158924) {
            ctx->pc = 0x158984u;
            goto label_158984;
        }
    }
label_15892c:
    // 0x15892c: 0x54520016  bnel        $v0, $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x15892cu;
    {
        const bool branch_taken_0x15892c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x15892c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15892Cu;
            // 0x158930: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158930u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158988u;
            goto label_158988;
        }
    }
    ctx->pc = 0x158934u;
    {
        uint64_t bb_r2 = 0;
        // 0x158934: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158934u)))));
        // 0x158938: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x15893c: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158940: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x158944: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158944u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158948: 0x5472000f  bnel        $v1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x158948u;
    {
        const bool branch_taken_0x158948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x158948) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158948u;
            // 0x15894c: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x15894cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158988u;
            goto label_158988;
        }
    }
    ctx->pc = 0x158950u;
    {
        uint64_t bb_r2 = 0;
        // 0x158950: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158950u)))));
        // 0x158954: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158958: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x15895c: 0x38420100  xori        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)256));
        // 0x158960: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x158964: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158964u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158968: 0x54720007  bnel        $v1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x158968u;
    {
        const bool branch_taken_0x158968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x158968) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158968u;
            // 0x15896c: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x15896cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158988u;
            goto label_158988;
        }
    }
    ctx->pc = 0x158970u;
    {
        uint64_t bb_r2 = 0;
        // 0x158970: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158970u)))));
        // 0x158974: 0x2603000c  addiu       $v1, $s0, 0xC
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158978: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x15897c: 0x38420200  xori        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)512));
        // 0x158980: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_158984:
    // 0x158984: 0x92220155  lbu         $v0, 0x155($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158984u));
label_158988:
    // 0x158988: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15898c: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x15898cu;
    {
        const bool branch_taken_0x15898c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x158990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15898Cu;
        // 0x158990: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158990u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15898c) {
            ctx->pc = 0x158AB8u;
            goto label_158ab8;
        }
    }
    // 0x158994: 0x54520011  bnel        $v0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x158994u;
    {
        const bool branch_taken_0x158994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x158994) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158994u;
            // 0x158998: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158998u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1589DCu;
            goto label_1589dc;
        }
    }
    ctx->pc = 0x15899Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x15899c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x15899Cu)))));
        // 0x1589a0: 0x24030300  addiu       $v1, $zero, 0x300
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        // 0x1589a4: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1589a8: 0x5443000c  bnel        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1589a8u;
    {
        const bool branch_taken_0x1589a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1589a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1589A8u;
            // 0x1589ac: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x1589acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1589DCu;
            goto label_1589dc;
        }
    }
    // 0x1589b0: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1589b4: 0x262401b4  addiu       $a0, $s1, 0x1B4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 436));
    // 0x1589b8: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1589bc: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x1589C4u);
    // 0x1589c0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x1589c4u)) {
        return;
    }
    ctx->pc = 0x1589C4u;
label_1589c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1589c4: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x1589c8: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1589C8u)))));
        // 0x1589cc: 0xe6200100  swc1        $f0, 0x100($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 256), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1589CCu); }
        // 0x1589d0: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1589d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1589d4u;
    {
        const bool branch_taken_0x1589d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1589D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1589D4u;
        // 0x1589d8: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x1589d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1589d4) {
            ctx->pc = 0x1589E8u;
            goto label_1589e8;
        }
    }
label_1589dc:
    // 0x1589dc: 0x211fa  dsrl        $v0, $v0, 7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x1589e0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1589e0u;
    {
        const bool branch_taken_0x1589e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1589e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1589E0u;
            // 0x1589e4: 0xae200100  sw          $zero, 0x100($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 0), 0x1589e4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1589E8u;
            goto label_1589e8;
        }
    }
label_1589e8:
    // 0x1589e8: 0x82020000  lb          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1589e8u));
    // 0x1589ec: 0x54520014  bnel        $v0, $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1589ecu;
    {
        const bool branch_taken_0x1589ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1589ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1589ECu;
            // 0x1589f0: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x1589f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158A40u;
            goto label_158a40;
        }
    }
    ctx->pc = 0x1589F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x1589f4: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1589F4u)))));
        // 0x1589f8: 0x24030400  addiu       $v1, $zero, 0x400
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        // 0x1589fc: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158a00: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x158a00u;
    {
        const bool branch_taken_0x158a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158a00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158A00u;
            // 0x158a04: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158a04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158A40u;
            goto label_158a40;
        }
    }
    // 0x158a08: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a0c: 0x262401d4  addiu       $a0, $s1, 0x1D4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 468));
    // 0x158a10: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a14: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x158A1Cu);
    // 0x158a18: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x158a1cu)) {
        return;
    }
label_158a1c:
    // 0x158a1c: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x158a20: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x158a20u;
    {
        const bool branch_taken_0x158a20 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A20u;
        // 0x158a24: 0xe6200104  swc1        $f0, 0x104($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x158a24u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a20) {
            ctx->pc = 0x158A30u;
            goto label_158a30;
        }
    }
    ctx->pc = 0x158A28u;
    {
        float bb_f0 = ctx->f[0];
        // 0x158a28: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x158a2c: 0xe6200104  swc1        $f0, 0x104($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), bits, ctx->f[0] = bb_f0; ctx->pc = 0x158A2Cu); }
        ctx->f[0] = bb_f0;
    }
label_158a30:
    {
        uint64_t bb_r2 = 0;
        // 0x158a30: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x158A30u)))));
        // 0x158a34: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158a38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x158a38u;
    {
        const bool branch_taken_0x158a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A38u;
        // 0x158a3c: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x158a3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a38) {
            ctx->pc = 0x158A4Cu;
            goto label_158a4c;
        }
    }
label_158a40:
    // 0x158a40: 0x211fa  dsrl        $v0, $v0, 7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x158a44: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x158a44u;
    {
        const bool branch_taken_0x158a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158a44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158A44u;
            // 0x158a48: 0xae200104  sw          $zero, 0x104($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0), 0x158a48u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x158A4Cu;
            goto label_158a4c;
        }
    }
label_158a4c:
    // 0x158a4c: 0x82020000  lb          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158a4cu));
    // 0x158a50: 0x54520014  bnel        $v0, $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x158a50u;
    {
        const bool branch_taken_0x158a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x158a50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158A50u;
            // 0x158a54: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158a54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158AA4u;
            goto label_158aa4;
        }
    }
    ctx->pc = 0x158A58u;
    {
        uint64_t bb_r2 = 0;
        // 0x158a58: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158A58u)))));
        // 0x158a5c: 0x24030500  addiu       $v1, $zero, 0x500
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
        // 0x158a60: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158a64: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x158a64u;
    {
        const bool branch_taken_0x158a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158a64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158A64u;
            // 0x158a68: 0x92220155  lbu         $v0, 0x155($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 341), 0x158a68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158AA4u;
            goto label_158aa4;
        }
    }
    // 0x158a6c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a70: 0x262401f4  addiu       $a0, $s1, 0x1F4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 500));
    // 0x158a74: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a78: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x158A80u);
    // 0x158a7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x158a80u)) {
        return;
    }
label_158a80:
    // 0x158a80: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x158a84: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x158a84u;
    {
        const bool branch_taken_0x158a84 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A84u;
        // 0x158a88: 0xe6200108  swc1        $f0, 0x108($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 264), bits, 0x158a88u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a84) {
            ctx->pc = 0x158A94u;
            goto label_158a94;
        }
    }
    ctx->pc = 0x158A8Cu;
    {
        float bb_f0 = ctx->f[0];
        // 0x158a8c: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x158a90: 0xe6200108  swc1        $f0, 0x108($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 264), bits, ctx->f[0] = bb_f0; ctx->pc = 0x158A90u); }
        ctx->f[0] = bb_f0;
    }
label_158a94:
    {
        uint64_t bb_r2 = 0;
        // 0x158a94: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x158A94u)))));
        // 0x158a98: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158a9c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x158a9cu;
    {
        const bool branch_taken_0x158a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A9Cu;
        // 0x158aa0: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x158aa0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a9c) {
            ctx->pc = 0x158B14u;
            goto label_158b14;
        }
    }
label_158aa4:
    // 0x158aa4: 0x211fa  dsrl        $v0, $v0, 7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x158aa8: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x158aa8u;
    {
        const bool branch_taken_0x158aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158aa8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158AA8u;
            // 0x158aac: 0xae200108  sw          $zero, 0x108($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 0), 0x158aacu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x158B14u;
            goto label_158b14;
        }
    }
    // 0x158ab0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x158ab0u;
    {
        const bool branch_taken_0x158ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158AB0u;
        // 0x158ab4: 0x8e220154  lw          $v0, 0x154($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x158ab4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ab0) {
            ctx->pc = 0x158B18u;
            goto label_158b18;
        }
    }
label_158ab8:
    // 0x158ab8: 0x54520017  bnel        $v0, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x158ab8u;
    {
        const bool branch_taken_0x158ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x158ab8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158AB8u;
            // 0x158abc: 0x8e220154  lw          $v0, 0x154($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x158abcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158B18u;
            goto label_158b18;
        }
    }
    ctx->pc = 0x158AC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x158ac0: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158AC0u)))));
        // 0x158ac4: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158ac8: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158acc: 0x38420300  xori        $v0, $v0, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)768));
        // 0x158ad0: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x158ad4: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158AD4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158ad8: 0x5472000f  bnel        $v1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x158ad8u;
    {
        const bool branch_taken_0x158ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x158ad8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158AD8u;
            // 0x158adc: 0x8e220154  lw          $v0, 0x154($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x158adcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158B18u;
            goto label_158b18;
        }
    }
    ctx->pc = 0x158AE0u;
    {
        uint64_t bb_r2 = 0;
        // 0x158ae0: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158AE0u)))));
        // 0x158ae4: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158ae8: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158aec: 0x38420400  xori        $v0, $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1024));
        // 0x158af0: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x158af4: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158AF4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158af8: 0x54720007  bnel        $v1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x158af8u;
    {
        const bool branch_taken_0x158af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x158af8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158AF8u;
            // 0x158afc: 0x8e220154  lw          $v0, 0x154($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x158afcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158B18u;
            goto label_158b18;
        }
    }
    ctx->pc = 0x158B00u;
    {
        uint64_t bb_r2 = 0;
        // 0x158b00: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158B00u)))));
        // 0x158b04: 0x2603000c  addiu       $v1, $s0, 0xC
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158b08: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158b0c: 0x38420500  xori        $v0, $v0, 0x500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1280));
        // 0x158b10: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_158b14:
    // 0x158b14: 0x8e220154  lw          $v0, 0x154($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x158b14u));
label_158b18:
    // 0x158b18: 0x30420400  andi        $v0, $v0, 0x400
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x158b1c: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x158b1cu;
    {
        const bool branch_taken_0x158b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x158B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B1Cu;
        // 0x158b20: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158b20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b1c) {
            ctx->pc = 0x158C20u;
            goto label_158c20;
        }
    }
    ctx->pc = 0x158B24u;
    // 0x158b24: 0x14520055  bne         $v0, $s2, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x158b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x158b28: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x158b24) {
            ctx->pc = 0x158C7Cu;
            goto label_158c7c;
        }
    }
    ctx->pc = 0x158B2Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x158b2c: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158B2Cu)))));
        // 0x158b30: 0x24030600  addiu       $v1, $zero, 0x600
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        // 0x158b34: 0x30820f00  andi        $v0, $a0, 0xF00
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)3840);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158b38: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x158b38u;
    {
        const bool branch_taken_0x158b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158b38) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158B38u;
            // 0x158b3c: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158b3cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158B78u;
            goto label_158b78;
        }
    }
    ctx->pc = 0x158B40u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x158b40: 0x41282  srl         $v0, $a0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x158b44: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158b48: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x158b4c: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x158b50: 0x571021  addu        $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        // 0x158b54: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x158b58: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x158B58u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158b5c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x158B64u);
        // 0x158b60: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158B5Cu, 0x158B64u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x158B64u;
label_158b64:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x158b64: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x158B64u)))));
        // 0x158b68: 0xe6200110  swc1        $f0, 0x110($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 272), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158B68u); }
        // 0x158b6c: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        // 0x158b70: 0xae220154  sw          $v0, 0x154($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158B70u);
        // 0x158b74: 0x82020000  lb          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158B74u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_158b78:
    // 0x158b78: 0x14520041  bne         $v0, $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x158b78u;
    {
        const bool branch_taken_0x158b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x158B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B78u;
        // 0x158b7c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x158b7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b78) {
            ctx->pc = 0x158C80u;
            goto label_158c80;
        }
    }
    ctx->pc = 0x158B80u;
    {
        uint64_t bb_r4 = 0;
        // 0x158b80: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158B80u)))));
        // 0x158b84: 0x24030700  addiu       $v1, $zero, 0x700
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
        // 0x158b88: 0x30820f00  andi        $v0, $a0, 0xF00
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)3840);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158b8c: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x158b8cu;
    {
        const bool branch_taken_0x158b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158b8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158B8Cu;
            // 0x158b90: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x158b90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158BCCu;
            goto label_158bcc;
        }
    }
    ctx->pc = 0x158B94u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x158b94: 0x41282  srl         $v0, $a0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x158b98: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158b9c: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x158ba0: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x158ba4: 0x571021  addu        $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        // 0x158ba8: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x158bac: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x158BACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158bb0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x158BB8u);
        // 0x158bb4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158BB0u, 0x158BB8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x158BB8u;
label_158bb8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x158bb8: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x158BB8u)))));
        // 0x158bbc: 0xe6200114  swc1        $f0, 0x114($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 276), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158BBCu); }
        // 0x158bc0: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        // 0x158bc4: 0xae220154  sw          $v0, 0x154($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158BC4u);
        // 0x158bc8: 0x82020000  lb          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158BC8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_158bcc:
    // 0x158bcc: 0x1452002c  bne         $v0, $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x158bccu;
    {
        const bool branch_taken_0x158bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x158BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158BCCu;
        // 0x158bd0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x158bd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158bcc) {
            ctx->pc = 0x158C80u;
            goto label_158c80;
        }
    }
    ctx->pc = 0x158BD4u;
    {
        uint64_t bb_r4 = 0;
        // 0x158bd4: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158BD4u)))));
        // 0x158bd8: 0x24030800  addiu       $v1, $zero, 0x800
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        // 0x158bdc: 0x30820f00  andi        $v0, $a0, 0xF00
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)3840);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158be0: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x158be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x158be4: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x158be0) {
            ctx->pc = 0x158C84u;
            goto label_158c84;
        }
    }
    ctx->pc = 0x158BE8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x158be8: 0x41282  srl         $v0, $a0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x158bec: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x158bf0: 0x3042003c  andi        $v0, $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)60));
        // 0x158bf4: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x158bf8: 0x571021  addu        $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 23))))));
        // 0x158bfc: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x158c00: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x158C00u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x158c04: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x158C0Cu);
        // 0x158c08: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x158C04u, 0x158C0Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x158C0Cu;
label_158c0c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x158c0c: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x158C0Cu)))));
        // 0x158c10: 0xe6200118  swc1        $f0, 0x118($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 280), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158C10u); }
        // 0x158c14: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158c18: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x158c18u;
    {
        const bool branch_taken_0x158c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C18u;
        // 0x158c1c: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x158c1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c18) {
            ctx->pc = 0x158C7Cu;
            goto label_158c7c;
        }
    }
    ctx->pc = 0x158C20u;
label_158c20:
    // 0x158c20: 0x14520016  bne         $v0, $s2, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x158c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x158c24: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x158c20) {
            ctx->pc = 0x158C7Cu;
            goto label_158c7c;
        }
    }
    ctx->pc = 0x158C28u;
    {
        uint64_t bb_r2 = 0;
        // 0x158c28: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158C28u)))));
        // 0x158c2c: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158c30: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158c34: 0x38420600  xori        $v0, $v0, 0x600
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1536));
        // 0x158c38: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x158c3c: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158C3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158c40: 0x1472000f  bne         $v1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x158c40u;
    {
        const bool branch_taken_0x158c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x158C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C40u;
        // 0x158c44: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x158c44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c40) {
            ctx->pc = 0x158C80u;
            goto label_158c80;
        }
    }
    ctx->pc = 0x158C48u;
    {
        uint64_t bb_r2 = 0;
        // 0x158c48: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158C48u)))));
        // 0x158c4c: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158c50: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158c54: 0x38420700  xori        $v0, $v0, 0x700
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1792));
        // 0x158c58: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x158c5c: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x158C5Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x158c60: 0x14720008  bne         $v1, $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x158c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        // 0x158c64: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x158c60) {
            ctx->pc = 0x158C84u;
            goto label_158c84;
        }
    }
    ctx->pc = 0x158C68u;
    {
        uint64_t bb_r2 = 0;
        // 0x158c68: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x158C68u)))));
        // 0x158c6c: 0x2603000c  addiu       $v1, $s0, 0xC
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x158c70: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x158c74: 0x38420800  xori        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)2048));
        // 0x158c78: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_158c7c:
    // 0x158c7c: 0x8fa50010  lw          $a1, 0x10($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x158c7cu));
label_158c80:
    // 0x158c80: 0x280902d  daddu       $s2, $s4, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_158c84:
    // 0x158c84: 0x245102a  slt         $v0, $s2, $a1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x158c88: 0x5440fe79  bnel        $v0, $zero, . + 4 + (-0x187 << 2)
    ctx->pc = 0x158c88u;
    {
        const bool branch_taken_0x158c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158c88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158C88u;
            // 0x158c8c: 0x926302b4  lbu         $v1, 0x2B4($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 692), 0x158c8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158670;
        }
    }
    ctx->pc = 0x158C90u;
label_158c90:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x158c90: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x158C90u));
        // 0x158c94: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x158C94u));
        // 0x158c98: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x158C98u));
        // 0x158c9c: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x158C9Cu));
        // 0x158ca0: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x158CA0u));
        // 0x158ca4: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x158CA4u));
        // 0x158ca8: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x158CA8u));
        // 0x158cac: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x158CACu));
        // 0x158cb0: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x158CB0u));
        // 0x158cb4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x158CB4u));
        // 0x158cb8: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), ctx->pc = 0x158CB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x158cbc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x158CBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x158cc0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x158cc4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158CC8u;
}