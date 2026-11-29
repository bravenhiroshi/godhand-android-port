#include "godhand/frame_patches.h"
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

// Function: func_00116A88
// Address: 0x116a88 - 0x117600
void func_00116A88_0x116a88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00116A88_0x116a88");
#endif

    if (__builtin_expect(ctx->pc != 0x116a88u, 0)) {
        switch (ctx->pc) {
            case 0x116ae8u: goto label_116ae8;
            case 0x116af0u: goto label_116af0;
            case 0x116afcu: goto label_116afc;
            case 0x116b3cu: goto label_116b3c;
            case 0x116b44u: goto label_116b44;
            case 0x116b54u: goto label_116b54;
            case 0x116b60u: goto label_116b60;
            case 0x116ba0u: goto label_116ba0;
            case 0x116bd0u: goto label_116bd0;
            case 0x116bfcu: goto label_116bfc;
            case 0x116c34u: goto label_116c34;
            case 0x116c64u: goto label_116c64;
            case 0x116c90u: goto label_116c90;
            case 0x116cacu: goto label_116cac;
            case 0x116cd0u: goto label_116cd0;
            case 0x116cf8u: goto label_116cf8;
            case 0x116d24u: goto label_116d24;
            case 0x116d30u: goto label_116d30;
            case 0x116d88u: goto label_116d88;
            case 0x116de0u: goto label_116de0;
            case 0x116e04u: goto label_116e04;
            case 0x116e88u: goto label_116e88;
            case 0x116f84u: goto label_116f84;
            case 0x116fb8u: goto label_116fb8;
            case 0x116fc4u: goto label_116fc4;
            case 0x117008u: goto label_117008;
            case 0x117024u: goto label_117024;
            case 0x117048u: goto label_117048;
            case 0x11721cu: goto label_11721c;
            case 0x117224u: goto label_117224;
            case 0x11722cu: goto label_11722c;
            case 0x117278u: goto label_117278;
            case 0x1172d0u: goto label_1172d0;
            case 0x1172f4u: goto label_1172f4;
            case 0x11733cu: goto label_11733c;
            case 0x117410u: goto label_117410;
            case 0x1174d4u: goto label_1174d4;
            case 0x1174e0u: goto label_1174e0;
            case 0x117528u: goto label_117528;
            case 0x11753cu: goto label_11753c;
            case 0x117544u: goto label_117544;
            case 0x117558u: goto label_117558;
            case 0x11757cu: goto label_11757c;
            case 0x117588u: goto label_117588;
            case 0x117590u: goto label_117590;
            case 0x11759cu: goto label_11759c;
            case 0x1175b0u: goto label_1175b0;
            case 0x1175dcu: goto label_1175dc;
            default: break;
        }
    }


    // 0x116a88: 0x27bdff70  addiu       $sp, $sp, -0x90
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x116a8c: 0x3c030001  lui         $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x116a90: 0x7fb00070  sq          $s0, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16), 0x116a90u);
    // 0x116a94: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116a98: 0x7fb10060  sq          $s1, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17), 0x116a98u);
    // 0x116a9c: 0x3c100058  lui         $s0, 0x58
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x116aa0: 0x7fb30040  sq          $s3, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19), 0x116aa0u);
    // 0x116aa4: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116aa8: 0x7fb20050  sq          $s2, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18), 0x116aa8u);
    // 0x116aac: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x116ab0: 0xffbf0030  sd          $ra, 0x30($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31), 0x116ab0u);
    // 0x116ab4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ab8: 0xe7b50088  swc1        $f21, 0x88($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 136), bits, 0x116ab8u); }
    // 0x116abc: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x116ac0: 0xe7b40080  swc1        $f20, 0x80($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 128), bits, 0x116ac0u); }
    // 0x116ac4: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ac8: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x116acc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116ad0: 0x261064f0  addiu       $s0, $s0, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
    // 0x116ad4: 0x8e220250  lw          $v0, 0x250($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x116ad4u));
    // 0x116ad8: 0xe620054c  swc1        $f0, 0x54C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x116ad8u); }
    // 0x116adc: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x116ae0: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x116AE8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116AE0u;
    // 0x116ae4: 0xae220250  sw          $v0, 0x250($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x116ae4u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x116AE0u, 0x116AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_116ae8:
    // 0x116ae8: 0xc0a4c3c  jal         func_2930F0
    SET_GPR_U32(ctx, 31, 0x116AF0u);
    // 0x116aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetPlCatched_0x2930f0, 0x2930f0u, 0x116af0u)) {
        return;
    }
label_116af0:
    // 0x116af0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116af4: 0xc0a480c  jal         func_292030
    SET_GPR_U32(ctx, 31, 0x116AFCu);
    // 0x116af8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetSlotWait_0x292030, 0x292030u, 0x116afcu)) {
        return;
    }
label_116afc:
    // 0x116afc: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x116afcu));
    // 0x116b00: 0x3c030008  lui         $v1, 0x8
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x116b04: 0x922502f6  lbu         $a1, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x116b04u));
    // 0x116b08: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x116b0c: 0x2ca40006  sltiu       $a0, $a1, 0x6
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x116b10: 0x1080029d  beqz        $a0, . + 4 + (0x29D << 2)
    ctx->pc = 0x116B10u;
    {
        const bool branch_taken_0x116b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x116B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B10u;
        // 0x116b14: 0xae2215f4  sw          $v0, 0x15F4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x116b14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b10) {
            ctx->pc = 0x117588u;
            goto label_117588;
        }
    }
    // 0x116b18: 0x3c020042  lui         $v0, 0x42
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
    // 0x116b1c: 0x51880  sll         $v1, $a1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x116b20: 0x2442c290  addiu       $v0, $v0, -0x3D70
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x116b24: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116b28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x116b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x116b28u));
    // 0x116b2c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x116B34u: goto label_116b34;
            case 0x116CA4u: goto label_116ca4;
            case 0x116F44u: goto label_116f44;
            case 0x11701Cu: goto label_11701c;
            case 0x1174E8u: goto label_1174e8;
            case 0x117534u: goto label_117534;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116B2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_116b34:
    // 0x116b34: 0xc04ab0a  jal         func_12AC28
    SET_GPR_U32(ctx, 31, 0x116B3Cu);
    // 0x116b38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallWithAndClearField698_12AC28_0x12ac28, 0x12ac28u, 0x116b3cu)) {
        return;
    }
