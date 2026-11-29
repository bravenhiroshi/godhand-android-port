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

// Function: func_002856C0
// Address: 0x2856c0 - 0x285c58
void func_002856C0_0x2856c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002856C0_0x2856c0");
#endif

    if (__builtin_expect(ctx->pc != 0x2856c0u, 0)) {
        switch (ctx->pc) {
            case 0x2856fcu: goto label_2856fc;
            case 0x28570cu: goto label_28570c;
            case 0x285718u: goto label_285718;
            case 0x28573cu: goto label_28573c;
            case 0x2857c4u: goto label_2857c4;
            case 0x285874u: goto label_285874;
            case 0x285ab0u: goto label_285ab0;
            case 0x285ac0u: goto label_285ac0;
            case 0x285ac8u: goto label_285ac8;
            case 0x285ad4u: goto label_285ad4;
            case 0x285adcu: goto label_285adc;
            case 0x285ae4u: goto label_285ae4;
            case 0x285af0u: goto label_285af0;
            case 0x285b2cu: goto label_285b2c;
            case 0x285b84u: goto label_285b84;
            default: break;
        }
    }


    // 0x2856c0: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x2856c4: 0x27bdff60  addiu       $sp, $sp, -0xA0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2856c8: 0x8c437a78  lw          $v1, 0x7A78($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A78u));
    // 0x2856cc: 0x3c054000  lui         $a1, 0x4000
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x2856d0: 0x7fb10070  sq          $s1, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17), 0x2856d0u);
    // 0x2856d4: 0x7fb00080  sq          $s0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16), 0x2856d4u);
    // 0x2856d8: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2856dc: 0x7fb20060  sq          $s2, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18), 0x2856dcu);
    // 0x2856e0: 0x651824  and         $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x2856e4: 0x7fb30050  sq          $s3, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19), 0x2856e4u);
    // 0x2856e8: 0xffbf0040  sd          $ra, 0x40($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31), 0x2856e8u);
    // 0x2856ec: 0x14600152  bnez        $v1, . + 4 + (0x152 << 2)
    ctx->pc = 0x2856ECu;
    {
        const bool branch_taken_0x2856ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2856F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2856ECu;
        // 0x2856f0: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x2856f0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2856ec) {
            ctx->pc = 0x285C38u;
            goto label_285c38;
        }
    }
    // 0x2856f4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2856FCu);
    // 0x2856f8: 0x3c100046  lui         $s0, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2856fcu)) {
        return;
    }
label_2856fc:
    // 0x2856fc: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x2856fcu));
    // 0x285700: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285704: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x28570Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285704u;
    // 0x285708: 0x8e2500f0  lw          $a1, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285708u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x28570cu)) {
        return;
    }
label_28570c:
    // 0x28570c: 0xe6200618  swc1        $f0, 0x618($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1560), bits, 0x28570cu); }
    // 0x285710: 0xc0a1716  jal         func_285C58
    SET_GPR_U32(ctx, 31, 0x285718u);
    // 0x285714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00285C58_0x285c58, 0x285c58u, 0x285718u)) {
        return;
    }
label_285718:
    // 0x285718: 0x8e2315b0  lw          $v1, 0x15B0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x285718u));
    // 0x28571c: 0x3c02fffe  lui         $v0, 0xFFFE
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x285720: 0x3442ffdd  ori         $v0, $v0, 0xFFDD
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65501);
    // 0x285724: 0x26042fc0  addiu       $a0, $s0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12224));
    // 0x285728: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x28572c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285730: 0xae2315b0  sw          $v1, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 3), 0x285730u);
    // 0x285734: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x28573Cu);
    // 0x285738: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x285734u, 0x28573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_28573c:
    // 0x28573c: 0xc62115bc  lwc1        $f1, 0x15BC($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5564), 0x28573cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x285740: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x285744: 0x0  nop
    // NOP
    // 0x285748: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28574c: 0x0  nop
    // NOP
    // 0x285750: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x285750u;
    {
        const bool branch_taken_0x285750 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x285750) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285750u;
            // 0x285754: 0xc62115c0  lwc1        $f1, 0x15C0($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x285754u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x285768u;
            goto label_285768;
        }
    }
    // 0x285758: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x285758u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28575c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x285760: 0xe62015bc  swc1        $f0, 0x15BC($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5564), bits, 0x285760u); }
    // 0x285764: 0xc62115c0  lwc1        $f1, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x285764u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_285768:
    // 0x285768: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28576c: 0x0  nop
    // NOP
    // 0x285770: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x285770u;
    {
        const bool branch_taken_0x285770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x285770) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285770u;
            // 0x285774: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285774u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285788u;
            goto label_285788;
        }
    }
    // 0x285778: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x285778u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28577c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x285780: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x285780u); }
    // 0x285784: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285784u));
