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

// Function: func_0025D678
// Address: 0x25d678 - 0x25db70
void func_0025D678_0x25d678(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D678_0x25d678");
#endif

    if (__builtin_expect(ctx->pc != 0x25d678u, 0)) {
        switch (ctx->pc) {
            case 0x25d694u: goto label_25d694;
            case 0x25d6acu: goto label_25d6ac;
            case 0x25d6ccu: goto label_25d6cc;
            case 0x25d6fcu: goto label_25d6fc;
            case 0x25d728u: goto label_25d728;
            case 0x25d75cu: goto label_25d75c;
            case 0x25d77cu: goto label_25d77c;
            case 0x25d7a8u: goto label_25d7a8;
            case 0x25d7e4u: goto label_25d7e4;
            case 0x25d7f0u: goto label_25d7f0;
            case 0x25d7fcu: goto label_25d7fc;
            case 0x25d83cu: goto label_25d83c;
            case 0x25d854u: goto label_25d854;
            case 0x25d874u: goto label_25d874;
            case 0x25d8a0u: goto label_25d8a0;
            case 0x25d928u: goto label_25d928;
            case 0x25d940u: goto label_25d940;
            case 0x25d95cu: goto label_25d95c;
            case 0x25d980u: goto label_25d980;
            case 0x25d994u: goto label_25d994;
            case 0x25d9a0u: goto label_25d9a0;
            case 0x25d9b0u: goto label_25d9b0;
            case 0x25d9dcu: goto label_25d9dc;
            case 0x25da50u: goto label_25da50;
            case 0x25da80u: goto label_25da80;
            case 0x25da8cu: goto label_25da8c;
            case 0x25dae8u: goto label_25dae8;
            case 0x25daf4u: goto label_25daf4;
            case 0x25db04u: goto label_25db04;
            case 0x25db2cu: goto label_25db2c;
            case 0x25db4cu: goto label_25db4c;
            default: break;
        }
    }


    // 0x25d678: 0x27bdffa0  addiu       $sp, $sp, -0x60
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25d67c: 0x7fb00040  sq          $s0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16), 0x25d67cu);
    // 0x25d680: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d684: 0x7fb10030  sq          $s1, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17), 0x25d684u);
    // 0x25d688: 0xffbf0020  sd          $ra, 0x20($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x25d688u);
    // 0x25d68c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x25D694u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D68Cu;
    // 0x25d690: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), bits, 0x25d690u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25d694u)) {
        return;
    }
label_25d694:
    // 0x25d694: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d698: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d69c: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x25d69cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25d6a0: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x25d6a4: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x25D6ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6A4u;
    // 0x25d6a8: 0xe60005a8  swc1        $f0, 0x5A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1448), bits, 0x25d6a8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x25d6acu)) {
        return;
    }
label_25d6ac:
    // 0x25d6ac: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25d6b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25d6b4: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x25d6b8: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x25d6bc: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d6c0: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x25d6c0u); }
    // 0x25d6c4: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x25D6CCu);
    // 0x25d6c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x25D6C4u, 0x25D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25d6cc:
    // 0x25d6cc: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25d6ccu));
    // 0x25d6d0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x25d6d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x25d6d4: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
    {
        const bool branch_taken_0x25d6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25d6d8: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25d6d4) {
            ctx->pc = 0x25DA8Cu;
            goto label_25da8c;
        }
    }
    // 0x25d6dc: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25d6e0: 0x24423a40  addiu       $v0, $v0, 0x3A40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14912));
    // 0x25d6e4: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25d6e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25d6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25d6e8u));
    // 0x25d6ec: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25D6F4u: goto label_25d6f4;
            case 0x25D73Cu: goto label_25d73c;
            case 0x25D774u: goto label_25d774;
            case 0x25D7BCu: goto label_25d7bc;
            case 0x25D86Cu: goto label_25d86c;
            case 0x25D8BCu: goto label_25d8bc;
            case 0x25D9A8u: goto label_25d9a8;
            case 0x25D9F8u: goto label_25d9f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D6ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_25d6f4:
    // 0x25d6f4: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25D6FCu);
    // 0x25d6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25d6fcu)) {
        return;
    }
