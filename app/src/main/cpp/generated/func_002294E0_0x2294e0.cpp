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

// Function: func_002294E0
// Address: 0x2294e0 - 0x2299c0
void func_002294E0_0x2294e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002294E0_0x2294e0");
#endif

    if (__builtin_expect(ctx->pc != 0x2294e0u, 0)) {
        switch (ctx->pc) {
            case 0x229514u: goto label_229514;
            case 0x229548u: goto label_229548;
            case 0x229594u: goto label_229594;
            case 0x2295b8u: goto label_2295b8;
            case 0x2295e4u: goto label_2295e4;
            case 0x229604u: goto label_229604;
            case 0x229630u: goto label_229630;
            case 0x229658u: goto label_229658;
            case 0x229678u: goto label_229678;
            case 0x229680u: goto label_229680;
            case 0x2296a8u: goto label_2296a8;
            case 0x2296b4u: goto label_2296b4;
            case 0x2296c4u: goto label_2296c4;
            case 0x2296f0u: goto label_2296f0;
            case 0x22971cu: goto label_22971c;
            case 0x229760u: goto label_229760;
            case 0x2297e8u: goto label_2297e8;
            case 0x2297f4u: goto label_2297f4;
            case 0x229828u: goto label_229828;
            case 0x229838u: goto label_229838;
            case 0x229858u: goto label_229858;
            case 0x2298c4u: goto label_2298c4;
            case 0x2298d4u: goto label_2298d4;
            case 0x2298f4u: goto label_2298f4;
            case 0x229920u: goto label_229920;
            case 0x22993cu: goto label_22993c;
            case 0x22994cu: goto label_22994c;
            case 0x22995cu: goto label_22995c;
            default: break;
        }
    }

    ctx->pc = 0x2294e0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2294e0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2294e4: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2294e8: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2294E8u);
        // 0x2294ec: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2294ECu);
        // 0x2294f0: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2294f4: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2294F4u);
        // 0x2294f8: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2294F8u);
        // 0x2294fc: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2294FCu); }
        // 0x229500: 0xa242186a  sb          $v0, 0x186A($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 6250), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229500u);
        // 0x229504: 0x8e4316d4  lw          $v1, 0x16D4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 5844), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229504u)))));
        // 0x229508: 0x34630400  ori         $v1, $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1024));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x22950c: 0xc098a84  jal         func_262A10
    SET_GPR_U32(ctx, 31, 0x229514u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22950Cu;
    // 0x229510: 0xae4316d4  sw          $v1, 0x16D4($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5844), GPR_U32(ctx, 3), 0x229510u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CheckSlotsShort2FEAndSetByte1864_262A10_0x262a10, 0x262a10u, 0x229514u)) {
        return;
    }
    ctx->pc = 0x229514u;
label_229514:
    {
        uint64_t bb_r3 = 0;
        // 0x229514: 0x924302f6  lbu         $v1, 0x2F6($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 758), ctx->pc = 0x229514u))));
        // 0x229518: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x22951c: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
    {
        const bool branch_taken_0x22951c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x229520: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x22951c) {
            ctx->pc = 0x229954u;
            goto label_229954;
        }
    }
    ctx->pc = 0x229524u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x229524: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x229528: 0x244287d0  addiu       $v0, $v0, -0x7830
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294936528)))));
        // 0x22952c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x229530: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229530u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x229534: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22953Cu: goto label_22953c;
            case 0x2295F8u: goto label_2295f8;
            case 0x22963Cu: goto label_22963c;
            case 0x229650u: goto label_229650;
            case 0x2296BCu: goto label_2296bc;
            case 0x229744u: goto label_229744;
            case 0x2298CCu: goto label_2298cc;
            case 0x229934u: goto label_229934;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229534u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_22953c:
    // 0x22953c: 0xa2401864  sb          $zero, 0x1864($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6244), (uint8_t)GPR_U32(ctx, 0), 0x22953cu);
    // 0x229540: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x229548u);
    // 0x229544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x229548u)) {
        return;
    }
    ctx->pc = 0x229548u;