label_285788:
    // 0x285788: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x285788u));
    // 0x28578c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x28578cu);
    // 0x285790: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x285794: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x285794u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x285798: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x28579c: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2857a0: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x2857a4: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x2857a8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x2857ac: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2857b0: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2857b4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2857b8: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2857bc: 0xc0a4404  jal         func_291010
    SET_GPR_U32(ctx, 31, 0x2857C4u);
    // 0x2857c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x2857c4u)) {
        return;
    }
label_2857c4:
    // 0x2857c4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2857C4u;
    {
        const bool branch_taken_0x2857c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2857c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2857C4u;
            // 0x2857c8: 0x8e240258  lw          $a0, 0x258($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 600), 0x2857c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2857E0u;
            goto label_2857e0;
        }
    }
    // 0x2857cc: 0x3c014316  lui         $at, 0x4316
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x2857d0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2857d4: 0x0  nop
    // NOP
    // 0x2857d8: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x2857d8u); }
    // 0x2857dc: 0x8e240258  lw          $a0, 0x258($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 600), 0x2857dcu));
label_2857e0:
    // 0x2857e0: 0x3c027fff  lui         $v0, 0x7FFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2857e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2857e8: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2857ec: 0x922502f4  lbu         $a1, 0x2F4($s1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x2857ecu));
    // 0x2857f0: 0x822024  and         $a0, $a0, $v0
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2857f4: 0x60382d  daddu       $a3, $v1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2857f8: 0xae240258  sw          $a0, 0x258($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 4), 0x2857f8u);
    // 0x2857fc: 0x510c0  sll         $v0, $a1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x285800: 0x246303e0  addiu       $v1, $v1, 0x3E0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 992));
    // 0x285804: 0x432021  addu        $a0, $v0, $v1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x285808: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x285808u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x285808u));
    // 0x28580c: 0x4c0000a  bltz        $a2, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x28580c = (GPR_S64(ctx, 6) < 0);
        // 0x285810: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x28580c) {
            ctx->pc = 0x285838u;
            goto label_285838;
        }
    }
    // 0x285814: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x285814u));
    // 0x285818: 0x618c0  sll         $v1, $a2, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x28581c: 0x2221021  addu        $v0, $s1, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x285820: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x285820u));
    // 0x285824: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285828: 0xdc72fff8  ld          $s2, -0x8($v1)
    SET_GPR_U64(ctx, 18, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x285828u));
    // 0x28582c: 0x12283f  dsra32      $a1, $s2, 0
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x285830: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x285830u;
    {
        const bool branch_taken_0x285830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285830u;
        // 0x285834: 0x922202f4  lbu         $v0, 0x2F4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x285834u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285830) {
            ctx->pc = 0x285840u;
            goto label_285840;
        }
    }
label_285838:
    // 0x285838: 0x8c450004  lw          $a1, 0x4($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x285838u));
    // 0x28583c: 0x922202f4  lbu         $v0, 0x2F4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x28583cu));
label_285840:
    // 0x285840: 0x24e303e0  addiu       $v1, $a3, 0x3E0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 992));
    // 0x285844: 0x210c0  sll         $v0, $v0, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x285848: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28584c: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x28584Cu;
    {
        const bool branch_taken_0x28584c = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x285850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28584Cu;
        // 0x285850: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x285850u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28584c) {
            ctx->pc = 0x285868u;
            goto label_285868;
        }
    }
    // 0x285854: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x285858: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x28585c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x28585cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x285860: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x285860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x285864: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x285860) {
            ctx->pc = 0x28586Cu;
            goto label_28586c;
        }
    }
label_285868:
    // 0x285868: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x285868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_28586c:
    // 0x28586c: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x285874u);
        // 0x285870: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28586Cu, 0x285874u, "JALR")) {
            return;
        }
    }
