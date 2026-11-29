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

// Function: cRoomJump_setNextPos
// Address: 0x2be998 - 0x2beaa8
void cRoomJump_setNextPos_0x2be998(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cRoomJump_setNextPos_0x2be998");
#endif

    if (__builtin_expect(ctx->pc != 0x2be998u, 0)) {
        switch (ctx->pc) {
            case 0x2be9bcu: goto label_2be9bc;
            default: break;
        }
    }

    ctx->pc = 0x2be998u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2be998: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2be99c: 0x30c600ff  andi        $a2, $a2, 0xFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)255));
        // 0x2be9a0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BE9A0u);
        // 0x2be9a4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BE9A4u);
        // 0x2be9a8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        // 0x2be9ac: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BE9ACu);
        // 0x2be9b0: 0xe0802d  daddu       $s0, $a3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2be9b4: 0xc0afac0  jal         func_2BEB00
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2BE9BCu))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2be9b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BEB00_0x2beb00, 0x2beb00u, 0x2be9bcu)) {
        return;
    }
label_2be9bc:
    // 0x2be9bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2be9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be9c0: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2be9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2be9c4: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2be9c0) {
            ctx->pc = 0x2BEA40u;
            goto label_2bea40;
        }
    }
    ctx->pc = 0x2BE9C8u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2be9c8: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2BE9C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2be9cc: 0x244574a0  addiu       $a1, $v0, 0x74A0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 2), 29856)))));
        // 0x2be9d0: 0x3c01c049  lui         $at, 0xC049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49225 << 16)))));
        // 0x2be9d4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2be9d8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2be9dc: 0xe4a005c0  swc1        $f0, 0x5C0($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1472), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BE9DCu); }
        // 0x2be9e0: 0xc4800004  lwc1        $f0, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BE9E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2be9e4: 0xe4a005c4  swc1        $f0, 0x5C4($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1476), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BE9E4u); }
        // 0x2be9e8: 0xc4810008  lwc1        $f1, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2BE9E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2be9ec: 0xe4a105c8  swc1        $f1, 0x5C8($a1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1480), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BE9ECu); }
        // 0x2be9f0: 0xc481000c  lwc1        $f1, 0xC($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BE9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2be9f4: 0x46020834  c.lt.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2be9f8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2be9fc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2be9fc = ((ctx->fcr31 & 0x800000));
        // 0x2bea00: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2be9fc) {
            ctx->pc = 0x2BEA24u;
            goto label_2bea24;
        }
    }
    ctx->pc = 0x2BEA04u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2bea04: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2bea08: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2bea0c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bea10: 0x0  nop
        // NOP
        // 0x2bea14: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bea18: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2bea1c: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x2bea1cu;
    {
        const bool branch_taken_0x2bea1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2bea1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEA1Cu;
            // 0x2bea20: 0xe4a105d0  swc1        $f1, 0x5D0($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 1488), bits, 0x2bea20u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEA58u;
            goto label_2bea58;
        }
    }
    ctx->pc = 0x2BEA24u;
label_2bea24:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2bea24: 0x3c013c8e  lui         $at, 0x3C8E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15502 << 16)))));
        // 0x2bea28: 0x3421fa35  ori         $at, $at, 0xFA35
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)64053));
        // 0x2bea2c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bea30: 0x0  nop
        // NOP
        // 0x2bea34: 0x46000802  mul.s       $f0, $f1, $f0
        bb_f0 = FPU_MUL_S(ctx->f[1], bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2bea38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2bea38u;
    {
        const bool branch_taken_0x2bea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEA38u;
        // 0x2bea3c: 0xe4a005d0  swc1        $f0, 0x5D0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 1488), bits, 0x2bea3cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bea38) {
            ctx->pc = 0x2BEA58u;
            goto label_2bea58;
        }
    }
    ctx->pc = 0x2BEA40u;
label_2bea40:
    {
        uint64_t bb_r3 = 0;
        // 0x2bea40: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2bea44: 0x246274a0  addiu       $v0, $v1, 0x74A0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856));
        // 0x2bea48: 0xac4005d0  sw          $zero, 0x5D0($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x747A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A70u, _value); } while (0);
        // 0x2bea4c: 0xac4005c0  sw          $zero, 0x5C0($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x747A60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A60u, _value); } while (0);
        // 0x2bea50: 0xac4005c4  sw          $zero, 0x5C4($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x747A64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A64u, _value); } while (0);
        // 0x2bea54: 0xac4005c8  sw          $zero, 0x5C8($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x747A68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A68u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2bea58:
    // 0x2bea58: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2bea58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2bea5c: 0x246274a0  addiu       $v0, $v1, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
        if (branch_taken_0x2bea58) {
            ctx->pc = 0x2BEA80u;
            goto label_2bea80;
        }
    }
    ctx->pc = 0x2BEA60u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2bea60: 0xc44005d0  lwc1        $f0, 0x5D0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1488), ctx->pc = 0x2BEA60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bea64: 0xc44105c0  lwc1        $f1, 0x5C0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1472), ctx->f[0] = bb_f0; ctx->pc = 0x2BEA64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bea68: 0xc44205c4  lwc1        $f2, 0x5C4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1476), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BEA68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bea6c: 0xc44305c8  lwc1        $f3, 0x5C8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1480), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BEA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2bea70: 0xe600000c  swc1        $f0, 0xC($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2BEA70u); }
        // 0x2bea74: 0xe6010000  swc1        $f1, 0x0($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2BEA74u); }
        // 0x2bea78: 0xe6020004  swc1        $f2, 0x4($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2BEA78u); }
        // 0x2bea7c: 0xe6030008  swc1        $f3, 0x8($s0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2BEA7Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_2bea80:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bea80: 0x246274a0  addiu       $v0, $v1, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 29856)))));
        // 0x2bea84: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BEA84u));
        // 0x2bea88: 0xa45105b4  sh          $s1, 0x5B4($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1460), (uint16_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BEA88u);
        // 0x2bea8c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BEA8Cu));
        // 0x2bea90: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BEA90u));
        // 0x2bea94: 0xa04005ba  sb          $zero, 0x5BA($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1466), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BEA94u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2bea98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bea9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEAA0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2beaa0: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2beaa4: 0x0  nop
        // NOP
        ctx->pc = 0x2beaa8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}