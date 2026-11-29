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

// Function: func_00259A88
// Address: 0x259a88 - 0x25a3e8
void func_00259A88_0x259a88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259A88_0x259a88");
#endif

    if (__builtin_expect(ctx->pc != 0x259a88u, 0)) {
        switch (ctx->pc) {
            case 0x259af0u: goto label_259af0;
            case 0x259b2cu: goto label_259b2c;
            case 0x259b40u: goto label_259b40;
            case 0x259b80u: goto label_259b80;
            case 0x259b90u: goto label_259b90;
            case 0x259bb0u: goto label_259bb0;
            case 0x259c6cu: goto label_259c6c;
            case 0x259c98u: goto label_259c98;
            case 0x259e78u: goto label_259e78;
            case 0x259e8cu: goto label_259e8c;
            case 0x259e9cu: goto label_259e9c;
            case 0x259eacu: goto label_259eac;
            case 0x259eb8u: goto label_259eb8;
            case 0x259f04u: goto label_259f04;
            case 0x259f34u: goto label_259f34;
            case 0x259f70u: goto label_259f70;
            case 0x259f98u: goto label_259f98;
            case 0x259fbcu: goto label_259fbc;
            case 0x259fd0u: goto label_259fd0;
            case 0x259fdcu: goto label_259fdc;
            case 0x25a02cu: goto label_25a02c;
            case 0x25a040u: goto label_25a040;
            case 0x25a050u: goto label_25a050;
            case 0x25a08cu: goto label_25a08c;
            case 0x25a0b8u: goto label_25a0b8;
            case 0x25a0d8u: goto label_25a0d8;
            case 0x25a0f8u: goto label_25a0f8;
            case 0x25a134u: goto label_25a134;
            case 0x25a148u: goto label_25a148;
            case 0x25a16cu: goto label_25a16c;
            case 0x25a18cu: goto label_25a18c;
            case 0x25a198u: goto label_25a198;
            case 0x25a1ccu: goto label_25a1cc;
            case 0x25a1e4u: goto label_25a1e4;
            case 0x25a1fcu: goto label_25a1fc;
            case 0x25a268u: goto label_25a268;
            case 0x25a294u: goto label_25a294;
            case 0x25a29cu: goto label_25a29c;
            case 0x25a2c0u: goto label_25a2c0;
            case 0x25a2ccu: goto label_25a2cc;
            case 0x25a2f8u: goto label_25a2f8;
            case 0x25a35cu: goto label_25a35c;
            case 0x25a370u: goto label_25a370;
            case 0x25a384u: goto label_25a384;
            case 0x25a3b4u: goto label_25a3b4;
            case 0x25a3c0u: goto label_25a3c0;
            default: break;
        }
    }

    ctx->pc = 0x259a88u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x259a88: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x259a8c: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259A8Cu);
        // 0x259a90: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259A90u);
        // 0x259a94: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x259a98: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259A98u);
        // 0x259a9c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259A9Cu);
        // 0x259aa0: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259AA0u);
        // 0x259aa4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259AA4u);
        // 0x259aa8: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259AA8u); }
        // 0x259aac: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259AACu); }
        // 0x259ab0: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259AB0u)))));
        // 0x259ab4: 0x2444fded  addiu       $a0, $v0, -0x213
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966765)))));
        // 0x259ab8: 0x2c830048  sltiu       $v1, $a0, 0x48
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x259abc: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x259abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x259ac0: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x259abc) {
            ctx->pc = 0x259B50u;
            goto label_259b50;
        }
    }
    ctx->pc = 0x259AC4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x259ac4: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x259ac8: 0x24423010  addiu       $v0, $v0, 0x3010
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12304)))));
        // 0x259acc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x259ad0: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259AD0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x259ad4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259ADCu: goto label_259adc;
            case 0x259B14u: goto label_259b14;
            case 0x259B50u: goto label_259b50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259AD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_259adc:
    // 0x259adc: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x259adcu));
    // 0x259ae0: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x259ae0u;
    {
        const bool branch_taken_0x259ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x259ae0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259AE0u;
            // 0x259ae4: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x259ae4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259B54u;
            goto label_259b54;
        }
    }
    // 0x259ae8: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x259AF0u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x259af0u)) {
        return;
    }
    ctx->pc = 0x259AF0u;
label_259af0:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x259af0: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x259af4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x259af8: 0x0  nop
        // NOP
        // 0x259afc: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x259b00: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x259b04: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x259b04 = (!(ctx->fcr31 & 0x800000));
        // 0x259b08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x259b04) {
            ctx->pc = 0x259B50u;
            goto label_259b50;
        }
    }
    // 0x259b0c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x259b0cu;
    {
        const bool branch_taken_0x259b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B0Cu;
        // 0x259b10: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x259b10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259b0c) {
            ctx->pc = 0x259B50u;
            goto label_259b50;
        }
    }
label_259b14:
    // 0x259b14: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x259b14u));
    // 0x259b18: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x259b18u;
    {
        const bool branch_taken_0x259b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x259b18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259B18u;
            // 0x259b1c: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x259b1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259B54u;
            goto label_259b54;
        }
    }
    // 0x259b20: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x259b24: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x259B2Cu);
    // 0x259b28: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x259b2cu)) {
        return;
    }
label_259b2c:
    // 0x259b2c: 0x28420003  slti        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x259b30: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x259b30u;
    {
        const bool branch_taken_0x259b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x259b30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259B30u;
            // 0x259b34: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x259b34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259B54u;
            goto label_259b54;
        }
    }
    // 0x259b38: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x259B40u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x259b40u)) {
        return;
    }
label_259b40:
    // 0x259b40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x259b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x259b44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x259b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259b48: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x259b44) {
            ctx->pc = 0x259B50u;
            goto label_259b50;
        }
    }
    // 0x259b4c: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x259b4cu);
label_259b50:
    // 0x259b50: 0x922302f6  lbu         $v1, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x259b50u));
