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

// Function: func_00326CB8
// Address: 0x326cb8 - 0x327048
void func_00326CB8_0x326cb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00326CB8_0x326cb8");
#endif

    if (__builtin_expect(ctx->pc != 0x326cb8u, 0)) {
        switch (ctx->pc) {
            case 0x326d0cu: goto label_326d0c;
            case 0x326d30u: goto label_326d30;
            case 0x326d68u: goto label_326d68;
            case 0x326d70u: goto label_326d70;
            case 0x326db8u: goto label_326db8;
            case 0x326de4u: goto label_326de4;
            case 0x326dfcu: goto label_326dfc;
            case 0x326e14u: goto label_326e14;
            case 0x326e28u: goto label_326e28;
            case 0x326e50u: goto label_326e50;
            case 0x326e88u: goto label_326e88;
            case 0x326ea0u: goto label_326ea0;
            case 0x326eb8u: goto label_326eb8;
            case 0x326ee0u: goto label_326ee0;
            case 0x326f00u: goto label_326f00;
            case 0x326f18u: goto label_326f18;
            case 0x326f30u: goto label_326f30;
            case 0x326f54u: goto label_326f54;
            case 0x326f68u: goto label_326f68;
            case 0x326f80u: goto label_326f80;
            case 0x326fb0u: goto label_326fb0;
            case 0x326fc0u: goto label_326fc0;
            case 0x326fe0u: goto label_326fe0;
            case 0x326fe8u: goto label_326fe8;
            case 0x32700cu: goto label_32700c;
            case 0x32701cu: goto label_32701c;
            case 0x327024u: goto label_327024;
            default: break;
        }
    }

    ctx->pc = 0x326cb8u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x326cb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x326cbc: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CBCu);
        // 0x326cc0: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x326cc4: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CC4u);
        // 0x326cc8: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CC8u);
        // 0x326ccc: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CCCu);
        // 0x326cd0: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CD0u);
        // 0x326cd4: 0xffbf0048  sd          $ra, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CD4u);
        // 0x326cd8: 0x8e43003c  lw          $v1, 0x3C($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 60), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CD8u));
        // 0x326cdc: 0x8e540004  lw          $s4, 0x4($s2)
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326CDCu)))));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x326ce0: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x326ce0u;
    {
        const bool branch_taken_0x326ce0 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x326CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CE0u;
        // 0x326ce4: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x326ce4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326ce0) {
            ctx->pc = 0x326D0Cu;
            goto label_326d0c;
        }
    }
    ctx->pc = 0x326CE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x326ce8: 0x8e420040  lw          $v0, 0x40($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 64), ctx->pc = 0x326CE8u)))));
        // 0x326cec: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x326cf0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x326cf0u;
    {
        const bool branch_taken_0x326cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326cf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326CF0u;
            // 0x326cf4: 0x82430003  lb          $v1, 0x3($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 3), 0x326cf4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326D10u;
            goto label_326d10;
        }
    }
    // 0x326cf8: 0x8e420048  lw          $v0, 0x48($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 72), 0x326cf8u));
    // 0x326cfc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x326cfcu;
    {
        const bool branch_taken_0x326cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x326cfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326CFCu;
            // 0x326d00: 0x82430003  lb          $v1, 0x3($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 3), 0x326d00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326D10u;
            goto label_326d10;
        }
    }
    // 0x326d04: 0x40f809  jalr        $v0
    ctx->pc = 0x326d04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326D0Cu);
        ctx->pc = 0x326D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D04u;
        // 0x326d08: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 76), 0x326d08u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326D04u, 0x326D0Cu, "JALR")) {
            return;
        }
    }
label_326d0c:
    // 0x326d0c: 0x82430003  lb          $v1, 0x3($s2)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 3), 0x326d0cu));
