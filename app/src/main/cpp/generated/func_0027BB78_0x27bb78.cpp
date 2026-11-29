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

// Function: func_0027BB78
// Address: 0x27bb78 - 0x27bdd8
void func_0027BB78_0x27bb78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027BB78_0x27bb78");
#endif

    if (__builtin_expect(ctx->pc != 0x27bb78u, 0)) {
        switch (ctx->pc) {
            case 0x27bbc4u: goto label_27bbc4;
            case 0x27bbd4u: goto label_27bbd4;
            case 0x27bbdcu: goto label_27bbdc;
            case 0x27bbe8u: goto label_27bbe8;
            case 0x27bbf4u: goto label_27bbf4;
            case 0x27bca8u: goto label_27bca8;
            case 0x27bcb0u: goto label_27bcb0;
            case 0x27bcf4u: goto label_27bcf4;
            case 0x27bd10u: goto label_27bd10;
            case 0x27bd38u: goto label_27bd38;
            case 0x27bd4cu: goto label_27bd4c;
            case 0x27bd5cu: goto label_27bd5c;
            case 0x27bd64u: goto label_27bd64;
            case 0x27bd70u: goto label_27bd70;
            case 0x27bd78u: goto label_27bd78;
            case 0x27bd80u: goto label_27bd80;
            case 0x27bd94u: goto label_27bd94;
            default: break;
        }
    }

    ctx->pc = 0x27bb78u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27bb78: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x27bb7c: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x27bb80: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27BB80u);
        // 0x27bb84: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27bb88: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27BB88u);
        // 0x27bb8c: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27BB8Cu);
        // 0x27bb90: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x27bb94: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27BB94u);
        // 0x27bb98: 0x8c437a78  lw          $v1, 0x7A78($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x27bb9c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27BB9Cu);
        // 0x27bba0: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x27bba4: 0x14600085  bnez        $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x27bba4u;
    {
        const bool branch_taken_0x27bba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBA4u;
        // 0x27bba8: 0x8e331580  lw          $s3, 0x1580($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5504), 0x27bba8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bba4) {
            ctx->pc = 0x27BDBCu;
            goto label_27bdbc;
        }
    }
    ctx->pc = 0x27BBACu;
    // 0x27bbac: 0x52600003  beql        $s3, $zero, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x27bbac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bbac) {
            // 0x27bbb0: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
            ctx->pc = 0x27BBBCu;
            goto label_27bbbc;
        }
    }
    // 0x27bbb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27bbb4u;
    {
        const bool branch_taken_0x27bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBB4u;
        // 0x27bbb8: 0xc66005a8  lwc1        $f0, 0x5A8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 1448), 0x27bbb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bbb4) {
            ctx->pc = 0x27BBC4u;
            goto label_27bbc4;
        }
    }
label_27bbbc:
    // 0x27bbbc: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x27BBC4u);
    // 0x27bbc0: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x27bbc4u)) {
        return;
    }
    ctx->pc = 0x27BBC4u;
label_27bbc4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x27bbc4: 0xe62005a8  swc1        $f0, 0x5A8($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), bits, ctx->pc = 0x27BBC4u); }
        // 0x27bbc8: 0xc62c05a8  lwc1        $f12, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->pc = 0x27BBC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x27bbcc: 0xc0560a2  jal         func_158288
        SET_GPR_U32(ctx, 31, 0x27BBD4u);
    }
    // 0x27bbd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x27bbd4u)) {
        return;
    }
label_27bbd4:
    // 0x27bbd4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x27BBDCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x27bbdcu)) {
        return;
    }
label_27bbdc:
    // 0x27bbdc: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x27bbdcu));
    // 0x27bbe0: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x27BBE8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BBE0u;
    // 0x27bbe4: 0x8e2500f0  lw          $a1, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x27bbe4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x27bbe8u)) {
        return;
    }
