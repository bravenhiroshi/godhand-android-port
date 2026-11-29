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

// Function: func_002397C0
// Address: 0x2397c0 - 0x239b88
void func_002397C0_0x2397c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002397C0_0x2397c0");
#endif

    if (__builtin_expect(ctx->pc != 0x2397c0u, 0)) {
        switch (ctx->pc) {
            case 0x2397dcu: goto label_2397dc;
            case 0x2397f4u: goto label_2397f4;
            case 0x23984cu: goto label_23984c;
            case 0x239858u: goto label_239858;
            case 0x2398fcu: goto label_2398fc;
            case 0x239944u: goto label_239944;
            case 0x239958u: goto label_239958;
            case 0x2399b0u: goto label_2399b0;
            case 0x239a38u: goto label_239a38;
            case 0x239a58u: goto label_239a58;
            case 0x239a84u: goto label_239a84;
            case 0x239a90u: goto label_239a90;
            case 0x239ac4u: goto label_239ac4;
            case 0x239aecu: goto label_239aec;
            case 0x239afcu: goto label_239afc;
            case 0x239b10u: goto label_239b10;
            case 0x239b1cu: goto label_239b1c;
            case 0x239b5cu: goto label_239b5c;
            default: break;
        }
    }


    // 0x2397c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2397c4: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x2397c4u);
    // 0x2397c8: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2397cc: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x2397ccu);
    // 0x2397d0: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2397d0u);
    // 0x2397d4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2397DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397D4u;
    // 0x2397d8: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x2397d8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2397dcu)) {
        return;
    }
label_2397dc:
    // 0x2397dc: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2397e0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2397e4: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x2397e8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2397ec: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x2397F4u);
    // 0x2397f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2397ECu, 0x2397F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2397f4:
    // 0x2397f4: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2397f4u));
    // 0x2397f8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x2397f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2397fc: 0x104000dc  beqz        $v0, . + 4 + (0xDC << 2)
    {
        const bool branch_taken_0x2397fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x239800: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2397fc) {
            ctx->pc = 0x239B70u;
            goto label_239b70;
        }
    }
    // 0x239804: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x239808: 0x2442a420  addiu       $v0, $v0, -0x5BE0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943776));
    // 0x23980c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239810: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x239810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x239810u));
    // 0x239814: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23981Cu: goto label_23981c;
            case 0x2398BCu: goto label_2398bc;
            case 0x239914u: goto label_239914;
            case 0x239950u: goto label_239950;
            case 0x239A08u: goto label_239a08;
            case 0x239A44u: goto label_239a44;
            case 0x239A98u: goto label_239a98;
            case 0x239AE4u: goto label_239ae4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239814u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_23981c:
    // 0x23981c: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23981cu));
    // 0x239820: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239824: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x239824u);
    // 0x239828: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23982c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x239830: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239834: 0x8c453c44  lw          $a1, 0x3C44($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15428), 0x239834u));
    // 0x239838: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23983c: 0x8c463c48  lw          $a2, 0x3C48($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15432), 0x23983cu));
    // 0x239840: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x239844: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x23984Cu);
    // 0x239848: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x23984cu)) {
        return;
    }
label_23984c:
    // 0x23984c: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x239850: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x239858u);
    // 0x239854: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x239858u)) {
        return;
    }
label_239858:
    // 0x239858: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23985c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x23985cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x239860: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x239860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x239864: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x239860) {
            ctx->pc = 0x239880u;
            goto label_239880;
        }
    }
    // 0x239868: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23986c: 0x2442a440  addiu       $v0, $v0, -0x5BC0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943808));
    // 0x239870: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239874: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x239874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x239874u));
    // 0x239878: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x239880u: goto label_239880;
            case 0x239888u: goto label_239888;
            case 0x239890u: goto label_239890;
            case 0x239898u: goto label_239898;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239878u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x239880u;
label_239880:
    // 0x239880: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x239880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x239884: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x239880) {
            ctx->pc = 0x23989Cu;
            goto label_23989c;
        }
    }
    ctx->pc = 0x239888u;
label_239888:
    // 0x239888: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x239888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x23988c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x239888) {
            ctx->pc = 0x23989Cu;
            goto label_23989c;
        }
    }
    ctx->pc = 0x239890u;
label_239890:
    // 0x239890: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x239890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x239894: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x239890) {
            ctx->pc = 0x23989Cu;
            goto label_23989c;
        }
    }
label_239898:
    // 0x239898: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_23989c:
    // 0x23989c: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x23989cu);
    // 0x2398a0: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2398a0u));
    // 0x2398a4: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2398a8: 0x2404000f  addiu       $a0, $zero, 0xF
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2398ac: 0xa603056a  sh          $v1, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 3), 0x2398acu);
    // 0x2398b0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2398b4: 0xa604056e  sh          $a0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 4), 0x2398b4u);
    // 0x2398b8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2398b8u);
