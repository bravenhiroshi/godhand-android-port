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

// Function: func_001AE928
// Address: 0x1ae928 - 0x1aedb0
void func_001AE928_0x1ae928(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AE928_0x1ae928");
#endif

    if (__builtin_expect(ctx->pc != 0x1ae928u, 0)) {
        switch (ctx->pc) {
            case 0x1ae944u: goto label_1ae944;
            case 0x1ae980u: goto label_1ae980;
            case 0x1ae9d4u: goto label_1ae9d4;
            case 0x1ae9f0u: goto label_1ae9f0;
            case 0x1aeabcu: goto label_1aeabc;
            case 0x1aeaf8u: goto label_1aeaf8;
            case 0x1aeb54u: goto label_1aeb54;
            case 0x1aeb64u: goto label_1aeb64;
            case 0x1aeb74u: goto label_1aeb74;
            case 0x1aeb84u: goto label_1aeb84;
            case 0x1aeb94u: goto label_1aeb94;
            case 0x1aeba4u: goto label_1aeba4;
            case 0x1aebc0u: goto label_1aebc0;
            case 0x1aec84u: goto label_1aec84;
            default: break;
        }
    }

    ctx->pc = 0x1ae928u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1ae928: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x1ae92c: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AE92Cu);
        // 0x1ae930: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AE930u); }
        // 0x1ae934: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AE934u);
        // 0x1ae938: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AE938u);
        // 0x1ae93c: 0xc06dbee  jal         func_1B6FB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1AE944u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1ae940: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x1ae944u)) {
        return;
    }
    ctx->pc = 0x1AE944u;
label_1ae944:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ae944: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1ae948: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1ae94c: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x1ae950: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae954: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1ae958: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1ae95c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1ae960: 0x24844380  addiu       $a0, $a0, 0x4380
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 17280)))));
        // 0x1ae964: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE964u); }
        // 0x1ae968: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae96c: 0xe7a1000c  swc1        $f1, 0xC($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE96Cu); }
        // 0x1ae970: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1ae974: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE974u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1ae978: 0xc07f886  jal         func_1FE218
    SET_GPR_U32(ctx, 31, 0x1AE980u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE978u;
    // 0x1ae97c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1ae97cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageTake_0x1fe218, 0x1fe218u, 0x1ae980u)) {
        return;
    }
label_1ae980:
    // 0x1ae980: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1ae980u;
    {
        const bool branch_taken_0x1ae980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE980u;
        // 0x1ae984: 0xae020600  sw          $v0, 0x600($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 2), 0x1ae984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae980) {
            ctx->pc = 0x1AE9F0u;
            goto label_1ae9f0;
        }
    }
    // 0x1ae988: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1ae988u));
    // 0x1ae98c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ae98cu;
    {
        const bool branch_taken_0x1ae98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE98Cu;
        // 0x1ae990: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x1ae990u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae98c) {
            ctx->pc = 0x1AE9A0u;
            goto label_1ae9a0;
        }
    }
    // 0x1ae994: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1ae994u));
    // 0x1ae998: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ae998u;
    {
        const bool branch_taken_0x1ae998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE998u;
        // 0x1ae99c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1ae99cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae998) {
            ctx->pc = 0x1AE9A4u;
            goto label_1ae9a4;
        }
    }
label_1ae9a0:
    // 0x1ae9a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ae9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ae9a4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r7 = 0;
        float bb_f12 = 0.0f;
        // 0x1ae9a4: 0x3c01400c  lui         $at, 0x400C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16396 << 16)))));
        // 0x1ae9a8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1ae9ac: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x1ae9b0: 0x3c070074  lui         $a3, 0x74
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1ae9b4: 0x8e040600  lw          $a0, 0x600($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[12] = bb_f12; ctx->pc = 0x1AE9B4u));
        // 0x1ae9b8: 0x24450080  addiu       $a1, $v0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        // 0x1ae9bc: 0x46146301  sub.s       $f12, $f12, $f20
        bb_f12 = FPU_SUB_S(bb_f12, ctx->f[20]);
        // 0x1ae9c0: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1ae9c4: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x1ae9c8: 0x24e77b00  addiu       $a3, $a3, 0x7B00
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 31488)))));
        // 0x1ae9cc: 0xc07f700  jal         func_1FDC00
        SET_GPR_U32(ctx, 31, 0x1AE9D4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[12] = bb_f12;
    }
    // 0x1ae9d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x1ae9d4u)) {
        return;
    }
    ctx->pc = 0x1AE9D4u;