label_259b54:
    // 0x259b54: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x259b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x259b58: 0x10400219  beqz        $v0, . + 4 + (0x219 << 2)
    {
        const bool branch_taken_0x259b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259b5c: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x259b58) {
            ctx->pc = 0x25A3C0u;
            goto label_25a3c0;
        }
    }
    ctx->pc = 0x259B60u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x259b60: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x259b64: 0x24423130  addiu       $v0, $v0, 0x3130
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12592)))));
        // 0x259b68: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x259b6c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259B6Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259b70: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259B78u: goto label_259b78;
            case 0x259E84u: goto label_259e84;
            case 0x259ED8u: goto label_259ed8;
            case 0x259F1Cu: goto label_259f1c;
            case 0x259F44u: goto label_259f44;
            case 0x259F84u: goto label_259f84;
            case 0x25A000u: goto label_25a000;
            case 0x25A038u: goto label_25a038;
            case 0x25A058u: goto label_25a058;
            case 0x25A0F0u: goto label_25a0f0;
            case 0x25A108u: goto label_25a108;
            case 0x25A154u: goto label_25a154;
            case 0x25A1A0u: goto label_25a1a0;
            case 0x25A260u: goto label_25a260;
            case 0x25A330u: goto label_25a330;
            case 0x25A37Cu: goto label_25a37c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_259b78:
    // 0x259b78: 0xc09d036  jal         func_2740D8
    SET_GPR_U32(ctx, 31, 0x259B80u);
    // 0x259b7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002740D8_0x2740d8, 0x2740d8u, 0x259b80u)) {
        return;
    }
    ctx->pc = 0x259B80u;
label_259b80:
    // 0x259b80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x259b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259b80) {
            ctx->pc = 0x259BA8u;
            goto label_259ba8;
        }
    }
    // 0x259b88: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x259B90u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x259b90u)) {
        return;
    }
label_259b90:
    // 0x259b90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x259b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x259b94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x259b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259b98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x259b94) {
            ctx->pc = 0x259BA4u;
            goto label_259ba4;
        }
    }
    // 0x259b9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x259b9cu;
    {
        const bool branch_taken_0x259b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B9Cu;
        // 0x259ba0: 0xa22217c3  sb          $v0, 0x17C3($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6083), (uint8_t)GPR_U32(ctx, 2), 0x259ba0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259b9c) {
            ctx->pc = 0x259BA8u;
            goto label_259ba8;
        }
    }
label_259ba4:
    // 0x259ba4: 0xa22017c3  sb          $zero, 0x17C3($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6083), (uint8_t)GPR_U32(ctx, 0), 0x259ba4u);
label_259ba8:
    // 0x259ba8: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x259BB0u);
    // 0x259bac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x259bb0u)) {
        return;
    }
    ctx->pc = 0x259BB0u;
label_259bb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x259bb0: 0x3054ffff  andi        $s4, $v0, 0xFFFF
        SET_GPR_U64(ctx, 20, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x259bb4: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x259BB4u)))));
        // 0x259bb8: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x259bbc: 0x2c830075  sltiu       $v1, $a0, 0x75
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x259bc0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x259bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x259bc4: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x259bc0) {
            ctx->pc = 0x259BE0u;
            goto label_259be0;
        }
    }
    ctx->pc = 0x259BC8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x259bc8: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x259bcc: 0x24423170  addiu       $v0, $v0, 0x3170
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12656)))));
        // 0x259bd0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x259bd4: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259BD4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x259bd8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259BE0u: goto label_259be0;
            case 0x259C08u: goto label_259c08;
            case 0x259C30u: goto label_259c30;
            case 0x259CA0u: goto label_259ca0;
            case 0x259CC8u: goto label_259cc8;
            case 0x259CF0u: goto label_259cf0;
            case 0x259D18u: goto label_259d18;
            case 0x259D40u: goto label_259d40;
            case 0x259D68u: goto label_259d68;
            case 0x259D90u: goto label_259d90;
            case 0x259DB8u: goto label_259db8;
            case 0x259DE0u: goto label_259de0;
            case 0x259E08u: goto label_259e08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259BD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x259BE0u;
label_259be0:
    {
        uint64_t bb_r2 = 0;
        // 0x259be0: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259BE0u))));
        // 0x259be4: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259be8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259be8u;
    {
        const bool branch_taken_0x259be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BE8u;
        // 0x259bec: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259becu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259be8) {
            ctx->pc = 0x259BFCu;
            goto label_259bfc;
        }
    }
    // 0x259bf0: 0x8c430618  lw          $v1, 0x618($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1560), 0x259bf0u));
    // 0x259bf4: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x259bf4u;
    {
        const bool branch_taken_0x259bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BF4u;
        // 0x259bf8: 0x8c44061c  lw          $a0, 0x61C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1564), 0x259bf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259bf4) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259bfc:
    // 0x259bfc: 0x8c430620  lw          $v1, 0x620($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1568), 0x259bfcu));
    // 0x259c00: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x259c00u;
    {
        const bool branch_taken_0x259c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C00u;
        // 0x259c04: 0x8c440624  lw          $a0, 0x624($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1572), 0x259c04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c00) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259C08u;
label_259c08:
    {
        uint64_t bb_r2 = 0;
        // 0x259c08: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259C08u))));
        // 0x259c0c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259c10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259c10u;
    {
        const bool branch_taken_0x259c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C10u;
        // 0x259c14: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259c14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c10) {
            ctx->pc = 0x259C24u;
            goto label_259c24;
        }
    }
    // 0x259c18: 0x8c430b2c  lw          $v1, 0xB2C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2860), 0x259c18u));
    // 0x259c1c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x259c1cu;
    {
        const bool branch_taken_0x259c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C1Cu;
        // 0x259c20: 0x8c440b30  lw          $a0, 0xB30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2864), 0x259c20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c1c) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259c24:
    // 0x259c24: 0x8c430b34  lw          $v1, 0xB34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2868), 0x259c24u));
    // 0x259c28: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x259c28u;
    {
        const bool branch_taken_0x259c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C28u;
        // 0x259c2c: 0x8c440b38  lw          $a0, 0xB38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2872), 0x259c2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c28) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259C30u;
label_259c30:
    {
        uint64_t bb_r2 = 0;
        // 0x259c30: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259C30u))));
        // 0x259c34: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259c38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259c38u;
    {
        const bool branch_taken_0x259c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C38u;
        // 0x259c3c: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259c3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c38) {
            ctx->pc = 0x259C4Cu;
            goto label_259c4c;
        }
    }
    // 0x259c40: 0x8c430b2c  lw          $v1, 0xB2C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2860), 0x259c40u));
    // 0x259c44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x259c44u;
    {
        const bool branch_taken_0x259c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C44u;
        // 0x259c48: 0x8c440b30  lw          $a0, 0xB30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2864), 0x259c48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c44) {
            ctx->pc = 0x259C54u;
            goto label_259c54;
        }
    }
    ctx->pc = 0x259C4Cu;
label_259c4c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259c4c: 0x8c430b34  lw          $v1, 0xB34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2868), ctx->pc = 0x259C4Cu));
        // 0x259c50: 0x8c440b38  lw          $a0, 0xB38($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2872), ctx->pc = 0x259C50u));
    }
