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

// Function: func_00275308
// Address: 0x275308 - 0x2755e0
void func_00275308_0x275308(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00275308_0x275308");
#endif

    if (__builtin_expect(ctx->pc != 0x275308u, 0)) {
        switch (ctx->pc) {
            case 0x27538cu: goto label_27538c;
            case 0x2753acu: goto label_2753ac;
            case 0x2753ccu: goto label_2753cc;
            case 0x2753ecu: goto label_2753ec;
            case 0x27540cu: goto label_27540c;
            case 0x27542cu: goto label_27542c;
            case 0x27544cu: goto label_27544c;
            case 0x27546cu: goto label_27546c;
            case 0x27548cu: goto label_27548c;
            case 0x2754acu: goto label_2754ac;
            case 0x2754ccu: goto label_2754cc;
            case 0x2754ecu: goto label_2754ec;
            case 0x27550cu: goto label_27550c;
            case 0x27552cu: goto label_27552c;
            case 0x27554cu: goto label_27554c;
            case 0x27556cu: goto label_27556c;
            case 0x27558cu: goto label_27558c;
            case 0x2755acu: goto label_2755ac;
            case 0x2755ccu: goto label_2755cc;
            default: break;
        }
    }

    ctx->pc = 0x275308u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x275308: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x27530c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x275310: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x275310u);
        // 0x275314: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x275314u);
        // 0x275318: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27531c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x275320: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x275320u;
    {
        const bool branch_taken_0x275320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x275324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275320u;
        // 0x275324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x275324u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x275320) {
            ctx->pc = 0x275338u;
            goto label_275338;
        }
    }
    ctx->pc = 0x275328u;
    {
        uint64_t bb_r2 = 0;
        // 0x275328: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 592), ctx->pc = 0x275328u)))));
        // 0x27532c: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275330: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x275330u;
    {
        const bool branch_taken_0x275330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275330u;
        // 0x275334: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x275334u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x275330) {
            ctx->pc = 0x27534Cu;
            goto label_27534c;
        }
    }
    ctx->pc = 0x275338u;
label_275338:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x275338: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x275338u)))));
        // 0x27533c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x275340: 0x34427fff  ori         $v0, $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32767));
        // 0x275344: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x275348: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x275348u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_27534c:
    // 0x27534c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275350: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x275350u;
    {
        const bool branch_taken_0x275350 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x275354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275350u;
        // 0x275354: 0x8e0205a0  lw          $v0, 0x5A0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1440), 0x275354u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275350) {
            ctx->pc = 0x275360u;
            goto label_275360;
        }
    }
    ctx->pc = 0x275358u;
    // 0x275358: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x275358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x27535c: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x275358) {
            ctx->pc = 0x275368u;
            goto label_275368;
        }
    }
    ctx->pc = 0x275360u;
label_275360:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x275360: 0x2403fff7  addiu       $v1, $zero, -0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x275364: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_275368:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x275368: 0xae0205a0  sw          $v0, 0x5A0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1440), GPR_U32(ctx, 2), ctx->pc = 0x275368u);
        // 0x27536c: 0x8e0606ec  lw          $a2, 0x6EC($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1772), ctx->pc = 0x27536Cu));
    }
    // 0x275370: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275370 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275374: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275370) {
            ctx->pc = 0x27538Cu;
            goto label_27538c;
        }
    }
    ctx->pc = 0x275378u;
    {
        uint64_t bb_r2 = 0;
        // 0x275378: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275378u)))));
        // 0x27537c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27537Cu));
        // 0x275380: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275380u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275384: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27538Cu);
        // 0x275388: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275384u, 0x27538Cu, "JALR")) {
            return;
        }
    }
label_27538c:
    // 0x27538c: 0x8e0606f0  lw          $a2, 0x6F0($s0)
    ctx->pc = 0x27538cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x27538cu));
    // 0x275390: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275390 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275394: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275390) {
            ctx->pc = 0x2753ACu;
            goto label_2753ac;
        }
    }
    ctx->pc = 0x275398u;
    {
        uint64_t bb_r2 = 0;
        // 0x275398: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275398u)))));
        // 0x27539c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27539Cu));
        // 0x2753a0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2753A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2753a4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2753ACu);
        // 0x2753a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2753A4u, 0x2753ACu, "JALR")) {
            return;
        }
    }
label_2753ac:
    // 0x2753ac: 0x8e0606f8  lw          $a2, 0x6F8($s0)
    ctx->pc = 0x2753acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1784), 0x2753acu));
    // 0x2753b0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2753b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2753b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2753b0) {
            ctx->pc = 0x2753CCu;
            goto label_2753cc;
        }
    }
    ctx->pc = 0x2753B8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2753b8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2753B8u)))));
        // 0x2753bc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2753BCu));
        // 0x2753c0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2753C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2753c4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2753CCu);
        // 0x2753c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2753C4u, 0x2753CCu, "JALR")) {
            return;
        }
    }