label_1ae9d4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1ae9d4: 0x8e030600  lw          $v1, 0x600($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), ctx->pc = 0x1AE9D4u)))));
        // 0x1ae9d8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae9dc: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE9DCu)))));
        // 0x1ae9e0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1ae9e4: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE9E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ae9e8: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1AE9F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9E8u;
    // 0x1ae9ec: 0x8e040600  lw          $a0, 0x600($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x1ae9ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1ae9f0u)) {
        return;
    }
    ctx->pc = 0x1AE9F0u;
label_1ae9f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1ae9f0: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1ae9f4: 0x90437a51  lbu         $v1, 0x7A51($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x747A51u))));
        // 0x1ae9f8: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x1ae9fc: 0x2c620008  sltiu       $v0, $v1, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aea00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1aea00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1aea04: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1aea00) {
            ctx->pc = 0x1AEA20u;
            goto label_1aea20;
        }
    }
    ctx->pc = 0x1AEA08u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1aea08: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1aea0c: 0x24428030  addiu       $v0, $v0, -0x7FD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934576)))));
        // 0x1aea10: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1aea14: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AEA14u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aea18: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AEA20u: goto label_1aea20;
            case 0x1AEA30u: goto label_1aea30;
            case 0x1AEA44u: goto label_1aea44;
            case 0x1AEA58u: goto label_1aea58;
            case 0x1AEA68u: goto label_1aea68;
            case 0x1AEA7Cu: goto label_1aea7c;
            case 0x1AEA90u: goto label_1aea90;
            case 0x1AEAA0u: goto label_1aeaa0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEA18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AEA20u;
label_1aea20:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea20: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1aea24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea28: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1aea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea28) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEA30u;
label_1aea30:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea30: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x1aea34: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x1aea38: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea3c: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1aea3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea3c) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEA44u;
label_1aea44:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea44: 0x3c013fcc  lui         $at, 0x3FCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16332 << 16)))));
        // 0x1aea48: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1aea4c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea50: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1aea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea50) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEA58u;
label_1aea58:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea58: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1aea5c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea60: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1aea60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea60) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEA68u;
label_1aea68:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea68: 0x3c014013  lui         $at, 0x4013
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16403 << 16)))));
        // 0x1aea6c: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x1aea70: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea74: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1aea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea74) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEA7Cu;
label_1aea7c:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea7c: 0x3c014026  lui         $at, 0x4026
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16422 << 16)))));
        // 0x1aea80: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x1aea84: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea88: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1aea88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea88) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEA90u;
label_1aea90:
    {
        uint64_t bb_r1 = 0;
        // 0x1aea90: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x1aea94: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aea98: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1aea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea98) {
            ctx->pc = 0x1AEAACu;
            goto label_1aeaac;
        }
    }
    ctx->pc = 0x1AEAA0u;
label_1aeaa0:
    {
        uint64_t bb_r1 = 0;
        // 0x1aeaa0: 0x3c014053  lui         $at, 0x4053
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16467 << 16)))));
        // 0x1aeaa4: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x1aeaa8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_1aeaac:
    {
        uint64_t bb_r1 = 0;
        // 0x1aeaac: 0x3c01430c  lui         $at, 0x430C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17164 << 16)))));
        // 0x1aeab0: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1aeab4: 0xc0c7b42  jal         func_31ED08
        SET_GPR_U32(ctx, 31, 0x1AEABCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1aeab8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &fptoui_0x31ed08, 0x31ed08u, 0x1aeabcu)) {
        return;
    }
    ctx->pc = 0x1AEABCu;
label_1aeabc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x1aeabc: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1aeac0: 0x31400  sll         $v0, $v1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x1aeac4: 0xa6030548  sh          $v1, 0x548($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AEAC4u);
        // 0x1aeac8: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x1aeacc: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1aead0: 0xa603054a  sh          $v1, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AEAD0u);
        // 0x1aead4: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x1aead8: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x1aeadc: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x1aeae0: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1aeae4: 0x24512fc0  addiu       $s1, $v0, 0x2FC0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12224)))));
        // 0x1aeae8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1aeaec: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1aeaf0: 0xc04d1be  jal         func_1346F8
        SET_GPR_U32(ctx, 31, 0x1AEAF8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1aeaf4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionSolidManage_CreateUnit_0x1346f8, 0x1346f8u, 0x1aeaf8u)) {
        return;
    }