label_25d6fc:
    // 0x25d6fc: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25d6fcu));
    // 0x25d700: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d704: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25d708: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d70c: 0x8c4531e4  lw          $a1, 0x31E4($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12772), 0x25d70cu));
    // 0x25d710: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d714: 0x8c4631e8  lw          $a2, 0x31E8($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12776), 0x25d714u));
    // 0x25d718: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d71c: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25d720: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25D728u);
    // 0x25d724: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25d728u)) {
        return;
    }
label_25d728:
    // 0x25d728: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25d728u));
    // 0x25d72c: 0xae0016ec  sw          $zero, 0x16EC($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5868), GPR_U32(ctx, 0), 0x25d72cu);
    // 0x25d730: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25d734: 0xa600056a  sh          $zero, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x25d734u);
    // 0x25d738: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25d738u);
label_25d73c:
    // 0x25d73c: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25d740: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25d740u));
    // 0x25d744: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x25d744u));
    // 0x25d748: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25d748u));
    // 0x25d74c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25d750: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25d750u);
    // 0x25d754: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25D75Cu);
    // 0x25d758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25D754u, 0x25D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D75Cu;
label_25d75c:
    // 0x25d75c: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    {
        const bool branch_taken_0x25d75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d75c) {
            ctx->pc = 0x25D980u;
            goto label_25d980;
        }
    }
    // 0x25d764: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25d764u));
    // 0x25d768: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25d76c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x25D76Cu;
    {
        const bool branch_taken_0x25d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D76Cu;
        // 0x25d770: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25d770u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d76c) {
            ctx->pc = 0x25D980u;
            goto label_25d980;
        }
    }
label_25d774:
    // 0x25d774: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25D77Cu);
    // 0x25d778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25d77cu)) {
        return;
    }
label_25d77c:
    // 0x25d77c: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25d77cu));
    // 0x25d780: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d784: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25d788: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d78c: 0x8c4531ec  lw          $a1, 0x31EC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12780), 0x25d78cu));
    // 0x25d790: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d794: 0x8c4631f0  lw          $a2, 0x31F0($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12784), 0x25d794u));
    // 0x25d798: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d79c: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25d7a0: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25D7A8u);
    // 0x25d7a4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25d7a8u)) {
        return;
    }
label_25d7a8:
    // 0x25d7a8: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25d7a8u));
    // 0x25d7ac: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d7b0: 0xae0305f0  sw          $v1, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 3), 0x25d7b0u);
    // 0x25d7b4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25d7b8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25d7b8u);
label_25d7bc:
    // 0x25d7bc: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25d7bcu));
    // 0x25d7c0: 0x26220550  addiu       $v0, $s1, 0x550
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25d7c4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25d7c4u));
    // 0x25d7c8: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x25d7c8u));
    // 0x25d7cc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25d7d0: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25d7d0u);
    // 0x25d7d4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25d7d8: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25d7dc: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25D7E4u);
    // 0x25d7e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25D7DCu, 0x25D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25d7e4:
    // 0x25d7e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d7e8: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25D7F0u);
    // 0x25d7ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25D7E8u, 0x25D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25d7f0:
    // 0x25d7f0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25d7f4: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25D7FCu);
    // 0x25d7f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25D7F4u, 0x25D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25d7fc:
    // 0x25d7fc: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25d7fcu));
    // 0x25d800: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25d800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25d804: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x25d804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25d808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x25d804) {
            ctx->pc = 0x25D85Cu;
            goto label_25d85c;
        }
    }
    // 0x25d80c: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x25d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1520), 0x25d80cu));
    // 0x25d810: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x25d810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25d814: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x25d810) {
            ctx->pc = 0x25D860u;
            goto label_25d860;
        }
    }
    // 0x25d818: 0xae0005f0  sw          $zero, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 0), 0x25d818u);
    // 0x25d81c: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25d81cu));
    // 0x25d820: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d824: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d828: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d82c: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25d82cu));
    // 0x25d830: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x25d830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25d830u));
    // 0x25d834: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25D83Cu);
        // 0x25d838: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25D834u, 0x25D83Cu, "JALR")) {
            return;
        }
    }