label_229548:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x229548: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x22954c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x229550: 0x3050ffff  andi        $s0, $v0, 0xFFFF
        SET_GPR_U64(ctx, 16, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x229554: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x229558: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x22955c: 0x24030222  addiu       $v1, $zero, 0x222
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
        // 0x229560: 0x8e420564  lw          $v0, 0x564($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1380), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x229560u)))));
        // 0x229564: 0xe64105c8  swc1        $f1, 0x5C8($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1480), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x229564u); }
        // 0x229568: 0xe64005cc  swc1        $f0, 0x5CC($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1484), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x229568u); }
        // 0x22956c: 0xae4005c0  sw          $zero, 0x5C0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1472), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x22956Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x229570: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x229570u;
    {
        const bool branch_taken_0x229570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x229574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229570u;
        // 0x229574: 0xae4005c4  sw          $zero, 0x5C4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1476), GPR_U32(ctx, 0), 0x229574u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229570) {
            ctx->pc = 0x22959Cu;
            goto label_22959c;
        }
    }
    // 0x229578: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22957c: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x229580: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x229584: 0x24070041  addiu       $a3, $zero, 0x41
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x229588: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22958c: 0xc09826a  jal         func_2609A8
    SET_GPR_U32(ctx, 31, 0x229594u);
    // 0x229590: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreMotionParamsBoth_2609A8_0x2609a8, 0x2609a8u, 0x229594u)) {
        return;
    }
label_229594:
    // 0x229594: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x229594u;
    {
        const bool branch_taken_0x229594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229594u;
        // 0x229598: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x229598u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229594) {
            ctx->pc = 0x2295BCu;
            goto label_2295bc;
        }
    }
label_22959c:
    // 0x22959c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2295a0: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2295a4: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2295a8: 0x24070041  addiu       $a3, $zero, 0x41
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x2295ac: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2295b0: 0xc09826a  jal         func_2609A8
    SET_GPR_U32(ctx, 31, 0x2295B8u);
    // 0x2295b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreMotionParamsBoth_2609A8_0x2609a8, 0x2609a8u, 0x2295b8u)) {
        return;
    }
label_2295b8:
    // 0x2295b8: 0x8e420304  lw          $v0, 0x304($s2)
    ctx->pc = 0x2295b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2295b8u));
label_2295bc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x2295bc: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2295c0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2295c4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2295c8: 0x8c451c50  lw          $a1, 0x1C50($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7248), ctx->pc = 0x2295C8u)))));
        // 0x2295cc: 0x2407000a  addiu       $a3, $zero, 0xA
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x2295d0: 0x8c461c54  lw          $a2, 0x1C54($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7252), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2295D0u));
        // 0x2295d4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2295d8: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2295dc: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x2295E4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2295e0: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2295e4u)) {
        return;
    }
    ctx->pc = 0x2295E4u;
label_2295e4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2295e4: 0x924202f6  lbu         $v0, 0x2F6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), ctx->pc = 0x2295E4u))));
        // 0x2295e8: 0xae4005fc  sw          $zero, 0x5FC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1532), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2295E8u);
        // 0x2295ec: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2295f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2295f0u;
    {
        const bool branch_taken_0x2295f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295F0u;
        // 0x2295f4: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x2295f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295f0) {
            ctx->pc = 0x229650u;
            goto label_229650;
        }
    }
label_2295f8:
    // 0x2295f8: 0xa2401864  sb          $zero, 0x1864($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6244), (uint8_t)GPR_U32(ctx, 0), 0x2295f8u);
    // 0x2295fc: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x229604u);
    // 0x229600: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x229604u)) {
        return;
    }
    ctx->pc = 0x229604u;
label_229604:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229604: 0x8e430304  lw          $v1, 0x304($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 772), ctx->pc = 0x229604u)))));
        // 0x229608: 0x3048ffff  andi        $t0, $v0, 0xFFFF
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        // 0x22960c: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x229610: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229614: 0x8c651c58  lw          $a1, 0x1C58($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 7256), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229614u)))));
        // 0x229618: 0x24070002  addiu       $a3, $zero, 0x2
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x22961c: 0x8c661c5c  lw          $a2, 0x1C5C($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 7260), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x22961Cu));
        // 0x229620: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x229624: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x229628: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x229630u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x22962c: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x229630u)) {
        return;
    }
    ctx->pc = 0x229630u;
