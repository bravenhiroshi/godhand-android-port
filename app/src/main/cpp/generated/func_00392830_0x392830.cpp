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

// Function: func_00392830
// Address: 0x392830 - 0x392998
void func_00392830_0x392830(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00392830_0x392830");
#endif

    if (__builtin_expect(ctx->pc != 0x392830u, 0)) {
        switch (ctx->pc) {
            case 0x3928c0u: goto label_3928c0;
            case 0x39290cu: goto label_39290c;
            case 0x392954u: goto label_392954;
            case 0x392968u: goto label_392968;
            case 0x392980u: goto label_392980;
            default: break;
        }
    }

    ctx->pc = 0x392830u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392830: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x392834: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392838: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392838u);
        // 0x39283c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39283Cu);
        // 0x392840: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392844: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392844u);
        // 0x392848: 0x8e020038  lw          $v0, 0x38($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392848u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39284c: 0x441001e  bgez        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x39284c = (GPR_S64(ctx, 2) >= 0);
        // 0x392850: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39284c) {
            ctx->pc = 0x3928C8u;
            goto label_3928c8;
        }
    }
    // 0x392854: 0x80c30000  lb          $v1, 0x0($a2)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x392854u));
    // 0x392858: 0x24020072  addiu       $v0, $zero, 0x72
    ctx->pc = 0x392858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x39285c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x39285c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x392860: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x39285c) {
            ctx->pc = 0x392894u;
            goto label_392894;
        }
    }
    // 0x392864: 0x28620073  slti        $v0, $v1, 0x73
    ctx->pc = 0x392864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x392868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x392868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39286c: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        if (branch_taken_0x392868) {
            ctx->pc = 0x392880u;
            goto label_392880;
        }
    }
    ctx->pc = 0x392870u;
    // 0x392870: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x392870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x392874: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x392870) {
            ctx->pc = 0x3928ACu;
            goto label_3928ac;
        }
    }
    ctx->pc = 0x392878u;
    // 0x392878: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x392878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x392878) {
            ctx->pc = 0x3928B8u;
            goto label_3928b8;
        }
    }
label_392880:
    // 0x392880: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x392880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x392884: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x392884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x392888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x392884) {
            ctx->pc = 0x3928A0u;
            goto label_3928a0;
        }
    }
    ctx->pc = 0x39288Cu;
    // 0x39288c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x39288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x39288c) {
            ctx->pc = 0x3928B8u;
            goto label_3928b8;
        }
    }
label_392894:
    // 0x392894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x392894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392898: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x392898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39289c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x392898) {
            ctx->pc = 0x3928D0u;
            goto label_3928d0;
        }
    }
label_3928a0:
    // 0x3928a0: 0x24080600  addiu       $t0, $zero, 0x600
    ctx->pc = 0x3928a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x3928a4: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3928a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3928a8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x3928a4) {
            ctx->pc = 0x3928D0u;
            goto label_3928d0;
        }
    }
label_3928ac:
    // 0x3928ac: 0x24080208  addiu       $t0, $zero, 0x208
    ctx->pc = 0x3928acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x3928b0: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3928b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3928b4: 0x24111004  addiu       $s1, $zero, 0x1004 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
        if (branch_taken_0x3928b0) {
            ctx->pc = 0x3928D0u;
            goto label_3928d0;
        }
    }
label_3928b8:
    // 0x3928b8: 0xc0e93ee  jal         func_3A4FB8
    SET_GPR_U32(ctx, 31, 0x3928C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003FA62C_3A4FB8_0x3a4fb8, 0x3a4fb8u, 0x3928c0u)) {
        return;
    }
    ctx->pc = 0x3928C0u;
label_3928c0:
    {
        uint64_t bb_r3 = 0;
        // 0x3928c0: 0x24030016  addiu       $v1, $zero, 0x16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 22)))));
        // 0x3928c4: 0xac430000  sw          $v1, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3928C4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3928c8:
    // 0x3928c8: 0x1000002e  b           . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x3928c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3928cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3928c8) {
            ctx->pc = 0x392984u;
            goto label_392984;
        }
    }