label_116b3c:
    // 0x116b3c: 0xc04ae4a  jal         func_12B928
    SET_GPR_U32(ctx, 31, 0x116B44u);
    // 0x116b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012B928_0x12b928, 0x12b928u, 0x116b44u)) {
        return;
    }
label_116b44:
    // 0x116b44: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b48: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116b4c: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x116B54u);
    // 0x116b50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x116b54u)) {
        return;
    }
label_116b54:
    // 0x116b54: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x116b54u);
    // 0x116b58: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x116B60u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116B58u;
    // 0x116b5c: 0xa62005e2  sh          $zero, 0x5E2($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x116b5cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x116b60u)) {
        return;
    }
label_116b60:
    // 0x116b60: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x116b64: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b68: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x116B68u;
    {
        const bool branch_taken_0x116b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x116B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B68u;
        // 0x116b6c: 0xa22202f7  sb          $v0, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x116b6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b68) {
            ctx->pc = 0x116C04u;
            goto label_116c04;
        }
    }
    // 0x116b70: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x116b74: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116b78: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b7c: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x116b7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116b80: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x116b84: 0x2407002c  addiu       $a3, $zero, 0x2C
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x116b88: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b8c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x116b90: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116b94: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x116b98: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x116BA0u);
    // 0x116b9c: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x116ba0u)) {
        return;
    }
label_116ba0:
    // 0x116ba0: 0x3c0141a0  lui         $at, 0x41A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x116ba4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116ba8: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x116bac: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x116bacu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116bb0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bb4: 0x2407001d  addiu       $a3, $zero, 0x1D
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x116bb8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x116bc0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116bc4: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x116bc8: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x116BD0u);
    // 0x116bcc: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x116bd0u)) {
        return;
    }
label_116bd0:
    // 0x116bd0: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x116bd0u));
    // 0x116bd4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bd8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x116bdc: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x116be0: 0x8c45069c  lw          $a1, 0x69C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1692), 0x116be0u));
    // 0x116be4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116be8: 0x8c4606a0  lw          $a2, 0x6A0($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1696), 0x116be8u));
    // 0x116bec: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bf0: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x116bf4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x116BFCu);
    // 0x116bf8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x116bfcu)) {
        return;
    }
label_116bfc:
    // 0x116bfc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x116BFCu;
    {
        const bool branch_taken_0x116bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BFCu;
        // 0x116c00: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x116c00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116bfc) {
            ctx->pc = 0x116C94u;
            goto label_116c94;
        }
    }
label_116c04:
    // 0x116c04: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x116c08: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116c0c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c10: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x116c10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116c14: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x116c18: 0x2407002c  addiu       $a3, $zero, 0x2C
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x116c1c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c20: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x116c24: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116c28: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x116c2c: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x116C34u);
    // 0x116c30: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x116c34u)) {
        return;
    }
label_116c34:
    // 0x116c34: 0x3c0141a0  lui         $at, 0x41A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x116c38: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116c3c: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x116c40: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x116c40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116c44: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c48: 0x2407001d  addiu       $a3, $zero, 0x1D
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x116c4c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c50: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x116c54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116c58: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x116c5c: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x116C64u);
    // 0x116c60: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x116c64u)) {
        return;
    }
label_116c64:
    // 0x116c64: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x116c64u));
    // 0x116c68: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c6c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x116c70: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x116c74: 0x8c450800  lw          $a1, 0x800($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2048), 0x116c74u));
    // 0x116c78: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c7c: 0x8c460804  lw          $a2, 0x804($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2052), 0x116c7cu));
    // 0x116c80: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c84: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x116c88: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x116C90u);
    // 0x116c8c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x116c90u)) {
        return;
    }
label_116c90:
    // 0x116c90: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x116c90u));
label_116c94:
    // 0x116c94: 0xa2201684  sb          $zero, 0x1684($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5764), (uint8_t)GPR_U32(ctx, 0), 0x116c94u);
    // 0x116c98: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x116c9c: 0xae2015b8  sw          $zero, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 0), 0x116c9cu);
    // 0x116ca0: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x116ca0u);
label_116ca4:
    // 0x116ca4: 0xc0b6dea  jal         func_2DB7A8
    SET_GPR_U32(ctx, 31, 0x116CACu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB7A8_0x2db7a8, 0x2db7a8u, 0x116cacu)) {
        return;
    }
label_116cac:
    // 0x116cac: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x116cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x116cacu));
    // 0x116cb0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x116cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x116cb4: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x116cb0) {
            ctx->pc = 0x116CBCu;
            goto label_116cbc;
        }
    }
    // 0x116cb8: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x116cb8u);
label_116cbc:
    // 0x116cbc: 0x3c013ec9  lui         $at, 0x3EC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16073 << 16));
    // 0x116cc0: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x116cc4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x116cc8: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x116CD0u);
    // 0x116ccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x116cd0u)) {
        return;
    }
label_116cd0:
    // 0x116cd0: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x116cd4: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x116cd8: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x116cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x116cdc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x116cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x116cdc) {
            ctx->pc = 0x116CF0u;
            goto label_116cf0;
        }
    }
    // 0x116ce4: 0x8e2215b8  lw          $v0, 0x15B8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x116ce4u));
    // 0x116ce8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x116cec: 0xae2215b8  sw          $v0, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 2), 0x116cecu);
