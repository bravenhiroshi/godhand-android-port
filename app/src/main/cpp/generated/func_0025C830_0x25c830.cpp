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

// Function: func_0025C830
// Address: 0x25c830 - 0x25ccc0
void func_0025C830_0x25c830(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C830_0x25c830");
#endif

    if (__builtin_expect(ctx->pc != 0x25c830u, 0)) {
        switch (ctx->pc) {
            case 0x25c84cu: goto label_25c84c;
            case 0x25c864u: goto label_25c864;
            case 0x25c878u: goto label_25c878;
            case 0x25c8a8u: goto label_25c8a8;
            case 0x25c8d4u: goto label_25c8d4;
            case 0x25c930u: goto label_25c930;
            case 0x25c958u: goto label_25c958;
            case 0x25c964u: goto label_25c964;
            case 0x25c974u: goto label_25c974;
            case 0x25c9a0u: goto label_25c9a0;
            case 0x25c9f8u: goto label_25c9f8;
            case 0x25ca20u: goto label_25ca20;
            case 0x25ca38u: goto label_25ca38;
            case 0x25ca4cu: goto label_25ca4c;
            case 0x25ca58u: goto label_25ca58;
            case 0x25ca90u: goto label_25ca90;
            case 0x25cb0cu: goto label_25cb0c;
            case 0x25cb28u: goto label_25cb28;
            case 0x25cb3cu: goto label_25cb3c;
            case 0x25cb48u: goto label_25cb48;
            case 0x25cb88u: goto label_25cb88;
            case 0x25cb9cu: goto label_25cb9c;
            case 0x25cbf0u: goto label_25cbf0;
            case 0x25cc44u: goto label_25cc44;
            case 0x25cc64u: goto label_25cc64;
            case 0x25cc84u: goto label_25cc84;
            case 0x25cc98u: goto label_25cc98;
            case 0x25cca4u: goto label_25cca4;
            default: break;
        }
    }


    // 0x25c830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25c834: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x25c834u);
    // 0x25c838: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c83c: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x25c83cu);
    // 0x25c840: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x25c840u);
    // 0x25c844: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x25C84Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C844u;
    // 0x25c848: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x25c848u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25c84cu)) {
        return;
    }
label_25c84c:
    // 0x25c84c: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c850: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c854: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x25c854u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25c858: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x25c85c: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x25C864u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C85Cu;
    // 0x25c860: 0xe60005a8  swc1        $f0, 0x5A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1448), bits, 0x25c860u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x25c864u)) {
        return;
    }
label_25c864:
    // 0x25c864: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x25c868: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c86c: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x25c870: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x25C878u);
    // 0x25c874: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x25C870u, 0x25C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25c878:
    // 0x25c878: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25c878u));
    // 0x25c87c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x25c87cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x25c880: 0x10400108  beqz        $v0, . + 4 + (0x108 << 2)
    {
        const bool branch_taken_0x25c880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25c884: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25c880) {
            ctx->pc = 0x25CCA4u;
            goto label_25cca4;
        }
    }
    // 0x25c888: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25c88c: 0x244239e0  addiu       $v0, $v0, 0x39E0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x25c890: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25c894: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25c894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25c894u));
    // 0x25c898: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25C8A0u: goto label_25c8a0;
            case 0x25C8E4u: goto label_25c8e4;
            case 0x25C96Cu: goto label_25c96c;
            case 0x25C9ACu: goto label_25c9ac;
            case 0x25CA64u: goto label_25ca64;
            case 0x25CAACu: goto label_25caac;
            case 0x25CBC4u: goto label_25cbc4;
            case 0x25CC10u: goto label_25cc10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C898u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_25c8a0:
    // 0x25c8a0: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25C8A8u);
    // 0x25c8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25c8a8u)) {
        return;
    }
label_25c8a8:
    // 0x25c8a8: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25c8a8u));
    // 0x25c8ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c8b0: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25c8b4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c8b8: 0x8c451820  lw          $a1, 0x1820($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6176), 0x25c8b8u));
    // 0x25c8bc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c8c0: 0x8c461824  lw          $a2, 0x1824($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6180), 0x25c8c0u));
    // 0x25c8c4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c8c8: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25c8cc: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25C8D4u);
    // 0x25c8d0: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25c8d4u)) {
        return;
    }
label_25c8d4:
    // 0x25c8d4: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25c8d4u));
    // 0x25c8d8: 0xae0016ec  sw          $zero, 0x16EC($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5868), GPR_U32(ctx, 0), 0x25c8d8u);
    // 0x25c8dc: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25c8e0: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25c8e0u);