label_285874:
    // 0x285874: 0x8e250250  lw          $a1, 0x250($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x285874u));
    // 0x285878: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28587c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x285880: 0xde2402f0  ld          $a0, 0x2F0($s1)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x285880u));
    // 0x285884: 0xa22824  and         $a1, $a1, $v0
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x285888: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x28588c: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x285890: 0x832024  and         $a0, $a0, $v1
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x285894: 0x34028080  ori         $v0, $zero, 0x8080
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x285898: 0x216b8  dsll        $v0, $v0, 26
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x28589c: 0x10820060  beq         $a0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x28589Cu;
    {
        const bool branch_taken_0x28589c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2858A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28589Cu;
        // 0x2858a0: 0xae250250  sw          $a1, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 5), 0x2858a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28589c) {
            ctx->pc = 0x285A20u;
            goto label_285a20;
        }
    }
    // 0x2858a4: 0xc6200618  lwc1        $f0, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x2858a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2858a8: 0x3c014461  lui         $at, 0x4461
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17505 << 16));
    // 0x2858ac: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2858b0: 0x0  nop
    // NOP
    // 0x2858b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2858b8: 0x0  nop
    // NOP
    // 0x2858bc: 0x45020038  bc1fl       . + 4 + (0x38 << 2)
    ctx->pc = 0x2858BCu;
    {
        const bool branch_taken_0x2858bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2858bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2858BCu;
            // 0x2858c0: 0xc620024c  lwc1        $f0, 0x24C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x2858c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2859A0u;
            goto label_2859a0;
        }
    }
    // 0x2858c4: 0x8e2315b0  lw          $v1, 0x15B0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x2858c4u));
    // 0x2858c8: 0x30620001  andi        $v0, $v1, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2858cc: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x2858CCu;
    {
        const bool branch_taken_0x2858cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2858cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2858CCu;
            // 0x2858d0: 0xc620024c  lwc1        $f0, 0x24C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x2858d0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2859A0u;
            goto label_2859a0;
        }
    }
    // 0x2858d4: 0x92221604  lbu         $v0, 0x1604($s1)
    ctx->pc = 0x2858d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5636), 0x2858d4u));
    // 0x2858d8: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x2858d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2858dc: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        if (branch_taken_0x2858d8) {
            ctx->pc = 0x28599Cu;
            goto label_28599c;
        }
    }
    // 0x2858e0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2858E0u;
    {
        const bool branch_taken_0x2858e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2858E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2858E0u;
        // 0x2858e4: 0xc620024c  lwc1        $f0, 0x24C($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x2858e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2858e0) {
            ctx->pc = 0x2859A0u;
            goto label_2859a0;
        }
    }
    ctx->pc = 0x2858E8u;
    // 0x2858e8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2858e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2858e8) {
            ctx->pc = 0x285958u;
            goto label_285958;
        }
    }
    // 0x2858f0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2858f4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2858f8: 0x0  nop
    // NOP
    // 0x2858fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x285900: 0x0  nop
    // NOP
    // 0x285904: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x285904u;
    {
        const bool branch_taken_0x285904 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x285904) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285904u;
            // 0x285908: 0xe621024c  swc1        $f1, 0x24C($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x285908u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28590Cu;
            goto label_28590c;
        }
    }
label_28590c:
    // 0x28590c: 0xc620024c  lwc1        $f0, 0x24C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x28590cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285910: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x285910u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x285914: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x285918: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28591c: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x285920: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x285924: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x285928: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x28592c: 0x8e230250  lw          $v1, 0x250($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x28592cu));
    // 0x285930: 0x34620010  ori         $v0, $v1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x285934: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x285938: 0xae220250  sw          $v0, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x285938u);
    // 0x28593c: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x28593Cu;
    {
        const bool branch_taken_0x28593c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x285940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28593Cu;
        // 0x285940: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x285940u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28593c) {
            ctx->pc = 0x2859F0u;
            goto label_2859f0;
        }
    }
    // 0x285944: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x285948: 0x34630012  ori         $v1, $v1, 0x12
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x28594c: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x285950: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x285950u;
    {
        const bool branch_taken_0x285950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285950u;
        // 0x285954: 0xae20024c  sw          $zero, 0x24C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), GPR_U32(ctx, 0), 0x285954u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285950) {
            ctx->pc = 0x2859D8u;
            goto label_2859d8;
        }
    }