label_116cf0:
    // 0x116cf0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x116CF8u);
    // 0x116cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x116CF0u, 0x116CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_116cf8:
    // 0x116cf8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x116CF8u;
    {
        const bool branch_taken_0x116cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CF8u;
        // 0x116cfc: 0x8e250640  lw          $a1, 0x640($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x116cfcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116cf8) {
            ctx->pc = 0x116D68u;
            goto label_116d68;
        }
    }
    // 0x116d00: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x116D00u;
    {
        const bool branch_taken_0x116d00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x116d00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116D00u;
            // 0x116d04: 0x8ca30214  lw          $v1, 0x214($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x116d04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116D10u;
            goto label_116d10;
        }
    }
    ctx->pc = 0x116D08u;
    // 0x116d08: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x116d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x116d0c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x116d08) {
            ctx->pc = 0x116D60u;
            goto label_116d60;
        }
    }
label_116d10:
    // 0x116d10: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x116d10u));
    // 0x116d14: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x116d14u));
    // 0x116d18: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x116d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x116d18u));
    // 0x116d1c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x116D24u);
        // 0x116d20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x116D1Cu, 0x116D24u, "JALR")) {
            return;
        }
    }
label_116d24:
    // 0x116d24: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d28: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x116D30u);
    // 0x116d2c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x116d30u)) {
        return;
    }
label_116d30:
    // 0x116d30: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x116d34: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116d38: 0x0  nop
    // NOP
    // 0x116d3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116d40: 0x0  nop
    ctx->pc = 0x116d40u;
    // NOP
    // 0x116d44: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x116d44 = (!(ctx->fcr31 & 0x800000));
        // 0x116d48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x116d44) {
            ctx->pc = 0x116D60u;
            goto label_116d60;
        }
    }
    // 0x116d4c: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x116d4cu);
    // 0x116d50: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x116d50u);
    // 0x116d54: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x116d54u);
    // 0x116d58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x116D58u;
    {
        const bool branch_taken_0x116d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D58u;
        // 0x116d5c: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x116d5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d58) {
            ctx->pc = 0x116D64u;
            goto label_116d64;
        }
    }
label_116d60:
    // 0x116d60: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x116d60u);
label_116d64:
    // 0x116d64: 0x8e250640  lw          $a1, 0x640($s1)
    ctx->pc = 0x116d64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x116d64u));
label_116d68:
    // 0x116d68: 0x10a001d5  beqz        $a1, . + 4 + (0x1D5 << 2)
    {
        const bool branch_taken_0x116d68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x116d68) {
            ctx->pc = 0x1174C0u;
            goto label_1174c0;
        }
    }
    // 0x116d70: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x116d70u);
    // 0x116d74: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x116d74u));
    // 0x116d78: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x116d78u));
    // 0x116d7c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x116d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x116d7cu));
    // 0x116d80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x116D88u);
        // 0x116d84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x116D80u, 0x116D88u, "JALR")) {
            return;
        }
    }
label_116d88:
    // 0x116d88: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x116d88u));
    // 0x116d8c: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x116d90: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x116d90u);
    // 0x116d94: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x116d94u));
    // 0x116d98: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x116d98u));
    // 0x116d9c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x116da0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x116da0u);
    // 0x116da4: 0x27a20020  addiu       $v0, $sp, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x116da8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x116da8u));
    // 0x116dac: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x116dacu);
    // 0x116db0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x116db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116db4: 0x13b00007  beq         $sp, $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x116db4 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        // 0x116db8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x116db4) {
            ctx->pc = 0x116DD4u;
            goto label_116dd4;
        }
    }
    // 0x116dbc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x116dbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116dc0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x116dc0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x116dc4: 0xc7a20018  lwc1        $f2, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x116dc4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x116dc8: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x116dc8u); }
    // 0x116dcc: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x116dccu); }
    // 0x116dd0: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x116dd0u); }
label_116dd4:
    // 0x116dd4: 0xafa00004  sw          $zero, 0x4($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x116dd4u);
    // 0x116dd8: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x116DE0u);
    // 0x116ddc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x116de0u)) {
        return;
    }
label_116de0:
    // 0x116de0: 0x0  nop
    // NOP
    // 0x116de4: 0x0  nop
    // NOP
    // 0x116de8: 0x46000504  c1          0x504
    ctx->f[20] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x116dec: 0x4614a032  c.eq.s      $f20, $f20
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116df0: 0x0  nop
    ctx->pc = 0x116df0u;
    // NOP
    // 0x116df4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x116df4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x116df4) {
            ctx->pc = 0x116E08u;
            goto label_116e08;
        }
    }
    // 0x116dfc: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x116E04u);
    // 0x116e00: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x116e04u)) {
        return;
    }
label_116e04:
    // 0x116e04: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_116e08:
    // 0x116e08: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x116e0c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116e10: 0x0  nop
    // NOP
    // 0x116e14: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116e18: 0x0  nop
    ctx->pc = 0x116e18u;
    // NOP
    // 0x116e1c: 0x450001a8  bc1f        . + 4 + (0x1A8 << 2)
    {
        const bool branch_taken_0x116e1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116e1c) {
            ctx->pc = 0x1174C0u;
            goto label_1174c0;
        }
    }
    // 0x116e24: 0x922202f7  lbu         $v0, 0x2F7($s1)
    ctx->pc = 0x116e24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x116e24u));
    // 0x116e28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x116e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x116e28) {
            ctx->pc = 0x116E50u;
            goto label_116e50;
        }
    }
    // 0x116e30: 0x3c013f8c  lui         $at, 0x3F8C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x116e34: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x116e38: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x116e3c: 0x3c013f66  lui         $at, 0x3F66
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x116e40: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x116e44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x116e44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116e48: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x116e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x116e48) {
            ctx->pc = 0x116E68u;
            goto label_116e68;
        }
    }
label_116e50:
    // 0x116e50: 0x3c013fa6  lui         $at, 0x3FA6
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x116e54: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x116e58: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x116e5c: 0x3c013f8c  lui         $at, 0x3F8C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x116e60: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x116e64: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_116e68:
    // 0x116e68: 0x0  nop
    // NOP
    // 0x116e6c: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116e70: 0x0  nop
    ctx->pc = 0x116e70u;
    // NOP
    // 0x116e74: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x116e74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116e74) {
            ctx->pc = 0x116F38u;
            goto label_116f38;
        }
    }
    // 0x116e7c: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x116e7cu);
    // 0x116e80: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x116E88u);
    // 0x116e84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x116e88u)) {
        return;
    }
