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

// Function: func_003035D0
// Address: 0x3035d0 - 0x3039e8
void func_003035D0_0x3035d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003035D0_0x3035d0");
#endif

    if (__builtin_expect(ctx->pc != 0x3035d0u, 0)) {
        switch (ctx->pc) {
            case 0x30364cu: goto label_30364c;
            case 0x303670u: goto label_303670;
            case 0x3036b8u: goto label_3036b8;
            case 0x3036ccu: goto label_3036cc;
            case 0x3036e0u: goto label_3036e0;
            case 0x3036f4u: goto label_3036f4;
            case 0x303728u: goto label_303728;
            case 0x30377cu: goto label_30377c;
            case 0x303794u: goto label_303794;
            case 0x3037a8u: goto label_3037a8;
            case 0x3037b8u: goto label_3037b8;
            case 0x3037c8u: goto label_3037c8;
            case 0x3037d8u: goto label_3037d8;
            case 0x3037e4u: goto label_3037e4;
            case 0x303800u: goto label_303800;
            case 0x30380cu: goto label_30380c;
            case 0x30381cu: goto label_30381c;
            case 0x303828u: goto label_303828;
            case 0x303890u: goto label_303890;
            case 0x303908u: goto label_303908;
            default: break;
        }
    }


    // 0x3035d0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x3035d4: 0x7fb20100  sq          $s2, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18), 0x3035d4u);
    // 0x3035d8: 0x7fb00120  sq          $s0, 0x120($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16), 0x3035d8u);
    // 0x3035dc: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3035e0: 0x7fb10110  sq          $s1, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17), 0x3035e0u);
    // 0x3035e4: 0x7fb300f0  sq          $s3, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19), 0x3035e4u);
    // 0x3035e8: 0x7fb400e0  sq          $s4, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20), 0x3035e8u);
    // 0x3035ec: 0xffbf00d0  sd          $ra, 0xD0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31), 0x3035ecu);
    // 0x3035f0: 0xc6410180  lwc1        $f1, 0x180($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 384), 0x3035f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3035f4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x3035f8: 0x46800060  cvt.s.w     $f1, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3035fc: 0x86420186  lh          $v0, 0x186($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 390), 0x3035fcu));
    // 0x303600: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303604: 0x0  nop
    // NOP
    // 0x303608: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x30360c: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303610: 0x0  nop
    ctx->pc = 0x303610u;
    // NOP
    // 0x303614: 0x450100ec  bc1t        . + 4 + (0xEC << 2)
    {
        const bool branch_taken_0x303614 = ((ctx->fcr31 & 0x800000));
        // 0x303618: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x303614) {
            ctx->pc = 0x3039C8u;
            goto label_3039c8;
        }
    }
    // 0x30361c: 0x86420188  lh          $v0, 0x188($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 392), 0x30361cu));
    // 0x303620: 0x5840000c  blezl       $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x303620u;
    {
        const bool branch_taken_0x303620 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x303620) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303620u;
            // 0x303624: 0x8e420100  lw          $v0, 0x100($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x303624u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303654u;
            goto label_303654;
        }
    }
    // 0x303628: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30362c: 0x0  nop
    // NOP
    // 0x303630: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x303634: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303638: 0x0  nop
    // NOP
    // 0x30363c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x30363Cu;
    {
        const bool branch_taken_0x30363c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30363c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30363Cu;
            // 0x303640: 0x8e420100  lw          $v0, 0x100($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x303640u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303654u;
            goto label_303654;
        }
    }
    // 0x303644: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x30364Cu);
    // 0x303648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x30364cu)) {
        return;
    }
    ctx->pc = 0x30364Cu;
label_30364c:
    // 0x30364c: 0x100000de  b           . + 4 + (0xDE << 2)
    {
        const bool branch_taken_0x30364c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x303650: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x30364c) {
            ctx->pc = 0x3039C8u;
            goto label_3039c8;
        }
    }
label_303654:
    // 0x303654: 0x3c040001  lui         $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x303658: 0x8c430000  lw          $v1, 0x0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x303658u));
    // 0x30365c: 0x641824  and         $v1, $v1, $a0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x303660: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x303660u;
    {
        const bool branch_taken_0x303660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x303660) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303660u;
            // 0x303664: 0x8e420114  lw          $v0, 0x114($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x303664u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303684u;
            goto label_303684;
        }
    }
    // 0x303668: 0xc0c7426  jal         func_31D098
    SET_GPR_U32(ctx, 31, 0x303670u);
    // 0x30366c: 0x26440220  addiu       $a0, $s2, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D098_0x31d098, 0x31d098u, 0x303670u)) {
        return;
    }