label_259c54:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x259c54: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x259c58: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x259c5c: 0x3c100060  lui         $s0, 0x60
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        // 0x259c60: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x259c64: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x259C6Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x259c68: 0x2610ee00  addiu       $s0, $s0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x259c6cu)) {
        return;
    }
    ctx->pc = 0x259C6Cu;
label_259c6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259c6c: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x259c70: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259c74: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x259c78: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x259c7c: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x259c80: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259c84: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259c88: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259c8c: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259c90: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x259C98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259c94: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x259c98u)) {
        return;
    }
    ctx->pc = 0x259C98u;
label_259c98:
    // 0x259c98: 0x10000066  b           . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x259c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259c98) {
            ctx->pc = 0x259E34u;
            goto label_259e34;
        }
    }
    ctx->pc = 0x259CA0u;
label_259ca0:
    {
        uint64_t bb_r2 = 0;
        // 0x259ca0: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259CA0u))));
        // 0x259ca4: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259ca8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259ca8u;
    {
        const bool branch_taken_0x259ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CA8u;
        // 0x259cac: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259cacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ca8) {
            ctx->pc = 0x259CBCu;
            goto label_259cbc;
        }
    }
    // 0x259cb0: 0x8c430b2c  lw          $v1, 0xB2C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2860), 0x259cb0u));
    // 0x259cb4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x259cb4u;
    {
        const bool branch_taken_0x259cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CB4u;
        // 0x259cb8: 0x8c440b30  lw          $a0, 0xB30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2864), 0x259cb8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cb4) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259cbc:
    // 0x259cbc: 0x8c430b34  lw          $v1, 0xB34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2868), 0x259cbcu));
    // 0x259cc0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x259cc0u;
    {
        const bool branch_taken_0x259cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CC0u;
        // 0x259cc4: 0x8c440b38  lw          $a0, 0xB38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2872), 0x259cc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cc0) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259CC8u;
label_259cc8:
    {
        uint64_t bb_r2 = 0;
        // 0x259cc8: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259CC8u))));
        // 0x259ccc: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259cd0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259cd0u;
    {
        const bool branch_taken_0x259cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CD0u;
        // 0x259cd4: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259cd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cd0) {
            ctx->pc = 0x259CE4u;
            goto label_259ce4;
        }
    }
    // 0x259cd8: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x259cd8u));
    // 0x259cdc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x259cdcu;
    {
        const bool branch_taken_0x259cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CDCu;
        // 0x259ce0: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x259ce0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cdc) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259ce4:
    // 0x259ce4: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x259ce4u));
    // 0x259ce8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x259ce8u;
    {
        const bool branch_taken_0x259ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE8u;
        // 0x259cec: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x259cecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ce8) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259CF0u;
label_259cf0:
    {
        uint64_t bb_r2 = 0;
        // 0x259cf0: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259CF0u))));
        // 0x259cf4: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259cf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259cf8u;
    {
        const bool branch_taken_0x259cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CF8u;
        // 0x259cfc: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259cfcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cf8) {
            ctx->pc = 0x259D0Cu;
            goto label_259d0c;
        }
    }
    // 0x259d00: 0x8c433818  lw          $v1, 0x3818($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14360), 0x259d00u));
    // 0x259d04: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x259d04u;
    {
        const bool branch_taken_0x259d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D04u;
        // 0x259d08: 0x8c44381c  lw          $a0, 0x381C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14364), 0x259d08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d04) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259d0c:
    // 0x259d0c: 0x8c433818  lw          $v1, 0x3818($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14360), 0x259d0cu));
    // 0x259d10: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x259d10u;
    {
        const bool branch_taken_0x259d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D10u;
        // 0x259d14: 0x8c44381c  lw          $a0, 0x381C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14364), 0x259d14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d10) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259D18u;
label_259d18:
    {
        uint64_t bb_r2 = 0;
        // 0x259d18: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259D18u))));
        // 0x259d1c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259d20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259d20u;
    {
        const bool branch_taken_0x259d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D20u;
        // 0x259d24: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259d24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d20) {
            ctx->pc = 0x259D34u;
            goto label_259d34;
        }
    }
    // 0x259d28: 0x8c4317a8  lw          $v1, 0x17A8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6056), 0x259d28u));
    // 0x259d2c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x259d2cu;
    {
        const bool branch_taken_0x259d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D2Cu;
        // 0x259d30: 0x8c4417ac  lw          $a0, 0x17AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6060), 0x259d30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d2c) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259d34:
    // 0x259d34: 0x8c4317a8  lw          $v1, 0x17A8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6056), 0x259d34u));
    // 0x259d38: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x259d38u;
    {
        const bool branch_taken_0x259d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D38u;
        // 0x259d3c: 0x8c4417ac  lw          $a0, 0x17AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6060), 0x259d3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d38) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259D40u;
label_259d40:
    {
        uint64_t bb_r2 = 0;
        // 0x259d40: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259D40u))));
        // 0x259d44: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259d48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259d48u;
    {
        const bool branch_taken_0x259d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D48u;
        // 0x259d4c: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259d4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d48) {
            ctx->pc = 0x259D5Cu;
            goto label_259d5c;
        }
    }
    // 0x259d50: 0x8c433aec  lw          $v1, 0x3AEC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15084), 0x259d50u));
    // 0x259d54: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x259d54u;
    {
        const bool branch_taken_0x259d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D54u;
        // 0x259d58: 0x8c443af0  lw          $a0, 0x3AF0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15088), 0x259d58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d54) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259d5c:
    // 0x259d5c: 0x8c433aec  lw          $v1, 0x3AEC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15084), 0x259d5cu));
    // 0x259d60: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x259d60u;
    {
        const bool branch_taken_0x259d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D60u;
        // 0x259d64: 0x8c443af0  lw          $a0, 0x3AF0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15088), 0x259d64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d60) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259D68u;
label_259d68:
    {
        uint64_t bb_r2 = 0;
        // 0x259d68: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259D68u))));
        // 0x259d6c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259d70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259d70u;
    {
        const bool branch_taken_0x259d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D70u;
        // 0x259d74: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259d74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d70) {
            ctx->pc = 0x259D84u;
            goto label_259d84;
        }
    }
    // 0x259d78: 0x8c4317a8  lw          $v1, 0x17A8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6056), 0x259d78u));
    // 0x259d7c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x259d7cu;
    {
        const bool branch_taken_0x259d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D7Cu;
        // 0x259d80: 0x8c4417ac  lw          $a0, 0x17AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6060), 0x259d80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d7c) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259d84:
    // 0x259d84: 0x8c4317a8  lw          $v1, 0x17A8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6056), 0x259d84u));
    // 0x259d88: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x259d88u;
    {
        const bool branch_taken_0x259d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D88u;
        // 0x259d8c: 0x8c4417ac  lw          $a0, 0x17AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6060), 0x259d8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d88) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259D90u;
label_259d90:
    {
        uint64_t bb_r2 = 0;
        // 0x259d90: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259D90u))));
        // 0x259d94: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259d98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259d98u;
    {
        const bool branch_taken_0x259d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D98u;
        // 0x259d9c: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259d9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d98) {
            ctx->pc = 0x259DACu;
            goto label_259dac;
        }
    }
    // 0x259da0: 0x8c430f54  lw          $v1, 0xF54($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3924), 0x259da0u));
    // 0x259da4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x259da4u;
    {
        const bool branch_taken_0x259da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DA4u;
        // 0x259da8: 0x8c440f58  lw          $a0, 0xF58($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3928), 0x259da8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259da4) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259dac:
    // 0x259dac: 0x8c430f5c  lw          $v1, 0xF5C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3932), 0x259dacu));
    // 0x259db0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x259db0u;
    {
        const bool branch_taken_0x259db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DB0u;
        // 0x259db4: 0x8c440f60  lw          $a0, 0xF60($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3936), 0x259db4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259db0) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259DB8u;
label_259db8:
    {
        uint64_t bb_r2 = 0;
        // 0x259db8: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259DB8u))));
        // 0x259dbc: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259dc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259dc0u;
    {
        const bool branch_taken_0x259dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DC0u;
        // 0x259dc4: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259dc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259dc0) {
            ctx->pc = 0x259DD4u;
            goto label_259dd4;
        }
    }
    // 0x259dc8: 0x8c430618  lw          $v1, 0x618($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1560), 0x259dc8u));
    // 0x259dcc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x259dccu;
    {
        const bool branch_taken_0x259dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DCCu;
        // 0x259dd0: 0x8c44061c  lw          $a0, 0x61C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1564), 0x259dd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259dcc) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259dd4:
    // 0x259dd4: 0x8c430618  lw          $v1, 0x618($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1560), 0x259dd4u));
    // 0x259dd8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x259dd8u;
    {
        const bool branch_taken_0x259dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DD8u;
        // 0x259ddc: 0x8c44061c  lw          $a0, 0x61C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1564), 0x259ddcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259dd8) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259DE0u;
label_259de0:
    {
        uint64_t bb_r2 = 0;
        // 0x259de0: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259DE0u))));
        // 0x259de4: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259de8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259de8u;
    {
        const bool branch_taken_0x259de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DE8u;
        // 0x259dec: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259decu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259de8) {
            ctx->pc = 0x259DFCu;
            goto label_259dfc;
        }
    }
    // 0x259df0: 0x8c432e7c  lw          $v1, 0x2E7C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11900), 0x259df0u));
    // 0x259df4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x259df4u;
    {
        const bool branch_taken_0x259df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DF4u;
        // 0x259df8: 0x8c442e80  lw          $a0, 0x2E80($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11904), 0x259df8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259df4) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
label_259dfc:
    // 0x259dfc: 0x8c432e7c  lw          $v1, 0x2E7C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11900), 0x259dfcu));
    // 0x259e00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x259e00u;
    {
        const bool branch_taken_0x259e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E00u;
        // 0x259e04: 0x8c442e80  lw          $a0, 0x2E80($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11904), 0x259e04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e00) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259E08u;
label_259e08:
    {
        uint64_t bb_r2 = 0;
        // 0x259e08: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259E08u))));
        // 0x259e0c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259e10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259e10u;
    {
        const bool branch_taken_0x259e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E10u;
        // 0x259e14: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259e14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e10) {
            ctx->pc = 0x259E24u;
            goto label_259e24;
        }
    }
    // 0x259e18: 0x8c431380  lw          $v1, 0x1380($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4992), 0x259e18u));
    // 0x259e1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x259e1cu;
    {
        const bool branch_taken_0x259e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E1Cu;
        // 0x259e20: 0x8c441384  lw          $a0, 0x1384($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4996), 0x259e20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e1c) {
            ctx->pc = 0x259E2Cu;
            goto label_259e2c;
        }
    }
    ctx->pc = 0x259E24u;
label_259e24:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259e24: 0x8c431388  lw          $v1, 0x1388($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5000), ctx->pc = 0x259E24u));
        // 0x259e28: 0x8c44138c  lw          $a0, 0x138C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5004), ctx->pc = 0x259E28u));
    }
label_259e2c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259e2c: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x259e30: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_259e34:
    {
        uint64_t bb_r1 = 0;
        // 0x259e34: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x259e38: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x259e3c: 0x922217c1  lbu         $v0, 0x17C1($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 6081), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x259E3Cu));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x259e40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x259e40u;
    {
        const bool branch_taken_0x259e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E40u;
        // 0x259e44: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x259e44u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e40) {
            ctx->pc = 0x259E58u;
            goto label_259e58;
        }
    }
    ctx->pc = 0x259E48u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x259e48: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x259e4c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x259e50: 0x0  nop
        // NOP
        // 0x259e54: 0xe6200600  swc1        $f0, 0x600($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x259E54u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_259e58:
    // 0x259e58: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x259e5c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e60: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e64: 0x280402d  daddu       $t0, $s4, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e68: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e6c: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x259e70: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x259E78u);
    // 0x259e74: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x259e78u)) {
        return;
    }
    ctx->pc = 0x259E78u;
label_259e78:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259e78: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x259E78u))));
        // 0x259e7c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x259e80: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x259E80u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_259e84:
    // 0x259e84: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x259E8Cu);
    // 0x259e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x259E84u, 0x259E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E8Cu;
label_259e8c:
    // 0x259e8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x259e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259e8c) {
            ctx->pc = 0x259E9Cu;
            goto label_259e9c;
        }
    }
    // 0x259e94: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x259E9Cu);
    // 0x259e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x259e9cu)) {
        return;
    }
    ctx->pc = 0x259E9Cu;
label_259e9c:
    {
        uint64_t bb_r1 = 0;
        // 0x259e9c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x259ea0: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x259ea4: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x259EACu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x259ea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x259EA4u, 0x259EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_259eac:
    // 0x259eac: 0xc62c0600  lwc1        $f12, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x259eacu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x259eb0: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x259EB8u);
    // 0x259eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x259EB0u, 0x259EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259EB8u;
label_259eb8:
    {
        uint64_t bb_r2 = 0;
        // 0x259eb8: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259EB8u))));
        // 0x259ebc: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259ec0: 0x10400140  beqz        $v0, . + 4 + (0x140 << 2)
    ctx->pc = 0x259ec0u;
    {
        const bool branch_taken_0x259ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EC0u;
        // 0x259ec4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x259ec4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ec0) {
            ctx->pc = 0x25A3C4u;
            goto label_25a3c4;
        }
    }
    ctx->pc = 0x259EC8u;
    {
        uint64_t bb_r1 = 0;
        // 0x259ec8: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x259ecc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x259ed0: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x259ed0u;
    {
        const bool branch_taken_0x259ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259ED0u;
        // 0x259ed4: 0xe620054c  swc1        $f0, 0x54C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x259ed4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ed0) {
            ctx->pc = 0x25A3C4u;
            goto label_25a3c4;
        }
    }
    ctx->pc = 0x259ED8u;
label_259ed8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259ed8: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x259ED8u)))));
        // 0x259edc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x259ee0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x259ee4: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x259ee8: 0x8c451400  lw          $a1, 0x1400($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x259EE8u)))));
        // 0x259eec: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259ef0: 0x8c461404  lw          $a2, 0x1404($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5124), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x259EF0u));
        // 0x259ef4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259ef8: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x259efc: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x259F04u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x259f00: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x259f04u)) {
        return;
    }
    ctx->pc = 0x259F04u;
label_259f04:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x259f04: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x259F04u))));
        // 0x259f08: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x259f0c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x259f10: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x259f14: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x259F14u); }
        // 0x259f18: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x259F18u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_259f1c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259f1c: 0x8e2216d4  lw          $v0, 0x16D4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5844), ctx->pc = 0x259F1Cu)))));
        // 0x259f20: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x259f24: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x259f28: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259f2c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x259F34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259F2Cu;
    // 0x259f30: 0xae2216d4  sw          $v0, 0x16D4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 2), 0x259f30u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x259F2Cu, 0x259F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259F34u;
