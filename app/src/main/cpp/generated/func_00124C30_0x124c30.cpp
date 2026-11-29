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

// Function: func_00124C30
// Address: 0x124c30 - 0x124e58
void func_00124C30_0x124c30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00124C30_0x124c30");
#endif

    if (__builtin_expect(ctx->pc != 0x124c30u, 0)) {
        switch (ctx->pc) {
            case 0x124c60u: goto label_124c60;
            case 0x124ca4u: goto label_124ca4;
            case 0x124cd8u: goto label_124cd8;
            case 0x124d2cu: goto label_124d2c;
            case 0x124d60u: goto label_124d60;
            case 0x124d6cu: goto label_124d6c;
            case 0x124da8u: goto label_124da8;
            case 0x124dc4u: goto label_124dc4;
            case 0x124e0cu: goto label_124e0c;
            case 0x124e38u: goto label_124e38;
            default: break;
        }
    }

    ctx->pc = 0x124c30u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x124c30: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x124c34: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x124C34u);
        // 0x124c38: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x124C38u);
        // 0x124c3c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x124c40: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x124C40u);
        // 0x124c44: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x124C44u);
        // 0x124c48: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x124C48u); }
        // 0x124c4c: 0x82220648  lb          $v0, 0x648($s1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 1608), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x124C4Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x124c50: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x124c50 = (GPR_S64(ctx, 2) > 0);
        // 0x124c54: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124c50) {
            ctx->pc = 0x124C68u;
            goto label_124c68;
        }
    }
    // 0x124c58: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x124C60u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x124c60u)) {
        return;
    }
label_124c60:
    // 0x124c60: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x124c60u;
    {
        const bool branch_taken_0x124c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C60u;
        // 0x124c64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x124c64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c60) {
            ctx->pc = 0x124E3Cu;
            goto label_124e3c;
        }
    }
label_124c68:
    // 0x124c68: 0x8e300640  lw          $s0, 0x640($s1)
    ctx->pc = 0x124c68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x124c68u));
    // 0x124c6c: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x124c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x124c6c) {
            ctx->pc = 0x124D34u;
            goto label_124d34;
        }
    }
    ctx->pc = 0x124C74u;
    {
        uint64_t bb_r3 = 0;
        // 0x124c74: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x124C74u))));
        // 0x124c78: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x124c7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x124c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x124c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124c7c) {
            ctx->pc = 0x124C8Cu;
            goto label_124c8c;
        }
    }
    ctx->pc = 0x124C84u;
    {
        uint64_t bb_r2 = 0;
        // 0x124c84: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x124c88: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_124c8c:
    // 0x124c8c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x124c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x124c90: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x124c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x124c94: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x124c90) {
            ctx->pc = 0x124CE0u;
            goto label_124ce0;
        }
    }
    // 0x124c98: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124c9c: 0xc0a426e  jal         func_2909B8
    SET_GPR_U32(ctx, 31, 0x124CA4u);
    // 0x124ca0: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_ChkActiveEm_0x2909b8, 0x2909b8u, 0x124ca4u)) {
        return;
    }
    ctx->pc = 0x124CA4u;
label_124ca4:
    // 0x124ca4: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x124ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124ca4) {
            ctx->pc = 0x124E04u;
            goto label_124e04;
        }
    }
    // 0x124cac: 0x92020617  lbu         $v0, 0x617($s0)
    ctx->pc = 0x124cacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1559), 0x124cacu));
    // 0x124cb0: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x124cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124cb0) {
            ctx->pc = 0x124E04u;
            goto label_124e04;
        }
    }
    // 0x124cb8: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x124cb8u));
    // 0x124cbc: 0x5c400009  bgtzl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x124cbcu;
    {
        const bool branch_taken_0x124cbc = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x124cbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124CBCu;
            // 0x124cc0: 0x8e240640  lw          $a0, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x124cc0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124CE4u;
            goto label_124ce4;
        }
    }
    ctx->pc = 0x124CC4u;
    {
        uint64_t bb_r3 = 0;
        // 0x124cc4: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x124CC4u)))));
        // 0x124cc8: 0x846400e0  lh          $a0, 0xE0($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 224), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x124CC8u));
        // 0x124ccc: 0x8c6200e4  lw          $v0, 0xE4($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 228), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x124CCCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x124cd0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124CD8u);
        // 0x124cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x124CD0u, 0x124CD8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124CD8u;
label_124cd8:
    // 0x124cd8: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x124cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124cd8) {
            ctx->pc = 0x124E04u;
            goto label_124e04;
        }
    }
label_124ce0:
    // 0x124ce0: 0x8e240640  lw          $a0, 0x640($s1)
    ctx->pc = 0x124ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x124ce0u));
label_124ce4:
    {
        uint64_t bb_r3 = 0;
        // 0x124ce4: 0x948302fe  lhu         $v1, 0x2FE($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 766), ctx->pc = 0x124CE4u))));
        // 0x124ce8: 0x28620300  slti        $v0, $v1, 0x300
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)768) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x124cec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x124cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x124cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124cec) {
            ctx->pc = 0x124CFCu;
            goto label_124cfc;
        }
    }
    ctx->pc = 0x124CF4u;
    {
        uint64_t bb_r2 = 0;
        // 0x124cf4: 0x28620500  slti        $v0, $v1, 0x500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1280) ? 1 : 0));
        // 0x124cf8: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_124cfc:
    // 0x124cfc: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x124cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x124d00: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x124d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124d00) {
            ctx->pc = 0x124D34u;
            goto label_124d34;
        }
    }
    ctx->pc = 0x124D08u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x124d08: 0xdc820250  ld          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 4), 592), ctx->pc = 0x124D08u)));
        // 0x124d0c: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x124d10: 0x31c38  dsll        $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 16));
        // 0x124d14: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x124d18: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x124d1c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x124d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124d1c) {
            ctx->pc = 0x124E04u;
            goto label_124e04;
        }
    }
    // 0x124d24: 0xc06de78  jal         func_1B79E0
    SET_GPR_U32(ctx, 31, 0x124D2Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B79E0_0x1b79e0, 0x1b79e0u, 0x124d2cu)) {
        return;
    }
    ctx->pc = 0x124D2Cu;