label_116e88:
    // 0x116e88: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x116e8c: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116e90: 0x0  nop
    // NOP
    // 0x116e94: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116e98: 0x0  nop
    // NOP
    // 0x116e9c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x116E9Cu;
    {
        const bool branch_taken_0x116e9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x116EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E9Cu;
        // 0x116ea0: 0xc7a40000  lwc1        $f4, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x116ea0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e9c) {
            ctx->pc = 0x116EE0u;
            goto label_116ee0;
        }
    }
    // 0x116ea4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x116ea8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116eac: 0x0  nop
    // NOP
    // 0x116eb0: 0x0  nop
    // NOP
    // 0x116eb4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
    // 0x116eb8: 0xc7a30004  lwc1        $f3, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x116eb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x116ebc: 0xc7a20008  lwc1        $f2, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x116ebcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x116ec0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x116ec0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116ec4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), bits, 0x116ec4u); }
    // 0x116ec8: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x116ecc: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x116ed0: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x116ed4: 0xe7a20028  swc1        $f2, 0x28($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x116ed4u); }
    // 0x116ed8: 0xe7a40020  swc1        $f4, 0x20($sp)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x116ed8u); }
    // 0x116edc: 0xe7a30024  swc1        $f3, 0x24($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x116edcu); }
label_116ee0:
    // 0x116ee0: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x116ee0u));
    // 0x116ee4: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x116ee4u);
    // 0x116ee8: 0x13b00006  beq         $sp, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x116EE8u;
    {
        const bool branch_taken_0x116ee8 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x116EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EE8u;
        // 0x116eec: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x116eecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ee8) {
            ctx->pc = 0x116F04u;
            goto label_116f04;
        }
    }
    // 0x116ef0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x116ef0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x116ef4: 0xc7a20018  lwc1        $f2, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x116ef4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x116ef8: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x116ef8u); }
    // 0x116efc: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x116efcu); }
    // 0x116f00: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x116f00u); }
label_116f04:
    // 0x116f04: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x116f08: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x116f0c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116f10: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x116f10u));
    // 0x116f14: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x116f18: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x116f1c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x116f20: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x116f20u);
    // 0x116f24: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x116f24u));
    // 0x116f28: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x116f28u));
    // 0x116f2c: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x116f2cu));
    // 0x116f30: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x116f34: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x116f34u);
label_116f38:
    // 0x116f38: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x116f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116f3c: 0x1000012e  b           . + 4 + (0x12E << 2)
    {
        const bool branch_taken_0x116f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x116f3c) {
            ctx->pc = 0x1173F8u;
            goto label_1173f8;
        }
    }
label_116f44:
    // 0x116f44: 0x922202f7  lbu         $v0, 0x2F7($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x116f44u));
    // 0x116f48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x116F48u;
    {
        const bool branch_taken_0x116f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F48u;
        // 0x116f4c: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x116f4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f48) {
            ctx->pc = 0x116F5Cu;
            goto label_116f5c;
        }
    }
    // 0x116f50: 0x8c4306a4  lw          $v1, 0x6A4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1700), 0x116f50u));
    // 0x116f54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x116F54u;
    {
        const bool branch_taken_0x116f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F54u;
        // 0x116f58: 0x8c4406a8  lw          $a0, 0x6A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1704), 0x116f58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f54) {
            ctx->pc = 0x116F64u;
            goto label_116f64;
        }
    }
label_116f5c:
    // 0x116f5c: 0x8c430808  lw          $v1, 0x808($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2056), 0x116f5cu));
    // 0x116f60: 0x8c44080c  lw          $a0, 0x80C($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2060), 0x116f60u));
label_116f64:
    // 0x116f64: 0x622821  addu        $a1, $v1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116f68: 0x823021  addu        $a2, $a0, $v0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x116f6c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x116f70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f74: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x116f78: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f7c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x116F84u);
    // 0x116f80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x116f84u)) {
        return;
    }
label_116f84:
    // 0x116f84: 0x2402005a  addiu       $v0, $zero, 0x5A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x116f88: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x116f88u));
    // 0x116f8c: 0xa6220568  sh          $v0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x116f8cu);
    // 0x116f90: 0xae2015b0  sw          $zero, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 0), 0x116f90u);
    // 0x116f94: 0xae2015b4  sw          $zero, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x116f94u);
    // 0x116f98: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x116F98u;
    {
        const bool branch_taken_0x116f98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F98u;
        // 0x116f9c: 0xae2015b8  sw          $zero, 0x15B8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 0), 0x116f9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f98) {
            ctx->pc = 0x117010u;
            goto label_117010;
        }
    }
    // 0x116fa0: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x116fa0u));
    // 0x116fa4: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x116fa4u));
    // 0x116fa8: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x116fa8u));
    // 0x116fac: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x116facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x116facu));
    // 0x116fb0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x116FB8u);
        // 0x116fb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x116FB0u, 0x116FB8u, "JALR")) {
            return;
        }
    }
label_116fb8:
    // 0x116fb8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116fbc: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x116FC4u);
    // 0x116fc0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x116fc4u)) {
        return;
    }
label_116fc4:
    // 0x116fc4: 0x3c0140c8  lui         $at, 0x40C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x116fc8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116fcc: 0x0  nop
    // NOP
    // 0x116fd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116fd4: 0x0  nop
    // NOP
    // 0x116fd8: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x116FD8u;
    {
        const bool branch_taken_0x116fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116fd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116FD8u;
            // 0x116fdc: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x116fdcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117014u;
            goto label_117014;
        }
    }
    // 0x116fe0: 0xc6200104  lwc1        $f0, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x116fe0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116fe4: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x116fe8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x116fec: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116ff0: 0x8e230640  lw          $v1, 0x640($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x116ff0u));
    // 0x116ff4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x116ff8: 0xe4600104  swc1        $f0, 0x104($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 260), bits, 0x116ff8u); }
    // 0x116ffc: 0x8e220640  lw          $v0, 0x640($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x116ffcu));
    // 0x117000: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x117008u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117000u;
    // 0x117004: 0xc44c0104  lwc1        $f12, 0x104($v0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 260), 0x117004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x117008u)) {
        return;
    }