label_285958:
    // 0x285958: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x285958u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x28595c: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x285960: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x285964: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x285968: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28596c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x285970: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x285974: 0x0  nop
    // NOP
    // 0x285978: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x285978u;
    {
        const bool branch_taken_0x285978 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285978u;
        // 0x28597c: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x28597cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x285978) {
            ctx->pc = 0x285994u;
            goto label_285994;
        }
    }
    // 0x285980: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x285984: 0xe622024c  swc1        $f2, 0x24C($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x285984u); }
    // 0x285988: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x285988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x28598c: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x28598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x285990: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        if (branch_taken_0x28598c) {
            ctx->pc = 0x2859ECu;
            goto label_2859ec;
        }
    }
    ctx->pc = 0x285994u;
label_285994:
    // 0x285994: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x285994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x285998: 0x34a20010  ori         $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x285994) {
            ctx->pc = 0x2859ECu;
            goto label_2859ec;
        }
    }
label_28599c:
    // 0x28599c: 0xc620024c  lwc1        $f0, 0x24C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 588), 0x28599cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2859a0:
    // 0x2859a0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x2859a0u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x2859a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x2859a8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2859ac: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2859b0: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2859b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2859b8: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2859bc: 0x0  nop
    // NOP
    // 0x2859c0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2859C0u;
    {
        const bool branch_taken_0x2859c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2859C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859C0u;
        // 0x2859c4: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x2859c4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859c0) {
            ctx->pc = 0x2859E4u;
            goto label_2859e4;
        }
    }
    // 0x2859c8: 0x8e230250  lw          $v1, 0x250($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x2859c8u));
    // 0x2859cc: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2859d0: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x2859d4: 0xe622024c  swc1        $f2, 0x24C($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x2859d4u); }
label_2859d8:
    // 0x2859d8: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2859dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2859DCu;
    {
        const bool branch_taken_0x2859dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2859E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859DCu;
        // 0x2859e0: 0xae230250  sw          $v1, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 3), 0x2859e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859dc) {
            ctx->pc = 0x2859F0u;
            goto label_2859f0;
        }
    }
label_2859e4:
    // 0x2859e4: 0x8e220250  lw          $v0, 0x250($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x2859e4u));
    // 0x2859e8: 0x34420010  ori         $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_2859ec:
    // 0x2859ec: 0xae220250  sw          $v0, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x2859ecu);
label_2859f0:
    // 0x2859f0: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x2859f0u));
    // 0x2859f4: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2859f8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2859F8u;
    {
        const bool branch_taken_0x2859f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2859f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2859F8u;
            // 0x2859fc: 0x92220623  lbu         $v0, 0x623($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1571), 0x2859fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285A24u;
            goto label_285a24;
        }
    }
    // 0x285a00: 0x8e220250  lw          $v0, 0x250($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x285a00u));
    // 0x285a04: 0x3c03ffff  lui         $v1, 0xFFFF
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x285a08: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x285a0c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x285a10: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
    // 0x285a14: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x285a18: 0xe620024c  swc1        $f0, 0x24C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x285a18u); }
    // 0x285a1c: 0xae220250  sw          $v0, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x285a1cu);
label_285a20:
    // 0x285a20: 0x92220623  lbu         $v0, 0x623($s1)
    ctx->pc = 0x285a20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1571), 0x285a20u));
label_285a24:
    // 0x285a24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x285a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x285a24) {
            ctx->pc = 0x285A38u;
            goto label_285a38;
        }
    }
    // 0x285a2c: 0x8e220250  lw          $v0, 0x250($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x285a2cu));
    // 0x285a30: 0x34420002  ori         $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x285a34: 0xae220250  sw          $v0, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x285a34u);
