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

// Function: func_00384590
// Address: 0x384590 - 0x384828
void func_00384590_0x384590(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00384590_0x384590");
#endif

    if (__builtin_expect(ctx->pc != 0x384590u, 0)) {
        switch (ctx->pc) {
            case 0x3845fcu: goto label_3845fc;
            case 0x384618u: goto label_384618;
            case 0x384634u: goto label_384634;
            case 0x38468cu: goto label_38468c;
            case 0x3846b8u: goto label_3846b8;
            case 0x3846d4u: goto label_3846d4;
            case 0x3846f0u: goto label_3846f0;
            case 0x384700u: goto label_384700;
            case 0x384710u: goto label_384710;
            case 0x38472cu: goto label_38472c;
            case 0x384748u: goto label_384748;
            case 0x384768u: goto label_384768;
            case 0x384790u: goto label_384790;
            case 0x3847b0u: goto label_3847b0;
            case 0x3847d8u: goto label_3847d8;
            case 0x3847f4u: goto label_3847f4;
            default: break;
        }
    }

    ctx->pc = 0x384590u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x384590: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966848)))));
        // 0x384594: 0x7fb70140  sq          $s7, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x384594u);
        // 0x384598: 0x7fb001b0  sq          $s0, 0x1B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x384598u);
        // 0x38459c: 0x7fb101a0  sq          $s1, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38459Cu);
        // 0x3845a0: 0x7fb20190  sq          $s2, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845A0u);
        // 0x3845a4: 0x7fb30180  sq          $s3, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845A4u);
        // 0x3845a8: 0x7fb40170  sq          $s4, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845A8u);
        // 0x3845ac: 0x7fb50160  sq          $s5, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845ACu);
        // 0x3845b0: 0x7fb60150  sq          $s6, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845B0u);
        // 0x3845b4: 0x7fbe0130  sq          $fp, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845B4u);
        // 0x3845b8: 0xffbf0120  sd          $ra, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845B8u);
        // 0x3845bc: 0x90a20003  lbu         $v0, 0x3($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 3), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3845BCu))));
        // 0x3845c0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3845c4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x3845c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3845c8: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3845c4) {
            ctx->pc = 0x384648u;
            goto label_384648;
        }
    }
    ctx->pc = 0x3845CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = 0;
        // 0x3845cc: 0x24b000a4  addiu       $s0, $a1, 0xA4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 164)))));
        // 0x3845d0: 0x8cbe00a4  lw          $fp, 0xA4($a1)
        SET_GPR_S32(ctx, 30, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 164), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3845D0u));
        // 0x3845d4: 0x8e020014  lw          $v0, 0x14($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3845D4u)))));
        // 0x3845d8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3845dc: 0x8e080008  lw          $t0, 0x8($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3845DCu));
        // 0x3845e0: 0x24e7cbc8  addiu       $a3, $a3, -0x3438
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294953928)))));
        // 0x3845e4: 0x8e160004  lw          $s6, 0x4($s0)
        SET_GPR_S32(ctx, 22, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3845E4u));
        // 0x3845e8: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x3845ec: 0xafa20110  sw          $v0, 0x110($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 272), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3845ECu);
        // 0x3845f0: 0x24050008  addiu       $a1, $zero, 0x8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x3845f4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3845FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3845f8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3845fcu)) {
        return;
    }
    ctx->pc = 0x3845FCu;
label_3845fc:
    {
        uint64_t bb_r7 = 0;
        // 0x3845fc: 0x8e08000c  lw          $t0, 0xC($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x3845FCu));
        // 0x384600: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384604: 0x24e7cbd8  addiu       $a3, $a3, -0x3428
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294953944)))));
        // 0x384608: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x38460c: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x384610: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x384618u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x384614: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x384618u)) {
        return;
    }
    ctx->pc = 0x384618u;
label_384618:
    {
        uint64_t bb_r7 = 0;
        // 0x384618: 0x8e080010  lw          $t0, 0x10($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x384618u));
        // 0x38461c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384620: 0x24e7cbe8  addiu       $a3, $a3, -0x3418
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294953960)))));
        // 0x384624: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x384628: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x38462c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x384634u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x384630: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x384634u)) {
        return;
    }
    ctx->pc = 0x384634u;
label_384634:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x384634: 0x27b50100  addiu       $s5, $sp, 0x100
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256));
        // 0x384638: 0x27b20104  addiu       $s2, $sp, 0x104
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 260));
        // 0x38463c: 0x27b30108  addiu       $s3, $sp, 0x108
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 264));
    }
    // 0x384640: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x384640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x384644: 0x27b4010c  addiu       $s4, $sp, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
        if (branch_taken_0x384640) {
            ctx->pc = 0x384748u;
            goto label_384748;
        }
    }
    ctx->pc = 0x384648u;