label_303670:
    // 0x303670: 0x30420007  andi        $v0, $v0, 0x7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x303674: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x303674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x303678: 0x144000d3  bnez        $v0, . + 4 + (0xD3 << 2)
    {
        const bool branch_taken_0x303678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30367c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x303678) {
            ctx->pc = 0x3039C8u;
            goto label_3039c8;
        }
    }
    // 0x303680: 0x8e420114  lw          $v0, 0x114($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x303680u));
label_303684:
    // 0x303684: 0x3c030080  lui         $v1, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x303688: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x30368c: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x30368Cu;
    {
        const bool branch_taken_0x30368c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30368Cu;
        // 0x303690: 0x8e430100  lw          $v1, 0x100($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x303690u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30368c) {
            ctx->pc = 0x30383Cu;
            goto label_30383c;
        }
    }
    // 0x303694: 0x90620000  lbu         $v0, 0x0($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 0), 0x303694u));
    // 0x303698: 0x211fa  dsrl        $v0, $v0, 7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x30369c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x30369Cu;
    {
        const bool branch_taken_0x30369c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30369c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30369Cu;
            // 0x3036a0: 0x8e450104  lw          $a1, 0x104($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x3036a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3036FCu;
            goto label_3036fc;
        }
    }
    // 0x3036a4: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x3036a4u));
    // 0x3036a8: 0x84440048  lh          $a0, 0x48($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 72), 0x3036a8u));
    // 0x3036ac: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x3036acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 76), 0x3036acu));
    // 0x3036b0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3036B8u);
        // 0x3036b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3036B0u, 0x3036B8u, "JALR")) {
            return;
        }
    }
label_3036b8:
    // 0x3036b8: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x3036b8u));
    // 0x3036bc: 0x84440050  lh          $a0, 0x50($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 80), 0x3036bcu));
    // 0x3036c0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3036c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x3036c0u));
    // 0x3036c4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3036CCu);
        // 0x3036c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3036C4u, 0x3036CCu, "JALR")) {
            return;
        }
    }
label_3036cc:
    // 0x3036cc: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x3036ccu));
    // 0x3036d0: 0x84440038  lh          $a0, 0x38($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 56), 0x3036d0u));
    // 0x3036d4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3036d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 60), 0x3036d4u));
    // 0x3036d8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3036E0u);
        // 0x3036dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3036D8u, 0x3036E0u, "JALR")) {
            return;
        }
    }
label_3036e0:
    // 0x3036e0: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x3036e0u));
    // 0x3036e4: 0x84440040  lh          $a0, 0x40($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 64), 0x3036e4u));
    // 0x3036e8: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x3036e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 68), 0x3036e8u));
    // 0x3036ec: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3036F4u);
        // 0x3036f0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3036ECu, 0x3036F4u, "JALR")) {
            return;
        }
    }
label_3036f4:
    // 0x3036f4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x3036F4u;
    {
        const bool branch_taken_0x3036f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3036F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036F4u;
        // 0x3036f8: 0x8e420114  lw          $v0, 0x114($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x3036f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3036f4) {
            ctx->pc = 0x30382Cu;
            goto label_30382c;
        }
    }
    ctx->pc = 0x3036FCu;
label_3036fc:
    // 0x3036fc: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x3036fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3036fc) {
            ctx->pc = 0x3037D0u;
            goto label_3037d0;
        }
    }
    // 0x303704: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x303704u));
    // 0x303708: 0x3c030040  lui         $v1, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x30370c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x30370cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x303710: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x303710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303710) {
            // 0x303714: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
            ctx->pc = 0x303774u;
            goto label_303774;
        }
    }
    // 0x303718: 0x8e450108  lw          $a1, 0x108($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x303718u));
    // 0x30371c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303720: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x303728u);
    // 0x303724: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x303728u)) {
        return;
    }