label_27bbe8:
    // 0x27bbe8: 0xe6200618  swc1        $f0, 0x618($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1560), bits, 0x27bbe8u); }
    // 0x27bbec: 0xc09ef76  jal         func_27BDD8
    SET_GPR_U32(ctx, 31, 0x27BBF4u);
    // 0x27bbf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027BDD8_0x27bdd8, 0x27bdd8u, 0x27bbf4u)) {
        return;
    }
    ctx->pc = 0x27BBF4u;
label_27bbf4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27bbf4: 0xc62115b4  lwc1        $f1, 0x15B4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5556), ctx->pc = 0x27BBF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27bbf8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x27bbfc: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27bc00: 0x3442fffc  ori         $v0, $v0, 0xFFFC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65532));
        // 0x27bc04: 0x8e231560  lw          $v1, 0x1560($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27BC04u)))));
        // 0x27bc08: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x27bc0c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x27bc10: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x27bc10u;
    {
        const bool branch_taken_0x27bc10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x27BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC10u;
        // 0x27bc14: 0xae231560  sw          $v1, 0x1560($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5472), GPR_U32(ctx, 3), 0x27bc14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc10) {
            ctx->pc = 0x27BC24u;
            goto label_27bc24;
        }
    }
    ctx->pc = 0x27BC18u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x27bc18: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->pc = 0x27BC18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27bc1c: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(ctx->f[1], bb_f0);
        // 0x27bc20: 0xe62015b4  swc1        $f0, 0x15B4($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5556), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27BC20u); }
        ctx->f[0] = bb_f0;
    }
label_27bc24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x27bc24: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x27bc28: 0x922302f4  lbu         $v1, 0x2F4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 756), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27BC28u))));
        // 0x27bc2c: 0x2446fe00  addiu       $a2, $v0, -0x200
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966784)))));
        // 0x27bc30: 0x40402d  daddu       $t0, $v0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27bc34: 0x310c0  sll         $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x27bc38: 0x462021  addu        $a0, $v0, $a2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x27bc3c: 0x84850002  lh          $a1, 0x2($a0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x27BC3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x27bc40: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x27bc40 = (GPR_S64(ctx, 5) < 0);
        // 0x27bc44: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x27bc40) {
            ctx->pc = 0x27BC6Cu;
            goto label_27bc6c;
        }
    }
    ctx->pc = 0x27BC48u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = 0;
        // 0x27bc48: 0x84820004  lh          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x27BC48u)))));
        // 0x27bc4c: 0x518c0  sll         $v1, $a1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 3)))));
        // 0x27bc50: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x27bc54: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x27BC54u)))));
        // 0x27bc58: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x27bc5c: 0xdc70fff8  ld          $s0, -0x8($v1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x27BC5Cu)));
        // 0x27bc60: 0x10303f  dsra32      $a2, $s0, 0
        SET_GPR_S64(ctx, 6, static_cast<int64_t>(bb_r16) >> (32 + 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x27bc64: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x27bc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x27bc68: 0x2503fe00  addiu       $v1, $t0, -0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966784));
        if (branch_taken_0x27bc64) {
            ctx->pc = 0x27BC78u;
            goto label_27bc78;
        }
    }
    ctx->pc = 0x27BC6Cu;
label_27bc6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x27bc6c: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x27bc70: 0x8c460004  lw          $a2, 0x4($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27BC70u)))));
        // 0x27bc74: 0x2503fe00  addiu       $v1, $t0, -0x200
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966784));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_27bc78:
    {
        uint64_t bb_r2 = 0;
        // 0x27bc78: 0x710c0  sll         $v0, $a3, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 3)))));
        // 0x27bc7c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27bc80: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x27bc80u;
    {
        const bool branch_taken_0x27bc80 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x27BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC80u;
        // 0x27bc84: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27bc84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc80) {
            ctx->pc = 0x27BC9Cu;
            goto label_27bc9c;
        }
    }
    ctx->pc = 0x27BC88u;
    {
        uint64_t bb_r2 = 0;
        // 0x27bc88: 0x3202ffff  andi        $v0, $s0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535));
        // 0x27bc8c: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x27bc90: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27bc94: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x27bc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x27bc98: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x27bc94) {
            ctx->pc = 0x27BCA0u;
            goto label_27bca0;
        }
    }