label_117008:
    // 0x117008: 0x8e220640  lw          $v0, 0x640($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x117008u));
    // 0x11700c: 0xe4400104  swc1        $f0, 0x104($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 260), bits, 0x11700cu); }
label_117010:
    // 0x117010: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x117010u));
label_117014:
    // 0x117014: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x117018: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x117018u);
label_11701c:
    // 0x11701c: 0xc0b6dea  jal         func_2DB7A8
    SET_GPR_U32(ctx, 31, 0x117024u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB7A8_0x2db7a8, 0x2db7a8u, 0x117024u)) {
        return;
    }
label_117024:
    // 0x117024: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x117024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x117024u));
    // 0x117028: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x117028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x11702c: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x117028) {
            ctx->pc = 0x117034u;
            goto label_117034;
        }
    }
    // 0x117030: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x117030u);
label_117034:
    // 0x117034: 0x3c013ec9  lui         $at, 0x3EC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16073 << 16));
    // 0x117038: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x11703c: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x117040: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x117048u);
    // 0x117044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x117048u)) {
        return;
    }
label_117048:
    // 0x117048: 0x8e2215b8  lw          $v0, 0x15B8($s1)
    ctx->pc = 0x117048u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_pl15b8");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5560)));
    }
    // 0x11704c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x11704c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x117050: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x11704c) {
            ctx->pc = 0x117058u;
            goto label_117058;
        }
    }
    // 0x117054: 0xae2215b8  sw          $v0, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 2), 0x117054u);
label_117058:
    // 0x117058: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x117058u));
    // 0x11705c: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x117060: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x117060u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countup_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    }
    // 0x117064: 0xae2215b0  sw          $v0, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 2), 0x117064u);
    // 0x117068: 0x8c8374a8  lw          $v1, 0x74A8($a0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7474A8u));
    // 0x11706c: 0x306300f0  andi        $v1, $v1, 0xF0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x117070: 0x50600034  beql        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x117070u;
    {
        const bool branch_taken_0x117070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x117070) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117070u;
            // 0x117074: 0x8e2215b8  lw          $v0, 0x15B8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x117074u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117144u;
            goto label_117144;
        }
    }
    // 0x117078: 0x8e2315b4  lw          $v1, 0x15B4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x117078u));
    // 0x11707c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x11707cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x117080: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x117080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x117084: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x117080) {
            ctx->pc = 0x1170A0u;
            goto label_1170a0;
        }
    }
    // 0x117088: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11708c: 0x2442c2b0  addiu       $v0, $v0, -0x3D50
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951600));
    // 0x117090: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x117094: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x117094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x117094u));
    // 0x117098: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1170A0u: goto label_1170a0;
            case 0x1170A8u: goto label_1170a8;
            case 0x1170B0u: goto label_1170b0;
            case 0x1170B8u: goto label_1170b8;
            case 0x1170C0u: goto label_1170c0;
            case 0x1170C8u: goto label_1170c8;
            case 0x1170D0u: goto label_1170d0;
            case 0x1170D8u: goto label_1170d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117098u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1170A0u;
label_1170a0:
    // 0x1170a0: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1170a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170a4: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1170a0) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170A8u;
label_1170a8:
    // 0x1170a8: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1170a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170ac: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1170a8) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170B0u;
label_1170b0:
    // 0x1170b0: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1170b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170b4: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x1170b0) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170B8u;
label_1170b8:
    // 0x1170b8: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1170b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170bc: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1170b8) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170C0u;
label_1170c0:
    // 0x1170c0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1170c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170c4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1170c0) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170C8u;
label_1170c8:
    // 0x1170c8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1170c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170cc: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x1170c8) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
    ctx->pc = 0x1170D0u;
label_1170d0:
    // 0x1170d0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1170d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1170d4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1170d0) {
            ctx->pc = 0x1170DCu;
            goto label_1170dc;
        }
    }
label_1170d8:
    // 0x1170d8: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1170dc:
    // 0x1170dc: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1170dcu));
    // 0x1170e0: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1170e4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1170E4u;
    {
        const bool branch_taken_0x1170e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1170e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1170E4u;
            // 0x1170e8: 0x8e2215b0  lw          $v0, 0x15B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1170e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1170FCu;
            goto label_1170fc;
        }
    }
    // 0x1170ec: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x1170ecu));
    // 0x1170f0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1170f4: 0xae2215b4  sw          $v0, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 2), 0x1170f4u);
    // 0x1170f8: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1170f8u));
label_1170fc:
    // 0x1170fc: 0x62102a  slt         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x117100: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x117100u;
    {
        const bool branch_taken_0x117100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117100u;
        // 0x117104: 0x8e2215b4  lw          $v0, 0x15B4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x117104u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117100) {
            ctx->pc = 0x117114u;
            goto label_117114;
        }
    }
    // 0x117108: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11710c: 0xae2215b4  sw          $v0, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 2), 0x11710cu);
    // 0x117110: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x117110u));
label_117114:
    // 0x117114: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x117114u;
    {
        const bool branch_taken_0x117114 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x117114) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117114u;
            // 0x117118: 0xae2015b4  sw          $zero, 0x15B4($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x117118u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11711Cu;
            goto label_11711c;
        }
    }
label_11711c:
    // 0x11711c: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x11711cu));
    // 0x117120: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x117120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x117124: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x117124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x117128: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x117124) {
            ctx->pc = 0x117138u;
            goto label_117138;
        }
    }
    // 0x11712c: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x117130: 0xae2215b4  sw          $v0, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 2), 0x117130u);
    // 0x117134: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_117138:
    // 0x117138: 0xae2015b0  sw          $zero, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 0), 0x117138u);
    // 0x11713c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11713Cu;
    {
        const bool branch_taken_0x11713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11713Cu;
        // 0x117140: 0xae2215b8  sw          $v0, 0x15B8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 2), 0x117140u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11713c) {
            ctx->pc = 0x117168u;
            goto label_117168;
        }
    }