label_25d83c:
    // 0x25d83c: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x25d840: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x25d844: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25d848: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x25d84c: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x25D854u);
    // 0x25d850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x25d854u)) {
        return;
    }
label_25d854:
    // 0x25d854: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25D854u;
    {
        const bool branch_taken_0x25d854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D854u;
        // 0x25d858: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25d858u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d854) {
            ctx->pc = 0x25D864u;
            goto label_25d864;
        }
    }
label_25d85c:
    // 0x25d85c: 0xae0205f0  sw          $v0, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 2), 0x25d85cu);
label_25d860:
    // 0x25d860: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25d860u));
label_25d864:
    // 0x25d864: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x25D864u;
    {
        const bool branch_taken_0x25d864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D864u;
        // 0x25d868: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25d868u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d864) {
            ctx->pc = 0x25DA8Cu;
            goto label_25da8c;
        }
    }
label_25d86c:
    // 0x25d86c: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25D874u);
    // 0x25d870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25d874u)) {
        return;
    }
label_25d874:
    // 0x25d874: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25d874u));
    // 0x25d878: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d87c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25d880: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d884: 0x8c4531f4  lw          $a1, 0x31F4($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12788), 0x25d884u));
    // 0x25d888: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d88c: 0x8c4631f8  lw          $a2, 0x31F8($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12792), 0x25d88cu));
    // 0x25d890: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d894: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25d898: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25D8A0u);
    // 0x25d89c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25d8a0u)) {
        return;
    }
label_25d8a0:
    // 0x25d8a0: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25d8a0u));
    // 0x25d8a4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d8a8: 0x2404000f  addiu       $a0, $zero, 0xF
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25d8ac: 0xae0305f0  sw          $v1, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 3), 0x25d8acu);
    // 0x25d8b0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25d8b4: 0xa604056e  sh          $a0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 4), 0x25d8b4u);
    // 0x25d8b8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25d8b8u);
label_25d8bc:
    // 0x25d8bc: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25d8bcu));
    // 0x25d8c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25D8C0u;
    {
        const bool branch_taken_0x25d8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8C0u;
        // 0x25d8c4: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25d8c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8c0) {
            ctx->pc = 0x25D8E8u;
            goto label_25d8e8;
        }
    }
    // 0x25d8c8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25d8c8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25d8cc: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25d8ccu));
    // 0x25d8d0: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x25d8d0u);
    // 0x25d8d4: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25d8d8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x25d8d8u));
    // 0x25d8dc: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25d8dcu));
    // 0x25d8e0: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25d8e4: 0xf8840000  sqc2        $vf4, 0x0($a0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25d8e4u);
label_25d8e8:
    // 0x25d8e8: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25d8e8u));
    // 0x25d8ec: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x25d8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x25d8f0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x25d8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d8f0) {
            ctx->pc = 0x25D954u;
            goto label_25d954;
        }
    }
    // 0x25d8f8: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x25d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1520), 0x25d8f8u));
    // 0x25d8fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x25d8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25d900: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25d8fc) {
            ctx->pc = 0x25D954u;
            goto label_25d954;
        }
    }
    // 0x25d904: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x25d904u));
    // 0x25d908: 0xae0005f0  sw          $zero, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 0), 0x25d908u);
    // 0x25d90c: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x25d910: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d914: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d918: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x25d918u));
    // 0x25d91c: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x25d91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x25d91cu));
    // 0x25d920: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25D928u);
        // 0x25d924: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25D920u, 0x25D928u, "JALR")) {
            return;
        }
    }
label_25d928:
    // 0x25d928: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x25d92c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25d930: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25d934: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x25d938: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x25D940u);
    // 0x25d93c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x25d940u)) {
        return;
    }
label_25d940:
    // 0x25d940: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25d940u));
    // 0x25d944: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x25d944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25d948: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25d948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25d94c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x25d948) {
            ctx->pc = 0x25D954u;
            goto label_25d954;
        }
    }
    // 0x25d950: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x25d950u);