label_2753cc:
    // 0x2753cc: 0x8e0606fc  lw          $a2, 0x6FC($s0)
    ctx->pc = 0x2753ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1788), 0x2753ccu));
    // 0x2753d0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2753d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2753d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2753d0) {
            ctx->pc = 0x2753ECu;
            goto label_2753ec;
        }
    }
    ctx->pc = 0x2753D8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2753d8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2753D8u)))));
        // 0x2753dc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2753DCu));
        // 0x2753e0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2753E0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2753e4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2753ECu);
        // 0x2753e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2753E4u, 0x2753ECu, "JALR")) {
            return;
        }
    }
label_2753ec:
    // 0x2753ec: 0x8e060700  lw          $a2, 0x700($s0)
    ctx->pc = 0x2753ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1792), 0x2753ecu));
    // 0x2753f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2753f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2753f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2753f0) {
            ctx->pc = 0x27540Cu;
            goto label_27540c;
        }
    }
    ctx->pc = 0x2753F8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2753f8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2753F8u)))));
        // 0x2753fc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2753FCu));
        // 0x275400: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275400u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275404: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27540Cu);
        // 0x275408: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275404u, 0x27540Cu, "JALR")) {
            return;
        }
    }
label_27540c:
    // 0x27540c: 0x8e060704  lw          $a2, 0x704($s0)
    ctx->pc = 0x27540cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1796), 0x27540cu));
    // 0x275410: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275410 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275410) {
            ctx->pc = 0x27542Cu;
            goto label_27542c;
        }
    }
    ctx->pc = 0x275418u;
    {
        uint64_t bb_r2 = 0;
        // 0x275418: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275418u)))));
        // 0x27541c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27541Cu));
        // 0x275420: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275420u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275424: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27542Cu);
        // 0x275428: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275424u, 0x27542Cu, "JALR")) {
            return;
        }
    }
label_27542c:
    // 0x27542c: 0x8e060708  lw          $a2, 0x708($s0)
    ctx->pc = 0x27542cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x27542cu));
    // 0x275430: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275430 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275434: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275430) {
            ctx->pc = 0x27544Cu;
            goto label_27544c;
        }
    }
    ctx->pc = 0x275438u;
    {
        uint64_t bb_r2 = 0;
        // 0x275438: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275438u)))));
        // 0x27543c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27543Cu));
        // 0x275440: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275440u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275444: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27544Cu);
        // 0x275448: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275444u, 0x27544Cu, "JALR")) {
            return;
        }
    }
label_27544c:
    // 0x27544c: 0x8e060734  lw          $a2, 0x734($s0)
    ctx->pc = 0x27544cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1844), 0x27544cu));
    // 0x275450: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275450 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275450) {
            ctx->pc = 0x27546Cu;
            goto label_27546c;
        }
    }
    ctx->pc = 0x275458u;
    {
        uint64_t bb_r2 = 0;
        // 0x275458: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275458u)))));
        // 0x27545c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27545Cu));
        // 0x275460: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275460u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275464: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27546Cu);
        // 0x275468: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275464u, 0x27546Cu, "JALR")) {
            return;
        }
    }
label_27546c:
    // 0x27546c: 0x8e0606f4  lw          $a2, 0x6F4($s0)
    ctx->pc = 0x27546cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1780), 0x27546cu));
    // 0x275470: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275470 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275470) {
            ctx->pc = 0x27548Cu;
            goto label_27548c;
        }
    }
    ctx->pc = 0x275478u;
    {
        uint64_t bb_r2 = 0;
        // 0x275478: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275478u)))));
        // 0x27547c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27547Cu));
        // 0x275480: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275480u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275484: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27548Cu);
        // 0x275488: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275484u, 0x27548Cu, "JALR")) {
            return;
        }
    }
label_27548c:
    // 0x27548c: 0x8e06070c  lw          $a2, 0x70C($s0)
    ctx->pc = 0x27548cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1804), 0x27548cu));
    // 0x275490: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275490 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275494: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275490) {
            ctx->pc = 0x2754ACu;
            goto label_2754ac;
        }
    }
    ctx->pc = 0x275498u;
    {
        uint64_t bb_r2 = 0;
        // 0x275498: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275498u)))));
        // 0x27549c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27549Cu));
        // 0x2754a0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2754A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2754a4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2754ACu);
        // 0x2754a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2754A4u, 0x2754ACu, "JALR")) {
            return;
        }
    }
label_2754ac:
    // 0x2754ac: 0x8e061964  lw          $a2, 0x1964($s0)
    ctx->pc = 0x2754acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6500), 0x2754acu));
    // 0x2754b0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2754b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2754b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2754b0) {
            ctx->pc = 0x2754CCu;
            goto label_2754cc;
        }
    }
    ctx->pc = 0x2754B8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2754b8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2754B8u)))));
        // 0x2754bc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2754BCu));
        // 0x2754c0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2754C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2754c4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2754CCu);
        // 0x2754c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2754C4u, 0x2754CCu, "JALR")) {
            return;
        }
    }
