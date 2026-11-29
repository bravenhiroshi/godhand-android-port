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

// Function: func_00351CB0
// Address: 0x351cb0 - 0x352008
void func_00351CB0_0x351cb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00351CB0_0x351cb0");
#endif

    if (__builtin_expect(ctx->pc != 0x351cb0u, 0)) {
        switch (ctx->pc) {
            case 0x351d18u: goto label_351d18;
            case 0x351d28u: goto label_351d28;
            case 0x351d38u: goto label_351d38;
            case 0x351d4cu: goto label_351d4c;
            case 0x351d68u: goto label_351d68;
            case 0x351d78u: goto label_351d78;
            case 0x351d9cu: goto label_351d9c;
            case 0x351db8u: goto label_351db8;
            case 0x351e08u: goto label_351e08;
            case 0x351e18u: goto label_351e18;
            case 0x351e2cu: goto label_351e2c;
            case 0x351ec8u: goto label_351ec8;
            case 0x351f00u: goto label_351f00;
            case 0x351f10u: goto label_351f10;
            case 0x351f28u: goto label_351f28;
            case 0x351f40u: goto label_351f40;
            case 0x351f50u: goto label_351f50;
            case 0x351f6cu: goto label_351f6c;
            case 0x351f98u: goto label_351f98;
            case 0x351facu: goto label_351fac;
            case 0x351fb8u: goto label_351fb8;
            case 0x351fc4u: goto label_351fc4;
            case 0x351fd8u: goto label_351fd8;
            default: break;
        }
    }

    ctx->pc = 0x351cb0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x351cb0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x351cb4: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CB4u);
        // 0x351cb8: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x351cbc: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CBCu);
        // 0x351cc0: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CC0u);
        // 0x351cc4: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CC4u);
        // 0x351cc8: 0x80a02d  daddu       $s4, $a0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x351ccc: 0xffb50048  sd          $s5, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bb_r21, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CCCu);
        // 0x351cd0: 0xffb60050  sd          $s6, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r22, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CD0u);
        // 0x351cd4: 0x100b02d  daddu       $s6, $t0, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x351cd8: 0xffb70058  sd          $s7, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bb_r23, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CD8u);
        // 0x351cdc: 0xffbe0060  sd          $fp, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r30, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351CDCu);
        // 0x351ce0: 0xa0f02d  daddu       $fp, $a1, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x351ce4: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351CE4u);
        // 0x351ce8: 0xffbf0068  sd          $ra, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351CE8u);
        // 0x351cec: 0x8e931fc0  lw          $s3, 0x1FC0($s4)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8128), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351CECu)))));
        // 0x351cf0: 0xafa70010  sw          $a3, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351CF0u);
        // 0x351cf4: 0x26771080  addiu       $s7, $s3, 0x1080
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4224)))));
        // 0x351cf8: 0x2675008c  addiu       $s5, $s3, 0x8C
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 140)))));
        // 0x351cfc: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351CFCu)))));
        // 0x351d00: 0xafa20014  sw          $v0, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351D00u);
        // 0x351d04: 0xaee00010  sw          $zero, 0x10($s7)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351D04u);
        // 0x351d08: 0x8ee5000c  lw          $a1, 0xC($s7)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351D08u)))));
        // 0x351d0c: 0x8fa40014  lw          $a0, 0x14($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x351D0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x351d10: 0xc0da8ea  jal         func_36A3A8
    SET_GPR_U32(ctx, 31, 0x351D18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351D10u;
    // 0x351d14: 0x8ee60008  lw          $a2, 0x8($s7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 8), 0x351d14u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A3A8_0x36a3a8, 0x36a3a8u, 0x351d18u)) {
        return;
    }
label_351d18:
    // 0x351d18: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351d1c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351d20: 0xc0ce804  jal         func_33A010
    SET_GPR_U32(ctx, 31, 0x351D28u);
    // 0x351d24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A010_0x33a010, 0x33a010u, 0x351d28u)) {
        return;
    }
label_351d28:
    // 0x351d28: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351d2c: 0x8fa40014  lw          $a0, 0x14($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351d2cu));
    // 0x351d30: 0xc0da8fa  jal         func_36A3E8
    SET_GPR_U32(ctx, 31, 0x351D38u);
    // 0x351d34: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A3E8_0x36a3e8, 0x36a3e8u, 0x351d38u)) {
        return;
    }
