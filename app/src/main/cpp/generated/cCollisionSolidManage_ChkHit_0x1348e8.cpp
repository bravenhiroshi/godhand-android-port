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

// Function: cCollisionSolidManage_ChkHit
// Address: 0x1348e8 - 0x134cb0
void cCollisionSolidManage_ChkHit_0x1348e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCollisionSolidManage_ChkHit_0x1348e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1348e8u, 0)) {
        switch (ctx->pc) {
            case 0x134938u: goto label_134938;
            case 0x134950u: goto label_134950;
            case 0x134974u: goto label_134974;
            case 0x1349d8u: goto label_1349d8;
            case 0x1349e8u: goto label_1349e8;
            case 0x134ad0u: goto label_134ad0;
            case 0x134ae8u: goto label_134ae8;
            case 0x134b20u: goto label_134b20;
            case 0x134b40u: goto label_134b40;
            case 0x134b78u: goto label_134b78;
            case 0x134b9cu: goto label_134b9c;
            case 0x134bd0u: goto label_134bd0;
            case 0x134bf4u: goto label_134bf4;
            default: break;
        }
    }

    ctx->pc = 0x1348e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1348e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x1348ec: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1348ECu);
        // 0x1348f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1348F0u);
        // 0x1348f4: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1348F4u);
        // 0x1348f8: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1348F8u);
        // 0x1348fc: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1348FCu);
        // 0x134900: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x134900u);
        // 0x134904: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x134904u);
        // 0x134908: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x134908u);
        // 0x13490c: 0x7fbe0040  sq          $fp, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13490Cu);
        // 0x134910: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x134910u);
        // 0x134914: 0x9ca305a0  lwu         $v1, 0x5A0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 1440), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x134914u))));
        // 0x134918: 0x310bb  dsra        $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> 2));
        // 0x13491c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x134920: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x134920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x134924: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134920) {
            ctx->pc = 0x134938u;
            goto label_134938;
        }
    }
    ctx->pc = 0x134928u;
    {
        uint64_t bb_r2 = 0;
        // 0x134928: 0x310fb  dsra        $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_S64(ctx, 3) >> 3));
        // 0x13492c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x134930: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x134930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x134934: 0x26820008  addiu       $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        if (branch_taken_0x134930) {
            ctx->pc = 0x134940u;
            goto label_134940;
        }
    }
    ctx->pc = 0x134938u;
label_134938:
    // 0x134938: 0x100000d1  b           . + 4 + (0xD1 << 2)
    {
        const bool branch_taken_0x134938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x13493c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134938) {
            ctx->pc = 0x134C80u;
            goto label_134c80;
        }
    }
    ctx->pc = 0x134940u;
label_134940:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x134940: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), ctx->pc = 0x134940u);
        // 0x134944: 0xafa20024  sw          $v0, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r2), ctx->pc = 0x134944u);
        // 0x134948: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13494c: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
    }
label_134950:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x134950: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x134950u);
        // 0x134954: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x134958: 0x2c820020  sltiu       $v0, $a0, 0x20
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        // 0x13495c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x134960: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x134960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x134964: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x134960) {
            ctx->pc = 0x134950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134950;
        }
    }
    // 0x134968: 0xae800088  sw          $zero, 0x88($s4)
    WRITE32_PC(ADD32(GPR_U32(ctx, 20), 136), GPR_U32(ctx, 0), 0x134968u);
    // 0x13496c: 0xc04d1b2  jal         func_1346C8
    SET_GPR_U32(ctx, 31, 0x134974u);
    // 0x134970: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001346C8_0x1346c8, 0x1346c8u, 0x134974u)) {
        return;
    }
