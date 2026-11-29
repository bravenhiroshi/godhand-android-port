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

// Function: func_00192700
// Address: 0x192700 - 0x1928b0
void func_00192700_0x192700(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00192700_0x192700");
#endif

    if (__builtin_expect(ctx->pc != 0x192700u, 0)) {
        switch (ctx->pc) {
            case 0x19276cu: goto label_19276c;
            case 0x1927acu: goto label_1927ac;
            case 0x1927d4u: goto label_1927d4;
            case 0x1927dcu: goto label_1927dc;
            case 0x1927e4u: goto label_1927e4;
            case 0x192880u: goto label_192880;
            default: break;
        }
    }


    // 0x192700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192704: 0x7fb00030  sq          $s0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16), 0x192704u);
    // 0x192708: 0x7fb10020  sq          $s1, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17), 0x192708u);
    // 0x19270c: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192710: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x192710u);
    // 0x192714: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192718: 0x920302f5  lbu         $v1, 0x2F5($s0)
    ctx->pc = 0x192718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x192718u));
    // 0x19271c: 0x10710036  beq         $v1, $s1, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x19271c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x192720: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x19271c) {
            ctx->pc = 0x1927F8u;
            goto label_1927f8;
        }
    }
    ctx->pc = 0x192724u;
    // 0x192724: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x192724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x192724) {
            // 0x192728: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x19273Cu;
            goto label_19273c;
        }
    }
    ctx->pc = 0x19272Cu;
    // 0x19272c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x19272c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19272c) {
            ctx->pc = 0x192754u;
            goto label_192754;
        }
    }
    // 0x192734: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x192734u;
    {
        const bool branch_taken_0x192734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192734u;
        // 0x192738: 0x920402b4  lbu         $a0, 0x2B4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x192738u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192734) {
            ctx->pc = 0x192874u;
            goto label_192874;
        }
    }
    ctx->pc = 0x19273Cu;
label_19273c:
    // 0x19273c: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x19273c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x192740: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x19273c) {
            ctx->pc = 0x192820u;
            goto label_192820;
        }
    }
    // 0x192744: 0x50620047  beql        $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x192744u;
    {
        const bool branch_taken_0x192744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x192744) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192744u;
            // 0x192748: 0xa20302f4  sb          $v1, 0x2F4($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 3), 0x192748u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192864u;
            goto label_192864;
        }
    }
    // 0x19274c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x19274Cu;
    {
        const bool branch_taken_0x19274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19274Cu;
        // 0x192750: 0x920402b4  lbu         $a0, 0x2B4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x192750u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19274c) {
            ctx->pc = 0x192874u;
            goto label_192874;
        }
    }
label_192754:
    // 0x192754: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x192754u);
    // 0x192758: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x192758u));
    // 0x19275c: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x19275cu));
    // 0x192760: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x192760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x192760u));
    // 0x192764: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19276Cu);
        // 0x192768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x192764u, 0x19276Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19276Cu;
label_19276c:
    // 0x19276c: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x19276c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x19276c) {
            ctx->pc = 0x19278Cu;
            goto label_19278c;
        }
    }
    // 0x192774: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x192774u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192778: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x192778u); }
    // 0x19277c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x19277cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192780: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x192780u); }
    // 0x192784: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x192784u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192788: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x192788u); }
label_19278c:
    // 0x19278c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x192790: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x192794: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192798: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19279c: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1927a0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927a4: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1927ACu);
    // 0x1927a8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1927acu)) {
        return;
    }
label_1927ac:
    // 0x1927ac: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1927b0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927b4: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927b8: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927bc: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1927c0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927c4: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927c8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927cc: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1927D4u);
    // 0x1927d0: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1927d4u)) {
        return;
    }
label_1927d4:
    // 0x1927d4: 0xc064a36  jal         func_1928D8
    SET_GPR_U32(ctx, 31, 0x1927DCu);
    // 0x1927d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmDamaged_switchOff_0x1928d8, 0x1928d8u, 0x1927dcu)) {
        return;
    }