label_326d10:
    // 0x326d10: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326d14: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x326d14u;
    {
        const bool branch_taken_0x326d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x326d14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326D14u;
            // 0x326d18: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x326d18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326D48u;
            goto label_326d48;
        }
    }
    ctx->pc = 0x326D1Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326d1c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326D1Cu)))));
        // 0x326d20: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326d24: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326D24u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326d28: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326D30u);
        // 0x326d2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326D28u, 0x326D30u, "JALR")) {
            return;
        }
    }
label_326d30:
    // 0x326d30: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x326d30u;
    {
        const bool branch_taken_0x326d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326d30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326D30u;
            // 0x326d34: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x326d34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326D48u;
            goto label_326d48;
        }
    }
    // 0x326d38: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x326d3c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x326d3cu;
    {
        const bool branch_taken_0x326d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D3Cu;
        // 0x326d40: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2), 0x326d40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x326d3c) {
            ctx->pc = 0x327024u;
            goto label_327024;
        }
    }
    // 0x326d44: 0x0  nop
    ctx->pc = 0x326d44u;
    // NOP
label_326d48:
    {
        uint64_t bb_r6 = 0;
        // 0x326d48: 0x26530014  addiu       $s3, $s2, 0x14
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        // 0x326d4c: 0x3c067fff  lui         $a2, 0x7FFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x326d50: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326d54: 0x8c430018  lw          $v1, 0x18($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 24), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x326D54u));
        // 0x326d58: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x326d5c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x326d60: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326D68u);
        // 0x326d64: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326D60u, 0x326D68u, "JALR")) {
            return;
        }
    }
label_326d68:
    // 0x326d68: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326D70u);
    // 0x326d6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326d70u)) {
        return;
    }
    ctx->pc = 0x326D70u;
label_326d70:
    // 0x326d70: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    {
        const bool branch_taken_0x326d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326d70) {
            ctx->pc = 0x326EF8u;
            goto label_326ef8;
        }
    }
    ctx->pc = 0x326D78u;
    {
        uint64_t bb_r6 = 0;
        // 0x326d78: 0x8e460018  lw          $a2, 0x18($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 24), ctx->pc = 0x326D78u)))));
        // 0x326d7c: 0x28c20004  slti        $v0, $a2, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x326d80: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    {
        const bool branch_taken_0x326d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x326d84: 0x34058001  ori         $a1, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        if (branch_taken_0x326d80) {
            ctx->pc = 0x326EF8u;
            goto label_326ef8;
        }
    }
    ctx->pc = 0x326D88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x326d88: 0x8e640000  lw          $a0, 0x0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x326D88u)))));
        // 0x326d8c: 0x94830000  lhu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x326D8Cu))));
        // 0x326d90: 0x90820001  lbu         $v0, 0x1($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x326D90u))));
        // 0x326d94: 0x31a00  sll         $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x326d98: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x326d9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x326da0: 0x14450055  bne         $v0, $a1, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x326da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        // 0x326da4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x326da0) {
            ctx->pc = 0x326EF8u;
            goto label_326ef8;
        }
    }
    // 0x326da8: 0xc0282d  daddu       $a1, $a2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326dac: 0xa2420001  sb          $v0, 0x1($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2), 0x326dacu);
    // 0x326db0: 0xc0cfc14  jal         func_33F050
    SET_GPR_U32(ctx, 31, 0x326DB8u);
    // 0x326db4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F050_0x33f050, 0x33f050u, 0x326db8u)) {
        return;
    }