label_351d38:
    // 0x351d38: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351d3c: 0xaec20000  sw          $v0, 0x0($s6)
    WRITE32_PC(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2), 0x351d3cu);
    // 0x351d40: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351d44: 0xc0ce804  jal         func_33A010
    SET_GPR_U32(ctx, 31, 0x351D4Cu);
    // 0x351d48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A010_0x33a010, 0x33a010u, 0x351d4cu)) {
        return;
    }
    ctx->pc = 0x351D4Cu;
label_351d4c:
    {
        uint64_t bb_r17 = 0;
        // 0x351d4c: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x351d50: 0x528823  subu        $s1, $v0, $s2
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18))))));
        // 0x351d54: 0x8ec50000  lw          $a1, 0x0($s6)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x351D54u));
        // 0x351d58: 0x3c07ff00  lui         $a3, 0xFF00
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65280 << 16));
        // 0x351d5c: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x351d60: 0xc0d4706  jal         func_351C18
        SET_GPR_U32(ctx, 31, 0x351D68u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x351d64: 0x34e70f04  ori         $a3, $a3, 0xF04 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3844);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00351C18_0x351c18, 0x351c18u, 0x351d68u)) {
        return;
    }
label_351d68:
    // 0x351d68: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351d6c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351d70: 0xc0d46dc  jal         func_351B70
    SET_GPR_U32(ctx, 31, 0x351D78u);
    // 0x351d74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00351B70_0x351b70, 0x351b70u, 0x351d78u)) {
        return;
    }
    ctx->pc = 0x351D78u;
label_351d78:
    // 0x351d78: 0x16000097  bnez        $s0, . + 4 + (0x97 << 2)
    {
        const bool branch_taken_0x351d78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x351d7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351d78) {
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
    // 0x351d80: 0x8ec30000  lw          $v1, 0x0($s6)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 0), 0x351d80u));
    // 0x351d84: 0x2410fffe  addiu       $s0, $zero, -0x2
    ctx->pc = 0x351d84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x351d88: 0x10700093  beq         $v1, $s0, . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x351d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x351d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351d88) {
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
    // 0x351d90: 0x8fa40014  lw          $a0, 0x14($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351d90u));
    // 0x351d94: 0xc0da834  jal         func_36A0D0
    SET_GPR_U32(ctx, 31, 0x351D9Cu);
    // 0x351d98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A0D0_0x36a0d0, 0x36a0d0u, 0x351d9cu)) {
        return;
    }
label_351d9c:
    // 0x351d9c: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351da0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x351da0u;
    {
        const bool branch_taken_0x351da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x351DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DA0u;
        // 0x351da4: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3), 0x351da4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351da0) {
            ctx->pc = 0x351DC0u;
            goto label_351dc0;
        }
    }
    // 0x351da8: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x351dac: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351db0: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x351DB8u);
    // 0x351db4: 0x34a50f05  ori         $a1, $a1, 0xF05 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3845);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x351db8u)) {
        return;
    }
label_351db8:
    // 0x351db8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x351db8u;
    {
        const bool branch_taken_0x351db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DB8u;
        // 0x351dbc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x351dbcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351db8) {
            ctx->pc = 0x351FDCu;
            goto label_351fdc;
        }
    }
    ctx->pc = 0x351DC0u;
label_351dc0:
    {
        uint64_t bb_r3 = 0;
        // 0x351dc0: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x351DC0u)))));
        // 0x351dc4: 0x30710040  andi        $s1, $v1, 0x40
        SET_GPR_U64(ctx, 17, bb_r3 & (uint64_t)(uint16_t)64);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x351dc8: 0x5220001e  beql        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x351dc8u;
    {
        const bool branch_taken_0x351dc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x351dc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351DC8u;
            // 0x351dcc: 0x8ea40018  lw          $a0, 0x18($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 24), 0x351dccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351E44u;
            goto label_351e44;
        }
    }
    // 0x351dd0: 0x8e84090c  lw          $a0, 0x90C($s4)
    ctx->pc = 0x351dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 2316), 0x351dd0u));
    // 0x351dd4: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x351dd4 = (GPR_S64(ctx, 4) <= 0);
        // 0x351dd8: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        if (branch_taken_0x351dd4) {
            ctx->pc = 0x351E00u;
            goto label_351e00;
        }
    }
    // 0x351ddc: 0x8ea30000  lw          $v1, 0x0($s5)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x351ddcu));
    // 0x351de0: 0x5483007d  bnel        $a0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x351de0u;
    {
        const bool branch_taken_0x351de0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x351de0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351DE0u;
            // 0x351de4: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16), 0x351de4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
    // 0x351de8: 0x8e840910  lw          $a0, 0x910($s4)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 2320), 0x351de8u));
    // 0x351dec: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x351decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x351decu));
    // 0x351df0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x351df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x351df0) {
            ctx->pc = 0x351E00u;
            goto label_351e00;
        }
    }
    // 0x351df8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x351df8u;
    {
        const bool branch_taken_0x351df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351DF8u;
        // 0x351dfc: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16), 0x351dfcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351df8) {
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
label_351e00:
    // 0x351e00: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x351E08u);
    // 0x351e04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x351e08u)) {
        return;
    }
