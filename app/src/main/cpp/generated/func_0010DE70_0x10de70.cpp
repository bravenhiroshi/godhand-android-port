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

// Function: func_0010DE70
// Address: 0x10de70 - 0x10e230
void func_0010DE70_0x10de70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010DE70_0x10de70");
#endif

    if (__builtin_expect(ctx->pc != 0x10de70u, 0)) {
        switch (ctx->pc) {
            case 0x10dea4u: goto label_10dea4;
            case 0x10deecu: goto label_10deec;
            case 0x10df54u: goto label_10df54;
            case 0x10df7cu: goto label_10df7c;
            case 0x10dfc4u: goto label_10dfc4;
            case 0x10dfecu: goto label_10dfec;
            case 0x10e030u: goto label_10e030;
            case 0x10e058u: goto label_10e058;
            case 0x10e090u: goto label_10e090;
            case 0x10e0f8u: goto label_10e0f8;
            case 0x10e110u: goto label_10e110;
            case 0x10e124u: goto label_10e124;
            case 0x10e164u: goto label_10e164;
            case 0x10e170u: goto label_10e170;
            case 0x10e1d4u: goto label_10e1d4;
            case 0x10e1e0u: goto label_10e1e0;
            case 0x10e1f8u: goto label_10e1f8;
            case 0x10e204u: goto label_10e204;
            case 0x10e218u: goto label_10e218;
            default: break;
        }
    }


    // 0x10de70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10de74: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x10de74u);
    // 0x10de78: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x10de78u);
    // 0x10de7c: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10de80: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x10de80u);
    // 0x10de84: 0xe7b40030  swc1        $f20, 0x30($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x10de84u); }
    // 0x10de88: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x10de88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x10de88u));
    // 0x10de8c: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10de8c = (GPR_S64(ctx, 2) > 0);
        // 0x10de90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10de8c) {
            ctx->pc = 0x10DE9Cu;
            goto label_10de9c;
        }
    }
    // 0x10de94: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10de98: 0xa622054a  sh          $v0, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 2), 0x10de98u);
label_10de9c:
    // 0x10de9c: 0xc042cba  jal         func_10B2E8
    SET_GPR_U32(ctx, 31, 0x10DEA4u);
    // 0x10dea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010B2E8_0x10b2e8, 0x10b2e8u, 0x10dea4u)) {
        return;
    }
label_10dea4:
    // 0x10dea4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10DEA4u;
    {
        const bool branch_taken_0x10dea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10dea4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DEA4u;
            // 0x10dea8: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10dea8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DEC8u;
            goto label_10dec8;
        }
    }
    // 0x10deac: 0x8e2215bc  lw          $v0, 0x15BC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5564), 0x10deacu));
    // 0x10deb0: 0x28420003  slti        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x10deb4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DEB4u;
    {
        const bool branch_taken_0x10deb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10deb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DEB4u;
            // 0x10deb8: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10deb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DEC8u;
            goto label_10dec8;
        }
    }
    // 0x10debc: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10dec0: 0xae2215bc  sw          $v0, 0x15BC($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5564), GPR_U32(ctx, 2), 0x10dec0u);
    // 0x10dec4: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x10dec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10dec4u));
label_10dec8:
    // 0x10dec8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10dec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x10decc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x10dec8) {
            ctx->pc = 0x10DEE0u;
            goto label_10dee0;
        }
    }
    // 0x10ded0: 0x50620080  beql        $v1, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x10DED0u;
    {
        const bool branch_taken_0x10ded0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x10ded0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DED0u;
            // 0x10ded4: 0x86220568  lh          $v0, 0x568($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10ded4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E0D4u;
            goto label_10e0d4;
        }
    }
    // 0x10ded8: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x10DED8u;
    {
        const bool branch_taken_0x10ded8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DED8u;
        // 0x10dedc: 0x8e2215bc  lw          $v0, 0x15BC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5564), 0x10dedcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ded8) {
            ctx->pc = 0x10E1E4u;
            goto label_10e1e4;
        }
    }
label_10dee0:
    // 0x10dee0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dee4: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x10DEECu);
    // 0x10dee8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x10deecu)) {
        return;
    }