label_384648:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        uint64_t bb_r19 = 0;
        uint64_t bb_r22 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x384648: 0x24b10034  addiu       $s1, $a1, 0x34
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 52)))));
        // 0x38464c: 0x27b00100  addiu       $s0, $sp, 0x100
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256)))));
        // 0x384650: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x384650u)))));
        // 0x384654: 0x27b20104  addiu       $s2, $sp, 0x104
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 260)))));
        // 0x384658: 0x8e360004  lw          $s6, 0x4($s1)
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x384658u)))));
        // 0x38465c: 0x27b30108  addiu       $s3, $sp, 0x108
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 264)))));
        // 0x384660: 0x27b4010c  addiu       $s4, $sp, 0x10C
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 268));
        // 0x384664: 0x8e260014  lw          $a2, 0x14($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x384664u));
        // 0x384668: 0x8cbe0034  lw          $fp, 0x34($a1)
        SET_GPR_S32(ctx, 30, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x384668u));
        // 0x38466c: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x384670: 0xafa20110  sw          $v0, 0x110($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x384670u);
        // 0x384674: 0x2e0202d  daddu       $a0, $s7, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x384678: 0x2c0282d  daddu       $a1, $s6, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38467c: 0x240402d  daddu       $t0, $s2, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x384680: 0x260482d  daddu       $t1, $s3, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x384684: 0xc0e01c8  jal         func_380720
        SET_GPR_U32(ctx, 31, 0x38468Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x384688: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380720_0x380720, 0x380720u, 0x38468cu)) {
        return;
    }
    ctx->pc = 0x38468Cu;
label_38468c:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38468c: 0x200a82d  daddu       $s5, $s0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x384690: 0x8fa80100  lw          $t0, 0x100($sp)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x384690u));
        // 0x384694: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384698: 0x8fa90104  lw          $t1, 0x104($sp)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x384698u));
        // 0x38469c: 0x24e7cbf8  addiu       $a3, $a3, -0x3408
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294953976)))));
        // 0x3846a0: 0x8faa0108  lw          $t2, 0x108($sp)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3846A0u));
        // 0x3846a4: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3846a8: 0x8fab010c  lw          $t3, 0x10C($sp)
        SET_GPR_S32(ctx, 11, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 268), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3846A8u));
        // 0x3846ac: 0x2405000b  addiu       $a1, $zero, 0xB
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        // 0x3846b0: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3846B8u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3846b4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3846b8u)) {
        return;
    }
    ctx->pc = 0x3846B8u;
label_3846b8:
    {
        uint64_t bb_r7 = 0;
        // 0x3846b8: 0x8e280008  lw          $t0, 0x8($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3846B8u));
        // 0x3846bc: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3846c0: 0x24e7cc18  addiu       $a3, $a3, -0x33E8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954008)))));
        // 0x3846c4: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x3846c8: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x3846cc: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3846D4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3846d0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3846d4u)) {
        return;
    }
    ctx->pc = 0x3846D4u;
label_3846d4:
    {
        uint64_t bb_r7 = 0;
        // 0x3846d4: 0x8e28000c  lw          $t0, 0xC($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3846D4u));
        // 0x3846d8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3846dc: 0x24e7cc28  addiu       $a3, $a3, -0x33D8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954024)))));
        // 0x3846e0: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x3846e4: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x3846e8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3846F0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3846ec: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3846f0u)) {
        return;
    }
label_3846f0:
    // 0x3846f0: 0xc62c0018  lwc1        $f12, 0x18($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x3846f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3846f4: 0x3c100046  lui         $s0, 0x46
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x3846f8: 0xc0c7b74  jal         func_31EDD0
    SET_GPR_U32(ctx, 31, 0x384700u);
    // 0x3846fc: 0x2610cc38  addiu       $s0, $s0, -0x33C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954040));
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x31edd0, 0x31edd0u, 0x384700u)) {
        return;
    }
label_384700:
    // 0x384700: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384704: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384708: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x384710u);
    // 0x38470c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6C58_0x3a6c58, 0x3a6c58u, 0x384710u)) {
        return;
    }
    ctx->pc = 0x384710u;
label_384710:
    {
        uint64_t bb_r7 = 0;
        // 0x384710: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384714: 0x3a0402d  daddu       $t0, $sp, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x384718: 0x24e7cbc0  addiu       $a3, $a3, -0x3440
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294953920)))));
        // 0x38471c: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x384720: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x384724: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x38472Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x384728: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x38472cu)) {
        return;
    }
    ctx->pc = 0x38472Cu;