label_25d954:
    // 0x25d954: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25D95Cu);
    // 0x25d958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25D954u, 0x25D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D95Cu;
label_25d95c:
    // 0x25d95c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x25d95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d95c) {
            ctx->pc = 0x25D980u;
            goto label_25d980;
        }
    }
    // 0x25d964: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x25d964u));
    // 0x25d968: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x25d968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25d96c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25d96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25d970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x25d96c) {
            ctx->pc = 0x25D978u;
            goto label_25d978;
        }
    }
    // 0x25d974: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x25d974u);
label_25d978:
    // 0x25d978: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x25D980u);
    // 0x25d97c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x25d980u)) {
        return;
    }
label_25d980:
    // 0x25d980: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25d984: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25d988: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d98c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25D994u);
    // 0x25d990: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25D98Cu, 0x25D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25d994:
    // 0x25d994: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25d998: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25D9A0u);
    // 0x25d99c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25D998u, 0x25D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25d9a0:
    // 0x25d9a0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x25D9A0u;
    {
        const bool branch_taken_0x25d9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9A0u;
        // 0x25d9a4: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25d9a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9a0) {
            ctx->pc = 0x25DA90u;
            goto label_25da90;
        }
    }
label_25d9a8:
    // 0x25d9a8: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25D9B0u);
    // 0x25d9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25d9b0u)) {
        return;
    }
label_25d9b0:
    // 0x25d9b0: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25d9b0u));
    // 0x25d9b4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d9b8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25d9bc: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d9c0: 0x8c4531fc  lw          $a1, 0x31FC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12796), 0x25d9c0u));
    // 0x25d9c4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d9c8: 0x8c463200  lw          $a2, 0x3200($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12800), 0x25d9c8u));
    // 0x25d9cc: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d9d0: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25d9d4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25D9DCu);
    // 0x25d9d8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25d9dcu)) {
        return;
    }
label_25d9dc:
    // 0x25d9dc: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25d9dcu));
    // 0x25d9e0: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d9e4: 0x2404000f  addiu       $a0, $zero, 0xF
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25d9e8: 0xae0305f0  sw          $v1, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 3), 0x25d9e8u);
    // 0x25d9ec: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25d9f0: 0xa604056e  sh          $a0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 4), 0x25d9f0u);
    // 0x25d9f4: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x25d9f4u);
label_25d9f8:
    // 0x25d9f8: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25d9f8u));
    // 0x25d9fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25D9FCu;
    {
        const bool branch_taken_0x25d9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9FCu;
        // 0x25da00: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x25da00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9fc) {
            ctx->pc = 0x25DA24u;
            goto label_25da24;
        }
    }
    // 0x25da04: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25da04u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25da08: 0x26240550  addiu       $a0, $s1, 0x550
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x25da0c: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x25da0cu);
    // 0x25da10: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x25da10u));
    // 0x25da14: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25da14u));
    // 0x25da18: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x25da18u));
    // 0x25da1c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x25da20: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x25da20u);
label_25da24:
    // 0x25da24: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25da24u));
    // 0x25da28: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x25da28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x25da2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25da2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25da2c) {
            ctx->pc = 0x25DA48u;
            goto label_25da48;
        }
    }
    // 0x25da34: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x25da34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1520), 0x25da34u));
    // 0x25da38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25da38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25da38) {
            ctx->pc = 0x25DA48u;
            goto label_25da48;
        }
    }
    // 0x25da40: 0xae0005f0  sw          $zero, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 0), 0x25da40u);
    // 0x25da44: 0xa600054a  sh          $zero, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 0), 0x25da44u);
label_25da48:
    // 0x25da48: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25DA50u);
    // 0x25da4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25DA48u, 0x25DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA50u;
label_25da50:
    // 0x25da50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25da50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25da54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25da50) {
            ctx->pc = 0x25DA6Cu;
            goto label_25da6c;
        }
    }
    // 0x25da58: 0xa600054a  sh          $zero, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 0), 0x25da58u);
    // 0x25da5c: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x25da5cu);
    // 0x25da60: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x25da60u);
    // 0x25da64: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x25da64u);
    // 0x25da68: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x25da68u);