label_10deec:
    // 0x10deec: 0x82230648  lb          $v1, 0x648($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1608), 0x10deecu));
    // 0x10def0: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x10def0u);
    // 0x10def4: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DEF4u;
    {
        const bool branch_taken_0x10def4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DEF4u;
        // 0x10def8: 0xa62005e2  sh          $zero, 0x5E2($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10def8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10def4) {
            ctx->pc = 0x10DF04u;
            goto label_10df04;
        }
    }
    // 0x10defc: 0x2402002d  addiu       $v0, $zero, 0x2D
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x10df00: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10df00u);
label_10df04:
    // 0x10df04: 0x922302f7  lbu         $v1, 0x2F7($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x10df04u));
    // 0x10df08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10df08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10df0c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x10df0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10df10: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x10df0c) {
            ctx->pc = 0x10DF94u;
            goto label_10df94;
        }
    }
    // 0x10df14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DF14u;
    {
        const bool branch_taken_0x10df14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF14u;
        // 0x10df18: 0xc6200600  lwc1        $f0, 0x600($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10df18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df14) {
            ctx->pc = 0x10DF28u;
            goto label_10df28;
        }
    }
    // 0x10df1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x10df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10df20: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x10df20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x10df20) {
            ctx->pc = 0x10E004u;
            goto label_10e004;
        }
    }
label_10df28:
    // 0x10df28: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df2c: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x10df30: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10df34: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10df38: 0x2407001a  addiu       $a3, $zero, 0x1A
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x10df3c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df40: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10df44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10df48: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10df4c: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10DF54u);
    // 0x10df50: 0x24090077  addiu       $t1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10df54u)) {
        return;
    }
label_10df54:
    // 0x10df54: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10df54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10df58: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df5c: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10df60: 0x2407001a  addiu       $a3, $zero, 0x1A
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x10df64: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10df68: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df6c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10df70: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10df74: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10DF7Cu);
    // 0x10df78: 0x24090077  addiu       $t1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10df7cu)) {
        return;
    }
label_10df7c:
    // 0x10df7c: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x10df7cu));
    // 0x10df80: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x10df84: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10df88: 0x8c430830  lw          $v1, 0x830($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2096), 0x10df88u));
    // 0x10df8c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x10DF8Cu;
    {
        const bool branch_taken_0x10df8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF8Cu;
        // 0x10df90: 0x8c440834  lw          $a0, 0x834($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2100), 0x10df90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df8c) {
            ctx->pc = 0x10E074u;
            goto label_10e074;
        }
    }
label_10df94:
    // 0x10df94: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10df94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10df98: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df9c: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x10dfa0: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10dfa4: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10dfa8: 0x2407001a  addiu       $a3, $zero, 0x1A
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x10dfac: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dfb0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10dfb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10dfb8: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10dfbc: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10DFC4u);
    // 0x10dfc0: 0x24090077  addiu       $t1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10dfc4u)) {
        return;
    }
label_10dfc4:
    // 0x10dfc4: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10dfc4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10dfc8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dfcc: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10dfd0: 0x2407001a  addiu       $a3, $zero, 0x1A
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x10dfd4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10dfd8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dfdc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10dfe0: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10dfe4: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10DFECu);
    // 0x10dfe8: 0x24090077  addiu       $t1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10dfecu)) {
        return;
    }
label_10dfec:
    // 0x10dfec: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x10dfecu));
    // 0x10dff0: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x10dff4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10dff8: 0x8c43061c  lw          $v1, 0x61C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1564), 0x10dff8u));
    // 0x10dffc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x10DFFCu;
    {
        const bool branch_taken_0x10dffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFFCu;
        // 0x10e000: 0x8c440624  lw          $a0, 0x624($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1572), 0x10e000u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dffc) {
            ctx->pc = 0x10E074u;
            goto label_10e074;
        }
    }
label_10e004:
    // 0x10e004: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e008: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x10e00c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10e010: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10e014: 0x2407001b  addiu       $a3, $zero, 0x1B
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x10e018: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e01c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10e020: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e024: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10e028: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10E030u);
    // 0x10e02c: 0x24090077  addiu       $t1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10e030u)) {
        return;
    }