label_259f34:
    // 0x259f34: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    {
        const bool branch_taken_0x259f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259f38: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x259f34) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    // 0x259f3c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x259f3cu;
    {
        const bool branch_taken_0x259f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F3Cu;
        // 0x259f40: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x259f40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f3c) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    ctx->pc = 0x259F44u;
label_259f44:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259f44: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x259F44u)))));
        // 0x259f48: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x259f4c: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x259f50: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x259f54: 0x8c451408  lw          $a1, 0x1408($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x259F54u)))));
        // 0x259f58: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259f5c: 0x8c46140c  lw          $a2, 0x140C($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x259F5Cu));
        // 0x259f60: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259f64: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x259f68: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x259F70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x259f6c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x259f70u)) {
        return;
    }
    ctx->pc = 0x259F70u;
label_259f70:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259f70: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x259F70u))));
        // 0x259f74: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x259f78: 0xa6230568  sh          $v1, 0x568($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1384), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259F78u);
        // 0x259f7c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x259f80: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259F80u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_259f84:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x259f84: 0x8e2216d4  lw          $v0, 0x16D4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5844), ctx->pc = 0x259F84u)))));
        // 0x259f88: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x259f8c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259f90: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x259F98u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259F90u;
    // 0x259f94: 0xae2216d4  sw          $v0, 0x16D4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 2), 0x259f94u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x259f98u)) {
        return;
    }
    ctx->pc = 0x259F98u;