label_1927dc:
    // 0x1927dc: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1927E4u);
    // 0x1927e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1927e4u)) {
        return;
    }
label_1927e4:
    // 0x1927e4: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1927e8: 0xa21102f5  sb          $s1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 17), 0x1927e8u);
    // 0x1927ec: 0xa6020600  sh          $v0, 0x600($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1536), (uint16_t)GPR_U32(ctx, 2), 0x1927ecu);
    // 0x1927f0: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x1927f0u);
    // 0x1927f4: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1927f4u);
label_1927f8:
    // 0x1927f8: 0x96020600  lhu         $v0, 0x600($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x1927f8u));
    // 0x1927fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1927fcu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x192800: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x192804: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x192804u;
    {
        const bool branch_taken_0x192804 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x192808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192804u;
        // 0x192808: 0xa6020600  sh          $v0, 0x600($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1536), (uint16_t)GPR_U32(ctx, 2), 0x192808u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192804) {
            ctx->pc = 0x192870u;
            goto label_192870;
        }
    }
    // 0x19280c: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x192810: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x192814: 0xa6020600  sh          $v0, 0x600($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1536), (uint16_t)GPR_U32(ctx, 2), 0x192814u);
    // 0x192818: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x192818u;
    {
        const bool branch_taken_0x192818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192818u;
        // 0x19281c: 0xa20302f5  sb          $v1, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x19281cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192818) {
            ctx->pc = 0x192868u;
            goto label_192868;
        }
    }
label_192820:
    // 0x192820: 0x96020600  lhu         $v0, 0x600($s0)
    ctx->pc = 0x192820u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s0_600_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1536)));
    }
    // 0x192824: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x192828: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19282c: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x192830: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x192834: 0xa6020600  sh          $v0, 0x600($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1536), (uint16_t)GPR_U32(ctx, 2), 0x192834u);
    // 0x192838: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x19283c: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192840: 0x0  nop
    // NOP
    // 0x192844: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x192848: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x19284c: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19284Cu;
    {
        const bool branch_taken_0x19284c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x192850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19284Cu;
        // 0x192850: 0xe600024c  swc1        $f0, 0x24C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 588), bits, 0x192850u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19284c) {
            ctx->pc = 0x192870u;
            goto label_192870;
        }
    }
    // 0x192854: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192858: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x192858u);
    // 0x19285c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19285Cu;
    {
        const bool branch_taken_0x19285c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19285Cu;
        // 0x192860: 0xa20202f5  sb          $v0, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x192860u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19285c) {
            ctx->pc = 0x19286Cu;
            goto label_19286c;
        }
    }
label_192864:
    // 0x192864: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x192864u);
label_192868:
    // 0x192868: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x192868u);
label_19286c:
    // 0x19286c: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x19286cu);
label_192870:
    // 0x192870: 0x920402b4  lbu         $a0, 0x2B4($s0)
    ctx->pc = 0x192870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x192870u));
label_192874:
    // 0x192874: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x192874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x192878: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x192874) {
            ctx->pc = 0x192898u;
            goto label_192898;
        }
    }
    // 0x19287c: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_192880:
    // 0x192880: 0x2862000a  slti        $v0, $v1, 0xA
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x192884: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192884u;
    {
        const bool branch_taken_0x192884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192884u;
        // 0x192888: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x192888u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192884) {
            ctx->pc = 0x19289Cu;
            goto label_19289c;
        }
    }
    // 0x19288c: 0x0  nop
    ctx->pc = 0x19288cu;
    // NOP
    // 0x192890: 0x5483fffb  bnel        $a0, $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x192890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x192890) {
            // 0x192894: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->pc = 0x192880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192880;
        }
    }
label_192898:
    // 0x192898: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x192898u));
label_19289c:
    // 0x19289c: 0x7bb10020  lq          $s1, 0x20($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x19289cu));
    // 0x1928a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1928a0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1928a0u));
    // 0x1928a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1928a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1928A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1928ac: 0x0  nop
    // NOP
    ctx->pc = 0x1928b0u;
}