label_2398bc:
    // 0x2398bc: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2398bcu));
    // 0x2398c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2398C0u;
    {
        const bool branch_taken_0x2398c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398C0u;
        // 0x2398c4: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2398c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398c0) {
            ctx->pc = 0x2398E8u;
            goto label_2398e8;
        }
    }
    // 0x2398c8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2398c8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x2398cc: 0x26240550  addiu       $a0, $s1, 0x550
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x2398d0: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x2398d0u);
    // 0x2398d4: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2398d4u));
    // 0x2398d8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x2398d8u));
    // 0x2398dc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2398dcu));
    // 0x2398e0: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x2398e4: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x2398e4u);
label_2398e8:
    // 0x2398e8: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x2398ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2398f0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2398f4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2398FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2398F4u;
    // 0x2398f8: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x2398f8u); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2398F4u, 0x2398FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398FCu;
label_2398fc:
    // 0x2398fc: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x2398fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2398fc) {
            ctx->pc = 0x239A70u;
            goto label_239a70;
        }
    }
    // 0x239904: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x239904u));
    // 0x239908: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23990c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x23990Cu;
    {
        const bool branch_taken_0x23990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23990Cu;
        // 0x239910: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x239910u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23990c) {
            ctx->pc = 0x239A70u;
            goto label_239a70;
        }
    }
label_239914:
    // 0x239914: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x239914u));
    // 0x239918: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23991c: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x23991cu);
    // 0x239920: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239924: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x239928: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23992c: 0x8c453c4c  lw          $a1, 0x3C4C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15436), 0x23992cu));
    // 0x239930: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239934: 0x8c463c50  lw          $a2, 0x3C50($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15440), 0x239934u));
    // 0x239938: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23993c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x239944u);
    // 0x239940: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x239944u)) {
        return;
    }
label_239944:
    // 0x239944: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x239944u));
    // 0x239948: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23994c: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x23994cu);
label_239950:
    // 0x239950: 0xc0b6ddc  jal         func_2DB770
    SET_GPR_U32(ctx, 31, 0x239958u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB770_0x2db770, 0x2db770u, 0x239958u)) {
        return;
    }
label_239958:
    // 0x239958: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x23995c: 0x246374a0  addiu       $v1, $v1, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
    // 0x239960: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x239964: 0x304200f0  andi        $v0, $v0, 0xF0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x239968: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x239968u;
    {
        const bool branch_taken_0x239968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x239968) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239968u;
            // 0x23996c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x23996cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239980u;
            goto label_239980;
        }
    }
    // 0x239970: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x239970u));
    // 0x239974: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x239978: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x239978u);
    // 0x23997c: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x23997cu));
label_239980:
    // 0x239980: 0x3c0300f0  lui         $v1, 0xF0
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x239984: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x239984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x239988: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x239988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x239988) {
            ctx->pc = 0x23999Cu;
            goto label_23999c;
        }
    }
    // 0x239990: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x239990u));
    // 0x239994: 0x2442fffc  addiu       $v0, $v0, -0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x239998: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x239998u);
label_23999c:
    // 0x23999c: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x2399a0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2399a4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2399a8: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2399B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2399A8u;
    // 0x2399ac: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x2399acu); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2399A8u, 0x2399B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2399B0u;
label_2399b0:
    // 0x2399b0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x2399b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2399b0) {
            ctx->pc = 0x239A70u;
            goto label_239a70;
        }
    }
    // 0x2399b8: 0x86020568  lh          $v0, 0x568($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x2399b8u));
    // 0x2399bc: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2399BCu;
    {
        const bool branch_taken_0x2399bc = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2399bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2399BCu;
            // 0x2399c0: 0x9602056a  lhu         $v0, 0x56A($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x2399c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2399D4u;
            goto label_2399d4;
        }
    }
    // 0x2399c4: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2399c8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2399c8u);
    // 0x2399cc: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x2399ccu);
    // 0x2399d0: 0x9602056a  lhu         $v0, 0x56A($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x2399d0u));
label_2399d4:
    // 0x2399d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2399d8: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2399dc: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2399DCu;
    {
        const bool branch_taken_0x2399dc = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x2399E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399DCu;
        // 0x2399e0: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x2399e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2399dc) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    // 0x2399e4: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2399e8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2399e8u);
    // 0x2399ec: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x2399ecu);
label_2399f0:
    // 0x2399f0: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x2399f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2399f0u));
    // 0x2399f4: 0x1c40001e  bgtz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2399f4 = (GPR_S64(ctx, 2) > 0);
        // 0x2399f8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2399f4) {
            ctx->pc = 0x239A70u;
            goto label_239a70;
        }
    }
    // 0x2399fc: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2399fcu);
    // 0x239a00: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x239A00u;
    {
        const bool branch_taken_0x239a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A00u;
        // 0x239a04: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x239a04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a00) {
            ctx->pc = 0x239A70u;
            goto label_239a70;
        }
    }