label_259f98:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x259f98: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->pc = 0x259F98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x259f9c: 0x3c013dc9  lui         $at, 0x3DC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15817 << 16)))));
        // 0x259fa0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x259fa4: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x259fa8: 0x8c4400f0  lw          $a0, 0xF0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[13] = bb_f13; ctx->pc = 0x259FA8u));
        // 0x259fac: 0x460d0342  mul.s       $f13, $f0, $f13
        bb_f13 = FPU_MUL_S(bb_f0, bb_f13);
        // 0x259fb0: 0xc62c0104  lwc1        $f12, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 260), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[13] = bb_f13; ctx->pc = 0x259FB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[13] = bb_f13;
    }
    // 0x259fb4: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x259FBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259FB4u;
    // 0x259fb8: 0x8e2500f0  lw          $a1, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x259fb8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x259fbcu)) {
        return;
    }
    ctx->pc = 0x259FBCu;
label_259fbc:
    {
        float bb_f1 = 0.0f;
        // 0x259fbc: 0xc6210104  lwc1        $f1, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), ctx->pc = 0x259FBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x259fc0: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x259fc4: 0x46000b06  mov.s       $f12, $f1
        ctx->f[12] = FPU_MOV_S(bb_f1);
        ctx->f[1] = bb_f1;
    }
    // 0x259fc8: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x259FD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259FC8u;
    // 0x259fcc: 0xe6210104  swc1        $f1, 0x104($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x259fccu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x259fd0u)) {
        return;
    }
