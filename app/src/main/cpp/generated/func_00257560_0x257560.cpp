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

// Function: func_00257560
// Address: 0x257560 - 0x257948
void func_00257560_0x257560(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257560_0x257560");
#endif

    if (__builtin_expect(ctx->pc != 0x257560u, 0)) {
        switch (ctx->pc) {
            case 0x257598u: goto label_257598;
            case 0x2575ccu: goto label_2575cc;
            case 0x2575d4u: goto label_2575d4;
            case 0x25760cu: goto label_25760c;
            case 0x257638u: goto label_257638;
            case 0x257664u: goto label_257664;
            case 0x2576b0u: goto label_2576b0;
            case 0x2576d0u: goto label_2576d0;
            case 0x2576fcu: goto label_2576fc;
            case 0x257728u: goto label_257728;
            case 0x257774u: goto label_257774;
            case 0x2577bcu: goto label_2577bc;
            case 0x2577ccu: goto label_2577cc;
            case 0x2577f4u: goto label_2577f4;
            case 0x257818u: goto label_257818;
            case 0x257854u: goto label_257854;
            case 0x25786cu: goto label_25786c;
            case 0x257898u: goto label_257898;
            case 0x2578e0u: goto label_2578e0;
            case 0x257900u: goto label_257900;
            case 0x257918u: goto label_257918;
            case 0x257924u: goto label_257924;
            default: break;
        }
    }

    ctx->pc = 0x257560u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x257560: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x257564: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257564u);
        // 0x257568: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257568u);
        // 0x25756c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x257570: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257570u);
        // 0x257574: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257574u);
        // 0x257578: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257578u);
        // 0x25757c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25757Cu);
        // 0x257580: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257580u); }
        // 0x257584: 0x8e430214  lw          $v1, 0x214($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257584u)))));
        // 0x257588: 0x846400b0  lh          $a0, 0xB0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x257588u)))));
        // 0x25758c: 0x8c6200b4  lw          $v0, 0xB4($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25758Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x257590: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x257598u);
        // 0x257594: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x257590u, 0x257598u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x257598u;
label_257598:
    {
        uint64_t bb_r1 = 0;
        // 0x257598: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x25759c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x2575a0: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2575a4: 0x924302f6  lbu         $v1, 0x2F6($s2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 758), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x2575A4u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2575a8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2575a8u;
    {
        const bool branch_taken_0x2575a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2575ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575A8u;
        // 0x2575ac: 0xe640054c  swc1        $f0, 0x54C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1356), bits, 0x2575acu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575a8) {
            ctx->pc = 0x2575C4u;
            goto label_2575c4;
        }
    }
    // 0x2575b0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2575b4: 0x106200b0  beq         $v1, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x2575b4u;
    {
        const bool branch_taken_0x2575b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2575B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575B4u;
        // 0x2575b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2575b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575b4) {
            ctx->pc = 0x257878u;
            goto label_257878;
        }
    }
    // 0x2575bc: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x2575bcu;
    {
        const bool branch_taken_0x2575bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2575C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575BCu;
        // 0x2575c0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2575c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575bc) {
            ctx->pc = 0x25792Cu;
            goto label_25792c;
        }
    }
label_2575c4:
    // 0x2575c4: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x2575CCu);
    // 0x2575c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x2575ccu)) {
        return;
    }
label_2575cc:
    // 0x2575cc: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2575D4u);
    // 0x2575d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2575d4u)) {
        return;
    }
    ctx->pc = 0x2575D4u;
label_2575d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x2575d4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x2575d8: 0x8e420564  lw          $v0, 0x564($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1380), ctx->pc = 0x2575D8u)))));
        // 0x2575dc: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x2575e0: 0x2c830075  sltiu       $v1, $a0, 0x75
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2575e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2575e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2575e8: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2575e4) {
            ctx->pc = 0x257604u;
            goto label_257604;
        }
    }
    ctx->pc = 0x2575ECu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2575ec: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2575f0: 0x24422250  addiu       $v0, $v0, 0x2250
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8784)))));
        // 0x2575f4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2575f8: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2575F8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2575fc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x257604u: goto label_257604;
            case 0x257630u: goto label_257630;
            case 0x25765Cu: goto label_25765c;
            case 0x257688u: goto label_257688;
            case 0x2576B8u: goto label_2576b8;
            case 0x2576C8u: goto label_2576c8;
            case 0x2576F4u: goto label_2576f4;
            case 0x257720u: goto label_257720;
            case 0x25774Cu: goto label_25774c;
            case 0x25775Cu: goto label_25775c;
            case 0x25776Cu: goto label_25776c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_257604:
    // 0x257604: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25760Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25760cu)) {
        return;
    }