label_25c8e4:
    // 0x25c8e4: 0x8e0316d0  lw          $v1, 0x16D0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x25c8e4u));
    // 0x25c8e8: 0x3c020001  lui         $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x25c8ec: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25c8f0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25c8f4: 0x26250550  addiu       $a1, $s1, 0x550
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25c8f8: 0x621825  or          $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x25c8fc: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25c8fcu));
    // 0x25c900: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25c900u); }
    // 0x25c904: 0xae0316d0  sw          $v1, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 3), 0x25c904u);
    // 0x25c908: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x25c908u));
    // 0x25c90c: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25c90cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25c910: 0xe4800004  swc1        $f0, 0x4($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x25c910u); }
    // 0x25c914: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25c914u));
    // 0x25c918: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x25c918u));
    // 0x25c91c: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 5), 0), 0x25c91cu));
    // 0x25c920: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25c924: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25c924u);
    // 0x25c928: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25C930u);
    // 0x25c92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25C928u, 0x25C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C930u;
label_25c930:
    // 0x25c930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x25c930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c930) {
            ctx->pc = 0x25C944u;
            goto label_25c944;
        }
    }
    // 0x25c938: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25c938u));
    // 0x25c93c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25c940: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25c940u);
label_25c944:
    // 0x25c944: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25c948: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25c94c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c950: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25C958u);
    // 0x25c954: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25C950u, 0x25C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25c958:
    // 0x25c958: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c95c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25C964u);
    // 0x25c960: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25C95Cu, 0x25C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25c964:
    // 0x25c964: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x25C964u;
    {
        const bool branch_taken_0x25c964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C964u;
        // 0x25c968: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25c968u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c964) {
            ctx->pc = 0x25CCA8u;
            goto label_25cca8;
        }
    }
label_25c96c:
    // 0x25c96c: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25C974u);
    // 0x25c970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25c974u)) {
        return;
    }
label_25c974:
    // 0x25c974: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25c974u));
    // 0x25c978: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c97c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25c980: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c984: 0x8c451828  lw          $a1, 0x1828($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6184), 0x25c984u));
    // 0x25c988: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c98c: 0x8c46182c  lw          $a2, 0x182C($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6188), 0x25c98cu));
    // 0x25c990: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c994: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25c998: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25C9A0u);
    // 0x25c99c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25c9a0u)) {
        return;
    }
label_25c9a0:
    // 0x25c9a0: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25c9a0u));
    // 0x25c9a4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25c9a8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25c9a8u);
label_25c9ac:
    // 0x25c9ac: 0x8e0316d0  lw          $v1, 0x16D0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x25c9acu));
    // 0x25c9b0: 0x3c020001  lui         $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x25c9b4: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25c9b8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25c9bc: 0x26250550  addiu       $a1, $s1, 0x550
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25c9c0: 0x621825  or          $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x25c9c4: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25c9c4u));
    // 0x25c9c8: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25c9c8u); }
    // 0x25c9cc: 0xae0316d0  sw          $v1, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 3), 0x25c9ccu);
    // 0x25c9d0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x25c9d0u));
    // 0x25c9d4: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25c9d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25c9d8: 0xe4800004  swc1        $f0, 0x4($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x25c9d8u); }
    // 0x25c9dc: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25c9dcu));
    // 0x25c9e0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x25c9e0u));
    // 0x25c9e4: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 5), 0), 0x25c9e4u));
    // 0x25c9e8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25c9ec: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25c9ecu);
    // 0x25c9f0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25C9F8u);
    // 0x25c9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25C9F0u, 0x25C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9F8u;
label_25c9f8:
    // 0x25c9f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x25c9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25c9fc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x25c9f8) {
            ctx->pc = 0x25CA38u;
            goto label_25ca38;
        }
    }
    // 0x25ca00: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25ca00u));
    // 0x25ca04: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca08: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ca0c: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25ca0cu));
    // 0x25ca10: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca14: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x25ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25ca14u));
    // 0x25ca18: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25CA20u);
        // 0x25ca1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25CA18u, 0x25CA20u, "JALR")) {
            return;
        }
    }
label_25ca20:
    // 0x25ca20: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x25ca24: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25ca28: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25ca2c: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x25ca30: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x25CA38u);
    // 0x25ca34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x25ca38u)) {
        return;
    }
label_25ca38:
    // 0x25ca38: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25ca3c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25ca40: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca44: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25CA4Cu);
    // 0x25ca48: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25CA44u, 0x25CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25ca4c:
    // 0x25ca4c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25ca50: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25CA58u);
    // 0x25ca54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25CA50u, 0x25CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25ca58:
    // 0x25ca58: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25ca58u));
    // 0x25ca5c: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x25CA5Cu;
    {
        const bool branch_taken_0x25ca5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA5Cu;
        // 0x25ca60: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25ca60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ca5c) {
            ctx->pc = 0x25CCA4u;
            goto label_25cca4;
        }
    }