label_259fd0:
    // 0x259fd0: 0xe6200104  swc1        $f0, 0x104($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x259fd0u); }
    // 0x259fd4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x259FDCu);
    // 0x259fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x259FD4u, 0x259FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259FDCu;
label_259fdc:
    // 0x259fdc: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x259fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259fdc) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    ctx->pc = 0x259FE4u;
    {
        uint64_t bb_r2 = 0;
        // 0x259fe4: 0x96220568  lhu         $v0, 0x568($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 1384), ctx->pc = 0x259FE4u))));
        // 0x259fe8: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x259fec: 0x21c00  sll         $v1, $v0, 16
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259ff0: 0x1c600061  bgtz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x259ff0u;
    {
        const bool branch_taken_0x259ff0 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x259FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FF0u;
        // 0x259ff4: 0xa6220568  sh          $v0, 0x568($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x259ff4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ff0) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    ctx->pc = 0x259FF8u;
    // 0x259ff8: 0x1000005e  b           . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x259ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x259ffc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x259ff8) {
            ctx->pc = 0x25A174u;
            goto label_25a174;
        }
    }
    ctx->pc = 0x25A000u;
label_25a000:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a000: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x25A000u)))));
        // 0x25a004: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a008: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25a00c: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x25a010: 0x8c451410  lw          $a1, 0x1410($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5136), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A010u)))));
        // 0x25a014: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a018: 0x8c461414  lw          $a2, 0x1414($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5140), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25A018u));
        // 0x25a01c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a020: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x25a024: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x25A02Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x25a028: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25a02cu)) {
        return;
    }
    ctx->pc = 0x25A02Cu;
label_25a02c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a02c: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x25A02Cu))));
        // 0x25a030: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25a034: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A034u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25a038:
    // 0x25a038: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25A040u);
    // 0x25a03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25A038u, 0x25A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A040u;
label_25a040:
    // 0x25a040: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x25a040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a040) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    // 0x25a048: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x25A050u);
    // 0x25a04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x25a050u)) {
        return;
    }
    ctx->pc = 0x25A050u;
label_25a050:
    // 0x25a050: 0x10000049  b           . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x25a050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a050) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    ctx->pc = 0x25A058u;
label_25a058:
    {
        uint64_t bb_r2 = 0;
        // 0x25a058: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x25A058u))));
        // 0x25a05c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25a060: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25a060u;
    {
        const bool branch_taken_0x25a060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A060u;
        // 0x25a064: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x25a064u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a060) {
            ctx->pc = 0x25A094u;
            goto label_25a094;
        }
    }
    ctx->pc = 0x25A068u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x25a068: 0x8e270708  lw          $a3, 0x708($s1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1800), ctx->pc = 0x25A068u));
        // 0x25a06c: 0x8c432f74  lw          $v1, 0x2F74($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12148), ctx->pc = 0x25A06Cu)))));
        // 0x25a070: 0x8c442f78  lw          $a0, 0x2F78($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12152), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A070u));
        // 0x25a074: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25a078: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x25a078 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x25a07c: 0x829021  addu        $s2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25a078) {
            ctx->pc = 0x25A0B8u;
            goto label_25a0b8;
        }
    }
    // 0x25a080: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a084: 0xc0741a6  jal         func_1D0698
    SET_GPR_U32(ctx, 31, 0x25A08Cu);
    // 0x25a088: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_SetState_7_E_a1_0x1d0698, 0x1d0698u, 0x25a08cu)) {
        return;
    }
    ctx->pc = 0x25A08Cu;
label_25a08c:
    // 0x25a08c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x25a08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a08c) {
            ctx->pc = 0x25A0B8u;
            goto label_25a0b8;
        }
    }
    ctx->pc = 0x25A094u;
label_25a094:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x25a094: 0x8e270708  lw          $a3, 0x708($s1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1800), ctx->pc = 0x25A094u));
        // 0x25a098: 0x8c432f7c  lw          $v1, 0x2F7C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12156), ctx->pc = 0x25A098u)))));
        // 0x25a09c: 0x8c442f80  lw          $a0, 0x2F80($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12160), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A09Cu));
        // 0x25a0a0: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25a0a4: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x25a0a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x25a0a8: 0x829021  addu        $s2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25a0a4) {
            ctx->pc = 0x25A0B8u;
            goto label_25a0b8;
        }
    }
    // 0x25a0ac: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0b0: 0xc0741a6  jal         func_1D0698
    SET_GPR_U32(ctx, 31, 0x25A0B8u);
    // 0x25a0b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_SetState_7_E_a1_0x1d0698, 0x1d0698u, 0x25a0b8u)) {
        return;
    }
label_25a0b8:
    // 0x25a0b8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25a0bc: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0c0: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0c4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0c8: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25a0cc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0d0: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25A0D8u);
    // 0x25a0d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25a0d8u)) {
        return;
    }
    ctx->pc = 0x25A0D8u;
label_25a0d8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x25a0d8: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x25A0D8u))));
        // 0x25a0dc: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x25a0e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25a0e4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25a0e8: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x25A0E8u); }
        // 0x25a0ec: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x25A0ECu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_25a0f0:
    // 0x25a0f0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25A0F8u);
    // 0x25a0f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25A0F0u, 0x25A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A0F8u;
label_25a0f8:
    // 0x25a0f8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x25a0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25a0fc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x25a0f8) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    // 0x25a100: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25a100u;
    {
        const bool branch_taken_0x25a100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A100u;
        // 0x25a104: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25a104u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a100) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
    ctx->pc = 0x25A108u;
label_25a108:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a108: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x25A108u)))));
        // 0x25a10c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a110: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25a114: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x25a118: 0x8c452f94  lw          $a1, 0x2F94($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12180), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A118u)))));
        // 0x25a11c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a120: 0x8c462f98  lw          $a2, 0x2F98($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12184), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25A120u));
        // 0x25a124: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a128: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x25a12c: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x25A134u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x25a130: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25a134u)) {
        return;
    }