label_117144:
    // 0x117144: 0x5c400009  bgtzl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x117144u;
    {
        const bool branch_taken_0x117144 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x117144) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117144u;
            // 0x117148: 0x8e2315b4  lw          $v1, 0x15B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x117148u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11716Cu;
            goto label_11716c;
        }
    }
    // 0x11714c: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x11714cu));
    // 0x117150: 0x24030005  addiu       $v1, $zero, 0x5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x117154: 0xae2315b8  sw          $v1, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 3), 0x117154u);
    // 0x117158: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11715c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11715Cu;
    {
        const bool branch_taken_0x11715c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x117160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11715Cu;
        // 0x117160: 0xae2215b4  sw          $v0, 0x15B4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 2), 0x117160u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11715c) {
            ctx->pc = 0x117168u;
            goto label_117168;
        }
    }
    // 0x117164: 0xae2015b4  sw          $zero, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x117164u);
label_117168:
    // 0x117168: 0x8e2315b4  lw          $v1, 0x15B4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x117168u));
label_11716c:
    // 0x11716c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x11716cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x117170: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x117170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x117174: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x117170) {
            ctx->pc = 0x117190u;
            goto label_117190;
        }
    }
    // 0x117178: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11717c: 0x2442c2d0  addiu       $v0, $v0, -0x3D30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x117180: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x117184: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x117184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x117184u));
    // 0x117188: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x117190u: goto label_117190;
            case 0x1171A0u: goto label_1171a0;
            case 0x1171B0u: goto label_1171b0;
            case 0x1171C0u: goto label_1171c0;
            case 0x1171D0u: goto label_1171d0;
            case 0x1171E0u: goto label_1171e0;
            case 0x1171F0u: goto label_1171f0;
            case 0x117200u: goto label_117200;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117188u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_117190:
    // 0x117190: 0x3c013fa0  lui         $at, 0x3FA0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x117194: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117198: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x117198u;
    {
        const bool branch_taken_0x117198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117198u;
        // 0x11719c: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x11719cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117198) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_1171a0:
    // 0x1171a0: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x1171a4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171a8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1171A8u;
    {
        const bool branch_taken_0x1171a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171A8u;
        // 0x1171ac: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1171acu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171a8) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_1171b0:
    // 0x1171b0: 0x3c013fe0  lui         $at, 0x3FE0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x1171b4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1171B8u;
    {
        const bool branch_taken_0x1171b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171B8u;
        // 0x1171bc: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1171bcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171b8) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_1171c0:
    // 0x1171c0: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x1171c4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1171C8u;
    {
        const bool branch_taken_0x1171c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171C8u;
        // 0x1171cc: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1171ccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171c8) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_1171d0:
    // 0x1171d0: 0x3c014010  lui         $at, 0x4010
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x1171d4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1171D8u;
    {
        const bool branch_taken_0x1171d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171D8u;
        // 0x1171dc: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1171dcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171d8) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_1171e0:
    // 0x1171e0: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x1171e4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1171E8u;
    {
        const bool branch_taken_0x1171e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171E8u;
        // 0x1171ec: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1171ecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171e8) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_1171f0:
    // 0x1171f0: 0x3c014030  lui         $at, 0x4030
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x1171f4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1171F8u;
    {
        const bool branch_taken_0x1171f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171F8u;
        // 0x1171fc: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1171fcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171f8) {
            ctx->pc = 0x117210u;
            goto label_117210;
        }
    }
label_117200:
    // 0x117200: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x117204: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117208: 0x0  nop
    // NOP
    // 0x11720c: 0xe62005a8  swc1        $f0, 0x5A8($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x11720cu); }
label_117210:
    // 0x117210: 0xc62c05a8  lwc1        $f12, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x117210u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x117214: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x11721Cu);
    // 0x117218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x11721cu)) {
        return;
    }
label_11721c:
    // 0x11721c: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x117224u);
    // 0x117220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x117224u)) {
        return;
    }
label_117224:
    // 0x117224: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x11722Cu);
    // 0x117228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x117224u, 0x11722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11722c:
    // 0x11722c: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x11722cu));
    // 0x117230: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x117230u;
    {
        const bool branch_taken_0x117230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117230u;
        // 0x117234: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x117234u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117230) {
            ctx->pc = 0x117248u;
            goto label_117248;
        }
    }
    // 0x117238: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x117238u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x11723c: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x117240: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x117240u;
    {
        const bool branch_taken_0x117240 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x117244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117240u;
        // 0x117244: 0xa6220568  sh          $v0, 0x568($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x117244u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117240) {
            ctx->pc = 0x117254u;
            goto label_117254;
        }
    }
label_117248:
    // 0x117248: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x117248u));
    // 0x11724c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x117250: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x117250u);
label_117254:
    // 0x117254: 0x8e250640  lw          $a1, 0x640($s1)
    ctx->pc = 0x117254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x117254u));
    // 0x117258: 0x10a00099  beqz        $a1, . + 4 + (0x99 << 2)
    {
        const bool branch_taken_0x117258 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x117258) {
            ctx->pc = 0x1174C0u;
            goto label_1174c0;
        }
    }
    // 0x117260: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x117260u);
    // 0x117264: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x117264u));
    // 0x117268: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x117268u));
    // 0x11726c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x11726cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x11726cu));
    // 0x117270: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117278u);
        // 0x117274: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x117270u, 0x117278u, "JALR")) {
            return;
        }
    }
label_117278:
    // 0x117278: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x117278u));
    // 0x11727c: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x117280: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x117280u);
    // 0x117284: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x117284u));
    // 0x117288: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x117288u));
    // 0x11728c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x117290: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x117290u);
    // 0x117294: 0x27a20020  addiu       $v0, $sp, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x117298: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x117298u));
    // 0x11729c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x11729cu);
    // 0x1172a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1172a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172a4: 0x13b00007  beq         $sp, $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1172a4 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        // 0x1172a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1172a4) {
            ctx->pc = 0x1172C4u;
            goto label_1172c4;
        }
    }
    // 0x1172ac: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1172acu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1172b0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x1172b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1172b4: 0xc7a20018  lwc1        $f2, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x1172b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1172b8: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1172b8u); }
    // 0x1172bc: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1172bcu); }
    // 0x1172c0: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1172c0u); }
