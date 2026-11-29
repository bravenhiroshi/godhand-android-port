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

// Function: cEm00_stepGetUp
// Address: 0x25b9f0 - 0x25bcc0
void cEm00_stepGetUp_0x25b9f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEm00_stepGetUp_0x25b9f0");
#endif

    if (__builtin_expect(ctx->pc != 0x25b9f0u, 0)) {
        switch (ctx->pc) {
            case 0x25ba10u: goto label_25ba10;
            case 0x25ba58u: goto label_25ba58;
            case 0x25ba9cu: goto label_25ba9c;
            case 0x25bab0u: goto label_25bab0;
            case 0x25bac4u: goto label_25bac4;
            case 0x25bad8u: goto label_25bad8;
            case 0x25baf0u: goto label_25baf0;
            case 0x25bb34u: goto label_25bb34;
            case 0x25bb8cu: goto label_25bb8c;
            case 0x25bbacu: goto label_25bbac;
            case 0x25bbdcu: goto label_25bbdc;
            case 0x25bbf0u: goto label_25bbf0;
            case 0x25bc04u: goto label_25bc04;
            case 0x25bc18u: goto label_25bc18;
            case 0x25bc24u: goto label_25bc24;
            case 0x25bc44u: goto label_25bc44;
            case 0x25bc54u: goto label_25bc54;
            case 0x25bc94u: goto label_25bc94;
            default: break;
        }
    }

    ctx->pc = 0x25b9f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x25b9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x25b9f4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B9F4u);
        // 0x25b9f8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B9F8u);
        // 0x25b9fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ba00: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25BA00u);
        // 0x25ba04: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25BA04u);
        // 0x25ba08: 0xc0b6dac  jal         func_2DB6B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x25BA10u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x25ba0c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25ba10u)) {
        return;
    }
label_25ba10:
    // 0x25ba10: 0x920302f6  lbu         $v1, 0x2F6($s0)
    ctx->pc = 0x25ba10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25ba10u));
    // 0x25ba14: 0x10710039  beq         $v1, $s1, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x25ba14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x25ba18: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25ba14) {
            ctx->pc = 0x25BAFCu;
            goto label_25bafc;
        }
    }
    // 0x25ba1c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x25ba1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25ba20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25ba20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ba24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25ba20) {
            ctx->pc = 0x25BA38u;
            goto label_25ba38;
        }
    }
    ctx->pc = 0x25BA28u;
    // 0x25ba28: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x25ba28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ba28) {
            ctx->pc = 0x25BA50u;
            goto label_25ba50;
        }
    }
    // 0x25ba30: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x25ba30u;
    {
        const bool branch_taken_0x25ba30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA30u;
        // 0x25ba34: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25ba34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba30) {
            ctx->pc = 0x25BC58u;
            goto label_25bc58;
        }
    }
    ctx->pc = 0x25BA38u;
label_25ba38:
    // 0x25ba38: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x25ba38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25ba3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x25ba38) {
            ctx->pc = 0x25BBA4u;
            goto label_25bba4;
        }
    }
    ctx->pc = 0x25BA40u;
    // 0x25ba40: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
    {
        const bool branch_taken_0x25ba40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25ba40) {
            ctx->pc = 0x25BC30u;
            goto label_25bc30;
        }
    }
    // 0x25ba48: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x25ba48u;
    {
        const bool branch_taken_0x25ba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA48u;
        // 0x25ba4c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25ba4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba48) {
            ctx->pc = 0x25BC58u;
            goto label_25bc58;
        }
    }
label_25ba50:
    // 0x25ba50: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x25BA58u);
    // 0x25ba54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x25ba58u)) {
        return;
    }
    ctx->pc = 0x25BA58u;
label_25ba58:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25ba58: 0x8e040304  lw          $a0, 0x304($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25BA58u)))));
        // 0x25ba5c: 0x3c03feff  lui         $v1, 0xFEFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65279 << 16)))));
        // 0x25ba60: 0x8e0716d0  lw          $a3, 0x16D0($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25BA60u)))));
        // 0x25ba64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x25ba68: 0x8c853e34  lw          $a1, 0x3E34($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15924), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x25BA68u)))));
        // 0x25ba6c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        // 0x25ba70: 0x8c863e38  lw          $a2, 0x3E38($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15928), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x25BA70u)))));
        // 0x25ba74: 0xe33824  and         $a3, $a3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 & bb_r3));
        // 0x25ba78: 0xae0016f4  sw          $zero, 0x16F4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5876), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x25BA78u);
        // 0x25ba7c: 0xa42821  addu        $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x25ba80: 0xc43021  addu        $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r4))))));
        // 0x25ba84: 0xae0716d0  sw          $a3, 0x16D0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x25BA84u);
        // 0x25ba88: 0xc60c16f4  lwc1        $f12, 0x16F4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5876), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x25BA88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x25ba8c: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x25ba90: 0x24070002  addiu       $a3, $zero, 0x2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x25ba94: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x25BA9Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x25ba98: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25ba9cu)) {
        return;
    }