label_25760c:
    // 0x25760c: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x257610: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257610u;
    {
        const bool branch_taken_0x257610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257610u;
        // 0x257614: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x257614u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257610) {
            ctx->pc = 0x257624u;
            goto label_257624;
        }
    }
    // 0x257618: 0x8c430340  lw          $v1, 0x340($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 832), 0x257618u));
    // 0x25761c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x25761cu;
    {
        const bool branch_taken_0x25761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25761Cu;
        // 0x257620: 0x8c440344  lw          $a0, 0x344($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 836), 0x257620u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25761c) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_257624:
    // 0x257624: 0x8c430338  lw          $v1, 0x338($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 824), 0x257624u));
    // 0x257628: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x257628u;
    {
        const bool branch_taken_0x257628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257628u;
        // 0x25762c: 0x8c44033c  lw          $a0, 0x33C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 828), 0x25762cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257628) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_257630:
    // 0x257630: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x257638u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x257638u)) {
        return;
    }
label_257638:
    // 0x257638: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25763c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25763cu;
    {
        const bool branch_taken_0x25763c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25763Cu;
        // 0x257640: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x257640u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25763c) {
            ctx->pc = 0x257650u;
            goto label_257650;
        }
    }
    // 0x257644: 0x8c430acc  lw          $v1, 0xACC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2764), 0x257644u));
    // 0x257648: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x257648u;
    {
        const bool branch_taken_0x257648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257648u;
        // 0x25764c: 0x8c440ad0  lw          $a0, 0xAD0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2768), 0x25764cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257648) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_257650:
    // 0x257650: 0x8c430ad4  lw          $v1, 0xAD4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2772), 0x257650u));
    // 0x257654: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x257654u;
    {
        const bool branch_taken_0x257654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257654u;
        // 0x257658: 0x8c440ad8  lw          $a0, 0xAD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2776), 0x257658u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257654) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_25765c:
    // 0x25765c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x257664u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x257664u)) {
        return;
    }
label_257664:
    // 0x257664: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x257668: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257668u;
    {
        const bool branch_taken_0x257668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257668u;
        // 0x25766c: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x25766cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257668) {
            ctx->pc = 0x25767Cu;
            goto label_25767c;
        }
    }
    // 0x257670: 0x8c4331a4  lw          $v1, 0x31A4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12708), 0x257670u));
    // 0x257674: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x257674u;
    {
        const bool branch_taken_0x257674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257674u;
        // 0x257678: 0x8c4431a8  lw          $a0, 0x31A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12712), 0x257678u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257674) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_25767c:
    // 0x25767c: 0x8c4331a4  lw          $v1, 0x31A4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12708), 0x25767cu));
    // 0x257680: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x257680u;
    {
        const bool branch_taken_0x257680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257680u;
        // 0x257684: 0x8c4431a8  lw          $a0, 0x31A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12712), 0x257684u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257680) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
    ctx->pc = 0x257688u;
label_257688:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x257688: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 772), ctx->pc = 0x257688u)))));
        // 0x25768c: 0x8e470740  lw          $a3, 0x740($s2)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25768Cu));
        // 0x257690: 0x8c4333b0  lw          $v1, 0x33B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13232), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x257690u)))));
        // 0x257694: 0x8c4433b4  lw          $a0, 0x33B4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13236), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x257694u));
        // 0x257698: 0x628821  addu        $s1, $v1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25769c: 0x10e0003f  beqz        $a3, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x25769c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x2576a0: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25769c) {
            ctx->pc = 0x25779Cu;
            goto label_25779c;
        }
    }
    // 0x2576a4: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576a8: 0xc09f734  jal         func_27DCD0
    SET_GPR_U32(ctx, 31, 0x2576B0u);
    // 0x2576ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0_0x27dcd0, 0x27dcd0u, 0x2576b0u)) {
        return;
    }
    ctx->pc = 0x2576B0u;
label_2576b0:
    // 0x2576b0: 0x1000003a  b           . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x2576b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2576b0) {
            ctx->pc = 0x25779Cu;
            goto label_25779c;
        }
    }
    ctx->pc = 0x2576B8u;