label_2754cc:
    // 0x2754cc: 0x8e06196c  lw          $a2, 0x196C($s0)
    ctx->pc = 0x2754ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6508), 0x2754ccu));
    // 0x2754d0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2754d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2754d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2754d0) {
            ctx->pc = 0x2754ECu;
            goto label_2754ec;
        }
    }
    ctx->pc = 0x2754D8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2754d8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2754D8u)))));
        // 0x2754dc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2754DCu));
        // 0x2754e0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2754E0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2754e4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2754ECu);
        // 0x2754e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2754E4u, 0x2754ECu, "JALR")) {
            return;
        }
    }
label_2754ec:
    // 0x2754ec: 0x8e061970  lw          $a2, 0x1970($s0)
    ctx->pc = 0x2754ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6512), 0x2754ecu));
    // 0x2754f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2754f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2754f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2754f0) {
            ctx->pc = 0x27550Cu;
            goto label_27550c;
        }
    }
    ctx->pc = 0x2754F8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2754f8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2754F8u)))));
        // 0x2754fc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2754FCu));
        // 0x275500: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275500u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275504: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27550Cu);
        // 0x275508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275504u, 0x27550Cu, "JALR")) {
            return;
        }
    }
label_27550c:
    // 0x27550c: 0x8e061974  lw          $a2, 0x1974($s0)
    ctx->pc = 0x27550cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6516), 0x27550cu));
    // 0x275510: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275510 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275510) {
            ctx->pc = 0x27552Cu;
            goto label_27552c;
        }
    }
    ctx->pc = 0x275518u;
    {
        uint64_t bb_r2 = 0;
        // 0x275518: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275518u)))));
        // 0x27551c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27551Cu));
        // 0x275520: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275520u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275524: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27552Cu);
        // 0x275528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275524u, 0x27552Cu, "JALR")) {
            return;
        }
    }
label_27552c:
    // 0x27552c: 0x8e060740  lw          $a2, 0x740($s0)
    ctx->pc = 0x27552cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1856), 0x27552cu));
    // 0x275530: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275530 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275534: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275530) {
            ctx->pc = 0x27554Cu;
            goto label_27554c;
        }
    }
    ctx->pc = 0x275538u;
    {
        uint64_t bb_r2 = 0;
        // 0x275538: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275538u)))));
        // 0x27553c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27553Cu));
        // 0x275540: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275540u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275544: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27554Cu);
        // 0x275548: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275544u, 0x27554Cu, "JALR")) {
            return;
        }
    }
label_27554c:
    // 0x27554c: 0x8e060744  lw          $a2, 0x744($s0)
    ctx->pc = 0x27554cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1860), 0x27554cu));
    // 0x275550: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275550 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275554: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275550) {
            ctx->pc = 0x27556Cu;
            goto label_27556c;
        }
    }
    ctx->pc = 0x275558u;
    {
        uint64_t bb_r2 = 0;
        // 0x275558: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275558u)))));
        // 0x27555c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27555Cu));
        // 0x275560: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275560u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275564: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27556Cu);
        // 0x275568: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275564u, 0x27556Cu, "JALR")) {
            return;
        }
    }
label_27556c:
    // 0x27556c: 0x8e060748  lw          $a2, 0x748($s0)
    ctx->pc = 0x27556cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x27556cu));
    // 0x275570: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275570 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275574: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275570) {
            ctx->pc = 0x27558Cu;
            goto label_27558c;
        }
    }
    ctx->pc = 0x275578u;
    {
        uint64_t bb_r2 = 0;
        // 0x275578: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275578u)))));
        // 0x27557c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27557Cu));
        // 0x275580: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x275580u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x275584: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27558Cu);
        // 0x275588: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x275584u, 0x27558Cu, "JALR")) {
            return;
        }
    }
label_27558c:
    // 0x27558c: 0x8e06074c  lw          $a2, 0x74C($s0)
    ctx->pc = 0x27558cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x27558cu));
    // 0x275590: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x275590 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x275594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x275590) {
            ctx->pc = 0x2755ACu;
            goto label_2755ac;
        }
    }
    ctx->pc = 0x275598u;
    {
        uint64_t bb_r2 = 0;
        // 0x275598: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x275598u)))));
        // 0x27559c: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27559Cu));
        // 0x2755a0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2755A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2755a4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2755ACu);
        // 0x2755a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2755A4u, 0x2755ACu, "JALR")) {
            return;
        }
    }
label_2755ac:
    // 0x2755ac: 0x8e060750  lw          $a2, 0x750($s0)
    ctx->pc = 0x2755acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x2755acu));
    // 0x2755b0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2755b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2755b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2755b0) {
            ctx->pc = 0x2755CCu;
            goto label_2755cc;
        }
    }
    ctx->pc = 0x2755B8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2755b8: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x2755B8u)))));
        // 0x2755bc: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2755BCu));
        // 0x2755c0: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2755C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2755c4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2755CCu);
        // 0x2755c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2755C4u, 0x2755CCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2755CCu;
label_2755cc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2755cc: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2755CCu));
        // 0x2755d0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2755D0u));
        // 0x2755d4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2755D4u));
    }
    // 0x2755d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2755dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2755D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2755E0u;
}