label_10e030:
    // 0x10e030: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10e030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e034: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e038: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10e03c: 0x2407001b  addiu       $a3, $zero, 0x1B
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x10e040: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10e044: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e048: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e04c: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10e050: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10E058u);
    // 0x10e054: 0x24090077  addiu       $t1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10e058u)) {
        return;
    }
label_10e058:
    // 0x10e058: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x10e058u));
    // 0x10e05c: 0x2405000f  addiu       $a1, $zero, 0xF
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10e060: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x10e064: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10e068: 0x8c430838  lw          $v1, 0x838($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2104), 0x10e068u));
    // 0x10e06c: 0x8c44083c  lw          $a0, 0x83C($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2108), 0x10e06cu));
    // 0x10e070: 0xa2251603  sb          $a1, 0x1603($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5635), (uint8_t)GPR_U32(ctx, 5), 0x10e070u);
label_10e074:
    // 0x10e074: 0x622821  addu        $a1, $v1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10e078: 0x823021  addu        $a2, $a0, $v0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x10e07c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e080: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10e084: 0x24080040  addiu       $t0, $zero, 0x40
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x10e088: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x10E090u);
    // 0x10e08c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10e090u)) {
        return;
    }
label_10e090:
    // 0x10e090: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10e090u));
    // 0x10e094: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e098: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e09c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e0a0: 0x240403e7  addiu       $a0, $zero, 0x3E7
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x10e0a4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10e0a8: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10e0ac: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10e0acu); }
    // 0x10e0b0: 0xae2515b8  sw          $a1, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 5), 0x10e0b0u);
    // 0x10e0b4: 0xae2415bc  sw          $a0, 0x15BC($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5564), GPR_U32(ctx, 4), 0x10e0b4u);
    // 0x10e0b8: 0xa6230568  sh          $v1, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 3), 0x10e0b8u);
    // 0x10e0bc: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x10e0bcu);
    // 0x10e0c0: 0xae2015c4  sw          $zero, 0x15C4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), GPR_U32(ctx, 0), 0x10e0c0u);
    // 0x10e0c4: 0xae2515b0  sw          $a1, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 5), 0x10e0c4u);
    // 0x10e0c8: 0xae2015b4  sw          $zero, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10e0c8u);
    // 0x10e0cc: 0xae201588  sw          $zero, 0x1588($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), GPR_U32(ctx, 0), 0x10e0ccu);
    // 0x10e0d0: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e0d0u));
label_10e0d4:
    // 0x10e0d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E0D4u;
    {
        const bool branch_taken_0x10e0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0D4u;
        // 0x10e0d8: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e0d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0d4) {
            ctx->pc = 0x10E0F8u;
            goto label_10e0f8;
        }
    }
    // 0x10e0dc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10e0dcu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10e0e0: 0x3c013ec9  lui         $at, 0x3EC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16073 << 16));
    // 0x10e0e4: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x10e0e8: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10e0ec: 0xa6220568  sh          $v0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x10e0ecu);
    // 0x10e0f0: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x10E0F8u);
    // 0x10e0f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x10e0f8u)) {
        return;
    }
label_10e0f8:
    // 0x10e0f8: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x10e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e0f8u));
    // 0x10e0fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10e0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e100: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x10e0fc) {
            ctx->pc = 0x10E108u;
            goto label_10e108;
        }
    }
    // 0x10e104: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10e104u);
label_10e108:
    // 0x10e108: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10E110u);
    // 0x10e10c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10E108u, 0x10E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E110u;
label_10e110:
    // 0x10e110: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10e110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e110) {
            ctx->pc = 0x10E134u;
            goto label_10e134;
        }
    }
    // 0x10e118: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e11c: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10E124u);
    // 0x10e120: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10e124u)) {
        return;
    }
label_10e124:
    // 0x10e124: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x10e124u);
    // 0x10e128: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x10e128u);
    // 0x10e12c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x10e12cu);
    // 0x10e130: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x10e130u);