label_27bc9c:
    // 0x27bc9c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x27bc9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_27bca0:
    // 0x27bca0: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x27BCA8u);
        // 0x27bca4: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x27BCA0u, 0x27BCA8u, "JALR")) {
            return;
        }
    }
label_27bca8:
    // 0x27bca8: 0xc053ed2  jal         func_14FB48
    SET_GPR_U32(ctx, 31, 0x27BCB0u);
    // 0x27bcac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_SetSeqEffect_0x14fb48, 0x14fb48u, 0x27bcb0u)) {
        return;
    }
label_27bcb0:
    // 0x27bcb0: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x27bcb0u));
    // 0x27bcb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27bcb4u;
    {
        const bool branch_taken_0x27bcb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BCB4u;
        // 0x27bcb8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x27bcb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bcb4) {
            ctx->pc = 0x27BCC8u;
            goto label_27bcc8;
        }
    }
    // 0x27bcbc: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x27bcbcu));
    // 0x27bcc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27bcc0u;
    {
        const bool branch_taken_0x27bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BCC0u;
        // 0x27bcc4: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27bcc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bcc0) {
            ctx->pc = 0x27BCCCu;
            goto label_27bccc;
        }
    }
label_27bcc8:
    // 0x27bcc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x27bcc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27bccc:
    // 0x27bccc: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x27bccc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bccc) {
            ctx->pc = 0x27BD54u;
            goto label_27bd54;
        }
    }
    ctx->pc = 0x27BCD4u;
    // 0x27bcd4: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x27bcd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bcd4) {
            ctx->pc = 0x27BD54u;
            goto label_27bd54;
        }
    }
    ctx->pc = 0x27BCDCu;
    {
        uint64_t bb_r2 = 0;
        // 0x27bcdc: 0x8e221560  lw          $v0, 0x1560($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5472), ctx->pc = 0x27BCDCu)))));
        // 0x27bce0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27bce4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x27bce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bce4) {
            ctx->pc = 0x27BD18u;
            goto label_27bd18;
        }
    }
    // 0x27bcec: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x27BCF4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BCECu;
    // 0x27bcf0: 0x8e7000f0  lw          $s0, 0xF0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x27bcf0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x27bcf4u)) {
        return;
    }
    ctx->pc = 0x27BCF4u;
label_27bcf4:
    {
        uint64_t bb_r1 = 0;
        // 0x27bcf4: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x27bcf8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x27bcfc: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x27bd00: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27bd04: 0xc66c0104  lwc1        $f12, 0x104($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 260), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x27BD04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x27bd08: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x27BD10u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BD08u;
    // 0x27bd0c: 0x8c4500f0  lw          $a1, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x27bd0cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x27bd10u)) {
        return;
    }
    ctx->pc = 0x27BD10u;
label_27bd10:
    // 0x27bd10: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x27bd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x27bd14: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x27bd10) {
            ctx->pc = 0x27BD1Cu;
            goto label_27bd1c;
        }
    }
label_27bd18:
    // 0x27bd18: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x27bd18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_27bd1c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x27bd1c: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->pc = 0x27BD1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x27bd20: 0x3c013d49  lui         $at, 0x3D49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15689 << 16)))));
        // 0x27bd24: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x27bd28: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x27bd2c: 0xc62c15d4  lwc1        $f12, 0x15D4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5588), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x27BD2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x27bd30: 0xc0b687e  jal         func_2DA1F8
        SET_GPR_U32(ctx, 31, 0x27BD38u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x27bd34: 0x460e0382  mul.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_dir_0x2da1f8, 0x2da1f8u, 0x27bd38u)) {
        return;
    }
    ctx->pc = 0x27BD38u;