label_3928d0:
    // 0x3928d0: 0x80c30000  lb          $v1, 0x0($a2)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x3928d0u));
    // 0x3928d4: 0x2407002b  addiu       $a3, $zero, 0x2B
    ctx->pc = 0x3928d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3928d8: 0x50670008  beql        $v1, $a3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3928d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x3928d8) {
            // 0x3928dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x3928FCu;
            goto label_3928fc;
        }
    }
    // 0x3928e0: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x3928e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x3928e4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3928e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3928e8: 0xa82825  or          $a1, $a1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
        if (branch_taken_0x3928e4) {
            ctx->pc = 0x392904u;
            goto label_392904;
        }
    }
    // 0x3928ec: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x3928ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 1), 0x3928ecu));
    // 0x3928f0: 0x14470004  bne         $v0, $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3928f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x3928f0) {
            ctx->pc = 0x392904u;
            goto label_392904;
        }
    }
    // 0x3928f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3928f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3928fc:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3928fc: 0x32311000  andi        $s1, $s1, 0x1000
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)4096));
        // 0x392900: 0xa82825  or          $a1, $a1, $t0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | GPR_U64(ctx, 8)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_392904:
    // 0x392904: 0xc0ec0d8  jal         func_3B0360
    SET_GPR_U32(ctx, 31, 0x39290Cu);
    // 0x392908: 0x240601b6  addiu       $a2, $zero, 0x1B6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 438));
    if (!runtime->callDirectStatic(rdram, ctx, &open_0x3b0360, 0x3b0360u, 0x39290cu)) {
        return;
    }
label_39290c:
    // 0x39290c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392910: 0x480001c  bltz        $a0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x392910 = (GPR_S64(ctx, 4) < 0);
        // 0x392914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392910) {
            ctx->pc = 0x392984u;
            goto label_392984;
        }
    }
    ctx->pc = 0x392918u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x392918: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x392918u)))));
        // 0x39291c: 0x2403eff3  addiu       $v1, $zero, -0x100D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294963187)))));
        // 0x392920: 0xae040038  sw          $a0, 0x38($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392920u);
        // 0x392924: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x392928: 0x32241000  andi        $a0, $s1, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)4096));
        // 0x39292c: 0x511025  or          $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r17));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x392930: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x392930u;
    {
        const bool branch_taken_0x392930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x392934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392930u;
        // 0x392934: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x392934u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392930) {
            ctx->pc = 0x392978u;
            goto label_392978;
        }
    }
    ctx->pc = 0x392938u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392938: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), ctx->pc = 0x392938u)))));
        // 0x39293c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x392940: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392944: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x392948: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392948u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39294c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392954u);
        // 0x392950: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x39294Cu, 0x392954u, "JALR")) {
            return;
        }
    }
label_392954:
    // 0x392954: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x392954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x392958: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x392958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x392958) {
            ctx->pc = 0x392978u;
            goto label_392978;
        }
    }
    // 0x392960: 0xc0e93ee  jal         func_3A4FB8
    SET_GPR_U32(ctx, 31, 0x392968u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003FA62C_3A4FB8_0x3a4fb8, 0x3a4fb8u, 0x392968u)) {
        return;
    }
    ctx->pc = 0x392968u;
label_392968:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x392968: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x392968u));
        // 0x39296c: 0x2402001d  addiu       $v0, $zero, 0x1D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 29)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392970: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x392970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x392974: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392970) {
            ctx->pc = 0x392984u;
            goto label_392984;
        }
    }
label_392978:
    // 0x392978: 0xc0e3082  jal         func_38C208
    SET_GPR_U32(ctx, 31, 0x392980u);
    // 0x39297c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_link_in_0x38c208, 0x38c208u, 0x392980u)) {
        return;
    }
label_392980:
    // 0x392980: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x392980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_392984:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392984: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x392984u));
        // 0x392988: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x392988u));
        // 0x39298c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x39298Cu));
    }
    // 0x392990: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x392994: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392998u;
}