label_229630:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229630: 0x924202f6  lbu         $v0, 0x2F6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), ctx->pc = 0x229630u))));
        // 0x229634: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x229638: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229638u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_22963c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x22963c: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x229640: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x229644: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x229648: 0xa2421865  sb          $v0, 0x1865($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 6245), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x229648u);
        // 0x22964c: 0xe64017d4  swc1        $f0, 0x17D4($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 6100), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x22964Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_229650:
    // 0x229650: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x229658u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x229658u)) {
        return;
    }
    ctx->pc = 0x229658u;
label_229658:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229658: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1448), ctx->pc = 0x229658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x22965c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229660: 0x3c013e49  lui         $at, 0x3E49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15945 << 16)))));
        // 0x229664: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x229668: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x22966c: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x22966Cu));
        // 0x229670: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x229678u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x229674: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x229678u)) {
        return;
    }
label_229678:
    // 0x229678: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x229680u);
    // 0x22967c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x229678u, 0x229680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229680u;
label_229680:
    // 0x229680: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x229680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229680) {
            ctx->pc = 0x229694u;
            goto label_229694;
        }
    }
    ctx->pc = 0x229688u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229688: 0x924202f6  lbu         $v0, 0x2F6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), ctx->pc = 0x229688u))));
        // 0x22968c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x229690: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229690u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_229694:
    {
        uint64_t bb_r1 = 0;
        // 0x229694: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x229698: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x22969c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2296a0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x2296A8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2296a4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x2296A0u, 0x2296A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2296a8:
    // 0x2296a8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2296ac: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x2296B4u);
    // 0x2296b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x2296ACu, 0x2296B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2296B4u;
label_2296b4:
    // 0x2296b4: 0x100000a7  b           . + 4 + (0xA7 << 2)
    {
        const bool branch_taken_0x2296b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2296b4) {
            ctx->pc = 0x229954u;
            goto label_229954;
        }
    }
label_2296bc:
    // 0x2296bc: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2296C4u);
    // 0x2296c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2296c4u)) {
        return;
    }
    ctx->pc = 0x2296C4u;
label_2296c4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2296c4: 0x8e430304  lw          $v1, 0x304($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 772), ctx->pc = 0x2296C4u)))));
        // 0x2296c8: 0x3048ffff  andi        $t0, $v0, 0xFFFF
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        // 0x2296cc: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2296d0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2296d4: 0x8c651c60  lw          $a1, 0x1C60($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 7264), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2296D4u)))));
        // 0x2296d8: 0x24070002  addiu       $a3, $zero, 0x2
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2296dc: 0x8c661c64  lw          $a2, 0x1C64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 7268), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2296DCu));
        // 0x2296e0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2296e4: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x2296e8: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x2296F0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2296ec: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2296f0u)) {
        return;
    }
label_2296f0:
    // 0x2296f0: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x2296f0u));
    // 0x2296f4: 0x24020221  addiu       $v0, $zero, 0x221
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
    // 0x2296f8: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2296f8u;
    {
        const bool branch_taken_0x2296f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2296f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2296F8u;
            // 0x2296fc: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x2296fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229720u;
            goto label_229720;
        }
    }
    // 0x229700: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229704: 0x24050058  addiu       $a1, $zero, 0x58
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x229708: 0x24060038  addiu       $a2, $zero, 0x38
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22970c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229710: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229714: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x22971Cu);
    // 0x229718: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x22971cu)) {
        return;
    }
label_22971c:
    // 0x22971c: 0x924202f6  lbu         $v0, 0x2F6($s2)
    ctx->pc = 0x22971cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x22971cu));