label_1aeaf8:
    // 0x1aeaf8: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aeaf8u));
    // 0x1aeafc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aeafcu;
    {
        const bool branch_taken_0x1aeafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEAFCu;
        // 0x1aeb00: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x1aeb00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeafc) {
            ctx->pc = 0x1AEB10u;
            goto label_1aeb10;
        }
    }
    // 0x1aeb04: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1aeb04u));
    // 0x1aeb08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aeb08u;
    {
        const bool branch_taken_0x1aeb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB08u;
        // 0x1aeb0c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1aeb0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb08) {
            ctx->pc = 0x1AEB14u;
            goto label_1aeb14;
        }
    }
label_1aeb10:
    // 0x1aeb10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aeb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aeb14:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1aeb14: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1AEB14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1aeb18: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x1aeb1c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1aeb20: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x1aeb24: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1aeb28: 0x4600a000  add.s       $f0, $f20, $f0
        bb_f0 = FPU_ADD_S(ctx->f[20], bb_f0);
        // 0x1aeb2c: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1AEB2Cu);
        // 0x1aeb30: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1AEB30u);
        // 0x1aeb34: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1aeb38: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1aeb3c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1aeb40: 0x24c60080  addiu       $a2, $a2, 0x80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 128)))));
        // 0x1aeb44: 0xe7a00024  swc1        $f0, 0x24($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x1AEB44u); }
        // 0x1aeb48: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
    // 0x1aeb4c: 0xc04d220  jal         func_134880
    SET_GPR_U32(ctx, 31, 0x1AEB54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB4Cu;
    // 0x1aeb50: 0xe441000c  swc1        $f1, 0xC($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x1aeb50u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionSolidManage_CreateSphere_0x134880, 0x134880u, 0x1aeb54u)) {
        return;
    }
label_1aeb54:
    // 0x1aeb54: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb58: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb5c: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1AEB64u);
    // 0x1aeb60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1aeb64u)) {
        return;
    }
label_1aeb64:
    // 0x1aeb64: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb68: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeb6c: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1AEB74u);
    // 0x1aeb70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1aeb74u)) {
        return;
    }
label_1aeb74:
    // 0x1aeb74: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb78: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aeb7c: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1AEB84u);
    // 0x1aeb80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1aeb84u)) {
        return;
    }
label_1aeb84:
    // 0x1aeb84: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb88: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aeb8c: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1AEB94u);
    // 0x1aeb90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1aeb94u)) {
        return;
    }
label_1aeb94:
    // 0x1aeb94: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1aeb98: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb9c: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1AEBA4u);
    // 0x1aeba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1aeba4u)) {
        return;
    }
label_1aeba4:
    // 0x1aeba4: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aeba4u));
    // 0x1aeba8: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aebac: 0x5045002f  beql        $v0, $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1aebacu;
    {
        const bool branch_taken_0x1aebac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1aebac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AEBACu;
            // 0x1aebb0: 0x8e0205b8  lw          $v0, 0x5B8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1aebb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEC6Cu;
            goto label_1aec6c;
        }
    }
    // 0x1aebb4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aebb8: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aebbc: 0x920302b4  lbu         $v1, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aebbcu));
label_1aebc0:
    // 0x1aebc0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aebc4: 0xe8102a  slt         $v0, $a3, $t0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1aebc8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1aebc8u;
    {
        const bool branch_taken_0x1aebc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBC8u;
        // 0x1aebcc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1aebccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aebc8) {
            ctx->pc = 0x1AEBD8u;
            goto label_1aebd8;
        }
    }
    ctx->pc = 0x1AEBD0u;
    {
        uint64_t bb_r2 = 0;
        // 0x1aebd0: 0xa3102a  slt         $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x1aebd4: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1aebd8:
    // 0x1aebd8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1aebd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aebdc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1aebdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1aebe0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x1aebdc) {
            ctx->pc = 0x1AEBF4u;
            goto label_1aebf4;
        }
    }
    ctx->pc = 0x1AEBE4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1aebe4: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x1AEBE4u)))));
        // 0x1aebe8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aebec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aebecu;
    {
        const bool branch_taken_0x1aebec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBECu;
        // 0x1aebf0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1aebf0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aebec) {
            ctx->pc = 0x1AEBF8u;
            goto label_1aebf8;
        }
    }