label_134974:
    // 0x134974: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x134974u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134978: 0x12a0ffef  beqz        $s5, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x134978 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x13497c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x134978) {
            ctx->pc = 0x134938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134938;
        }
    }
    ctx->pc = 0x134980u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134980: 0x3c01461c  lui         $at, 0x461C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17948 << 16)))));
        // 0x134984: 0x34214000  ori         $at, $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16384));
        // 0x134988: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x13498c: 0x3c01c61c  lui         $at, 0xC61C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50716 << 16)))));
        // 0x134990: 0x34214000  ori         $at, $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16384));
        // 0x134994: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x134998: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x13499c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1349a0: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1349a4: 0x26be0020  addiu       $fp, $s5, 0x20
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r21), 32));
        // 0x1349a8: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349A8u); }
        // 0x1349ac: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349ACu); }
        // 0x1349b0: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349B0u); }
        // 0x1349b4: 0xe7a2000c  swc1        $f2, 0xC($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349B4u); }
        // 0x1349b8: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349B8u); }
        // 0x1349bc: 0xe4410008  swc1        $f1, 0x8($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349BCu); }
        // 0x1349c0: 0xe442000c  swc1        $f2, 0xC($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349C0u); }
        // 0x1349c4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349C4u); }
        // 0x1349c8: 0x8eb00004  lw          $s0, 0x4($s5)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1349C8u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x1349cc: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x1349cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1349d0: 0x26b70030  addiu       $s7, $s5, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
        if (branch_taken_0x1349cc) {
            ctx->pc = 0x134A84u;
            goto label_134a84;
        }
    }
    // 0x1349d4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1349d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x1349d4u));
label_1349d8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1349d8: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), ctx->pc = 0x1349D8u));
        // 0x1349dc: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), ctx->pc = 0x1349DCu));
    }
    // 0x1349e0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1349E8u);
        // 0x1349e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1349E0u, 0x1349E8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1349E8u;
label_1349e8:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1349e8: 0xc6010010  lwc1        $f1, 0x10($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x1349E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1349ec: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1349ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1349f0: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1349f4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1349f8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1349f8u;
    {
        const bool branch_taken_0x1349f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1349f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1349F8u;
            // 0x1349fc: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1349fcu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A00u;
            goto label_134a00;
        }
    }
    ctx->pc = 0x134A00u;
label_134a00:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x134a00: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x134A00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134a04: 0xc6010014  lwc1        $f1, 0x14($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), ctx->f[0] = bb_f0; ctx->pc = 0x134A04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134a08: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x134a0c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x134a10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x134a10u;
    {
        const bool branch_taken_0x134a10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x134a10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A10u;
            // 0x134a14: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x134a14u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A18u;
            goto label_134a18;
        }
    }
    ctx->pc = 0x134A18u;
label_134a18:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x134a18: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), ctx->pc = 0x134A18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134a1c: 0xc6010018  lwc1        $f1, 0x18($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), ctx->f[0] = bb_f0; ctx->pc = 0x134A1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134a20: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x134a24: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x134a28: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x134a28u;
    {
        const bool branch_taken_0x134a28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x134a28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A28u;
            // 0x134a2c: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x134a2cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A30u;
            goto label_134a30;
        }
    }
    ctx->pc = 0x134A30u;
label_134a30:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x134a30: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x134A30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134a34: 0xc6010020  lwc1        $f1, 0x20($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), ctx->f[0] = bb_f0; ctx->pc = 0x134A34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134a38: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x134a3c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x134a40: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x134a40u;
    {
        const bool branch_taken_0x134a40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x134a40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A40u;
            // 0x134a44: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x134a44u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A48u;
            goto label_134a48;
        }
    }
    ctx->pc = 0x134A48u;
label_134a48:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x134a48: 0xc7a00014  lwc1        $f0, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->pc = 0x134A48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134a4c: 0xc6010024  lwc1        $f1, 0x24($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), ctx->f[0] = bb_f0; ctx->pc = 0x134A4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134a50: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x134a54: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x134a58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x134a58u;
    {
        const bool branch_taken_0x134a58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x134a58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A58u;
            // 0x134a5c: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x134a5cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A60u;
            goto label_134a60;
        }
    }
    ctx->pc = 0x134A60u;
label_134a60:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x134a60: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->pc = 0x134A60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134a64: 0xc6010028  lwc1        $f1, 0x28($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 40), ctx->f[0] = bb_f0; ctx->pc = 0x134A64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134a68: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x134a6c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x134a70: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x134a70u;
    {
        const bool branch_taken_0x134a70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x134a70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A70u;
            // 0x134a74: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x134a74u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A78u;
            goto label_134a78;
        }
    }
label_134a78:
    // 0x134a78: 0x8e100000  lw          $s0, 0x0($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x134a78u));
    // 0x134a7c: 0x5600ffd6  bnel        $s0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x134a7cu;
    {
        const bool branch_taken_0x134a7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x134a7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A7Cu;
            // 0x134a80: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x134a80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1349D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1349d8;
        }
    }