label_229720:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x229720: 0x3c0147c3  lui         $at, 0x47C3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18371 << 16)))));
        // 0x229724: 0x34214ff3  ori         $at, $at, 0x4FF3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)20467));
        // 0x229728: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x22972c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x229730: 0xae4005f4  sw          $zero, 0x5F4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1524), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x229730u);
        // 0x229734: 0xe64005d8  swc1        $f0, 0x5D8($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1496), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x229734u); }
        // 0x229738: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x229738u);
        // 0x22973c: 0xe64005d0  swc1        $f0, 0x5D0($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1488), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x22973Cu); }
        // 0x229740: 0xe64005d4  swc1        $f0, 0x5D4($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1492), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x229740u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_229744:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229744: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x229748: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x22974c: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x229750: 0xa2421865  sb          $v0, 0x1865($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 6245), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229750u);
        // 0x229754: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x229758: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x229760u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229758u;
    // 0x22975c: 0xe64017d4  swc1        $f0, 0x17D4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 6100), bits, 0x22975cu); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x229758u, 0x229760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_229760:
    // 0x229760: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x229760u;
    {
        const bool branch_taken_0x229760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229760) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229760u;
            // 0x229764: 0xc64005a8  lwc1        $f0, 0x5A8($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x229764u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x229788u;
            goto label_229788;
        }
    }
    ctx->pc = 0x229768u;
    {
        uint64_t bb_r2 = 0;
        // 0x229768: 0x8e4205f0  lw          $v0, 0x5F0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1520), ctx->pc = 0x229768u)))));
        // 0x22976c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x229770: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x229770u;
    {
        const bool branch_taken_0x229770 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x229774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229770u;
        // 0x229774: 0xae4205f0  sw          $v0, 0x5F0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1520), GPR_U32(ctx, 2), 0x229774u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229770) {
            ctx->pc = 0x229784u;
            goto label_229784;
        }
    }
    // 0x229778: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22977c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x22977cu;
    {
        const bool branch_taken_0x22977c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22977Cu;
        // 0x229780: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x229780u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22977c) {
            ctx->pc = 0x229954u;
            goto label_229954;
        }
    }
label_229784:
    // 0x229784: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    ctx->pc = 0x229784u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x229784u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_229788:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x229788: 0x27a30010  addiu       $v1, $sp, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x22978c: 0x264205c0  addiu       $v0, $s2, 0x5C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1472)))));
        // 0x229790: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229790u));
        // 0x229794: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x229794u);
        // 0x229798: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x229798u));
        // 0x22979c: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2297a0: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2297a4: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2297a8: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2297A8u);
        // 0x2297ac: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2297ACu));
        // 0x2297b0: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2297B0u);
        // 0x2297b4: 0x26420330  addiu       $v0, $s2, 0x330
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 816)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2297b8: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2297b8u;
    {
        const bool branch_taken_0x2297b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2297BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2297B8u;
        // 0x2297bc: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2297bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2297b8) {
            ctx->pc = 0x2297D4u;
            goto label_2297d4;
        }
    }
    ctx->pc = 0x2297C0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2297c0: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2297C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2297c4: 0xe6400330  swc1        $f0, 0x330($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 816), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2297C4u); }
        // 0x2297c8: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2297C8u); }
        // 0x2297cc: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2297CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2297d0: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2297D0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2297d4:
    {
        uint64_t bb_r1 = 0;
        // 0x2297d4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2297d8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2297dc: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2297e0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x2297E8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2297e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x2297E0u, 0x2297E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2297e8:
    // 0x2297e8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2297ec: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x2297F4u);
    // 0x2297f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x2297ECu, 0x2297F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2297F4u;
label_2297f4:
    {
        uint64_t bb_r2 = 0;
        // 0x2297f4: 0x8e420670  lw          $v0, 0x670($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1648), ctx->pc = 0x2297F4u)))));
        // 0x2297f8: 0x8c430034  lw          $v1, 0x34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2297F8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2297fc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2297fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x229800: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x2297fc) {
            ctx->pc = 0x229808u;
            goto label_229808;
        }
    }
    // 0x229804: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x229804u);
label_229808:
    // 0x229808: 0x92421864  lbu         $v0, 0x1864($s2)
    ctx->pc = 0x229808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6244), 0x229808u));
    // 0x22980c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x22980c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x229810: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x22980c) {
            ctx->pc = 0x229818u;
            goto label_229818;
        }
    }
    // 0x229814: 0xa24202f6  sb          $v0, 0x2F6($s2)
    ctx->pc = 0x229814u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x229814u);