label_1172c4:
    // 0x1172c4: 0xafa00004  sw          $zero, 0x4($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x1172c4u);
    // 0x1172c8: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x1172D0u);
    // 0x1172cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x1172d0u)) {
        return;
    }
label_1172d0:
    // 0x1172d0: 0x0  nop
    // NOP
    // 0x1172d4: 0x0  nop
    // NOP
    // 0x1172d8: 0x46000504  c1          0x504
    ctx->f[20] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x1172dc: 0x4614a032  c.eq.s      $f20, $f20
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1172e0: 0x0  nop
    ctx->pc = 0x1172e0u;
    // NOP
    // 0x1172e4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1172e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1172e4) {
            ctx->pc = 0x1172F8u;
            goto label_1172f8;
        }
    }
    // 0x1172ec: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x1172F4u);
    // 0x1172f0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x1172f4u)) {
        return;
    }
label_1172f4:
    // 0x1172f4: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1172f8:
    // 0x1172f8: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x1172fc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117300: 0x0  nop
    // NOP
    // 0x117304: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117308: 0x0  nop
    ctx->pc = 0x117308u;
    // NOP
    // 0x11730c: 0x4500006c  bc1f        . + 4 + (0x6C << 2)
    {
        const bool branch_taken_0x11730c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11730c) {
            ctx->pc = 0x1174C0u;
            goto label_1174c0;
        }
    }
    // 0x117314: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117318: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x11731c: 0x0  nop
    // NOP
    // 0x117320: 0x4614a834  c.lt.s      $f21, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117324: 0x0  nop
    ctx->pc = 0x117324u;
    // NOP
    // 0x117328: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x117328 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117328) {
            ctx->pc = 0x1173E4u;
            goto label_1173e4;
        }
    }
    // 0x117330: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x117330u);
    // 0x117334: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x11733Cu);
    // 0x117338: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x11733cu)) {
        return;
    }
label_11733c:
    // 0x11733c: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x117340: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117344: 0x0  nop
    // NOP
    // 0x117348: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11734c: 0x0  nop
    // NOP
    // 0x117350: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x117350u;
    {
        const bool branch_taken_0x117350 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117350u;
        // 0x117354: 0xc7a30000  lwc1        $f3, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x117354u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117350) {
            ctx->pc = 0x11738Cu;
            goto label_11738c;
        }
    }
    // 0x117358: 0x0  nop
    // NOP
    // 0x11735c: 0x0  nop
    // NOP
    // 0x117360: 0x4602a883  div.s       $f2, $f21, $f2
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[2]);
    // 0x117364: 0xc7a40004  lwc1        $f4, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x117364u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x117368: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x117368u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11736c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x11736cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117370: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), bits, 0x117370u); }
    // 0x117374: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x117378: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x11737c: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x117380: 0xe7a10028  swc1        $f1, 0x28($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x117380u); }
    // 0x117384: 0xe7a30020  swc1        $f3, 0x20($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x117384u); }
    // 0x117388: 0xe7a40024  swc1        $f4, 0x24($sp)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x117388u); }
label_11738c:
    // 0x11738c: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x11738cu));
    // 0x117390: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x117390u);
    // 0x117394: 0x13b00006  beq         $sp, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x117394u;
    {
        const bool branch_taken_0x117394 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x117398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117394u;
        // 0x117398: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x117398u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117394) {
            ctx->pc = 0x1173B0u;
            goto label_1173b0;
        }
    }
    // 0x11739c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x11739cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1173a0: 0xc7a20018  lwc1        $f2, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x1173a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1173a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1173a4u); }
    // 0x1173a8: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1173a8u); }
    // 0x1173ac: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1173acu); }
label_1173b0:
    // 0x1173b0: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1173b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1173b8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1173bc: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1173bcu));
    // 0x1173c0: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1173c4: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1173c8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1173cc: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1173ccu);
    // 0x1173d0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1173d0u));
    // 0x1173d4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1173d4u));
    // 0x1173d8: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1173d8u));
    // 0x1173dc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1173e0: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1173e0u);
label_1173e4:
    // 0x1173e4: 0x3c013f4c  lui         $at, 0x3F4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x1173e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1173ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1173f0: 0x0  nop
    // NOP
    // 0x1173f4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1173f8:
    // 0x1173f8: 0x0  nop
    ctx->pc = 0x1173f8u;
    // NOP
    // 0x1173fc: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x1173fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1173fc) {
            ctx->pc = 0x1174C0u;
            goto label_1174c0;
        }
    }
    // 0x117404: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x117404u);
    // 0x117408: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x117410u);
    // 0x11740c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x117410u)) {
        return;
    }
label_117410:
    // 0x117410: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x117414: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117418: 0x0  nop
    // NOP
    // 0x11741c: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117420: 0x0  nop
    // NOP
    // 0x117424: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x117424u;
    {
        const bool branch_taken_0x117424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117424u;
        // 0x117428: 0xc7a40000  lwc1        $f4, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x117428u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117424) {
            ctx->pc = 0x117468u;
            goto label_117468;
        }
    }
    // 0x11742c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117430: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117434: 0x0  nop
    // NOP
    // 0x117438: 0x0  nop
    // NOP
    // 0x11743c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
    // 0x117440: 0xc7a30004  lwc1        $f3, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x117440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x117444: 0xc7a20008  lwc1        $f2, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x117444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117448: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x117448u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11744c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), bits, 0x11744cu); }
    // 0x117450: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x117454: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x117458: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x11745c: 0xe7a20028  swc1        $f2, 0x28($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x11745cu); }
    // 0x117460: 0xe7a40020  swc1        $f4, 0x20($sp)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x117460u); }
    // 0x117464: 0xe7a30024  swc1        $f3, 0x24($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x117464u); }
