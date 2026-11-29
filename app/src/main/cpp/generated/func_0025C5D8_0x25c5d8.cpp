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

// Function: func_0025C5D8
// Address: 0x25c5d8 - 0x25c830
void func_0025C5D8_0x25c5d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C5D8_0x25c5d8");
#endif

    if (__builtin_expect(ctx->pc != 0x25c5d8u, 0)) {
        switch (ctx->pc) {
            case 0x25c5f4u: goto label_25c5f4;
            case 0x25c60cu: goto label_25c60c;
            case 0x25c63cu: goto label_25c63c;
            case 0x25c668u: goto label_25c668;
            case 0x25c750u: goto label_25c750;
            case 0x25c768u: goto label_25c768;
            case 0x25c770u: goto label_25c770;
            case 0x25c7bcu: goto label_25c7bc;
            case 0x25c7dcu: goto label_25c7dc;
            case 0x25c7f0u: goto label_25c7f0;
            case 0x25c7fcu: goto label_25c7fc;
            case 0x25c814u: goto label_25c814;
            default: break;
        }
    }


    // 0x25c5d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25c5dc: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x25c5dcu);
    // 0x25c5e0: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x25c5e4u);
    // 0x25c5e8: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x25c5e8u);
    // 0x25c5ec: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x25C5F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5ECu;
    // 0x25c5f0: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x25c5f0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25c5f4u)) {
        return;
    }
label_25c5f4:
    // 0x25c5f4: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x25c5f8: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5fc: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x25c600: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c604: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x25C60Cu);
    // 0x25c608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x25C604u, 0x25C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25c60c:
    // 0x25c60c: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25c610: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25c614: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25c614u));
    // 0x25c618: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25C618u;
    {
        const bool branch_taken_0x25c618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C618u;
        // 0x25c61c: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25c61cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c618) {
            ctx->pc = 0x25C634u;
            goto label_25c634;
        }
    }
    // 0x25c620: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c624: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x25C624u;
    {
        const bool branch_taken_0x25c624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C624u;
        // 0x25c628: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25c628u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c624) {
            ctx->pc = 0x25C694u;
            goto label_25c694;
        }
    }
    ctx->pc = 0x25C62Cu;
    // 0x25c62c: 0x10000075  b           . + 4 + (0x75 << 2)
    {
        const bool branch_taken_0x25c62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25c630: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x25c62c) {
            ctx->pc = 0x25C804u;
            goto label_25c804;
        }
    }
label_25c634:
    // 0x25c634: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25C63Cu);
    // 0x25c638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25c63cu)) {
        return;
    }
label_25c63c:
    // 0x25c63c: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25c63cu));
    // 0x25c640: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c644: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25c648: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c64c: 0x8c453bfc  lw          $a1, 0x3BFC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15356), 0x25c64cu));
    // 0x25c650: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c654: 0x8c463c00  lw          $a2, 0x3C00($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15360), 0x25c654u));
    // 0x25c658: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c65c: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25c660: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25C668u);
    // 0x25c664: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25c668u)) {
        return;
    }
label_25c668:
    // 0x25c668: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25c668u));
    // 0x25c66c: 0x2403002a  addiu       $v1, $zero, 0x2A
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x25c670: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c674: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x25c678: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25c67c: 0xae0305f0  sw          $v1, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 3), 0x25c67cu);
    // 0x25c680: 0xae0405f4  sw          $a0, 0x5F4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1524), GPR_U32(ctx, 4), 0x25c680u);
    // 0x25c684: 0xa605056e  sh          $a1, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 5), 0x25c684u);
    // 0x25c688: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25c688u);
    // 0x25c68c: 0xae0016ec  sw          $zero, 0x16EC($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5868), GPR_U32(ctx, 0), 0x25c68cu);
    // 0x25c690: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25c690u));
label_25c694:
    // 0x25c694: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x25c698: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x25C698u;
    {
        const bool branch_taken_0x25c698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c698) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C698u;
            // 0x25c69c: 0x8602056e  lh          $v0, 0x56E($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25c69cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C6E8u;
            goto label_25c6e8;
        }
    }
    // 0x25c6a0: 0x8e0216d0  lw          $v0, 0x16D0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x25c6a0u));
    // 0x25c6a4: 0x3c030001  lui         $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x25c6a8: 0xc6010114  lwc1        $f1, 0x114($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 276), 0x25c6a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25c6ac: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25c6b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25c6b4: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x25c6b8: 0xae0216d0  sw          $v0, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 2), 0x25c6b8u);
    // 0x25c6bc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x25c6c0: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x25c6c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x25c6c8: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25c6cc: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x25c6ccu));
    // 0x25c6d0: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25c6d0u));
    // 0x25c6d4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25c6d8: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25c6d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25c6dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x25c6e0: 0xe4600004  swc1        $f0, 0x4($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x25c6e0u); }
    // 0x25c6e4: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25c6e4u));