label_134a84:
    // 0x134a84: 0x13dd0006  beq         $fp, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x134a84u;
    {
        const bool branch_taken_0x134a84 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 29));
        ctx->pc = 0x134A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A84u;
        // 0x134a88: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x134a88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a84) {
            ctx->pc = 0x134AA0u;
            goto label_134aa0;
        }
    }
    ctx->pc = 0x134A8Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x134a8c: 0xe6a00020  swc1        $f0, 0x20($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 32), bits, ctx->pc = 0x134A8Cu); }
        // 0x134a90: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x134A90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134a94: 0xe7c10004  swc1        $f1, 0x4($fp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x134A94u); }
        // 0x134a98: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x134A98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134a9c: 0xe7c00008  swc1        $f0, 0x8($fp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134A9Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_134aa0:
    // 0x134aa0: 0x12f10006  beq         $s7, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x134aa0u;
    {
        const bool branch_taken_0x134aa0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 17));
        ctx->pc = 0x134AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AA0u;
        // 0x134aa4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x134aa4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x134aa0) {
            ctx->pc = 0x134ABCu;
            goto label_134abc;
        }
    }
    ctx->pc = 0x134AA8u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x134aa8: 0xe6a00030  swc1        $f0, 0x30($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 48), bits, ctx->pc = 0x134AA8u); }
        // 0x134aac: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x134AACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134ab0: 0xe6e10004  swc1        $f1, 0x4($s7)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x134AB0u); }
        // 0x134ab4: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x134AB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134ab8: 0xe6e00008  swc1        $f0, 0x8($s7)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134AB8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_134abc:
    // 0x134abc: 0x8eb30004  lw          $s3, 0x4($s5)
    SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x134abcu));
    // 0x134ac0: 0x1260006f  beqz        $s3, . + 4 + (0x6F << 2)
    ctx->pc = 0x134ac0u;
    {
        const bool branch_taken_0x134ac0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AC0u;
        // 0x134ac4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x134ac4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ac0) {
            ctx->pc = 0x134C80u;
            goto label_134c80;
        }
    }
    // 0x134ac8: 0x9e620008  lwu         $v0, 0x8($s3)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x134ac8u));
    // 0x134acc: 0x0  nop
    // NOP
label_134ad0:
    // 0x134ad0: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x134ad4: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x134ad4u;
    {
        const bool branch_taken_0x134ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ad4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134AD4u;
            // 0x134ad8: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x134ad8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C74u;
            goto label_134c74;
        }
    }
    // 0x134adc: 0x8e910000  lw          $s1, 0x0($s4)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x134adcu));
    // 0x134ae0: 0x52200064  beql        $s1, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x134ae0u;
    {
        const bool branch_taken_0x134ae0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ae0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134AE0u;
            // 0x134ae4: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x134ae4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C74u;
            goto label_134c74;
        }
    }
label_134ae8:
    // 0x134ae8: 0x52b1005f  beql        $s5, $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x134ae8u;
    {
        const bool branch_taken_0x134ae8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 17));
        if (branch_taken_0x134ae8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134AE8u;
            // 0x134aec: 0x8e310010  lw          $s1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x134aecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C68u;
            goto label_134c68;
        }
    }
    ctx->pc = 0x134AF0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x134af0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x134AF0u)))));
        // 0x134af4: 0x9c6205a0  lwu         $v0, 0x5A0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1440), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134AF4u))));
        // 0x134af8: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x134afc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x134b00: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x134b00u;
    {
        const bool branch_taken_0x134b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x134b00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134B00u;
            // 0x134b04: 0x8e310010  lw          $s1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x134b04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C68u;
            goto label_134c68;
        }
    }
    // 0x134b08: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b0c: 0x3c0282d  daddu       $a1, $fp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b10: 0x2e0302d  daddu       $a2, $s7, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b14: 0x26270020  addiu       $a3, $s1, 0x20
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x134b18: 0xc04d494  jal         func_135250
    SET_GPR_U32(ctx, 31, 0x134B20u);
    // 0x134b1c: 0x26280030  addiu       $t0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00135250_0x135250, 0x135250u, 0x134b20u)) {
        return;
    }