label_25a134:
    // 0x25a134: 0x8e240708  lw          $a0, 0x708($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1800), 0x25a134u));
    // 0x25a138: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25a138u;
    {
        const bool branch_taken_0x25a138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a138) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A138u;
            // 0x25a13c: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25a13cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A14Cu;
            goto label_25a14c;
        }
    }
    // 0x25a140: 0xc0741be  jal         func_1D06F8
    SET_GPR_U32(ctx, 31, 0x25A148u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_SetState_7_14_0x1d06f8, 0x1d06f8u, 0x25a148u)) {
        return;
    }
label_25a148:
    // 0x25a148: 0x922202f6  lbu         $v0, 0x2F6($s1)
    ctx->pc = 0x25a148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25a148u));
label_25a14c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25a14c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25a150: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A150u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25a154:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a154: 0x8e2216d0  lw          $v0, 0x16D0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5840), ctx->pc = 0x25A154u)))));
        // 0x25a158: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x25a15c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a160: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25a164: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25A16Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A164u;
    // 0x25a168: 0xae2216d0  sw          $v0, 0x16D0($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5840), GPR_U32(ctx, 2), 0x25a168u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25A164u, 0x25A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A16Cu;
label_25a16c:
    // 0x25a16c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25a16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25a170: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x25a16c) {
            ctx->pc = 0x25A178u;
            goto label_25a178;
        }
    }
label_25a174:
    // 0x25a174: 0xa22202f6  sb          $v0, 0x2F6($s1)
    ctx->pc = 0x25a174u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25a174u);
label_25a178:
    {
        uint64_t bb_r1 = 0;
        // 0x25a178: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x25a17c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25a180: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a184: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x25A18Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25a188: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25A184u, 0x25A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25a18c:
    // 0x25a18c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a190: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25A198u);
    // 0x25a194: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25A190u, 0x25A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25a198:
    // 0x25a198: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x25a198u;
    {
        const bool branch_taken_0x25a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A198u;
        // 0x25a19c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25a19cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a198) {
            ctx->pc = 0x25A3C4u;
            goto label_25a3c4;
        }
    }
    ctx->pc = 0x25A1A0u;
label_25a1a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a1a0: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x25A1A0u)))));
        // 0x25a1a4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a1a8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25a1ac: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x25a1b0: 0x8c452f84  lw          $a1, 0x2F84($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A1B0u)))));
        // 0x25a1b4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a1b8: 0x8c462f88  lw          $a2, 0x2F88($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12168), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25A1B8u));
        // 0x25a1bc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a1c0: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x25a1c4: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x25A1CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x25a1c8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25a1ccu)) {
        return;
    }
label_25a1cc:
    // 0x25a1cc: 0x24020005  addiu       $v0, $zero, 0x5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x25a1d0: 0x8e240708  lw          $a0, 0x708($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1800), 0x25a1d0u));
    // 0x25a1d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25a1d4u;
    {
        const bool branch_taken_0x25a1d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1D4u;
        // 0x25a1d8: 0xa6220568  sh          $v0, 0x568($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x25a1d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a1d4) {
            ctx->pc = 0x25A1E4u;
            goto label_25a1e4;
        }
    }
    // 0x25a1dc: 0xc0741ae  jal         func_1D06B8
    SET_GPR_U32(ctx, 31, 0x25A1E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_SetState_7_10_0x1d06b8, 0x1d06b8u, 0x25a1e4u)) {
        return;
    }
    ctx->pc = 0x25A1E4u;
label_25a1e4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        // 0x25a1e4: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x25a1e8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x25a1ec: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x25a1f0: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25a1f4: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x25A1FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1F4u;
    // 0x25a1f8: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x25a1f8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x25a1fcu)) {
        return;
    }
    ctx->pc = 0x25A1FCu;
label_25a1fc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x25a1fc: 0x2443ffff  addiu       $v1, $v0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x25a200: 0x2c620005  sltiu       $v0, $v1, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25a204: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25a204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25a208: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25a204) {
            ctx->pc = 0x25A224u;
            goto label_25a224;
        }
    }
    ctx->pc = 0x25A20Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x25a20c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x25a210: 0x24423350  addiu       $v0, $v0, 0x3350
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 13136)))));
        // 0x25a214: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x25a218: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A218u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25a21c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25A224u: goto label_25a224;
            case 0x25A234u: goto label_25a234;
            case 0x25A244u: goto label_25a244;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A21Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25A224u;
label_25a224:
    {
        uint64_t bb_r1 = 0;
        // 0x25a224: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x25a228: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25a22c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25a22cu;
    {
        const bool branch_taken_0x25a22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A22Cu;
        // 0x25a230: 0xe6200604  swc1        $f0, 0x604($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1540), bits, 0x25a230u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a22c) {
            ctx->pc = 0x25A254u;
            goto label_25a254;
        }
    }
    ctx->pc = 0x25A234u;
label_25a234:
    {
        uint64_t bb_r1 = 0;
        // 0x25a234: 0x3c0142b4  lui         $at, 0x42B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17076 << 16)))));
        // 0x25a238: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25a23c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25a23cu;
    {
        const bool branch_taken_0x25a23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A23Cu;
        // 0x25a240: 0xe6200604  swc1        $f0, 0x604($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1540), bits, 0x25a240u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a23c) {
            ctx->pc = 0x25A254u;
            goto label_25a254;
        }
    }
    ctx->pc = 0x25A244u;
label_25a244:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x25a244: 0x3c0142f0  lui         $at, 0x42F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17136 << 16)))));
        // 0x25a248: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25a24c: 0x0  nop
        // NOP
        // 0x25a250: 0xe6200604  swc1        $f0, 0x604($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1540), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x25A250u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_25a254:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a254: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x25A254u))));
        // 0x25a258: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25a25c: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A25Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25a260:
    // 0x25a260: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x25A268u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25a268u)) {
        return;
    }
    ctx->pc = 0x25A268u;