label_303728:
    // 0x303728: 0x8e420104  lw          $v0, 0x104($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x303728u));
    // 0x30372c: 0x27a30040  addiu       $v1, $sp, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x303730: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x303734: 0x44811800  mtc1        $at, $f3
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x303738: 0x60a02d  daddu       $s4, $v1, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30373c: 0xc44200b8  lwc1        $f2, 0xB8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 184), 0x30373cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x303740: 0xc44000b0  lwc1        $f0, 0xB0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 176), 0x303740u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x303744: 0xc44100b4  lwc1        $f1, 0xB4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x303744u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x303748: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x303748u); }
    // 0x30374c: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x30374cu); }
    // 0x303750: 0xe7a20048  swc1        $f2, 0x48($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x303750u); }
    // 0x303754: 0xe463000c  swc1        $f3, 0xC($v1)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 12), bits, 0x303754u); }
    // 0x303758: 0xc7a00040  lwc1        $f0, 0x40($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x303758u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30375c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x30375cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x303760: 0xc7a20048  lwc1        $f2, 0x48($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x303760u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x303764: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x303764u); }
    // 0x303768: 0xe7a10034  swc1        $f1, 0x34($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x303768u); }
    // 0x30376c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x30376Cu;
    {
        const bool branch_taken_0x30376c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30376Cu;
        // 0x303770: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x303770u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30376c) {
            ctx->pc = 0x303780u;
            goto label_303780;
        }
    }
label_303774:
    // 0x303774: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x30377Cu);
    // 0x303778: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x30377cu)) {
        return;
    }
label_30377c:
    // 0x30377c: 0x27b40040  addiu       $s4, $sp, 0x40
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_303780:
    // 0x303780: 0x27b00050  addiu       $s0, $sp, 0x50
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x303784: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303788: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30378c: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x303794u);
    // 0x303790: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x303794u)) {
        return;
    }
label_303794:
    // 0x303794: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303798: 0x27b10090  addiu       $s1, $sp, 0x90
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x30379c: 0x264501c0  addiu       $a1, $s2, 0x1C0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
    // 0x3037a0: 0xc051db4  jal         func_1476D0
    SET_GPR_U32(ctx, 31, 0x3037A8u);
    // 0x3037a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitTransVec_0x1476d0, 0x1476d0u, 0x3037a8u)) {
        return;
    }
label_3037a8:
    // 0x3037a8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037b0: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x3037B8u);
    // 0x3037b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x3037b8u)) {
        return;
    }
label_3037b8:
    // 0x3037b8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037bc: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037c0: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x3037C8u);
    // 0x3037c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x3037c8u)) {
        return;
    }
    ctx->pc = 0x3037C8u;
label_3037c8:
    // 0x3037c8: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3037c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3037c8) {
            ctx->pc = 0x3037ECu;
            goto label_3037ec;
        }
    }
label_3037d0:
    // 0x3037d0: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x3037D8u);
    // 0x3037d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x3037d8u)) {
        return;
    }
label_3037d8:
    // 0x3037d8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037dc: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x3037E4u);
    // 0x3037e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x3037e4u)) {
        return;
    }
label_3037e4:
    // 0x3037e4: 0x27b40040  addiu       $s4, $sp, 0x40
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3037e8: 0x27b30050  addiu       $s3, $sp, 0x50
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3037ec:
    // 0x3037ec: 0xfba00040  sqc2        $vf0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[0]), 0x3037ecu);
    // 0x3037f0: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037f4: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037f8: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x303800u);
    // 0x3037fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x303800u)) {
        return;
    }
label_303800:
    // 0x303800: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303804: 0xc0ad88c  jal         func_2B6230
    SET_GPR_U32(ctx, 31, 0x30380Cu);
    // 0x303808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6230_0x2b6230, 0x2b6230u, 0x30380cu)) {
        return;
    }
label_30380c:
    // 0x30380c: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x30380cu);
    // 0x303810: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303814: 0xc051f18  jal         func_147C60
    SET_GPR_U32(ctx, 31, 0x30381Cu);
    // 0x303818: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x30381cu)) {
        return;
    }
label_30381c:
    // 0x30381c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303820: 0xc0ad8a2  jal         func_2B6288
    SET_GPR_U32(ctx, 31, 0x303828u);
    // 0x303824: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalTranslation_0x2b6288, 0x2b6288u, 0x303828u)) {
        return;
    }
label_303828:
    // 0x303828: 0x8e420114  lw          $v0, 0x114($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x303828u));