label_326db8:
    // 0x326db8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x326db8u;
    {
        const bool branch_taken_0x326db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326db8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326DB8u;
            // 0x326dbc: 0x8e42009c  lw          $v0, 0x9C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 156), 0x326dbcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326E18u;
            goto label_326e18;
        }
    }
    ctx->pc = 0x326DC0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x326dc0: 0x87a50010  lh          $a1, 0x10($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x326DC0u)))));
        // 0x326dc4: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x326DC4u)))));
        // 0x326dc8: 0x45102a  slt         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x326dcc: 0x54400073  bnel        $v0, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x326dccu;
    {
        const bool branch_taken_0x326dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326dcc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326DCCu;
            // 0x326dd0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x326dd0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326F9Cu;
            goto label_326f9c;
        }
    }
    ctx->pc = 0x326DD4u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x326dd4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326dd8: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326ddc: 0xc0ceb28  jal         func_33ACA0
        SET_GPR_U32(ctx, 31, 0x326DE4u);
    }
    // 0x326de0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ACA0_0x33aca0, 0x33aca0u, 0x326de4u)) {
        return;
    }
    ctx->pc = 0x326DE4u;
label_326de4:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326de4: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326DE4u)))));
        // 0x326de8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326dec: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326df0: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326DF0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326df4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326DFCu);
        // 0x326df8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326DF4u, 0x326DFCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326DFCu;
label_326dfc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326dfc: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326DFCu)))));
        // 0x326e00: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326e04: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x326e08: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326E08u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326e0c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326E14u);
        // 0x326e10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326E0Cu, 0x326E14u, "JALR")) {
            return;
        }
    }
label_326e14:
    // 0x326e14: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x326e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 156), 0x326e14u));
label_326e18:
    // 0x326e18: 0x10400082  beqz        $v0, . + 4 + (0x82 << 2)
    {
        const bool branch_taken_0x326e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x326e1c: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x326e18) {
            ctx->pc = 0x327024u;
            goto label_327024;
        }
    }
    // 0x326e20: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x326e20u;
    {
        const bool branch_taken_0x326e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E20u;
        // 0x326e24: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x326e24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e20) {
            ctx->pc = 0x326EC4u;
            goto label_326ec4;
        }
    }
label_326e28:
    // 0x326e28: 0xa4802a  slt         $s0, $a1, $a0
    ctx->pc = 0x326e28u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x326e2c: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x326e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x326e2c) {
            // 0x326e30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x326E7Cu;
            goto label_326e7c;
        }
    }
    ctx->pc = 0x326E34u;
    {
        uint64_t bb_r2 = 0;
        // 0x326e34: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x326E34u)))));
        // 0x326e38: 0x80430000  lb          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x326E38u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x326e3c: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x326e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x326e3c) {
            // 0x326e40: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x326E7Cu;
            goto label_326e7c;
        }
    }
    ctx->pc = 0x326E44u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x326e44: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326e48: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x326e4c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_326e50:
    // 0x326e50: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x326e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x326e54: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x326e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x326e54) {
            // 0x326e58: 0xa4802a  slt         $s0, $a1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
            ctx->pc = 0x326E78u;
            goto label_326e78;
        }
    }
    ctx->pc = 0x326E5Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x326e5c: 0x8e420014  lw          $v0, 0x14($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 20), ctx->pc = 0x326E5Cu)))));
        // 0x326e60: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x326e64: 0x80430000  lb          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x326E64u));
        // 0x326e68: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x326e6c: 0x5060fff8  beql        $v1, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x326e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326e6c) {
            // 0x326e70: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->pc = 0x326E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326e50;
        }
    }
    // 0x326e74: 0xa4802a  slt         $s0, $a1, $a0
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_326e78:
    // 0x326e78: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_326e7c:
    // 0x326e7c: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326e80: 0xc0ceb28  jal         func_33ACA0
    SET_GPR_U32(ctx, 31, 0x326E88u);
    // 0x326e84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ACA0_0x33aca0, 0x33aca0u, 0x326e88u)) {
        return;
    }
    ctx->pc = 0x326E88u;
label_326e88:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326e88: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326E88u)))));
        // 0x326e8c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326e90: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326e94: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326E94u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326e98: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326EA0u);
        // 0x326e9c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326E98u, 0x326EA0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326EA0u;