label_25c6e8:
    // 0x25c6e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25C6E8u;
    {
        const bool branch_taken_0x25c6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6E8u;
        // 0x25c6ec: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25c6ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c6e8) {
            ctx->pc = 0x25C710u;
            goto label_25c710;
        }
    }
    // 0x25c6f0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25c6f0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25c6f4: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25c6f4u));
    // 0x25c6f8: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x25c6f8u);
    // 0x25c6fc: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25c700: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x25c700u));
    // 0x25c704: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25c704u));
    // 0x25c708: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25c70c: 0xf8840000  sqc2        $vf4, 0x0($a0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25c70cu);
label_25c710:
    // 0x25c710: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25c710u));
    // 0x25c714: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x25c714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x25c718: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x25c718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c718) {
            ctx->pc = 0x25C768u;
            goto label_25c768;
        }
    }
    // 0x25c720: 0x8e0205f4  lw          $v0, 0x5F4($s0)
    ctx->pc = 0x25c720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1524), 0x25c720u));
    // 0x25c724: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x25c724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25c728: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x25c724) {
            ctx->pc = 0x25C768u;
            goto label_25c768;
        }
    }
    // 0x25c72c: 0xae0005f4  sw          $zero, 0x5F4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1524), GPR_U32(ctx, 0), 0x25c72cu);
    // 0x25c730: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25c730u));
    // 0x25c734: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c738: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c73c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c740: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25c740u));
    // 0x25c744: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x25c744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25c744u));
    // 0x25c748: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C750u);
        // 0x25c74c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25C748u, 0x25C750u, "JALR")) {
            return;
        }
    }
label_25c750:
    // 0x25c750: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x25c754: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x25c758: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25c75c: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x25c760: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x25C768u);
    // 0x25c764: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x25c768u)) {
        return;
    }
label_25c768:
    // 0x25c768: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25C770u);
    // 0x25c76c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25C768u, 0x25C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C770u;
label_25c770:
    // 0x25c770: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x25c770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c770) {
            ctx->pc = 0x25C7DCu;
            goto label_25c7dc;
        }
    }
    // 0x25c778: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x25c778u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25c778u));
    // 0x25c77c: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x25c77c = (GPR_S64(ctx, 2) > 0);
        // 0x25c780: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x25c77c) {
            ctx->pc = 0x25C7D4u;
            goto label_25c7d4;
        }
    }
    // 0x25c784: 0x8e021644  lw          $v0, 0x1644($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5700), 0x25c784u));
    // 0x25c788: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25c788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x25c78c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25c78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25c790: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25c78c) {
            ctx->pc = 0x25C7ACu;
            goto label_25c7ac;
        }
    }
    // 0x25c794: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25c798: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x25c798u);
    // 0x25c79c: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x25c79cu);
    // 0x25c7a0: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25c7a0u);
    // 0x25c7a4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x25C7A4u;
    {
        const bool branch_taken_0x25c7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7A4u;
        // 0x25c7a8: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25c7a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7a4) {
            ctx->pc = 0x25C814u;
            goto label_25c814;
        }
    }
label_25c7ac:
    // 0x25c7ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7b0: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x25c7b4: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25C7BCu);
    // 0x25c7b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25c7bcu)) {
        return;
    }
label_25c7bc:
    // 0x25c7bc: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25c7c0: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25c7c0u);
    // 0x25c7c4: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x25c7c4u);
    // 0x25c7c8: 0xa20302f4  sb          $v1, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 3), 0x25c7c8u);
    // 0x25c7cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25C7CCu;
    {
        const bool branch_taken_0x25c7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7CCu;
        // 0x25c7d0: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25c7d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7cc) {
            ctx->pc = 0x25C7DCu;
            goto label_25c7dc;
        }
    }
label_25c7d4:
    // 0x25c7d4: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x25C7DCu);
    // 0x25c7d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x25c7dcu)) {
        return;
    }
label_25c7dc:
    // 0x25c7dc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25c7e0: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25c7e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7e8: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25C7F0u);
    // 0x25c7ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25C7E8u, 0x25C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25c7f0:
    // 0x25c7f0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25c7f4: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25C7FCu);
    // 0x25c7f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25C7F4u, 0x25C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25c7fc:
    // 0x25c7fc: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25c7fcu));
    // 0x25c800: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25c800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_25c804:
    // 0x25c804: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25c804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25c808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25c804) {
            ctx->pc = 0x25C814u;
            goto label_25c814;
        }
    }
    // 0x25c80c: 0xc0989d4  jal         func_262750
    SET_GPR_U32(ctx, 31, 0x25C814u);
    // 0x25c810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00262750_0x262750, 0x262750u, 0x25c814u)) {
        return;
    }
label_25c814:
    // 0x25c814: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25c814u));
    // 0x25c818: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x25c818u));
    // 0x25c81c: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x25c81cu));
    // 0x25c820: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x25c820u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25c820u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25c824: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25c828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x25c82c: 0x0  nop
    // NOP
    ctx->pc = 0x25c830u;
}