label_25da6c:
    // 0x25da6c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25da70: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25da74: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da78: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25DA80u);
    // 0x25da7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25DA78u, 0x25DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25da80:
    // 0x25da80: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25da84: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25DA8Cu);
    // 0x25da88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25DA84u, 0x25DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25da8c:
    // 0x25da8c: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x25da8cu));
label_25da90:
    // 0x25da90: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x25da90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x25da94: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x25da94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25da98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x25da94) {
            ctx->pc = 0x25DB54u;
            goto label_25db54;
        }
    }
    // 0x25da9c: 0x8602056a  lh          $v0, 0x56A($s0)
    ctx->pc = 0x25da9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x25da9cu));
    // 0x25daa0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x25daa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25daa4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x25daa0) {
            ctx->pc = 0x25DB4Cu;
            goto label_25db4c;
        }
    }
    // 0x25daa8: 0x920302b4  lbu         $v1, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x25daa8u));
    // 0x25daac: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25dab0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25DAB0u;
    {
        const bool branch_taken_0x25dab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAB0u;
        // 0x25dab4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x25dab4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dab0) {
            ctx->pc = 0x25DAC4u;
            goto label_25dac4;
        }
    }
    // 0x25dab8: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x25dab8u));
    // 0x25dabc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25DABCu;
    {
        const bool branch_taken_0x25dabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DABCu;
        // 0x25dac0: 0x8c510010  lw          $s1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x25dac0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dabc) {
            ctx->pc = 0x25DAC8u;
            goto label_25dac8;
        }
    }
label_25dac4:
    // 0x25dac4: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25dac8:
    // 0x25dac8: 0x52200023  beql        $s1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x25DAC8u;
    {
        const bool branch_taken_0x25dac8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dac8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DAC8u;
            // 0x25dacc: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x25daccu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DB58u;
            goto label_25db58;
        }
    }
    // 0x25dad0: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x25dad0u);
    // 0x25dad4: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x25dad8: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x25dadc: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25dae0: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x25DAE8u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x25dae8u)) {
        return;
    }
label_25dae8:
    // 0x25dae8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x25daec: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x25DAF4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DAECu;
    // 0x25daf0: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x25daf0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x25daf4u)) {
        return;
    }
label_25daf4:
    // 0x25daf4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x25daf8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x25dafc: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x25DB04u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DAFCu;
    // 0x25db00: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x25db00u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x25db04u)) {
        return;
    }
label_25db04:
    // 0x25db04: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x25db08: 0x3c013e4c  lui         $at, 0x3E4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x25db0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x25db10: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25db14: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25db18: 0x26250080  addiu       $a1, $s1, 0x80
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x25db1c: 0x80302d  daddu       $a2, $a0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db20: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x25db24: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x25DB2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB24u;
    // 0x25db28: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x25db28u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x25db2cu)) {
        return;
    }
label_25db2c:
    // 0x25db2c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25db30: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25db34: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db38: 0x2405004f  addiu       $a1, $zero, 0x4F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x25db3c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db40: 0x27a70010  addiu       $a3, $sp, 0x10
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25db44: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x25DB4Cu);
    // 0x25db48: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x25db4cu)) {
        return;
    }
label_25db4c:
    // 0x25db4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25DB4Cu;
    {
        const bool branch_taken_0x25db4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB4Cu;
        // 0x25db50: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x25db50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db4c) {
            ctx->pc = 0x25DB58u;
            goto label_25db58;
        }
    }
label_25db54:
    // 0x25db54: 0xa602056a  sh          $v0, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x25db54u);
label_25db58:
    // 0x25db58: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x25db58u));
    // 0x25db5c: 0x7bb10030  lq          $s1, 0x30($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25db5cu));
    // 0x25db60: 0xdfbf0020  ld          $ra, 0x20($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25db60u));
    // 0x25db64: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x25db64u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25db64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25db68: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25db6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DB70u;
}