label_10e134:
    // 0x10e134: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e134u));
    // 0x10e138: 0x50a00018  beql        $a1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x10E138u;
    {
        const bool branch_taken_0x10e138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e138) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E138u;
            // 0x10e13c: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e13cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E19Cu;
            goto label_10e19c;
        }
    }
    // 0x10e140: 0x922202f7  lbu         $v0, 0x2F7($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x10e140u));
    // 0x10e144: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x10E144u;
    {
        const bool branch_taken_0x10e144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e144) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E144u;
            // 0x10e148: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e148u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E19Cu;
            goto label_10e19c;
        }
    }
    // 0x10e14c: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10e14cu));
    // 0x10e150: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10e150u));
    // 0x10e154: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10e154u));
    // 0x10e158: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10e158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10e158u));
    // 0x10e15c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10E164u);
        // 0x10e160: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10E15Cu, 0x10E164u, "JALR")) {
            return;
        }
    }
label_10e164:
    // 0x10e164: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e168: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x10E170u);
    // 0x10e16c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x10e170u)) {
        return;
    }
label_10e170:
    // 0x10e170: 0x3c013ffa  lui         $at, 0x3FFA
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16378 << 16));
    // 0x10e174: 0x3421e147  ori         $at, $at, 0xE147
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57671);
    // 0x10e178: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e17c: 0x0  nop
    // NOP
    // 0x10e180: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e184: 0x0  nop
    // NOP
    // 0x10e188: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x10E188u;
    {
        const bool branch_taken_0x10e188 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e188) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E188u;
            // 0x10e18c: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e18cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E19Cu;
            goto label_10e19c;
        }
    }
    // 0x10e190: 0xae200330  sw          $zero, 0x330($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 0), 0x10e190u);
    // 0x10e194: 0xae200338  sw          $zero, 0x338($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 0), 0x10e194u);
    // 0x10e198: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e198u));
label_10e19c:
    // 0x10e19c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x10e19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x10e1a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x10e1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e1a0) {
            ctx->pc = 0x10E1C0u;
            goto label_10e1c0;
        }
    }
    // 0x10e1a8: 0xc6200338  lwc1        $f0, 0x338($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 824), 0x10e1a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e1ac: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x10e1b0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e1b4: 0x0  nop
    // NOP
    // 0x10e1b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10e1bc: 0xe6200338  swc1        $f0, 0x338($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), bits, 0x10e1bcu); }
label_10e1c0:
    // 0x10e1c0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e1c4: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10e1c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e1cc: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x10E1D4u);
    // 0x10e1d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10E1CCu, 0x10E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10e1d4:
    // 0x10e1d4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10e1d8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10E1E0u);
    // 0x10e1dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10E1D8u, 0x10E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10e1e0:
    // 0x10e1e0: 0x8e2215bc  lw          $v0, 0x15BC($s1)
    ctx->pc = 0x10e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5564), 0x10e1e0u));
label_10e1e4:
    // 0x10e1e4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10e1e4 = (GPR_S64(ctx, 2) <= 0);
        // 0x10e1e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x10e1e4) {
            ctx->pc = 0x10E1F8u;
            goto label_10e1f8;
        }
    }
    // 0x10e1ec: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e1f0: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x10E1F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E1F0u;
    // 0x10e1f4: 0xae2215bc  sw          $v0, 0x15BC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5564), GPR_U32(ctx, 2), 0x10e1f4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x10e1f8u)) {
        return;
    }
label_10e1f8:
    // 0x10e1f8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e1fc: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10E204u);
    // 0x10e200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10e204u)) {
        return;
    }
    ctx->pc = 0x10E204u;
label_10e204:
    // 0x10e204: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10e204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e204) {
            ctx->pc = 0x10E218u;
            goto label_10e218;
        }
    }
    // 0x10e20c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e210: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10E218u);
    // 0x10e214: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10e218u)) {
        return;
    }
label_10e218:
    // 0x10e218: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x10e218u));
    // 0x10e21c: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10e21cu));
    // 0x10e220: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x10e220u));
    // 0x10e224: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x10e224u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x10e224u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10e228: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10e22c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E230u;
}