label_25ca64:
    // 0x25ca64: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25ca64u));
    // 0x25ca68: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca6c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25ca70: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca74: 0x8c451838  lw          $a1, 0x1838($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6200), 0x25ca74u));
    // 0x25ca78: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca7c: 0x8c46183c  lw          $a2, 0x183C($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6204), 0x25ca7cu));
    // 0x25ca80: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca84: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25ca88: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25CA90u);
    // 0x25ca8c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25ca90u)) {
        return;
    }
label_25ca90:
    // 0x25ca90: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25ca90u));
    // 0x25ca94: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ca98: 0x2404000f  addiu       $a0, $zero, 0xF
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25ca9c: 0xae0305f0  sw          $v1, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 3), 0x25ca9cu);
    // 0x25caa0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25caa4: 0xa604056e  sh          $a0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 4), 0x25caa4u);
    // 0x25caa8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25caa8u);
label_25caac:
    // 0x25caac: 0x8e0316d0  lw          $v1, 0x16D0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x25caacu));
    // 0x25cab0: 0x3c020001  lui         $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x25cab4: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25cab8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25cabc: 0x621825  or          $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x25cac0: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25cac0u));
    // 0x25cac4: 0xae0316d0  sw          $v1, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 3), 0x25cac4u);
    // 0x25cac8: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25cac8u); }
    // 0x25cacc: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x25caccu));
    // 0x25cad0: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25cad0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25cad4: 0xe4800004  swc1        $f0, 0x4($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x25cad4u); }
    // 0x25cad8: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25cad8u));
    // 0x25cadc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25CADCu;
    {
        const bool branch_taken_0x25cadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CADCu;
        // 0x25cae0: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25cae0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cadc) {
            ctx->pc = 0x25CB04u;
            goto label_25cb04;
        }
    }
    // 0x25cae4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25cae4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25cae8: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25cae8u));
    // 0x25caec: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x25caecu);
    // 0x25caf0: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25caf4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x25caf4u));
    // 0x25caf8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25caf8u));
    // 0x25cafc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25cb00: 0xf8840000  sqc2        $vf4, 0x0($a0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25cb00u);
label_25cb04:
    // 0x25cb04: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25CB0Cu);
    // 0x25cb08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25CB04u, 0x25CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB0Cu;
label_25cb0c:
    // 0x25cb0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25cb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cb0c) {
            ctx->pc = 0x25CB28u;
            goto label_25cb28;
        }
    }
    // 0x25cb14: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x25cb14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25cb14u));
    // 0x25cb18: 0x1840004f  blez        $v0, . + 4 + (0x4F << 2)
    {
        const bool branch_taken_0x25cb18 = (GPR_S64(ctx, 2) <= 0);
        // 0x25cb1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25cb18) {
            ctx->pc = 0x25CC58u;
            goto label_25cc58;
        }
    }
    // 0x25cb20: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x25CB28u);
    // 0x25cb24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x25cb28u)) {
        return;
    }
label_25cb28:
    // 0x25cb28: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25cb2c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25cb30: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb34: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25CB3Cu);
    // 0x25cb38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25CB34u, 0x25CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25cb3c:
    // 0x25cb3c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb40: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25CB48u);
    // 0x25cb44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25CB40u, 0x25CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25cb48:
    // 0x25cb48: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25cb48u));
    // 0x25cb4c: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25cb50: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x25CB50u;
    {
        const bool branch_taken_0x25cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cb50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CB50u;
            // 0x25cb54: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25cb54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CBA0u;
            goto label_25cba0;
        }
    }
    // 0x25cb58: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x25cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1520), 0x25cb58u));
    // 0x25cb5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x25cb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25cb60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25cb5c) {
            ctx->pc = 0x25CB9Cu;
            goto label_25cb9c;
        }
    }
    // 0x25cb64: 0xae0005f0  sw          $zero, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 0), 0x25cb64u);
    // 0x25cb68: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25cb6c: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25cb6cu));
    // 0x25cb70: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cb74: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb78: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25cb78u));
    // 0x25cb7c: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x25cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25cb7cu));
    // 0x25cb80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25CB88u);
        // 0x25cb84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25CB80u, 0x25CB88u, "JALR")) {
            return;
        }
    }
label_25cb88:
    // 0x25cb88: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x25cb8c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25cb90: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x25cb94: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x25CB9Cu);
    // 0x25cb98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x25cb9cu)) {
        return;
    }