label_285a38:
    // 0x285a38: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x285a38u);
    // 0x285a3c: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285a3cu));
    // 0x285a40: 0x53a20008  beql        $sp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x285A40u;
    {
        const bool branch_taken_0x285a40 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x285a40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285A40u;
            // 0x285a44: 0xc6210618  lwc1        $f1, 0x618($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x285a44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x285A64u;
            goto label_285a64;
        }
    }
    // 0x285a48: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x285a48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285a4c: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x285a4cu); }
    // 0x285a50: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x285a50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x285a54: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x285a54u); }
    // 0x285a58: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x285a58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285a5c: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x285a5cu); }
    // 0x285a60: 0xc6210618  lwc1        $f1, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x285a60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_285a64:
    // 0x285a64: 0x3c014461  lui         $at, 0x4461
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17505 << 16));
    // 0x285a68: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x285a6c: 0x0  nop
    // NOP
    // 0x285a70: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x285a74: 0x0  nop
    ctx->pc = 0x285a74u;
    // NOP
    // 0x285a78: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x285a78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x285a78) {
            ctx->pc = 0x285AB8u;
            goto label_285ab8;
        }
    }
    // 0x285a80: 0x8e2315b0  lw          $v1, 0x15B0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x285a80u));
    // 0x285a84: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x285a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x285a88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x285a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x285a88) {
            ctx->pc = 0x285AB8u;
            goto label_285ab8;
        }
    }
    // 0x285a90: 0x92221604  lbu         $v0, 0x1604($s1)
    ctx->pc = 0x285a90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5636), 0x285a90u));
    // 0x285a94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x285a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x285a98: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        if (branch_taken_0x285a94) {
            ctx->pc = 0x285AB8u;
            goto label_285ab8;
        }
    }
    ctx->pc = 0x285A9Cu;
    // 0x285a9c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x285a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x285aa0: 0x26642fc0  addiu       $a0, $s3, 0x2FC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12224));
        if (branch_taken_0x285a9c) {
            ctx->pc = 0x285AB8u;
            goto label_285ab8;
        }
    }
    // 0x285aa4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285aa8: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x285AB0u);
    // 0x285aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x285AA8u, 0x285AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285AB0u;
label_285ab0:
    // 0x285ab0: 0x10000046  b           . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x285ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x285ab4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x285ab0) {
            ctx->pc = 0x285BCCu;
            goto label_285bcc;
        }
    }
label_285ab8:
    // 0x285ab8: 0xc053ed2  jal         func_14FB48
    SET_GPR_U32(ctx, 31, 0x285AC0u);
    // 0x285abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_SetSeqEffect_0x14fb48, 0x14fb48u, 0x285ac0u)) {
        return;
    }
label_285ac0:
    // 0x285ac0: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x285AC8u);
    // 0x285ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x285ac8u)) {
        return;
    }
label_285ac8:
    // 0x285ac8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285acc: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x285AD4u);
    // 0x285ad0: 0x26240448  addiu       $a0, $s1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x285ad4u)) {
        return;
    }
label_285ad4:
    // 0x285ad4: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x285ADCu);
    // 0x285ad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x285adcu)) {
        return;
    }
label_285adc:
    // 0x285adc: 0xc0a2428  jal         func_2890A0
    SET_GPR_U32(ctx, 31, 0x285AE4u);
    // 0x285ae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002890A0_0x2890a0, 0x2890a0u, 0x285ae4u)) {
        return;
    }
label_285ae4:
    // 0x285ae4: 0x26642fc0  addiu       $a0, $s3, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12224));
    // 0x285ae8: 0xc04d23a  jal         func_1348E8
    SET_GPR_U32(ctx, 31, 0x285AF0u);
    // 0x285aec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1348E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1348E8u, 0x285AE8u, 0x285AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_285af0:
    // 0x285af0: 0x8e2315b0  lw          $v1, 0x15B0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x285af0u));
    // 0x285af4: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x285af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x285af8: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x285af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x285afc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x285af8) {
            ctx->pc = 0x285B48u;
            goto label_285b48;
        }
    }
    // 0x285b00: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x285b00u);
    // 0x285b04: 0x3c013ecc  lui         $at, 0x3ECC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x285b08: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x285b0c: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x285b10: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b14: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b18: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b1c: 0x27a70030  addiu       $a3, $sp, 0x30
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x285b20: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b24: 0xc04cb68  jal         func_132DA0
    SET_GPR_U32(ctx, 31, 0x285B2Cu);
    // 0x285b28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkCollScrWall_0x132da0, 0x132da0u, 0x285b2cu)) {
        return;
    }
label_285b2c:
    // 0x285b2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x285B2Cu;
    {
        const bool branch_taken_0x285b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285B2Cu;
        // 0x285b30: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x285b30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x285b2c) {
            ctx->pc = 0x285B48u;
            goto label_285b48;
        }
    }
    // 0x285b34: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285b34u));
    // 0x285b38: 0xe4400000  swc1        $f0, 0x0($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), bits, 0x285b38u); }
    // 0x285b3c: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285b3cu));
    // 0x285b40: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x285b40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285b44: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x285b44u); }