label_326ea0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326ea0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326EA0u)))));
        // 0x326ea4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326ea8: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x326eac: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326EACu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326eb0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326EB8u);
        // 0x326eb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326EB0u, 0x326EB8u, "JALR")) {
            return;
        }
    }
label_326eb8:
    // 0x326eb8: 0x1600005b  bnez        $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x326eb8u;
    {
        const bool branch_taken_0x326eb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x326EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EB8u;
        // 0x326ebc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x326ebcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326eb8) {
            ctx->pc = 0x327028u;
            goto label_327028;
        }
    }
    // 0x326ec0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x326ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x326ec0u));
label_326ec4:
    {
        uint64_t bb_r6 = 0;
        // 0x326ec4: 0x3c067fff  lui         $a2, 0x7FFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x326ec8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326ecc: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x326ed0: 0x8c620018  lw          $v0, 0x18($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 24), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x326ED0u));
        // 0x326ed4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x326ed8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326EE0u);
        // 0x326edc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326ED8u, 0x326EE0u, "JALR")) {
            return;
        }
    }
label_326ee0:
    // 0x326ee0: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x326ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x326ee0u));
    // 0x326ee4: 0x1480ffd0  bnez        $a0, . + 4 + (-0x30 << 2)
    {
        const bool branch_taken_0x326ee4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x326ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x326ee4) {
            ctx->pc = 0x326E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326e28;
        }
    }
    // 0x326eec: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x326eecu;
    {
        const bool branch_taken_0x326eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EECu;
        // 0x326ef0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x326ef0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326eec) {
            ctx->pc = 0x327028u;
            goto label_327028;
        }
    }
    // 0x326ef4: 0x0  nop
    // NOP
label_326ef8:
    // 0x326ef8: 0xc0c9dfa  jal         func_3277E8
    SET_GPR_U32(ctx, 31, 0x326F00u);
    // 0x326efc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_18_77E8_0x3277e8, 0x3277e8u, 0x326f00u)) {
        return;
    }
    ctx->pc = 0x326F00u;
label_326f00:
    {
        uint64_t bb_r3 = 0;
        // 0x326f00: 0x8e430034  lw          $v1, 0x34($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 52), ctx->pc = 0x326F00u)))));
        // 0x326f04: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326f08: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x326f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x326f08) {
            ctx->pc = 0x326F60u;
            goto label_326f60;
        }
    }
    // 0x326f10: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326F18u);
    // 0x326f14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326f18u)) {
        return;
    }
    ctx->pc = 0x326F18u;
label_326f18:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x326f18: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326f1c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x326f20: 0x56020005  bnel        $s0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x326f20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x326f20) {
            // 0x326f24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x326F38u;
            goto label_326f38;
        }
    }
    // 0x326f28: 0xc0c9e68  jal         func_3279A0
    SET_GPR_U32(ctx, 31, 0x326F30u);
    // 0x326f2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003279A0_0x3279a0, 0x3279a0u, 0x326f30u)) {
        return;
    }
    ctx->pc = 0x326F30u;
label_326f30:
    // 0x326f30: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x326f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x326f34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x326f30) {
            ctx->pc = 0x326F60u;
            goto label_326f60;
        }
    }
    ctx->pc = 0x326F38u;
label_326f38:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326f38: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326f3c: 0xa2420001  sb          $v0, 0x1($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x326F3Cu);
        // 0x326f40: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326f44: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326F44u)))));
        // 0x326f48: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x326F48u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x326f4c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326F54u);
        // 0x326f50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326F4Cu, 0x326F54u, "JALR")) {
            return;
        }
    }
label_326f54:
    // 0x326f54: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x326f54u;
    {
        const bool branch_taken_0x326f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F54u;
        // 0x326f58: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x326f58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f54) {
            ctx->pc = 0x327028u;
            goto label_327028;
        }
    }
    // 0x326f5c: 0x0  nop
    // NOP