label_25cb9c:
    // 0x25cb9c: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25cb9cu));
label_25cba0:
    // 0x25cba0: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x25cba4: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x25CBA4u;
    {
        const bool branch_taken_0x25cba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cba4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CBA4u;
            // 0x25cba8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25cba8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CCA8u;
            goto label_25cca8;
        }
    }
    // 0x25cbac: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x25cbacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25cbacu));
    // 0x25cbb0: 0x1840003c  blez        $v0, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x25cbb0 = (GPR_S64(ctx, 2) <= 0);
        // 0x25cbb4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x25cbb0) {
            ctx->pc = 0x25CCA4u;
            goto label_25cca4;
        }
    }
    // 0x25cbb8: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25cbb8u);
    // 0x25cbbc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x25CBBCu;
    {
        const bool branch_taken_0x25cbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBBCu;
        // 0x25cbc0: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25cbc0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbbc) {
            ctx->pc = 0x25CCA4u;
            goto label_25cca4;
        }
    }
label_25cbc4:
    // 0x25cbc4: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25cbc4u));
    // 0x25cbc8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbcc: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25cbd0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbd4: 0x8c451830  lw          $a1, 0x1830($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6192), 0x25cbd4u));
    // 0x25cbd8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbdc: 0x8c461834  lw          $a2, 0x1834($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6196), 0x25cbdcu));
    // 0x25cbe0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbe4: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25cbe8: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25CBF0u);
    // 0x25cbec: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25cbf0u)) {
        return;
    }
label_25cbf0:
    // 0x25cbf0: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25cbf0u));
    // 0x25cbf4: 0x2403000f  addiu       $v1, $zero, 0xF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25cbf8: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x25cbfc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25cc00: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25cc04: 0xa603056e  sh          $v1, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 3), 0x25cc04u);
    // 0x25cc08: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25cc08u); }
    // 0x25cc0c: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25cc0cu);
label_25cc10:
    // 0x25cc10: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25cc10u));
    // 0x25cc14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25CC14u;
    {
        const bool branch_taken_0x25cc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC14u;
        // 0x25cc18: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25cc18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc14) {
            ctx->pc = 0x25CC3Cu;
            goto label_25cc3c;
        }
    }
    // 0x25cc1c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25cc1cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25cc20: 0x26240550  addiu       $a0, $s1, 0x550
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25cc24: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x25cc24u);
    // 0x25cc28: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25cc28u));
    // 0x25cc2c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25cc2cu));
    // 0x25cc30: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x25cc30u));
    // 0x25cc34: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25cc38: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25cc38u);
label_25cc3c:
    // 0x25cc3c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25CC44u);
    // 0x25cc40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25CC3Cu, 0x25CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC44u;
label_25cc44:
    // 0x25cc44: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x25cc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cc44) {
            ctx->pc = 0x25CC84u;
            goto label_25cc84;
        }
    }
    // 0x25cc4c: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x25cc4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25cc4cu));
    // 0x25cc50: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x25cc50 = (GPR_S64(ctx, 2) > 0);
        // 0x25cc54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25cc50) {
            ctx->pc = 0x25CC7Cu;
            goto label_25cc7c;
        }
    }
label_25cc58:
    // 0x25cc58: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x25cc5c: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25CC64u);
    // 0x25cc60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25cc64u)) {
        return;
    }
label_25cc64:
    // 0x25cc64: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25cc68: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25cc68u);
    // 0x25cc6c: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x25cc6cu);
    // 0x25cc70: 0xa20302f4  sb          $v1, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 3), 0x25cc70u);
    // 0x25cc74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25CC74u;
    {
        const bool branch_taken_0x25cc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC74u;
        // 0x25cc78: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25cc78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc74) {
            ctx->pc = 0x25CCA4u;
            goto label_25cca4;
        }
    }
label_25cc7c:
    // 0x25cc7c: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x25CC84u);
    // 0x25cc80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x25cc84u)) {
        return;
    }
label_25cc84:
    // 0x25cc84: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25cc88: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25cc8c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc90: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25CC98u);
    // 0x25cc94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25CC90u, 0x25CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25cc98:
    // 0x25cc98: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc9c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25CCA4u);
    // 0x25cca0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25CC9Cu, 0x25CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25cca4:
    // 0x25cca4: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25cca4u));
label_25cca8:
    // 0x25cca8: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x25cca8u));
    // 0x25ccac: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x25ccacu));
    // 0x25ccb0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x25ccb0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25ccb0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25ccb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25ccb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x25ccbc: 0x0  nop
    // NOP
    ctx->pc = 0x25ccc0u;
}