label_351e08:
    // 0x351e08: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351e0c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351e10: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x351E18u);
    // 0x351e14: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x351e18u)) {
        return;
    }
    ctx->pc = 0x351E18u;
label_351e18:
    // 0x351e18: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x351e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x351e1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351e18) {
            ctx->pc = 0x351E40u;
            goto label_351e40;
        }
    }
    // 0x351e20: 0x8ea50000  lw          $a1, 0x0($s5)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x351e20u));
    // 0x351e24: 0x200f809  jalr        $s0
    ctx->pc = 0x351e24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x351E2Cu);
        ctx->pc = 0x351E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E24u;
        // 0x351e28: 0x8ea60004  lw          $a2, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x351e28u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x351E24u, 0x351E2Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351E2Cu;
label_351e2c:
    // 0x351e2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x351e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x351e30: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x351e2c) {
            ctx->pc = 0x351E40u;
            goto label_351e40;
        }
    }
    // 0x351e34: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351e38: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x351e38u;
    {
        const bool branch_taken_0x351e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E38u;
        // 0x351e3c: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3), 0x351e3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e38) {
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
label_351e40:
    // 0x351e40: 0x8ea40018  lw          $a0, 0x18($s5)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 24), 0x351e40u));
label_351e44:
    // 0x351e44: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351e48: 0x54860003  bnel        $a0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x351e48u;
    {
        const bool branch_taken_0x351e48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x351e48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351E48u;
            // 0x351e4c: 0x8e850038  lw          $a1, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 56), 0x351e4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351E58u;
            goto label_351e58;
        }
    }
    // 0x351e50: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x351e50u;
    {
        const bool branch_taken_0x351e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E50u;
        // 0x351e54: 0xae600174  sw          $zero, 0x174($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 372), GPR_U32(ctx, 0), 0x351e54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e50) {
            ctx->pc = 0x351EB8u;
            goto label_351eb8;
        }
    }
label_351e58:
    // 0x351e58: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x351e5c: 0x54a20017  bnel        $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x351e5cu;
    {
        const bool branch_taken_0x351e5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x351e5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351E5Cu;
            // 0x351e60: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351e60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351EBCu;
            goto label_351ebc;
        }
    }
    // 0x351e64: 0x8e630164  lw          $v1, 0x164($s3)
    ctx->pc = 0x351e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 356), 0x351e64u));
    // 0x351e68: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x351e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x351e6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x351e68) {
            ctx->pc = 0x351EB8u;
            goto label_351eb8;
        }
    }
    // 0x351e70: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x351e70u;
    {
        const bool branch_taken_0x351e70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x351E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E70u;
        // 0x351e74: 0x8c630070  lw          $v1, 0x70($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 112), 0x351e74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e70) {
            ctx->pc = 0x351EA0u;
            goto label_351ea0;
        }
    }
    ctx->pc = 0x351E78u;
    {
        uint64_t bb_r2 = 0;
        // 0x351e78: 0x8ea20014  lw          $v0, 0x14($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 20), ctx->pc = 0x351E78u)))));
        // 0x351e7c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x351e80: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x351e80u;
    {
        const bool branch_taken_0x351e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E80u;
        // 0x351e84: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351e84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e80) {
            ctx->pc = 0x351EBCu;
            goto label_351ebc;
        }
    }
    // 0x351e88: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x351e88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x351e8c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x351e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351e8c) {
            // 0x351e90: 0x26e60010  addiu       $a2, $s7, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
            ctx->pc = 0x351EC0u;
            goto label_351ec0;
        }
    }
    // 0x351e94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x351e94u;
    {
        const bool branch_taken_0x351e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351E94u;
        // 0x351e98: 0xae660174  sw          $a2, 0x174($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 372), GPR_U32(ctx, 6), 0x351e98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351e94) {
            ctx->pc = 0x351EB8u;
            goto label_351eb8;
        }
    }
    // 0x351e9c: 0x0  nop
    // NOP