label_124d2c:
    // 0x124d2c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x124d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124d2c) {
            ctx->pc = 0x124E04u;
            goto label_124e04;
        }
    }
label_124d34:
    // 0x124d34: 0x12400041  beqz        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x124d34u;
    {
        const bool branch_taken_0x124d34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x124D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D34u;
        // 0x124d38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x124d38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d34) {
            ctx->pc = 0x124E3Cu;
            goto label_124e3c;
        }
    }
    // 0x124d3c: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x124d3cu));
    // 0x124d40: 0x50a0003f  beql        $a1, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x124d40u;
    {
        const bool branch_taken_0x124d40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x124d40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124D40u;
            // 0x124d44: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x124d44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124D48u;
    {
        uint64_t bb_r3 = 0;
        // 0x124d48: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x124D48u)))));
        // 0x124d4c: 0x8e3000f0  lw          $s0, 0xF0($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x124D4Cu));
        // 0x124d50: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x124D50u));
        // 0x124d54: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x124D54u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x124d58: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124D60u);
        // 0x124d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x124D58u, 0x124D60u, "JALR")) {
            return;
        }
    }
label_124d60:
    // 0x124d60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124d64: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x124D6Cu);
    // 0x124d68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x124d6cu)) {
        return;
    }
    ctx->pc = 0x124D6Cu;
label_124d6c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f20 = 0.0f;
        // 0x124d6c: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(bb_f0);
        // 0x124d70: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x124d74: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x124d78: 0x0  nop
        // NOP
        // 0x124d7c: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x124d80: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x124d84: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x124d84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x124d84) {
            ctx->pc = 0x124E14u;
            goto label_124e14;
        }
    }
    ctx->pc = 0x124D8Cu;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x124d8c: 0x8e250640  lw          $a1, 0x640($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1600), ctx->pc = 0x124D8Cu)))));
        // 0x124d90: 0x8e3000f0  lw          $s0, 0xF0($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x124D90u));
        // 0x124d94: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 532), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x124D94u)))));
        // 0x124d98: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x124D98u));
        // 0x124d9c: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x124D9Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x124da0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124DA8u);
        // 0x124da4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x124DA0u, 0x124DA8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124DA8u;
label_124da8:
    {
        uint64_t bb_r1 = 0;
        // 0x124da8: 0xc62c0104  lwc1        $f12, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), ctx->pc = 0x124DA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x124dac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x124db0: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x124db4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x124db8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x124dbc: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x124DC4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x124dc0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x124dc4u)) {
        return;
    }
    ctx->pc = 0x124DC4u;
label_124dc4:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x124dc4: 0x46000046  mov.s       $f1, $f0
        bb_f1 = FPU_MOV_S(bb_f0);
        // 0x124dc8: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x124dcc: 0x0  nop
        // NOP
        // 0x124dd0: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x124dd4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x124dd8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x124dd8 = (!(ctx->fcr31 & 0x800000));
        // 0x124ddc: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x124dd8) {
            ctx->pc = 0x124DE4u;
            goto label_124de4;
        }
    }
    // 0x124de0: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x124de0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_124de4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x124de4: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x124de8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x124dec: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x124df0: 0x0  nop
        // NOP
        // 0x124df4: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x124df8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x124dfc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x124dfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x124dfc) {
            ctx->pc = 0x124E14u;
            goto label_124e14;
        }
    }
label_124e04:
    // 0x124e04: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x124E0Cu);
    // 0x124e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x124e0cu)) {
        return;
    }
label_124e0c:
    // 0x124e0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x124e0cu;
    {
        const bool branch_taken_0x124e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E0Cu;
        // 0x124e10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x124e10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e0c) {
            ctx->pc = 0x124E3Cu;
            goto label_124e3c;
        }
    }
    ctx->pc = 0x124E14u;
label_124e14:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x124e14: 0x3c014210  lui         $at, 0x4210
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16912 << 16)))));
        // 0x124e18: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x124e1c: 0x0  nop
        // NOP
        // 0x124e20: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x124e24: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x124e28: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x124e28u;
    {
        const bool branch_taken_0x124e28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x124E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E28u;
        // 0x124e2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x124e2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e28) {
            ctx->pc = 0x124E3Cu;
            goto label_124e3c;
        }
    }
    // 0x124e30: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x124E38u);
    // 0x124e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x124e38u)) {
        return;
    }
label_124e38:
    // 0x124e38: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x124e38u));
label_124e3c:
    // 0x124e3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x124e3cu;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x124e3cu));
label_124e40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x124e40: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x124E40u));
        // 0x124e44: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x124E44u));
        // 0x124e48: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x124E48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x124e4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x124e50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x124e54: 0x0  nop
    // NOP
    ctx->pc = 0x124e58u;
}