label_1aebf4:
    // 0x1aebf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aebf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aebf8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1aebf8: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x1AEBF8u)))));
        // 0x1aebfc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1aec00: 0xe8182a  slt         $v1, $a3, $t0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        // 0x1aec04: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x1aec08: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AEC08u);
        // 0x1aec0c: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AEC0Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1aec10: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1aec10u;
    {
        const bool branch_taken_0x1aec10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC10u;
        // 0x1aec14: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1aec14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec10) {
            ctx->pc = 0x1AEC20u;
            goto label_1aec20;
        }
    }
    ctx->pc = 0x1AEC18u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1aec18: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1aec1c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1aec20:
    // 0x1aec20: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1aec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1aec24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1aec24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1aec28: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x1aec24) {
            ctx->pc = 0x1AEC3Cu;
            goto label_1aec3c;
        }
    }
    ctx->pc = 0x1AEC2Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1aec2c: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x1AEC2Cu)))));
        // 0x1aec30: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aec34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aec34u;
    {
        const bool branch_taken_0x1aec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC34u;
        // 0x1aec38: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1aec38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec34) {
            ctx->pc = 0x1AEC40u;
            goto label_1aec40;
        }
    }
label_1aec3c:
    // 0x1aec3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aec3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aec40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1aec40: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 340), ctx->pc = 0x1AEC40u)))));
        // 0x1aec44: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x1aec48: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x1aec4c: 0x28a30009  slti        $v1, $a1, 0x9
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)9) ? 1 : 0);
        // 0x1aec50: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1aec54: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aec54u;
    {
        const bool branch_taken_0x1aec54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC54u;
        // 0x1aec58: 0xac820154  sw          $v0, 0x154($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x1aec58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec54) {
            ctx->pc = 0x1AEC68u;
            goto label_1aec68;
        }
    }
    // 0x1aec5c: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aec5cu));
    // 0x1aec60: 0x5445ffd7  bnel        $v0, $a1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1aec60u;
    {
        const bool branch_taken_0x1aec60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1aec60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AEC60u;
            // 0x1aec64: 0x920302b4  lbu         $v1, 0x2B4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aec64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aebc0;
        }
    }
label_1aec68:
    // 0x1aec68: 0x8e0205b8  lw          $v0, 0x5B8($s0)
    ctx->pc = 0x1aec68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1aec68u));
label_1aec6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1aec6c: 0x8e040600  lw          $a0, 0x600($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), ctx->pc = 0x1AEC6Cu));
        // 0x1aec70: 0x34423188  ori         $v0, $v0, 0x3188
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)12680));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1aec74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1aec74u;
    {
        const bool branch_taken_0x1aec74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC74u;
        // 0x1aec78: 0xae0205b8  sw          $v0, 0x5B8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1464), GPR_U32(ctx, 2), 0x1aec78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec74) {
            ctx->pc = 0x1AEC84u;
            goto label_1aec84;
        }
    }
    // 0x1aec7c: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1AEC84u);
    // 0x1aec80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1aec84u)) {
        return;
    }
    ctx->pc = 0x1AEC84u;
label_1aec84:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1aec84: 0x920302b4  lbu         $v1, 0x2B4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), ctx->pc = 0x1AEC84u))));
        // 0x1aec88: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1aec8c: 0xae000980  sw          $zero, 0x980($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2432), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AEC8Cu);
        // 0x1aec90: 0xa2000af0  sb          $zero, 0xAF0($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2800), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AEC90u);
        // 0x1aec94: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aec98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aec98u;
    {
        const bool branch_taken_0x1aec98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC98u;
        // 0x1aec9c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1aec9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec98) {
            ctx->pc = 0x1AECACu;
            goto label_1aecac;
        }
    }
    // 0x1aeca0: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1aeca0u));
    // 0x1aeca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aeca4u;
    {
        const bool branch_taken_0x1aeca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECA4u;
        // 0x1aeca8: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1aeca8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeca4) {
            ctx->pc = 0x1AECB0u;
            goto label_1aecb0;
        }
    }
label_1aecac:
    // 0x1aecac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1aecacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aecb0:
    // 0x1aecb0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1aecb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1aecb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1aecb0) {
            ctx->pc = 0x1AED24u;
            goto label_1aed24;
        }
    }
    ctx->pc = 0x1AECB8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1aecb8: 0x920302b4  lbu         $v1, 0x2B4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), ctx->pc = 0x1AECB8u))));
        // 0x1aecbc: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aecc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aecc0u;
    {
        const bool branch_taken_0x1aecc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECC0u;
        // 0x1aecc4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1aecc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aecc0) {
            ctx->pc = 0x1AECD4u;
            goto label_1aecd4;
        }
    }
    // 0x1aecc8: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1aecc8u));
    // 0x1aeccc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aecccu;
    {
        const bool branch_taken_0x1aeccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECCCu;
        // 0x1aecd0: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1aecd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeccc) {
            ctx->pc = 0x1AECD8u;
            goto label_1aecd8;
        }
    }