label_25ba9c:
    // 0x25ba9c: 0x8e040748  lw          $a0, 0x748($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x25ba9cu));
    // 0x25baa0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25baa0u;
    {
        const bool branch_taken_0x25baa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25baa0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BAA0u;
            // 0x25baa4: 0x8e04074c  lw          $a0, 0x74C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x25baa4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BAB4u;
            goto label_25bab4;
        }
    }
    // 0x25baa8: 0xc0a051c  jal         func_281470
    SET_GPR_U32(ctx, 31, 0x25BAB0u);
    // 0x25baac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00281470_0x281470, 0x281470u, 0x25bab0u)) {
        return;
    }
label_25bab0:
    // 0x25bab0: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x25bab0u));
label_25bab4:
    // 0x25bab4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bab4u;
    {
        const bool branch_taken_0x25bab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bab4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BAB4u;
            // 0x25bab8: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25bab8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BAC8u;
            goto label_25bac8;
        }
    }
    // 0x25babc: 0xc0a0cde  jal         func_283378
    SET_GPR_U32(ctx, 31, 0x25BAC4u);
    // 0x25bac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283378_0x283378, 0x283378u, 0x25bac4u)) {
        return;
    }
label_25bac4:
    // 0x25bac4: 0x8e040750  lw          $a0, 0x750($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25bac4u));
label_25bac8:
    // 0x25bac8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bac8u;
    {
        const bool branch_taken_0x25bac8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bac8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BAC8u;
            // 0x25bacc: 0x8e0205b4  lw          $v0, 0x5B4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1460), 0x25baccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BADCu;
            goto label_25badc;
        }
    }
    // 0x25bad0: 0xc0a0cde  jal         func_283378
    SET_GPR_U32(ctx, 31, 0x25BAD8u);
    // 0x25bad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283378_0x283378, 0x283378u, 0x25bad8u)) {
        return;
    }
label_25bad8:
    // 0x25bad8: 0x8e0205b4  lw          $v0, 0x5B4($s0)
    ctx->pc = 0x25bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1460), 0x25bad8u));
label_25badc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25badc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25bae0: 0xa6110568  sh          $s1, 0x568($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1384), (uint16_t)GPR_U32(ctx, 17), ctx->pc = 0x25BAE0u);
        // 0x25bae4: 0x24420032  addiu       $v0, $v0, 0x32
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 50)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25bae8: 0xc09bc48  jal         func_26F120
    SET_GPR_U32(ctx, 31, 0x25BAF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAE8u;
    // 0x25baec: 0xae0205b4  sw          $v0, 0x5B4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1460), GPR_U32(ctx, 2), 0x25baecu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F120_0x26f120, 0x26f120u, 0x25baf0u)) {
        return;
    }
    ctx->pc = 0x25BAF0u;
label_25baf0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25baf0: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x25BAF0u))));
        // 0x25baf4: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x25baf8: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25BAF8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_25bafc:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x25bafc: 0xc60017cc  lwc1        $f0, 0x17CC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6092), ctx->pc = 0x25BAFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x25bb00: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x25bb04: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x25bb08: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x25bb0c: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25bb10: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x25bb14: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x25bb14u;
    {
        const bool branch_taken_0x25bb14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB14u;
        // 0x25bb18: 0xe602054c  swc1        $f2, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25bb18u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb14) {
            ctx->pc = 0x25BB2Cu;
            goto label_25bb2c;
        }
    }
    ctx->pc = 0x25BB1Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x25bb1c: 0x3c014316  lui         $at, 0x4316
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17174 << 16)))));
        // 0x25bb20: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25bb24: 0x0  nop
        // NOP
        // 0x25bb28: 0xe60017cc  swc1        $f0, 0x17CC($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 6092), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x25BB28u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_25bb2c:
    // 0x25bb2c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25BB34u);
    // 0x25bb30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25BB2Cu, 0x25BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB34u;