label_117468:
    // 0x117468: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x117468u));
    // 0x11746c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x11746cu);
    // 0x117470: 0x13b00006  beq         $sp, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x117470u;
    {
        const bool branch_taken_0x117470 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x117474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117470u;
        // 0x117474: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x117474u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117470) {
            ctx->pc = 0x11748Cu;
            goto label_11748c;
        }
    }
    // 0x117478: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x117478u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11747c: 0xc7a20018  lwc1        $f2, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x11747cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117480: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x117480u); }
    // 0x117484: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x117484u); }
    // 0x117488: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x117488u); }
label_11748c:
    // 0x11748c: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x117490: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x117494: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117498: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x117498u));
    // 0x11749c: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1174a0: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1174a4: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1174a8: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1174a8u);
    // 0x1174ac: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1174acu));
    // 0x1174b0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1174b0u));
    // 0x1174b4: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1174b4u));
    // 0x1174b8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1174bc: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1174bcu);
label_1174c0:
    // 0x1174c0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1174c4: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1174c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1174cc: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x1174D4u);
    // 0x1174d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x1174CCu, 0x1174D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1174d4:
    // 0x1174d4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1174d8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x1174E0u);
    // 0x1174dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x1174D8u, 0x1174E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1174E0u;
label_1174e0:
    // 0x1174e0: 0x10000029  b           . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x1174e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1174e0) {
            ctx->pc = 0x117588u;
            goto label_117588;
        }
    }
label_1174e8:
    // 0x1174e8: 0x922202f7  lbu         $v0, 0x2F7($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x1174e8u));
    // 0x1174ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1174ECu;
    {
        const bool branch_taken_0x1174ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174ECu;
        // 0x1174f0: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1174f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1174ec) {
            ctx->pc = 0x117500u;
            goto label_117500;
        }
    }
    // 0x1174f4: 0x8c4306ac  lw          $v1, 0x6AC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1708), 0x1174f4u));
    // 0x1174f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1174F8u;
    {
        const bool branch_taken_0x1174f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174F8u;
        // 0x1174fc: 0x8c4406b0  lw          $a0, 0x6B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1712), 0x1174fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1174f8) {
            ctx->pc = 0x117508u;
            goto label_117508;
        }
    }
label_117500:
    // 0x117500: 0x8c430810  lw          $v1, 0x810($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2064), 0x117500u));
    // 0x117504: 0x8c440814  lw          $a0, 0x814($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2068), 0x117504u));
label_117508:
    // 0x117508: 0x622821  addu        $a1, $v1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11750c: 0x823021  addu        $a2, $a0, $v0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x117510: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x117514: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117518: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11751c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117520: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x117528u);
    // 0x117524: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x117528u)) {
        return;
    }
label_117528:
    // 0x117528: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x117528u));
    // 0x11752c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x117530: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x117530u);
label_117534:
    // 0x117534: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x11753Cu);
    // 0x117538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x11753cu)) {
        return;
    }
label_11753c:
    // 0x11753c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x117544u);
    // 0x117540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x11753Cu, 0x117544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117544u;
label_117544:
    // 0x117544: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x117544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x117548: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x117544) {
            ctx->pc = 0x117568u;
            goto label_117568;
        }
    }
    // 0x11754c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117550: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x117558u);
    // 0x117554: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x117558u)) {
        return;
    }
label_117558:
    // 0x117558: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x117558u);
    // 0x11755c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x11755cu);
    // 0x117560: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x117560u);
    // 0x117564: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x117564u);
label_117568:
    // 0x117568: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11756c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x117570: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117574: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x11757Cu);
    // 0x117578: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x117574u, 0x11757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11757c:
    // 0x11757c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x117580: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x117588u);
    // 0x117584: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x117580u, 0x117588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_117588:
    // 0x117588: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x117590u);
    // 0x11758c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x117590u)) {
        return;
    }
label_117590:
    // 0x117590: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117594: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x11759Cu);
    // 0x117598: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x11759cu)) {
        return;
    }
    ctx->pc = 0x11759Cu;
label_11759c:
    // 0x11759c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x11759c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1175a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x11759c) {
            ctx->pc = 0x1175B8u;
            goto label_1175b8;
        }
    }
    // 0x1175a4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1175a8: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x1175B0u);
    // 0x1175ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x1175b0u)) {
        return;
    }
label_1175b0:
    // 0x1175b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1175B0u;
    {
        const bool branch_taken_0x1175b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175B0u;
        // 0x1175b4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1175b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175b0) {
            ctx->pc = 0x1175E0u;
            goto label_1175e0;
        }
    }
label_1175b8:
    // 0x1175b8: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1175b8u));
    // 0x1175bc: 0x30420100  andi        $v0, $v0, 0x100
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1175c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1175C0u;
    {
        const bool branch_taken_0x1175c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175C0u;
        // 0x1175c4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1175c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175c0) {
            ctx->pc = 0x1175E0u;
            goto label_1175e0;
        }
    }
    // 0x1175c8: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1175cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1175d0: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1175d4: 0xc0a4bce  jal         func_292F38
    SET_GPR_U32(ctx, 31, 0x1175DCu);
    // 0x1175d8: 0x266464f0  addiu       $a0, $s3, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 25840));
    ctx->pc = 0x292F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292F38u, 0x1175D4u, 0x1175DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1175dc:
    // 0x1175dc: 0x7bb00070  lq          $s0, 0x70($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1175dcu));
label_1175e0:
    // 0x1175e0: 0x7bb10060  lq          $s1, 0x60($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1175e0u));
    // 0x1175e4: 0x7bb20050  lq          $s2, 0x50($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1175e4u));
    // 0x1175e8: 0x7bb30040  lq          $s3, 0x40($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1175e8u));
    // 0x1175ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1175ecu));
    // 0x1175f0: 0xc7b50088  lwc1        $f21, 0x88($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x1175f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1175f4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x1175f4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1175f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1175f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1175fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1175F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117600u;
}