label_229818:
    {
        uint64_t bb_r2 = 0;
        // 0x229818: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x22981c: 0x245064f0  addiu       $s0, $v0, 0x64F0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x229820: 0xc0a4c48  jal         func_293120
        SET_GPR_U32(ctx, 31, 0x229828u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x229824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlSorry_0x293120, 0x293120u, 0x229828u)) {
        return;
    }
    ctx->pc = 0x229828u;
label_229828:
    // 0x229828: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x229828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x22982c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x229828) {
            ctx->pc = 0x229840u;
            goto label_229840;
        }
    }
    // 0x229830: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x229838u);
    // 0x229834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x229838u)) {
        return;
    }
    ctx->pc = 0x229838u;
label_229838:
    // 0x229838: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x229838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x22983c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x229838) {
            ctx->pc = 0x229844u;
            goto label_229844;
        }
    }
label_229840:
    // 0x229840: 0xa24202f6  sb          $v0, 0x2F6($s2)
    ctx->pc = 0x229840u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x229840u);
label_229844:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229844: 0x265005d0  addiu       $s0, $s2, 0x5D0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1488)))));
        // 0x229848: 0x26510490  addiu       $s1, $s2, 0x490
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1168));
        // 0x22984c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229850: 0xc07dfac  jal         func_1F7EB0
        SET_GPR_U32(ctx, 31, 0x229858u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x229854: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x229858u)) {
        return;
    }
    ctx->pc = 0x229858u;
label_229858:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x229858: 0xc64105c8  lwc1        $f1, 0x5C8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1480), ctx->pc = 0x229858u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x22985c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x229860: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x229864: 0x0  nop
        // NOP
        // 0x229868: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x22986c: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x229870: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x229874: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x229878: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x229878u;
    {
        const bool branch_taken_0x229878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x229878) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229878u;
            // 0x22987c: 0xae4005f4  sw          $zero, 0x5F4($s2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1524), GPR_U32(ctx, 0), 0x22987cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22989Cu;
            goto label_22989c;
        }
    }
    ctx->pc = 0x229880u;
    {
        uint64_t bb_r2 = 0;
        // 0x229880: 0x8e4205f4  lw          $v0, 0x5F4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1524), ctx->pc = 0x229880u)))));
        // 0x229884: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x229888: 0x28430002  slti        $v1, $v0, 0x2
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x22988c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22988cu;
    {
        const bool branch_taken_0x22988c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x229890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22988Cu;
        // 0x229890: 0xae4205f4  sw          $v0, 0x5F4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1524), GPR_U32(ctx, 2), 0x229890u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22988c) {
            ctx->pc = 0x22989Cu;
            goto label_22989c;
        }
    }
    ctx->pc = 0x229894u;
    {
        uint64_t bb_r2 = 0;
        // 0x229894: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x229898: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229898u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_22989c:
    // 0x22989c: 0x12110007  beq         $s0, $s1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x22989c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        // 0x2298a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x22989c) {
            ctx->pc = 0x2298BCu;
            goto label_2298bc;
        }
    }
    ctx->pc = 0x2298A4u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2298a4: 0xc6400490  lwc1        $f0, 0x490($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1168), ctx->pc = 0x2298A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2298a8: 0xe64005d0  swc1        $f0, 0x5D0($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1488), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2298A8u); }
        // 0x2298ac: 0xc6210004  lwc1        $f1, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2298ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2298b0: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2298B0u); }
        // 0x2298b4: 0xc6200008  lwc1        $f0, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2298B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2298b8: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2298B8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2298bc:
    // 0x2298bc: 0xc0989d4  jal         func_262750
    SET_GPR_U32(ctx, 31, 0x2298C4u);
    // 0x2298c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00262750_0x262750, 0x262750u, 0x2298c4u)) {
        return;
    }
    ctx->pc = 0x2298C4u;
label_2298c4:
    // 0x2298c4: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2298c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2298c4) {
            ctx->pc = 0x229954u;
            goto label_229954;
        }
    }
label_2298cc:
    // 0x2298cc: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2298D4u);
    // 0x2298d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2298d4u)) {
        return;
    }