label_285b48:
    // 0x285b48: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x285b48u));
    // 0x285b4c: 0x3c030001  lui         $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x285b50: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x285b54: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x285B54u;
    {
        const bool branch_taken_0x285b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x285b54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285B54u;
            // 0x285b58: 0x8e2300f0  lw          $v1, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285b58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285BD0u;
            goto label_285bd0;
        }
    }
    // 0x285b5c: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285b5cu));
    // 0x285b60: 0xc4540004  lwc1        $f20, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x285b60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x285b64: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x285b64u);
    // 0x285b68: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x285b6c: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x285b70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b74: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b78: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b7c: 0xc04ca70  jal         func_1329C0
    SET_GPR_U32(ctx, 31, 0x285B84u);
    // 0x285b80: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001329C0_0x1329c0, 0x1329c0u, 0x285b84u)) {
        return;
    }
label_285b84:
    // 0x285b84: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x285B84u;
    {
        const bool branch_taken_0x285b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x285b84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285B84u;
            // 0x285b88: 0xc7b40014  lwc1        $f20, 0x14($sp) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x285b88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x285B8Cu;
            goto label_285b8c;
        }
    }
label_285b8c:
    // 0x285b8c: 0xc62115b8  lwc1        $f1, 0x15B8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x285b8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x285b90: 0xc62015b4  lwc1        $f0, 0x15B4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x285b90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285b94: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285b94u));
    // 0x285b98: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x285b9c: 0xe62115b8  swc1        $f1, 0x15B8($s1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), bits, 0x285b9cu); }
    // 0x285ba0: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x285ba0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285ba4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x285ba8: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x285ba8u); }
    // 0x285bac: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285bacu));
    // 0x285bb0: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x285bb0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285bb4: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x285bb8: 0x0  nop
    // NOP
    // 0x285bbc: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x285BBCu;
    {
        const bool branch_taken_0x285bbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x285bbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285BBCu;
            // 0x285bc0: 0x8e2300f0  lw          $v1, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285bc0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285BD0u;
            goto label_285bd0;
        }
    }
    // 0x285bc4: 0xe4540004  swc1        $f20, 0x4($v0)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x285bc4u); }
    // 0x285bc8: 0xae2015b8  sw          $zero, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 0), 0x285bc8u);
label_285bcc:
    // 0x285bcc: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285bccu));
label_285bd0:
    // 0x285bd0: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x285bd0u);
    // 0x285bd4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x285bd4u));
    // 0x285bd8: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x285bd8u));
    // 0x285bdc: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x285be0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x285be0u);
    // 0x285be4: 0x27a20020  addiu       $v0, $sp, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x285be8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x285be8u));
    // 0x285bec: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x285becu);
    // 0x285bf0: 0x26220550  addiu       $v0, $s1, 0x550
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x285bf4: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x285BF4u;
    {
        const bool branch_taken_0x285bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x285BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285BF4u;
        // 0x285bf8: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x285bf8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x285bf4) {
            ctx->pc = 0x285C10u;
            goto label_285c10;
        }
    }
    // 0x285bfc: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x285bfcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x285c00: 0xe6200550  swc1        $f0, 0x550($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1360), bits, 0x285c00u); }
    // 0x285c04: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x285c04u); }
    // 0x285c08: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x285c08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285c0c: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x285c0cu); }
label_285c10:
    // 0x285c10: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x285c10u));
    // 0x285c14: 0x26230490  addiu       $v1, $s1, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1168));
    // 0x285c18: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x285C18u;
    {
        const bool branch_taken_0x285c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x285C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C18u;
        // 0x285c1c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x285c1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c18) {
            ctx->pc = 0x285C3Cu;
            goto label_285c3c;
        }
    }
    // 0x285c20: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x285c20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285c24: 0xe6200490  swc1        $f0, 0x490($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1168), bits, 0x285c24u); }
    // 0x285c28: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x285c28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x285c2c: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x285c2cu); }
    // 0x285c30: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x285c30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x285c34: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x285c34u); }
label_285c38:
    // 0x285c38: 0x7bb00080  lq          $s0, 0x80($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x285c38u));
label_285c3c:
    // 0x285c3c: 0x7bb10070  lq          $s1, 0x70($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x285c3cu));
    // 0x285c40: 0x7bb20060  lq          $s2, 0x60($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x285c40u));
    // 0x285c44: 0x7bb30050  lq          $s3, 0x50($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x285c44u));
    // 0x285c48: 0xdfbf0040  ld          $ra, 0x40($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 64), 0x285c48u));
    // 0x285c4c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x285c4cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x285c4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x285c50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x285c54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285C58u;
}