label_38472c:
    {
        uint64_t bb_r7 = 0;
        // 0x38472c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384730: 0x8e28001c  lw          $t0, 0x1C($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 28), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x384730u));
        // 0x384734: 0x24e7cc50  addiu       $a3, $a3, -0x33B0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954064)))));
        // 0x384738: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x38473c: 0x2405000b  addiu       $a1, $zero, 0xB
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        // 0x384740: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x384748u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x384744: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x384748u)) {
        return;
    }
label_384748:
    // 0x384748: 0x2a0382d  daddu       $a3, $s5, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38474c: 0x3c0302d  daddu       $a2, $fp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384750: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384754: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384758: 0x240402d  daddu       $t0, $s2, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38475c: 0x260482d  daddu       $t1, $s3, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384760: 0xc0e01c8  jal         func_380720
    SET_GPR_U32(ctx, 31, 0x384768u);
    // 0x384764: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380720_0x380720, 0x380720u, 0x384768u)) {
        return;
    }
    ctx->pc = 0x384768u;
label_384768:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x384768: 0x8fa80100  lw          $t0, 0x100($sp)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x384768u));
        // 0x38476c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384770: 0x8fa90104  lw          $t1, 0x104($sp)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x384770u));
        // 0x384774: 0x24e7cc60  addiu       $a3, $a3, -0x33A0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954080)))));
        // 0x384778: 0x8faa0108  lw          $t2, 0x108($sp)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x384778u));
        // 0x38477c: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x384780: 0x8fab010c  lw          $t3, 0x10C($sp)
        SET_GPR_S32(ctx, 11, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 268), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x384780u));
        // 0x384784: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x384788: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x384790u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x38478c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x384790u)) {
        return;
    }
label_384790:
    // 0x384790: 0x8fa60110  lw          $a2, 0x110($sp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x384790u));
    // 0x384794: 0x2a0382d  daddu       $a3, $s5, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384798: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38479c: 0x240402d  daddu       $t0, $s2, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3847a0: 0x260482d  daddu       $t1, $s3, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3847a4: 0x280502d  daddu       $t2, $s4, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3847a8: 0xc0e01c8  jal         func_380720
    SET_GPR_U32(ctx, 31, 0x3847B0u);
    // 0x3847ac: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380720_0x380720, 0x380720u, 0x3847b0u)) {
        return;
    }
    ctx->pc = 0x3847B0u;
label_3847b0:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3847b0: 0x8fa80100  lw          $t0, 0x100($sp)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x3847B0u));
        // 0x3847b4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3847b8: 0x8fa90104  lw          $t1, 0x104($sp)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3847B8u));
        // 0x3847bc: 0x24e7cc80  addiu       $a3, $a3, -0x3380
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954112)))));
        // 0x3847c0: 0x8faa0108  lw          $t2, 0x108($sp)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3847C0u));
        // 0x3847c4: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3847c8: 0x8fab010c  lw          $t3, 0x10C($sp)
        SET_GPR_S32(ctx, 11, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 268), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3847C8u));
        // 0x3847cc: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x3847d0: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3847D8u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3847d4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3847d8u)) {
        return;
    }
    ctx->pc = 0x3847D8u;
label_3847d8:
    {
        uint64_t bb_r7 = 0;
        // 0x3847d8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3847dc: 0x2c0402d  daddu       $t0, $s6, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3847e0: 0x24e7cca0  addiu       $a3, $a3, -0x3360
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954144)))));
        // 0x3847e4: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x3847e8: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x3847ec: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3847F4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3847f0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3847f4u)) {
        return;
    }
    ctx->pc = 0x3847F4u;
label_3847f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3847f4: 0x7bb001b0  lq          $s0, 0x1B0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), ctx->pc = 0x3847F4u));
        // 0x3847f8: 0x7bb101a0  lq          $s1, 0x1A0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x3847F8u));
        // 0x3847fc: 0x7bb20190  lq          $s2, 0x190($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x3847FCu));
        // 0x384800: 0x7bb30180  lq          $s3, 0x180($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x384800u));
        // 0x384804: 0x7bb40170  lq          $s4, 0x170($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x384804u));
        // 0x384808: 0x7bb50160  lq          $s5, 0x160($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x384808u));
        // 0x38480c: 0x7bb60150  lq          $s6, 0x150($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x38480Cu));
        // 0x384810: 0x7bb70140  lq          $s7, 0x140($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x384810u));
        // 0x384814: 0x7bbe0130  lq          $fp, 0x130($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x384814u));
        // 0x384818: 0xdfbf0120  ld          $ra, 0x120($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x384818u));
    }
    // 0x38481c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x384820: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38481Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x384824: 0x0  nop
    // NOP
    ctx->pc = 0x384828u;
}