label_351ea0:
    // 0x351ea0: 0x14850006  bne         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x351ea0u;
    {
        const bool branch_taken_0x351ea0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x351EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351EA0u;
        // 0x351ea4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351ea4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351ea0) {
            ctx->pc = 0x351EBCu;
            goto label_351ebc;
        }
    }
    ctx->pc = 0x351EA8u;
    {
        uint64_t bb_r2 = 0;
        // 0x351ea8: 0x8ea20014  lw          $v0, 0x14($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 20), ctx->pc = 0x351EA8u)))));
        // 0x351eac: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x351eb0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x351eb0u;
    {
        const bool branch_taken_0x351eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351eb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351EB0u;
            // 0x351eb4: 0xae660174  sw          $a2, 0x174($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 372), GPR_U32(ctx, 6), 0x351eb4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x351EB8u;
            goto label_351eb8;
        }
    }
label_351eb8:
    // 0x351eb8: 0x8fa40014  lw          $a0, 0x14($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351eb8u));
label_351ebc:
    // 0x351ebc: 0x26e60010  addiu       $a2, $s7, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_351ec0:
    // 0x351ec0: 0xc0da8f0  jal         func_36A3C0
    SET_GPR_U32(ctx, 31, 0x351EC8u);
    // 0x351ec4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A3C0_0x36a3c0, 0x36a3c0u, 0x351ec8u)) {
        return;
    }
label_351ec8:
    // 0x351ec8: 0x8e62010c  lw          $v0, 0x10C($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 268), 0x351ec8u));
    // 0x351ecc: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x351eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 48), 0x351eccu));
    // 0x351ed0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x351ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x351ed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x351ed0) {
            ctx->pc = 0x351EE8u;
            goto label_351ee8;
        }
    }
    // 0x351ed8: 0xae63010c  sw          $v1, 0x10C($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 268), GPR_U32(ctx, 3), 0x351ed8u);
    // 0x351edc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x351edcu;
    {
        const bool branch_taken_0x351edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351EDCu;
        // 0x351ee0: 0xae620110  sw          $v0, 0x110($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 272), GPR_U32(ctx, 2), 0x351ee0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351edc) {
            ctx->pc = 0x351EECu;
            goto label_351eec;
        }
    }
    // 0x351ee4: 0x0  nop
    // NOP
label_351ee8:
    // 0x351ee8: 0xae600110  sw          $zero, 0x110($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 272), GPR_U32(ctx, 0), 0x351ee8u);
label_351eec:
    // 0x351eec: 0x52200015  beql        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x351eecu;
    {
        const bool branch_taken_0x351eec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x351eec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351EECu;
            // 0x351ef0: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x351ef0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351F44u;
            goto label_351f44;
        }
    }
    // 0x351ef4: 0x2405004d  addiu       $a1, $zero, 0x4D
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x351ef8: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x351F00u);
    // 0x351efc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x351f00u)) {
        return;
    }
label_351f00:
    // 0x351f00: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f04: 0x2405004e  addiu       $a1, $zero, 0x4E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x351f08: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x351F10u);
    // 0x351f0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x351f10u)) {
        return;
    }
    ctx->pc = 0x351F10u;
label_351f10:
    // 0x351f10: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x351f10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x351f14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351f10) {
            ctx->pc = 0x351F40u;
            goto label_351f40;
        }
    }
    // 0x351f18: 0x8fc40000  lw          $a0, 0x0($fp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x351f18u));
    // 0x351f1c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x351f20: 0xc0da4dc  jal         func_369370
    SET_GPR_U32(ctx, 31, 0x351F28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351F20u;
    // 0x351f24: 0x8fc50004  lw          $a1, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 4), 0x351f24u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_SearchDelim_0x369370, 0x369370u, 0x351f28u)) {
        return;
    }
    ctx->pc = 0x351F28u;
label_351f28:
    // 0x351f28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x351f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x351f2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351f28) {
            ctx->pc = 0x351F40u;
            goto label_351f40;
        }
    }
    ctx->pc = 0x351F30u;
    {
        uint64_t bb_r5 = 0;
        // 0x351f30: 0x8fc50000  lw          $a1, 0x0($fp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 0), ctx->pc = 0x351F30u)))));
        // 0x351f34: 0x453023  subu        $a2, $v0, $a1
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r5)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x351f38: 0x220f809  jalr        $s1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x351F40u);
        // 0x351f3c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x351F38u, 0x351F40u, "JALR")) {
            return;
        }
    }