label_2576b8:
    {
        uint64_t bb_r2 = 0;
        // 0x2576b8: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x2576B8u)))));
        // 0x2576bc: 0x8c433988  lw          $v1, 0x3988($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14728), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2576BCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2576c0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2576c0u;
    {
        const bool branch_taken_0x2576c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2576C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576C0u;
        // 0x2576c4: 0x8c44398c  lw          $a0, 0x398C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14732), 0x2576c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2576c0) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_2576c8:
    // 0x2576c8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2576D0u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2576d0u)) {
        return;
    }
label_2576d0:
    // 0x2576d0: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2576d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2576d4u;
    {
        const bool branch_taken_0x2576d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2576D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576D4u;
        // 0x2576d8: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x2576d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2576d4) {
            ctx->pc = 0x2576E8u;
            goto label_2576e8;
        }
    }
    // 0x2576dc: 0x8c431768  lw          $v1, 0x1768($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5992), 0x2576dcu));
    // 0x2576e0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2576e0u;
    {
        const bool branch_taken_0x2576e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2576E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576E0u;
        // 0x2576e4: 0x8c44176c  lw          $a0, 0x176C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5996), 0x2576e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2576e0) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_2576e8:
    // 0x2576e8: 0x8c431760  lw          $v1, 0x1760($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5984), 0x2576e8u));
    // 0x2576ec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2576ecu;
    {
        const bool branch_taken_0x2576ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2576F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576ECu;
        // 0x2576f0: 0x8c441764  lw          $a0, 0x1764($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5988), 0x2576f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2576ec) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_2576f4:
    // 0x2576f4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2576FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2576fcu)) {
        return;
    }
label_2576fc:
    // 0x2576fc: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x257700: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257700u;
    {
        const bool branch_taken_0x257700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257700u;
        // 0x257704: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x257704u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257700) {
            ctx->pc = 0x257714u;
            goto label_257714;
        }
    }
    // 0x257708: 0x8c431768  lw          $v1, 0x1768($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5992), 0x257708u));
    // 0x25770c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x25770cu;
    {
        const bool branch_taken_0x25770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25770Cu;
        // 0x257710: 0x8c44176c  lw          $a0, 0x176C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5996), 0x257710u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25770c) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_257714:
    // 0x257714: 0x8c431760  lw          $v1, 0x1760($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5984), 0x257714u));
    // 0x257718: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x257718u;
    {
        const bool branch_taken_0x257718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257718u;
        // 0x25771c: 0x8c441764  lw          $a0, 0x1764($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5988), 0x25771cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257718) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_257720:
    // 0x257720: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x257728u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x257728u)) {
        return;
    }
label_257728:
    // 0x257728: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25772c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25772cu;
    {
        const bool branch_taken_0x25772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25772Cu;
        // 0x257730: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x257730u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25772c) {
            ctx->pc = 0x257740u;
            goto label_257740;
        }
    }
    // 0x257734: 0x8c430f0c  lw          $v1, 0xF0C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3852), 0x257734u));
    // 0x257738: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x257738u;
    {
        const bool branch_taken_0x257738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257738u;
        // 0x25773c: 0x8c440f10  lw          $a0, 0xF10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3856), 0x25773cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257738) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_257740:
    // 0x257740: 0x8c430f14  lw          $v1, 0xF14($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3860), 0x257740u));
    // 0x257744: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x257744u;
    {
        const bool branch_taken_0x257744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257744u;
        // 0x257748: 0x8c440f18  lw          $a0, 0xF18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3864), 0x257748u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257744) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
    ctx->pc = 0x25774Cu;
label_25774c:
    {
        uint64_t bb_r2 = 0;
        // 0x25774c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x25774Cu)))));
        // 0x257750: 0x8c431d08  lw          $v1, 0x1D08($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x257750u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257754: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x257754u;
    {
        const bool branch_taken_0x257754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257754u;
        // 0x257758: 0x8c441d0c  lw          $a0, 0x1D0C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7436), 0x257758u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257754) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
    ctx->pc = 0x25775Cu;
label_25775c:
    {
        uint64_t bb_r2 = 0;
        // 0x25775c: 0x8e420304  lw          $v0, 0x304($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 772), ctx->pc = 0x25775Cu)))));
        // 0x257760: 0x8c432e4c  lw          $v1, 0x2E4C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11852), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x257760u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x257764: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x257764u;
    {
        const bool branch_taken_0x257764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257764u;
        // 0x257768: 0x8c442e50  lw          $a0, 0x2E50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11856), 0x257768u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257764) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
label_25776c:
    // 0x25776c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x257774u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x257774u)) {
        return;
    }
label_257774:
    // 0x257774: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x257778: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257778u;
    {
        const bool branch_taken_0x257778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257778u;
        // 0x25777c: 0x8e420304  lw          $v0, 0x304($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 772), 0x25777cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257778) {
            ctx->pc = 0x25778Cu;
            goto label_25778c;
        }
    }
    // 0x257780: 0x8c431340  lw          $v1, 0x1340($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4928), 0x257780u));
    // 0x257784: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x257784u;
    {
        const bool branch_taken_0x257784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257784u;
        // 0x257788: 0x8c441344  lw          $a0, 0x1344($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4932), 0x257788u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257784) {
            ctx->pc = 0x257794u;
            goto label_257794;
        }
    }
    ctx->pc = 0x25778Cu;
label_25778c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25778c: 0x8c431338  lw          $v1, 0x1338($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4920), ctx->pc = 0x25778Cu));
        // 0x257790: 0x8c44133c  lw          $a0, 0x133C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4924), ctx->pc = 0x257790u));
    }