label_134b20:
    // 0x134b20: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x134b20u;
    {
        const bool branch_taken_0x134b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x134b20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134B20u;
            // 0x134b24: 0x8e310010  lw          $s1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x134b24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C68u;
            goto label_134c68;
        }
    }
    // 0x134b28: 0x8e300004  lw          $s0, 0x4($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x134b28u));
    // 0x134b2c: 0x5200004e  beql        $s0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x134b2cu;
    {
        const bool branch_taken_0x134b2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x134b2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134B2Cu;
            // 0x134b30: 0x8e310010  lw          $s1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x134b30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C68u;
            goto label_134c68;
        }
    }
    // 0x134b34: 0x24160003  addiu       $s6, $zero, 0x3
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x134b38: 0x9e020008  lwu         $v0, 0x8($s0)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x134b38u));
    // 0x134b3c: 0x0  nop
    // NOP
label_134b40:
    // 0x134b40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x134b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x134b44: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x134b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x134b48: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x134b44) {
            ctx->pc = 0x134C58u;
            goto label_134c58;
        }
    }
    // 0x134b4c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x134b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4), 0x134b4cu));
    // 0x134b50: 0x14720014  bne         $v1, $s2, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x134b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        // 0x134b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134b50) {
            ctx->pc = 0x134BA4u;
            goto label_134ba4;
        }
    }
    // 0x134b58: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x134b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x134b58u));
    // 0x134b5c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x134b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x134b60: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134b5c) {
            ctx->pc = 0x134B80u;
            goto label_134b80;
        }
    }
    // 0x134b64: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b68: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b6c: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b70: 0xc04d32c  jal         func_134CB0
    SET_GPR_U32(ctx, 31, 0x134B78u);
    // 0x134b74: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00134CB0_0x134cb0, 0x134cb0u, 0x134b78u)) {
        return;
    }
    ctx->pc = 0x134B78u;
label_134b78:
    // 0x134b78: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x134b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x134b7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134b78) {
            ctx->pc = 0x134BF8u;
            goto label_134bf8;
        }
    }
    ctx->pc = 0x134B80u;
label_134b80:
    // 0x134b80: 0x1456001e  bne         $v0, $s6, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x134b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        // 0x134b84: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134b80) {
            ctx->pc = 0x134BFCu;
            goto label_134bfc;
        }
    }
    // 0x134b88: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b8c: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b90: 0x200402d  daddu       $t0, $s0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b94: 0xc04d386  jal         func_134E18
    SET_GPR_U32(ctx, 31, 0x134B9Cu);
    // 0x134b98: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00134E18_0x134e18, 0x134e18u, 0x134b9cu)) {
        return;
    }
    ctx->pc = 0x134B9Cu;
label_134b9c:
    // 0x134b9c: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x134b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x134ba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134b9c) {
            ctx->pc = 0x134BF8u;
            goto label_134bf8;
        }
    }
    ctx->pc = 0x134BA4u;
label_134ba4:
    // 0x134ba4: 0x14760015  bne         $v1, $s6, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x134ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x134ba4) {
            ctx->pc = 0x134BFCu;
            goto label_134bfc;
        }
    }
    // 0x134bac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x134bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x134bacu));
    // 0x134bb0: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x134bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x134bb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134bb0) {
            ctx->pc = 0x134BD8u;
            goto label_134bd8;
        }
    }
    // 0x134bb8: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bbc: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bc0: 0x2a0382d  daddu       $a3, $s5, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bc4: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bc8: 0xc04d386  jal         func_134E18
    SET_GPR_U32(ctx, 31, 0x134BD0u);
    // 0x134bcc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00134E18_0x134e18, 0x134e18u, 0x134bd0u)) {
        return;
    }
    ctx->pc = 0x134BD0u;
label_134bd0:
    // 0x134bd0: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x134bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x134bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134bd0) {
            ctx->pc = 0x134BF8u;
            goto label_134bf8;
        }
    }
    ctx->pc = 0x134BD8u;
label_134bd8:
    // 0x134bd8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x134bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x134bdc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x134bd8) {
            ctx->pc = 0x134BFCu;
            goto label_134bfc;
        }
    }
    // 0x134be0: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134be4: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134be8: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bec: 0xc04d410  jal         func_135040
    SET_GPR_U32(ctx, 31, 0x134BF4u);
    // 0x134bf0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00135040_0x135040, 0x135040u, 0x134bf4u)) {
        return;
    }