label_2298d4:
    // 0x2298d4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2298d8: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2298dc: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2298e0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2298e4: 0x2407003e  addiu       $a3, $zero, 0x3E
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2298e8: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2298ec: 0xc09826a  jal         func_2609A8
    SET_GPR_U32(ctx, 31, 0x2298F4u);
    // 0x2298f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreMotionParamsBoth_2609A8_0x2609a8, 0x2609a8u, 0x2298f4u)) {
        return;
    }
    ctx->pc = 0x2298F4u;
label_2298f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2298f4: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 772), ctx->pc = 0x2298F4u)))));
        // 0x2298f8: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2298fc: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x229900: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229904: 0x8c451c68  lw          $a1, 0x1C68($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229904u)))));
        // 0x229908: 0x24070002  addiu       $a3, $zero, 0x2
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x22990c: 0x8c461c6c  lw          $a2, 0x1C6C($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x22990Cu));
        // 0x229910: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x229914: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x229918: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x229920u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x22991c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x229920u)) {
        return;
    }
    ctx->pc = 0x229920u;
label_229920:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229920: 0x924202f6  lbu         $v0, 0x2F6($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), ctx->pc = 0x229920u))));
        // 0x229924: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x229928: 0xae4305f0  sw          $v1, 0x5F0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1520), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229928u);
        // 0x22992c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x229930: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229930u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_229934:
    // 0x229934: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x22993Cu);
    // 0x229938: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x229934u, 0x22993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22993Cu;
label_22993c:
    // 0x22993c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x22993c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22993c) {
            ctx->pc = 0x229954u;
            goto label_229954;
        }
    }
    // 0x229944: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x22994Cu);
    // 0x229948: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x22994cu)) {
        return;
    }
label_22994c:
    // 0x22994c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22994cu;
    {
        const bool branch_taken_0x22994c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22994Cu;
        // 0x229950: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x229950u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22994c) {
            ctx->pc = 0x2299A4u;
            goto label_2299a4;
        }
    }
label_229954:
    // 0x229954: 0xc0982cc  jal         func_260B30
    SET_GPR_U32(ctx, 31, 0x22995Cu);
    // 0x229958: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00260B30_0x260b30, 0x260b30u, 0x22995cu)) {
        return;
    }
    ctx->pc = 0x22995Cu;
label_22995c:
    {
        uint64_t bb_r2 = 0;
        // 0x22995c: 0x964203ac  lhu         $v0, 0x3AC($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 940), ctx->pc = 0x22995Cu))));
        // 0x229960: 0x30420003  andi        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x229964: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x229964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x229968: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x229964) {
            ctx->pc = 0x229984u;
            goto label_229984;
        }
    }
    ctx->pc = 0x22996Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x22996c: 0x8e4216d0  lw          $v0, 0x16D0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5840), ctx->pc = 0x22996Cu)))));
        // 0x229970: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x229974: 0xae4316f8  sw          $v1, 0x16F8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5880), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x229974u);
        // 0x229978: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        // 0x22997c: 0xae4405fc  sw          $a0, 0x5FC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1532), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x22997Cu);
        // 0x229980: 0xae4216d0  sw          $v0, 0x16D0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x229980u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_229984:
    // 0x229984: 0x8e4205fc  lw          $v0, 0x5FC($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1532), 0x229984u));
    // 0x229988: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x229988u;
    {
        const bool branch_taken_0x229988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229988u;
        // 0x22998c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x22998cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229988) {
            ctx->pc = 0x2299A4u;
            goto label_2299a4;
        }
    }
    ctx->pc = 0x229990u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x229990: 0x8e4316d4  lw          $v1, 0x16D4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5844), ctx->pc = 0x229990u)))));
        // 0x229994: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x229998: 0x3442fbff  ori         $v0, $v0, 0xFBFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64511));
        // 0x22999c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2299a0: 0xae4316d4  sw          $v1, 0x16D4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5844), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2299A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2299a4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2299a4: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2299A4u));
        // 0x2299a8: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2299A8u));
        // 0x2299ac: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2299ACu));
        // 0x2299b0: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2299B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2299b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2299b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2299B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2299bc: 0x0  nop
    // NOP
    ctx->pc = 0x2299c0u;
}