label_1aecd4:
    // 0x1aecd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1aecd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aecd8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1aecd8: 0x8c4400d0  lw          $a0, 0xD0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 208), ctx->pc = 0x1AECD8u)))));
        // 0x1aecdc: 0x920302b4  lbu         $v1, 0x2B4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AECDCu))));
        // 0x1aece0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1aece4: 0xc4800004  lwc1        $f0, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AECE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x1aece8: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AECE8u);
        // 0x1aecec: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1aecf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aecf0u;
    {
        const bool branch_taken_0x1aecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECF0u;
        // 0x1aecf4: 0xe600060c  swc1        $f0, 0x60C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1548), bits, 0x1aecf4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aecf0) {
            ctx->pc = 0x1AED04u;
            goto label_1aed04;
        }
    }
    // 0x1aecf8: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1aecf8u));
    // 0x1aecfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aecfcu;
    {
        const bool branch_taken_0x1aecfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECFCu;
        // 0x1aed00: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1aed00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aecfc) {
            ctx->pc = 0x1AED08u;
            goto label_1aed08;
        }
    }
label_1aed04:
    // 0x1aed04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1aed04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aed08:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1aed08: 0x8c4200d0  lw          $v0, 0xD0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 208), ctx->pc = 0x1AED08u)))));
        // 0x1aed0c: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x1aed10: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1aed14: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1aed18: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x1AED18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1aed1c: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x1aed20: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AED20u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1aed24:
    // 0x1aed24: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aed24u));
    // 0x1aed28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aed28u;
    {
        const bool branch_taken_0x1aed28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED28u;
        // 0x1aed2c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1aed2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed28) {
            ctx->pc = 0x1AED3Cu;
            goto label_1aed3c;
        }
    }
    // 0x1aed30: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1aed30u));
    // 0x1aed34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aed34u;
    {
        const bool branch_taken_0x1aed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED34u;
        // 0x1aed38: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1aed38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed34) {
            ctx->pc = 0x1AED40u;
            goto label_1aed40;
        }
    }
label_1aed3c:
    // 0x1aed3c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aed40:
    // 0x1aed40: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1aed40u;
    {
        const bool branch_taken_0x1aed40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aed40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AED40u;
            // 0x1aed44: 0x8e030250  lw          $v1, 0x250($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x1aed44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AED84u;
            goto label_1aed84;
        }
    }
    // 0x1aed48: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1aed48u));
    // 0x1aed4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1aed4cu;
    {
        const bool branch_taken_0x1aed4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED4Cu;
        // 0x1aed50: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1aed50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed4c) {
            ctx->pc = 0x1AED60u;
            goto label_1aed60;
        }
    }
    // 0x1aed54: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1aed54u));
    // 0x1aed58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1aed58u;
    {
        const bool branch_taken_0x1aed58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED58u;
        // 0x1aed5c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1aed5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed58) {
            ctx->pc = 0x1AED64u;
            goto label_1aed64;
        }
    }
label_1aed60:
    // 0x1aed60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1aed60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aed64:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1aed64: 0x8c4200d0  lw          $v0, 0xD0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 208), ctx->pc = 0x1AED64u)))));
        // 0x1aed68: 0x3c014019  lui         $at, 0x4019
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16409 << 16)))));
        // 0x1aed6c: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x1aed70: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1aed74: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x1AED74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1aed78: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x1aed7c: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AED7Cu); }
        // 0x1aed80: 0x8e030250  lw          $v1, 0x250($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AED80u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1aed84:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1aed84: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1aed88: 0xae000af4  sw          $zero, 0xAF4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 0), ctx->pc = 0x1AED88u);
        // 0x1aed8c: 0x34630002  ori         $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)2));
        // 0x1aed90: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AED90u));
        // 0x1aed94: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AED94u);
        // 0x1aed98: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AED98u));
        // 0x1aed9c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AED9Cu));
        // 0x1aeda0: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AEDA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1aeda4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1aeda8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1aedac: 0x0  nop
    // NOP
    ctx->pc = 0x1aedb0u;
}