label_30382c:
    // 0x30382c: 0x3c030080  lui         $v1, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x303830: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303834: 0xae420114  sw          $v0, 0x114($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 2), 0x303834u);
    // 0x303838: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x303838u));
label_30383c:
    // 0x30383c: 0x80620137  lb          $v0, 0x137($v1)
    ctx->pc = 0x30383cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 311), 0x30383cu));
    // 0x303840: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x303840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x303844: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x303840) {
            ctx->pc = 0x3038C8u;
            goto label_3038c8;
        }
    }
    // 0x303848: 0x90a200bd  lbu         $v0, 0xBD($a1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 189), 0x303848u));
    // 0x30384c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x30384Cu;
    {
        const bool branch_taken_0x30384c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30384Cu;
        // 0x303850: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x303850u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30384c) {
            ctx->pc = 0x3038CCu;
            goto label_3038cc;
        }
    }
    // 0x303854: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x303854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x303858: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x303858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x30385c: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x303858) {
            ctx->pc = 0x303874u;
            goto label_303874;
        }
    }
    // 0x303860: 0x8e420114  lw          $v0, 0x114($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x303860u));
    // 0x303864: 0x3c030100  lui         $v1, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x303868: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x303868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x30386c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30386c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x303870: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x30386c) {
            ctx->pc = 0x303888u;
            goto label_303888;
        }
    }
label_303874:
    // 0x303874: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x303878: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x303878u));
    // 0x30387c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x30387cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x303880: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x303880u;
    {
        const bool branch_taken_0x303880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x303880) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303880u;
            // 0x303884: 0x80a200bc  lb          $v0, 0xBC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 188), 0x303884u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3038BCu;
            goto label_3038bc;
        }
    }
label_303888:
    // 0x303888: 0xc0be8d4  jal         func_2FA350
    SET_GPR_U32(ctx, 31, 0x303890u);
    // 0x30388c: 0x2644022c  addiu       $a0, $s2, 0x22C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 556));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA350_0x2fa350, 0x2fa350u, 0x303890u)) {
        return;
    }
label_303890:
    // 0x303890: 0xc641022c  lwc1        $f1, 0x22C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 556), 0x303890u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x303894: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x303898: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30389c: 0x0  nop
    // NOP
    // 0x3038a0: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3038a4: 0x0  nop
    ctx->pc = 0x3038a4u;
    // NOP
    // 0x3038a8: 0x45020047  bc1fl       . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x3038a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3038a8) {
            // 0x3038ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3039C8u;
            goto label_3039c8;
        }
    }
    // 0x3038b0: 0x8e440100  lw          $a0, 0x100($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x3038b0u));
    // 0x3038b4: 0xae40022c  sw          $zero, 0x22C($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 556), GPR_U32(ctx, 0), 0x3038b4u);
    // 0x3038b8: 0x808200bc  lb          $v0, 0xBC($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 188), 0x3038b8u));
label_3038bc:
    // 0x3038bc: 0x28430001  slti        $v1, $v0, 0x1
    ctx->pc = 0x3038bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x3038c0: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x3038c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3038c4: 0x3100b  movn        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        if (branch_taken_0x3038c0) {
            ctx->pc = 0x3039C8u;
            goto label_3039c8;
        }
    }
label_3038c8:
    // 0x3038c8: 0x8ca20004  lw          $v0, 0x4($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x3038c8u));
label_3038cc:
    // 0x3038cc: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x3038ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x3038d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3038d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3038d4: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x3038d0) {
            ctx->pc = 0x3038ECu;
            goto label_3038ec;
        }
    }
    // 0x3038d8: 0x8e420114  lw          $v0, 0x114($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x3038d8u));
    // 0x3038dc: 0x3c030100  lui         $v1, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x3038e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3038e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3038e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3038e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3038e8: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x3038e4) {
            ctx->pc = 0x303900u;
            goto label_303900;
        }
    }
label_3038ec:
    // 0x3038ec: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x3038f0: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x3038f0u));
    // 0x3038f4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3038f4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x3038f8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3038F8u;
    {
        const bool branch_taken_0x3038f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3038f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3038F8u;
            // 0x3038fc: 0xc640017c  lwc1        $f0, 0x17C($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 380), 0x3038fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x303910u;
            goto label_303910;
        }
    }