label_25bb34:
    // 0x25bb34: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x25bb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25bb38: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x25bb34) {
            ctx->pc = 0x25BB64u;
            goto label_25bb64;
        }
    }
    ctx->pc = 0x25BB3Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25bb3c: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), ctx->pc = 0x25BB3Cu)))));
        // 0x25bb40: 0x2404000f  addiu       $a0, $zero, 0xF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 15)))));
        // 0x25bb44: 0x24050004  addiu       $a1, $zero, 0x4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x25bb48: 0xa20302f4  sb          $v1, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25BB48u);
        // 0x25bb4c: 0x28420002  slti        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)2) ? 1 : 0));
        // 0x25bb50: 0xa20402f5  sb          $a0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25BB50u);
        // 0x25bb54: 0xa20502f6  sb          $a1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25BB54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x25bb58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25bb58u;
    {
        const bool branch_taken_0x25bb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB58u;
        // 0x25bb5c: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25bb5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb58) {
            ctx->pc = 0x25BB64u;
            goto label_25bb64;
        }
    }
    // 0x25bb60: 0xa600054a  sh          $zero, 0x54A($s0)
    ctx->pc = 0x25bb60u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 0), 0x25bb60u);
label_25bb64:
    {
        uint64_t bb_r2 = 0;
        // 0x25bb64: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x25BB64u))));
        // 0x25bb68: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25bb6c: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x25bb6cu;
    {
        const bool branch_taken_0x25bb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bb6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BB6Cu;
            // 0x25bb70: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bb70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC58u;
            goto label_25bc58;
        }
    }
    ctx->pc = 0x25BB74u;
    {
        uint64_t bb_r2 = 0;
        // 0x25bb74: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), ctx->pc = 0x25BB74u)))));
        // 0x25bb78: 0x28420002  slti        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25bb7c: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x25bb7cu;
    {
        const bool branch_taken_0x25bb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bb7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BB7Cu;
            // 0x25bb80: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bb80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC58u;
            goto label_25bc58;
        }
    }
    // 0x25bb84: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x25BB8Cu);
    // 0x25bb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x25bb8cu)) {
        return;
    }
label_25bb8c:
    // 0x25bb8c: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x25bb8cu;
    {
        const bool branch_taken_0x25bb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bb8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BB8Cu;
            // 0x25bb90: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bb90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC58u;
            goto label_25bc58;
        }
    }
    ctx->pc = 0x25BB94u;
    {
        uint64_t bb_r2 = 0;
        // 0x25bb94: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), ctx->pc = 0x25BB94u))));
        // 0x25bb98: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25bb9c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x25bb9cu;
    {
        const bool branch_taken_0x25bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB9Cu;
        // 0x25bba0: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25bba0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb9c) {
            ctx->pc = 0x25BC54u;
            goto label_25bc54;
        }
    }
label_25bba4:
    // 0x25bba4: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x25BBACu);
    // 0x25bba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x25bbacu)) {
        return;
    }
    ctx->pc = 0x25BBACu;
label_25bbac:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25bbac: 0x8e030304  lw          $v1, 0x304($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25BBACu)))));
        // 0x25bbb0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25bbb4: 0x3048ffff  andi        $t0, $v0, 0xFFFF
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        // 0x25bbb8: 0x24070002  addiu       $a3, $zero, 0x2
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x25bbbc: 0x8c653e3c  lw          $a1, 0x3E3C($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 15932), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25BBBCu)))));
        // 0x25bbc0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25bbc4: 0x8c663e40  lw          $a2, 0x3E40($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 15936), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25BBC4u)))));
        // 0x25bbc8: 0xae0016f4  sw          $zero, 0x16F4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5876), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x25BBC8u);
        // 0x25bbcc: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x25bbd0: 0xc33021  addu        $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x25bbd4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25BBDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBD4u;
    // 0x25bbd8: 0xc60c16f4  lwc1        $f12, 0x16F4($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 5876), 0x25bbd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25bbdcu)) {
        return;
    }
label_25bbdc:
    // 0x25bbdc: 0x8e040748  lw          $a0, 0x748($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x25bbdcu));
    // 0x25bbe0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bbe0u;
    {
        const bool branch_taken_0x25bbe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bbe0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BBE0u;
            // 0x25bbe4: 0x8e04074c  lw          $a0, 0x74C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x25bbe4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BBF4u;
            goto label_25bbf4;
        }
    }
    // 0x25bbe8: 0xc0a051c  jal         func_281470
    SET_GPR_U32(ctx, 31, 0x25BBF0u);
    // 0x25bbec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00281470_0x281470, 0x281470u, 0x25bbf0u)) {
        return;
    }