label_25a268:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a268: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x25a26c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25a270: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x25A270u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x25a274: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a278: 0x3c013d49  lui         $at, 0x3D49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15689 << 16)))));
        // 0x25a27c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x25a280: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25a284: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x25A284u));
        // 0x25a288: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x25a28c: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x25A294u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25a290: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x25a294u)) {
        return;
    }
label_25a294:
    // 0x25a294: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25A29Cu);
    // 0x25a298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25A294u, 0x25A29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A29Cu;
label_25a29c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x25a29c: 0x3c01bd4c  lui         $at, 0xBD4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48460 << 16)))));
        // 0x25a2a0: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x25a2a4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x25a2a8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a2ac: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x25A2ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x25a2b0: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x25a2b4: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x25a2b8: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25A2C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2B8u;
    // 0x25a2bc: 0xe6200338  swc1        $f0, 0x338($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), bits, 0x25a2bcu); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25A2B8u, 0x25A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25a2c0:
    // 0x25a2c0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25a2c4: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25A2CCu);
    // 0x25a2c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25A2C4u, 0x25A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2CCu;
label_25a2cc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x25a2cc: 0xc6200600  lwc1        $f0, 0x600($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), ctx->pc = 0x25A2CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x25a2d0: 0xc62105a8  lwc1        $f1, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->f[0] = bb_f0; ctx->pc = 0x25A2D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x25a2d4: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x25a2d8: 0x46150036  c.le.s      $f0, $f21
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25a2dc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x25a2e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x25a2e0u;
    {
        const bool branch_taken_0x25a2e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2E0u;
        // 0x25a2e4: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x25a2e4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a2e0) {
            ctx->pc = 0x25A308u;
            goto label_25a308;
        }
    }
    // 0x25a2e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a2ec: 0x24050012  addiu       $a1, $zero, 0x12
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25a2f0: 0xc09afbc  jal         func_26BEF0
    SET_GPR_U32(ctx, 31, 0x25A2F8u);
    // 0x25a2f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026BEF0_0x26bef0, 0x26bef0u, 0x25a2f8u)) {
        return;
    }
    ctx->pc = 0x25A2F8u;
label_25a2f8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x25a2f8: 0x3c0141a0  lui         $at, 0x41A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16800 << 16)))));
        // 0x25a2fc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25a300: 0x0  nop
        // NOP
        // 0x25a304: 0xe6200600  swc1        $f0, 0x600($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x25A304u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_25a308:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x25a308: 0xc6200604  lwc1        $f0, 0x604($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1540), ctx->pc = 0x25A308u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x25a30c: 0xc62105a8  lwc1        $f1, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->f[0] = bb_f0; ctx->pc = 0x25A30Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x25a310: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x25a314: 0x46150036  c.le.s      $f0, $f21
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25a318: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x25a31c: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x25a31cu;
    {
        const bool branch_taken_0x25a31c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A31Cu;
        // 0x25a320: 0xe6200604  swc1        $f0, 0x604($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1540), bits, 0x25a320u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a31c) {
            ctx->pc = 0x25A3C0u;
            goto label_25a3c0;
        }
    }
    // 0x25a324: 0x2402000e  addiu       $v0, $zero, 0xE
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x25a328: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x25a328u;
    {
        const bool branch_taken_0x25a328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A328u;
        // 0x25a32c: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25a32cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a328) {
            ctx->pc = 0x25A3C0u;
            goto label_25a3c0;
        }
    }
    ctx->pc = 0x25A330u;
label_25a330:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a330: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), ctx->pc = 0x25A330u)))));
        // 0x25a334: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a338: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25a33c: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x25a340: 0x8c452f8c  lw          $a1, 0x2F8C($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12172), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A340u)))));
        // 0x25a344: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a348: 0x8c462f90  lw          $a2, 0x2F90($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25A348u));
        // 0x25a34c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a350: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x25a354: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x25A35Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x25a358: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25a35cu)) {
        return;
    }
label_25a35c:
    // 0x25a35c: 0x8e240708  lw          $a0, 0x708($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1800), 0x25a35cu));
    // 0x25a360: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25a360u;
    {
        const bool branch_taken_0x25a360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a360) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A360u;
            // 0x25a364: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25a364u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A374u;
            goto label_25a374;
        }
    }
    // 0x25a368: 0xc0741b6  jal         func_1D06D8
    SET_GPR_U32(ctx, 31, 0x25A370u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_SetState_7_12_0x1d06d8, 0x1d06d8u, 0x25a370u)) {
        return;
    }
label_25a370:
    // 0x25a370: 0x922202f6  lbu         $v0, 0x2F6($s1)
    ctx->pc = 0x25a370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25a370u));
label_25a374:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25a374: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25a378: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25A378u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25a37c:
    // 0x25a37c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25A384u);
    // 0x25a380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25A37Cu, 0x25A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A384u;
label_25a384:
    // 0x25a384: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25a384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25a388: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        if (branch_taken_0x25a384) {
            ctx->pc = 0x25A3A0u;
            goto label_25a3a0;
        }
    }
    ctx->pc = 0x25A38Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x25a38c: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x25a390: 0xa22202f5  sb          $v0, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A390u);
        // 0x25a394: 0xa22302f6  sb          $v1, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A394u);
        // 0x25a398: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A398u);
        // 0x25a39c: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25A39Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_25a3a0:
    {
        uint64_t bb_r1 = 0;
        // 0x25a3a0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x25a3a4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25a3a8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25a3ac: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x25A3B4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25a3b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25A3ACu, 0x25A3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25a3b4:
    // 0x25a3b4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a3b8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25A3C0u);
    // 0x25a3bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25A3B8u, 0x25A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25a3c0:
    // 0x25a3c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25a3c0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25a3c0u));
label_25a3c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25a3c4: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x25A3C4u));
        // 0x25a3c8: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x25A3C8u));
        // 0x25a3cc: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x25A3CCu));
        // 0x25a3d0: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x25A3D0u));
        // 0x25a3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x25A3D4u));
        // 0x25a3d8: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x25A3D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x25a3dc: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x25A3DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x25a3e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25a3e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A3E8u;
}