label_257794:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257794: 0x628821  addu        $s1, $v1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x257798: 0x828021  addu        $s0, $a0, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_25779c:
    // 0x25779c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2577a0: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577a4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577a8: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577ac: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2577b0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577b4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x2577BCu);
    // 0x2577b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2577bcu)) {
        return;
    }
label_2577bc:
    // 0x2577bc: 0x3c100060  lui         $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x2577c0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577c4: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x2577CCu);
    // 0x2577c8: 0x2610ee00  addiu       $s0, $s0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x2577ccu)) {
        return;
    }
    ctx->pc = 0x2577CCu;
label_2577cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2577cc: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x2577d0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2577d4: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x2577d8: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2577dc: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2577e0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2577e4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2577e8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2577ec: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x2577F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2577f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x2577f4u)) {
        return;
    }
label_2577f4:
    // 0x2577f4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577f8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577fc: 0x24060112  addiu       $a2, $zero, 0x112
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x257800: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257804: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257808: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25780c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257810: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x257818u);
    // 0x257814: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x257818u)) {
        return;
    }
label_257818:
    // 0x257818: 0x924317c1  lbu         $v1, 0x17C1($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6081), 0x257818u));
    // 0x25781c: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x25781cu;
    {
        const bool branch_taken_0x25781c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25781c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25781Cu;
            // 0x257820: 0x8642054a  lh          $v0, 0x54A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x257820u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257844u;
            goto label_257844;
        }
    }
    ctx->pc = 0x257824u;
    {
        uint64_t bb_r2 = 0;
        // 0x257824: 0x86420548  lh          $v0, 0x548($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 1352), ctx->pc = 0x257824u)))));
        // 0x257828: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25782c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25782cu;
    {
        const bool branch_taken_0x25782c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25782Cu;
        // 0x257830: 0x96440548  lhu         $a0, 0x548($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1352), 0x257830u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25782c) {
            ctx->pc = 0x25783Cu;
            goto label_25783c;
        }
    }
    // 0x257834: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x257834u;
    {
        const bool branch_taken_0x257834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257834u;
        // 0x257838: 0xa644054a  sh          $a0, 0x54A($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1354), (uint16_t)GPR_U32(ctx, 4), 0x257838u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x257834) {
            ctx->pc = 0x257840u;
            goto label_257840;
        }
    }
label_25783c:
    // 0x25783c: 0xa640054a  sh          $zero, 0x54A($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1354), (uint16_t)GPR_U32(ctx, 0), 0x25783cu);
label_257840:
    // 0x257840: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x257840u));
label_257844:
    // 0x257844: 0x5c40000a  bgtzl       $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x257844u;
    {
        const bool branch_taken_0x257844 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x257844) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257844u;
            // 0x257848: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x257848u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257870u;
            goto label_257870;
        }
    }
    // 0x25784c: 0xc09c9be  jal         func_2726F8
    SET_GPR_U32(ctx, 31, 0x257854u);
    // 0x257850: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002726F8_0x2726f8, 0x2726f8u, 0x257854u)) {
        return;
    }