label_25bbf0:
    // 0x25bbf0: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x25bbf0u));
label_25bbf4:
    // 0x25bbf4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bbf4u;
    {
        const bool branch_taken_0x25bbf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bbf4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BBF4u;
            // 0x25bbf8: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25bbf8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC08u;
            goto label_25bc08;
        }
    }
    // 0x25bbfc: 0xc0a0cde  jal         func_283378
    SET_GPR_U32(ctx, 31, 0x25BC04u);
    // 0x25bc00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283378_0x283378, 0x283378u, 0x25bc04u)) {
        return;
    }
label_25bc04:
    // 0x25bc04: 0x8e040750  lw          $a0, 0x750($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25bc04u));
label_25bc08:
    // 0x25bc08: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bc08u;
    {
        const bool branch_taken_0x25bc08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bc08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BC08u;
            // 0x25bc0c: 0xa6110568  sh          $s1, 0x568($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 17), 0x25bc0cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC1Cu;
            goto label_25bc1c;
        }
    }
    // 0x25bc10: 0xc0a0cde  jal         func_283378
    SET_GPR_U32(ctx, 31, 0x25BC18u);
    // 0x25bc14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283378_0x283378, 0x283378u, 0x25bc18u)) {
        return;
    }
label_25bc18:
    // 0x25bc18: 0xa6110568  sh          $s1, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 17), 0x25bc18u);
label_25bc1c:
    // 0x25bc1c: 0xc09bc48  jal         func_26F120
    SET_GPR_U32(ctx, 31, 0x25BC24u);
    // 0x25bc20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F120_0x26f120, 0x26f120u, 0x25bc24u)) {
        return;
    }
    ctx->pc = 0x25BC24u;
label_25bc24:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25bc24: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x25BC24u))));
        // 0x25bc28: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x25bc2c: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25BC2Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_25bc30:
    {
        uint64_t bb_r1 = 0;
        // 0x25bc30: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x25bc34: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x25bc38: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25bc3c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25BC44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC3Cu;
    // 0x25bc40: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25bc40u); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25BC3Cu, 0x25BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25bc44:
    // 0x25bc44: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bc44u;
    {
        const bool branch_taken_0x25bc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bc44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BC44u;
            // 0x25bc48: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bc48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC58u;
            goto label_25bc58;
        }
    }
    // 0x25bc4c: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x25BC54u);
    // 0x25bc50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x25bc54u)) {
        return;
    }
label_25bc54:
    // 0x25bc54: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25bc54u));
label_25bc58:
    // 0x25bc58: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25bc5c: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x25bc5cu;
    {
        const bool branch_taken_0x25bc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bc5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BC5Cu;
            // 0x25bc60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25bc60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BCACu;
            goto label_25bcac;
        }
    }
    // 0x25bc64: 0x86020568  lh          $v0, 0x568($s0)
    ctx->pc = 0x25bc64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x25bc64u));
    // 0x25bc68: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x25bc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25bc6c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25bc68) {
            ctx->pc = 0x25BCA8u;
            goto label_25bca8;
        }
    }
    ctx->pc = 0x25BC70u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25bc70: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), ctx->pc = 0x25BC70u)))));
        // 0x25bc74: 0xa6000568  sh          $zero, 0x568($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1384), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25BC74u);
        // 0x25bc78: 0x240500c8  addiu       $a1, $zero, 0xC8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        // 0x25bc7c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25bc80: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25bc84: 0x846400a8  lh          $a0, 0xA8($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 168), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25BC84u));
        // 0x25bc88: 0x8c6200ac  lw          $v0, 0xAC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 172), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25BC88u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25bc8c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BC94u);
        // 0x25bc90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25BC8Cu, 0x25BC94u, "JALR")) {
            return;
        }
    }
label_25bc94:
    // 0x25bc94: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25bc94u));
    // 0x25bc98: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25bc98u;
    {
        const bool branch_taken_0x25bc98 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x25bc98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BC98u;
            // 0x25bc9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25bc9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BCACu;
            goto label_25bcac;
        }
    }
    ctx->pc = 0x25BCA0u;
    {
        uint64_t bb_r2 = 0;
        // 0x25bca0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x25bca4: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25BCA4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25bca8:
    // 0x25bca8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25bca8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25bca8u));
label_25bcac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25bcac: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x25BCACu));
        // 0x25bcb0: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x25BCB0u));
        // 0x25bcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x25BCB4u));
    }
    // 0x25bcb8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25bcbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BCC0u;
}