label_134bf4:
    // 0x134bf4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_134bf8:
    // 0x134bf8: 0x242200b  movn        $a0, $s2, $v0
    ctx->pc = 0x134bf8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
label_134bfc:
    // 0x134bfc: 0x50800017  beql        $a0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x134bfcu;
    {
        const bool branch_taken_0x134bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x134bfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134BFCu;
            // 0x134c00: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x134c00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C5Cu;
            goto label_134c5c;
        }
    }
    // 0x134c04: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x134c04u));
    // 0x134c08: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x134c08u;
    {
        const bool branch_taken_0x134c08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x134c08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134C08u;
            // 0x134c0c: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x134c0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C3Cu;
            goto label_134c3c;
        }
    }
    ctx->pc = 0x134C10u;
    {
        uint64_t bb_r3 = 0;
        // 0x134c10: 0x8e830088  lw          $v1, 0x88($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 136), ctx->pc = 0x134C10u)))));
        // 0x134c14: 0x2c620020  sltiu       $v0, $v1, 0x20
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x134c18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x134c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x134c1c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        if (branch_taken_0x134c18) {
            ctx->pc = 0x134C38u;
            goto label_134c38;
        }
    }
    ctx->pc = 0x134C20u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x134c20: 0x8fa30024  lw          $v1, 0x24($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->pc = 0x134C20u)))));
        // 0x134c24: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x134c28: 0xac440000  sw          $a0, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134C28u);
        // 0x134c2c: 0x8e830088  lw          $v1, 0x88($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 136), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134C2Cu)))));
        // 0x134c30: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x134c34: 0xae830088  sw          $v1, 0x88($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 136), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134C34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_134c38:
    // 0x134c38: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x134c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x134c38u));
label_134c3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x134c3c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x134c40: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x134C40u);
        // 0x134c44: 0x34630002  ori         $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)2));
        // 0x134c48: 0xae630008  sw          $v1, 0x8($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134C48u);
        // 0x134c4c: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134C4Cu)))));
        // 0x134c50: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x134c54: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x134C54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_134c58:
    // 0x134c58: 0x8e100000  lw          $s0, 0x0($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x134c58u));
label_134c5c:
    // 0x134c5c: 0x5600ffb8  bnel        $s0, $zero, . + 4 + (-0x48 << 2)
    ctx->pc = 0x134c5cu;
    {
        const bool branch_taken_0x134c5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x134c5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134C5Cu;
            // 0x134c60: 0x9e020008  lwu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x134c60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134b40;
        }
    }
    // 0x134c64: 0x8e310010  lw          $s1, 0x10($s1)
    ctx->pc = 0x134c64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x134c64u));
label_134c68:
    // 0x134c68: 0x1620ff9f  bnez        $s1, . + 4 + (-0x61 << 2)
    {
        const bool branch_taken_0x134c68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x134c68) {
            ctx->pc = 0x134AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134ae8;
        }
    }
    // 0x134c70: 0x8e730000  lw          $s3, 0x0($s3)
    SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x134c70u));
label_134c74:
    // 0x134c74: 0x5660ff96  bnel        $s3, $zero, . + 4 + (-0x6A << 2)
    ctx->pc = 0x134c74u;
    {
        const bool branch_taken_0x134c74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x134c74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134C74u;
            // 0x134c78: 0x9e620008  lwu         $v0, 0x8($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x134c78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134ad0;
        }
    }
    // 0x134c7c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x134c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x134c7cu));
label_134c80:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x134c80: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x134C80u));
        // 0x134c84: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x134C84u));
        // 0x134c88: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x134C88u));
        // 0x134c8c: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x134C8Cu));
        // 0x134c90: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x134C90u));
        // 0x134c94: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x134C94u));
        // 0x134c98: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x134C98u));
        // 0x134c9c: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x134C9Cu));
        // 0x134ca0: 0x7bbe0040  lq          $fp, 0x40($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x134CA0u));
        // 0x134ca4: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x134CA4u));
    }
    // 0x134ca8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x134cac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134CB0u;
}