label_257854:
    // 0x257854: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x257854u));
    // 0x257858: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x257858u;
    {
        const bool branch_taken_0x257858 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x257858) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257858u;
            // 0x25785c: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x25785cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257870u;
            goto label_257870;
        }
    }
    // 0x257860: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257864: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x25786Cu);
    // 0x257868: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x25786cu)) {
        return;
    }
label_25786c:
    // 0x25786c: 0x924202f6  lbu         $v0, 0x2F6($s2)
    ctx->pc = 0x25786cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x25786cu));
label_257870:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x257870: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x257874: 0xa24202f6  sb          $v0, 0x2F6($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x257874u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_257878:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x257878: 0x96420434  lhu         $v0, 0x434($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1076), ctx->pc = 0x257878u))));
        // 0x25787c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x257880: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x257884: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x257888: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x25788c: 0xe640054c  swc1        $f0, 0x54C($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x25788Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x257890: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x257898u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257890u;
    // 0x257894: 0xa6420434  sh          $v0, 0x434($s2) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1076), (uint16_t)GPR_U32(ctx, 2), 0x257894u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x257890u, 0x257898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257898u;
label_257898:
    // 0x257898: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x257898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25789c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x257898) {
            ctx->pc = 0x257908u;
            goto label_257908;
        }
    }
    // 0x2578a0: 0x8642054a  lh          $v0, 0x54A($s2)
    ctx->pc = 0x2578a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x2578a0u));
    // 0x2578a4: 0x1c400014  bgtz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2578a4 = (GPR_S64(ctx, 2) > 0);
        // 0x2578a8: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x2578a4) {
            ctx->pc = 0x2578F8u;
            goto label_2578f8;
        }
    }
    ctx->pc = 0x2578ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x2578ac: 0x8e421644  lw          $v0, 0x1644($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 5700), ctx->pc = 0x2578ACu)))));
        // 0x2578b0: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2578b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2578b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2578b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2578b4) {
            ctx->pc = 0x2578D4u;
            goto label_2578d4;
        }
    }
    ctx->pc = 0x2578BCu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2578bc: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2578c0: 0xa24202f4  sb          $v0, 0x2F4($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2578C0u);
        // 0x2578c4: 0xa24302f5  sb          $v1, 0x2F5($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2578C4u);
        // 0x2578c8: 0xa24002f7  sb          $zero, 0x2F7($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2578C8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2578cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2578ccu;
    {
        const bool branch_taken_0x2578cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2578D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2578CCu;
        // 0x2578d0: 0xa24002f6  sb          $zero, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x2578d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2578cc) {
            ctx->pc = 0x257924u;
            goto label_257924;
        }
    }
label_2578d4:
    // 0x2578d4: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x2578d8: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x2578E0u);
    // 0x2578dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x2578e0u)) {
        return;
    }
    ctx->pc = 0x2578E0u;
label_2578e0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2578e0: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2578e4: 0xa24002f7  sb          $zero, 0x2F7($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2578E4u);
        // 0x2578e8: 0xa24302f5  sb          $v1, 0x2F5($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2578E8u);
        // 0x2578ec: 0xa24302f4  sb          $v1, 0x2F4($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 756), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2578ECu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2578f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2578f0u;
    {
        const bool branch_taken_0x2578f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2578F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2578F0u;
        // 0x2578f4: 0xa24002f6  sb          $zero, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x2578f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2578f0) {
            ctx->pc = 0x257924u;
            goto label_257924;
        }
    }
label_2578f8:
    // 0x2578f8: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x257900u);
    // 0x2578fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x257900u)) {
        return;
    }
label_257900:
    // 0x257900: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x257900u;
    {
        const bool branch_taken_0x257900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257900u;
        // 0x257904: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x257904u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257900) {
            ctx->pc = 0x257928u;
            goto label_257928;
        }
    }
    ctx->pc = 0x257908u;
label_257908:
    {
        uint64_t bb_r1 = 0;
        // 0x257908: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x25790c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x257910: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x257918u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x257914: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x257910u, 0x257918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_257918:
    // 0x257918: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25791c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x257924u);
    // 0x257920: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25791Cu, 0x257924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_257924:
    // 0x257924: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x257924u));
label_257928:
    // 0x257928: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x257928u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x257928u));
label_25792c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25792c: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x25792Cu));
        // 0x257930: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x257930u));
        // 0x257934: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x257934u));
        // 0x257938: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x257938u));
        // 0x25793c: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x25793Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x257940: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x257944: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257948u;
}