label_326f60:
    // 0x326f60: 0xc0c9df4  jal         func_3277D0
    SET_GPR_U32(ctx, 31, 0x326F68u);
    // 0x326f64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_10_77D0_0x3277d0, 0x3277d0u, 0x326f68u)) {
        return;
    }
    ctx->pc = 0x326F68u;
label_326f68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x326f68: 0x8e44000c  lw          $a0, 0xC($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), ctx->pc = 0x326F68u)))));
        // 0x326f6c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326f70: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x326F70u)))));
        // 0x326f74: 0x8c620024  lw          $v0, 0x24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x326F74u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x326f78: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326F80u);
        // 0x326f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326F78u, 0x326F80u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326F80u;
label_326f80:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x326f80: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x326f84: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x326f88: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x326f8c: 0x70182a  slt         $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326f90: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x326f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326f90) {
            ctx->pc = 0x326FB8u;
            goto label_326fb8;
        }
    }
    // 0x326f98: 0x8e230000  lw          $v1, 0x0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x326f98u));
label_326f9c:
    // 0x326f9c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fa0: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326fa4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x326fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 28), 0x326fa4u));
    // 0x326fa8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326FB0u);
        // 0x326fac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326FA8u, 0x326FB0u, "JALR")) {
            return;
        }
    }
label_326fb0:
    // 0x326fb0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x326fb0u;
    {
        const bool branch_taken_0x326fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FB0u;
        // 0x326fb4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x326fb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326fb0) {
            ctx->pc = 0x327028u;
            goto label_327028;
        }
    }
label_326fb8:
    // 0x326fb8: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326FC0u);
    // 0x326fbc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326fc0u)) {
        return;
    }
label_326fc0:
    // 0x326fc0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x326fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x326fc4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x326fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x326fc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x326fc4) {
            ctx->pc = 0x326FE0u;
            goto label_326fe0;
        }
    }
    ctx->pc = 0x326FCCu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326fcc: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326FCCu)))));
        // 0x326fd0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326fd4: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326FD4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326fd8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326FE0u);
        // 0x326fdc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326FD8u, 0x326FE0u, "JALR")) {
            return;
        }
    }
label_326fe0:
    // 0x326fe0: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326FE8u);
    // 0x326fe4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326fe8u)) {
        return;
    }
label_326fe8:
    // 0x326fe8: 0x2403000f  addiu       $v1, $zero, 0xF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x326fec: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x326fecu;
    {
        const bool branch_taken_0x326fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x326fec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326FECu;
            // 0x326ff0: 0x8e460018  lw          $a2, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x326ff0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327010u;
            goto label_327010;
        }
    }
    ctx->pc = 0x326FF4u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x326ff4: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x326FF4u)))));
        // 0x326ff8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326ffc: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x327000: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x327000u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x327004: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32700Cu);
        // 0x327008: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x327004u, 0x32700Cu, "JALR")) {
            return;
        }
    }
label_32700c:
    // 0x32700c: 0x8e460018  lw          $a2, 0x18($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x32700cu));
label_327010:
    // 0x327010: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327014: 0xc0cf466  jal         func_33D198
    SET_GPR_U32(ctx, 31, 0x32701Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327014u;
    // 0x327018: 0x8e450014  lw          $a1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 20), 0x327018u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D198_0x33d198, 0x33d198u, 0x32701cu)) {
        return;
    }
label_32701c:
    // 0x32701c: 0xc0cf486  jal         func_33D218
    SET_GPR_U32(ctx, 31, 0x327024u);
    // 0x327020: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D218_0x33d218, 0x33d218u, 0x327024u)) {
        return;
    }
label_327024:
    // 0x327024: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x327024u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x327024u));
label_327028:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x327028: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x327028u));
        // 0x32702c: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x32702Cu));
        // 0x327030: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x327030u));
        // 0x327034: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x327034u));
        // 0x327038: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x327038u));
    }
    // 0x32703c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x327040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32703Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x327044: 0x0  nop
    // NOP
    ctx->pc = 0x327048u;
}