label_303900:
    // 0x303900: 0xc0be8f8  jal         func_2FA3E0
    SET_GPR_U32(ctx, 31, 0x303908u);
    // 0x303904: 0x2644017c  addiu       $a0, $s2, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 380));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA3E0_0x2fa3e0, 0x2fa3e0u, 0x303908u)) {
        return;
    }
label_303908:
    // 0x303908: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x303908u;
    {
        const bool branch_taken_0x303908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303908u;
        // 0x30390c: 0xc640017c  lwc1        $f0, 0x17C($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 380), 0x30390cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x303908) {
            ctx->pc = 0x303928u;
            goto label_303928;
        }
    }
label_303910:
    // 0x303910: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x303914: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303918: 0x0  nop
    // NOP
    // 0x30391c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x303920: 0xe640017c  swc1        $f0, 0x17C($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 380), bits, 0x303920u); }
    // 0x303924: 0xc640017c  lwc1        $f0, 0x17C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 380), 0x303924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_303928:
    // 0x303928: 0x44802000  mtc1        $zero, $f4
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x30392c: 0x0  nop
    // NOP
    // 0x303930: 0x46040036  c.le.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303934: 0x0  nop
    ctx->pc = 0x303934u;
    // NOP
    // 0x303938: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x303938 = (!(ctx->fcr31 & 0x800000));
        // 0x30393c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x303938) {
            ctx->pc = 0x3039C8u;
            goto label_3039c8;
        }
    }
    // 0x303940: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x303940u));
    // 0x303944: 0x906200bd  lbu         $v0, 0xBD($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 189), 0x303944u));
    // 0x303948: 0x44821800  mtc1        $v0, $f3
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x30394c: 0x0  nop
    // NOP
    // 0x303950: 0x468018e0  cvt.s.w     $f3, $f3
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x303954: 0xe643017c  swc1        $f3, 0x17C($s2)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 380), bits, 0x303954u); }
    // 0x303958: 0x80630137  lb          $v1, 0x137($v1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 311), 0x303958u));
    // 0x30395c: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x30395Cu;
    {
        const bool branch_taken_0x30395c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30395c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30395Cu;
            // 0x303960: 0x8e430100  lw          $v1, 0x100($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x303960u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3039BCu;
            goto label_3039bc;
        }
    }
    // 0x303964: 0x86420188  lh          $v0, 0x188($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 392), 0x303964u));
    // 0x303968: 0x44831000  mtc1        $v1, $f2
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x30396c: 0x0  nop
    // NOP
    // 0x303970: 0x468010a0  cvt.s.w     $f2, $f2
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x303974: 0xc6410180  lwc1        $f1, 0x180($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 384), 0x303974u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x303978: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30397c: 0x0  nop
    // NOP
    // 0x303980: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x303984: 0x46000843  div.s       $f1, $f1, $f0
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x303988: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x30398c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x303990: 0x44020000  mfc1        $v0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x303994: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303998: 0x0  nop
    // NOP
    // 0x30399c: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3039a0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x3039a4: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3039a8: 0x0  nop
    // NOP
    // 0x3039ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3039ACu;
    {
        const bool branch_taken_0x3039ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3039B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3039ACu;
        // 0x3039b0: 0xe640017c  swc1        $f0, 0x17C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 380), bits, 0x3039b0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3039ac) {
            ctx->pc = 0x3039B8u;
            goto label_3039b8;
        }
    }
    // 0x3039b4: 0xe644017c  swc1        $f4, 0x17C($s2)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 380), bits, 0x3039b4u); }
label_3039b8:
    // 0x3039b8: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x3039b8u));
label_3039bc:
    // 0x3039bc: 0x806200bc  lb          $v0, 0xBC($v1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 188), 0x3039bcu));
    // 0x3039c0: 0x28440001  slti        $a0, $v0, 0x1
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x3039c4: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x3039c4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_3039c8:
    // 0x3039c8: 0x7bb00120  lq          $s0, 0x120($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x3039c8u));
    // 0x3039cc: 0x7bb10110  lq          $s1, 0x110($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x3039ccu));
    // 0x3039d0: 0x7bb20100  lq          $s2, 0x100($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x3039d0u));
    // 0x3039d4: 0x7bb300f0  lq          $s3, 0xF0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x3039d4u));
    // 0x3039d8: 0x7bb400e0  lq          $s4, 0xE0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x3039d8u));
    // 0x3039dc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3039dcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 208), 0x3039dcu));
    // 0x3039e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3039e4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3039E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3039E8u;
}