label_27bd38:
    {
        float bb_f1 = 0.0f;
        // 0x27bd38: 0xc62115d4  lwc1        $f1, 0x15D4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5588), ctx->pc = 0x27BD38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27bd3c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x27bd40: 0x46000b06  mov.s       $f12, $f1
        ctx->f[12] = FPU_MOV_S(bb_f1);
        ctx->f[1] = bb_f1;
    }
    // 0x27bd44: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x27BD4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BD44u;
    // 0x27bd48: 0xe62115d4  swc1        $f1, 0x15D4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5588), bits, 0x27bd48u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x27bd4cu)) {
        return;
    }
    ctx->pc = 0x27BD4Cu;
label_27bd4c:
    {
        const float bb_f0 = ctx->f[0];
        // 0x27bd4c: 0xe62015d4  swc1        $f0, 0x15D4($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5588), bits, ctx->pc = 0x27BD4Cu); }
        // 0x27bd50: 0xe6400104  swc1        $f0, 0x104($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 260), bits, ctx->pc = 0x27BD50u); }
    }
label_27bd54:
    // 0x27bd54: 0xc09f4c0  jal         func_27D300
    SET_GPR_U32(ctx, 31, 0x27BD5Cu);
    // 0x27bd58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027D300_0x27d300, 0x27d300u, 0x27bd5cu)) {
        return;
    }
label_27bd5c:
    // 0x27bd5c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x27BD64u);
    // 0x27bd60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x27bd64u)) {
        return;
    }
label_27bd64:
    // 0x27bd64: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd68: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x27BD70u);
    // 0x27bd6c: 0x26240448  addiu       $a0, $s1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x27bd70u)) {
        return;
    }
label_27bd70:
    // 0x27bd70: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x27BD78u);
    // 0x27bd74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x27bd78u)) {
        return;
    }
label_27bd78:
    // 0x27bd78: 0xc09f500  jal         func_27D400
    SET_GPR_U32(ctx, 31, 0x27BD80u);
    // 0x27bd7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027D400_0x27d400, 0x27d400u, 0x27bd80u)) {
        return;
    }
    ctx->pc = 0x27BD80u;
label_27bd80:
    {
        uint64_t bb_r4 = 0;
        // 0x27bd80: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x27bd84: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27bd88: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12224)))));
        // 0x27bd8c: 0xc04d476  jal         func_1351D8
        SET_GPR_U32(ctx, 31, 0x27BD94u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x27bd90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x27BD8Cu, 0x27BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BD94u;
label_27bd94:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x27bd94: 0x8e2200f0  lw          $v0, 0xF0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), ctx->pc = 0x27BD94u));
        // 0x27bd98: 0x26230490  addiu       $v1, $s1, 0x490
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1168));
    }
    // 0x27bd9c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27bd9cu;
    {
        const bool branch_taken_0x27bd9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BD9Cu;
        // 0x27bda0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x27bda0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bd9c) {
            ctx->pc = 0x27BDC0u;
            goto label_27bdc0;
        }
    }
    ctx->pc = 0x27BDA4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27bda4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x27BDA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27bda8: 0xe6200490  swc1        $f0, 0x490($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27BDA8u); }
        // 0x27bdac: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27BDACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27bdb0: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27BDB0u); }
        // 0x27bdb4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27BDB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27bdb8: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27BDB8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27bdbc:
    // 0x27bdbc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x27bdbcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x27bdbcu));
label_27bdc0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27bdc0: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x27BDC0u));
        // 0x27bdc4: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x27BDC4u));
        // 0x27bdc8: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x27BDC8u));
        // 0x27bdcc: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x27BDCCu));
    }
    // 0x27bdd0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27bdd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BDD8u;
}