label_351f40:
    // 0x351f40: 0x8fc40000  lw          $a0, 0x0($fp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 0), 0x351f40u));
label_351f44:
    // 0x351f44: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x351f48: 0xc0da4dc  jal         func_369370
    SET_GPR_U32(ctx, 31, 0x351F50u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351F48u;
    // 0x351f4c: 0x8fc50004  lw          $a1, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 4), 0x351f4cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_SearchDelim_0x369370, 0x369370u, 0x351f50u)) {
        return;
    }
label_351f50:
    // 0x351f50: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f54: 0x8e690110  lw          $t1, 0x110($s3)
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 272), 0x351f54u));
    // 0x351f58: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f5c: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f60: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f64: 0xc0d4802  jal         func_352008
    SET_GPR_U32(ctx, 31, 0x351F6Cu);
    // 0x351f68: 0x27a80008  addiu       $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352008_0x352008, 0x352008u, 0x351f6cu)) {
        return;
    }
    ctx->pc = 0x351F6Cu;
label_351f6c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x351f6c: 0x8e630078  lw          $v1, 0x78($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 120), ctx->pc = 0x351F6Cu)))));
        // 0x351f70: 0x8fa50010  lw          $a1, 0x10($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x351F70u)))));
        // 0x351f74: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x351f78: 0xdfa40008  ld          $a0, 0x8($sp)
        SET_GPR_U64(ctx, 4, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x351F78u));
        // 0x351f7c: 0xa31824  and         $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & bb_r3));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x351f80: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x351f80u;
    {
        const bool branch_taken_0x351f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x351F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F80u;
        // 0x351f84: 0xfe641120  sd          $a0, 0x1120($s3) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 19), 4384), GPR_U64(ctx, 4), 0x351f84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351f80) {
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
    // 0x351f88: 0x8e660110  lw          $a2, 0x110($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 272), 0x351f88u));
    // 0x351f8c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f90: 0xc0d48a6  jal         func_352298
    SET_GPR_U32(ctx, 31, 0x351F98u);
    // 0x351f94: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352298_0x352298, 0x352298u, 0x351f98u)) {
        return;
    }
label_351f98:
    // 0x351f98: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351f9c: 0x8e670110  lw          $a3, 0x110($s3)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 272), 0x351f9cu));
    // 0x351fa0: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351fa4: 0xc0d497c  jal         func_3525F0
    SET_GPR_U32(ctx, 31, 0x351FACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351FA4u;
    // 0x351fa8: 0xdfa60000  ld          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x351fa8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003525F0_0x3525f0, 0x3525f0u, 0x351facu)) {
        return;
    }
label_351fac:
    // 0x351fac: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351fb0: 0xc0d4ae6  jal         func_352B98
    SET_GPR_U32(ctx, 31, 0x351FB8u);
    // 0x351fb4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352B98_0x352b98, 0x352b98u, 0x351fb8u)) {
        return;
    }
label_351fb8:
    // 0x351fb8: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351fbc: 0xc0d4b1e  jal         func_352C78
    SET_GPR_U32(ctx, 31, 0x351FC4u);
    // 0x351fc0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352C78_0x352c78, 0x352c78u, 0x351fc4u)) {
        return;
    }
label_351fc4:
    // 0x351fc4: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351fc8: 0x8fa50014  lw          $a1, 0x14($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x351fc8u));
    // 0x351fcc: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351fd0: 0xc0d4b84  jal         func_352E10
    SET_GPR_U32(ctx, 31, 0x351FD8u);
    // 0x351fd4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352E10_0x352e10, 0x352e10u, 0x351fd8u)) {
        return;
    }
label_351fd8:
    // 0x351fd8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x351fd8u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x351fd8u));
label_351fdc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x351fdc: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x351FDCu));
        // 0x351fe0: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x351FE0u));
        // 0x351fe4: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x351FE4u));
        // 0x351fe8: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x351FE8u));
        // 0x351fec: 0xdfb50048  ld          $s5, 0x48($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x351FECu));
        // 0x351ff0: 0xdfb60050  ld          $s6, 0x50($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x351FF0u));
        // 0x351ff4: 0xdfb70058  ld          $s7, 0x58($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x351FF4u));
        // 0x351ff8: 0xdfbe0060  ld          $fp, 0x60($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x351FF8u));
        // 0x351ffc: 0xdfbf0068  ld          $ra, 0x68($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x351FFCu));
    }
    // 0x352000: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x352004: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352008u;
}