label_239a08:
    // 0x239a08: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x239a08u));
    // 0x239a0c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a10: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x239a10u);
    // 0x239a14: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x239a18: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x239a1c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a20: 0x8c453c54  lw          $a1, 0x3C54($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15444), 0x239a20u));
    // 0x239a24: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a28: 0x8c463c58  lw          $a2, 0x3C58($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15448), 0x239a28u));
    // 0x239a2c: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x239a30: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x239A38u);
    // 0x239a34: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x239a38u)) {
        return;
    }
label_239a38:
    // 0x239a38: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x239a38u));
    // 0x239a3c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x239a40: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x239a40u);
label_239a44:
    // 0x239a44: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x239a48: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239a4c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a50: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x239A58u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239A50u;
    // 0x239a54: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x239a54u); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x239A50u, 0x239A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A58u;
label_239a58:
    // 0x239a58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x239a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x239a5c: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x239a58) {
            ctx->pc = 0x239A70u;
            goto label_239a70;
        }
    }
    // 0x239a60: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x239a60u);
    // 0x239a64: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x239a64u);
    // 0x239a68: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x239a68u);
    // 0x239a6c: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x239a6cu);
label_239a70:
    // 0x239a70: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x239a74: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x239a78: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a7c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x239A84u);
    // 0x239a80: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x239A7Cu, 0x239A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_239a84:
    // 0x239a84: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a88: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x239A90u);
    // 0x239a8c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x239A88u, 0x239A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_239a90:
    // 0x239a90: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x239A90u;
    {
        const bool branch_taken_0x239a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A90u;
        // 0x239a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x239a94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a90) {
            ctx->pc = 0x239B74u;
            goto label_239b74;
        }
    }
label_239a98:
    // 0x239a98: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x239a98u));
    // 0x239a9c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239aa0: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x239aa4: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x239aa8: 0x8c453c5c  lw          $a1, 0x3C5C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15452), 0x239aa8u));
    // 0x239aac: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ab0: 0x8c463c60  lw          $a2, 0x3C60($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15456), 0x239ab0u));
    // 0x239ab4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ab8: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x239abc: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x239AC4u);
    // 0x239ac0: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x239ac4u)) {
        return;
    }
label_239ac4:
    // 0x239ac4: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x239ac4u));
    // 0x239ac8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239acc: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x239ad0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239ad4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x239ad8: 0xae0305f0  sw          $v1, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 3), 0x239ad8u);
    // 0x239adc: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x239adcu); }
    // 0x239ae0: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x239ae0u);
label_239ae4:
    // 0x239ae4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x239AECu);
    // 0x239ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x239AE4u, 0x239AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239AECu;
label_239aec:
    // 0x239aec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x239aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x239aec) {
            ctx->pc = 0x239AFCu;
            goto label_239afc;
        }
    }
    // 0x239af4: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x239AFCu);
    // 0x239af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x239afcu)) {
        return;
    }
label_239afc:
    // 0x239afc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x239b00: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x239b04: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b08: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x239B10u);
    // 0x239b0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x239B08u, 0x239B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_239b10:
    // 0x239b10: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x239b14: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x239B1Cu);
    // 0x239b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x239B14u, 0x239B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_239b1c:
    // 0x239b1c: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x239b1cu));
    // 0x239b20: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x239b24: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x239B24u;
    {
        const bool branch_taken_0x239b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x239b24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239B24u;
            // 0x239b28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x239b28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239B74u;
            goto label_239b74;
        }
    }
    // 0x239b2c: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x239b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1520), 0x239b2cu));
    // 0x239b30: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x239b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x239b34: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x239b30) {
            ctx->pc = 0x239B70u;
            goto label_239b70;
        }
    }
    // 0x239b38: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x239b38u));
    // 0x239b3c: 0xae0005f0  sw          $zero, 0x5F0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 0), 0x239b3cu);
    // 0x239b40: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x239b44: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239b48: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b4c: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x239b4cu));
    // 0x239b50: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x239b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x239b50u));
    // 0x239b54: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239B5Cu);
        // 0x239b58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x239B54u, 0x239B5Cu, "JALR")) {
            return;
        }
    }
label_239b5c:
    // 0x239b5c: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x239b5cu));
    // 0x239b60: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x239B60u;
    {
        const bool branch_taken_0x239b60 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x239b60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239B60u;
            // 0x239b64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x239b64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239B74u;
            goto label_239b74;
        }
    }
    // 0x239b68: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239b6c: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x239b6cu);
label_239b70:
    // 0x239b70: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x239b70u));
label_239b74:
    // 0x239b74: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x239b74u));
    // 0x239b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x239b78u));
    // 0x239b7c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x239b7cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x239b7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x239b80: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x239b84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239B88u;
}