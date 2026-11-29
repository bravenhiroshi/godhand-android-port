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

// Function: func_0010EBF8
// Address: 0x10ebf8 - 0x10ee80
void func_0010EBF8_0x10ebf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010EBF8_0x10ebf8");
#endif

    if (__builtin_expect(ctx->pc != 0x10ebf8u, 0)) {
        switch (ctx->pc) {
            case 0x10ec48u: goto label_10ec48;
            case 0x10ec9cu: goto label_10ec9c;
            case 0x10ecd0u: goto label_10ecd0;
            case 0x10ecf8u: goto label_10ecf8;
            case 0x10ed24u: goto label_10ed24;
            case 0x10ed84u: goto label_10ed84;
            case 0x10ed9cu: goto label_10ed9c;
            case 0x10edb0u: goto label_10edb0;
            case 0x10ede4u: goto label_10ede4;
            case 0x10edf0u: goto label_10edf0;
            case 0x10ee2cu: goto label_10ee2c;
            case 0x10ee38u: goto label_10ee38;
            case 0x10ee40u: goto label_10ee40;
            case 0x10ee4cu: goto label_10ee4c;
            case 0x10ee60u: goto label_10ee60;
            default: break;
        }
    }


    // 0x10ebf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10ebfc: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x10ebfcu);
    // 0x10ec00: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x10ec00u);
    // 0x10ec04: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ec08: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x10ec08u);
    // 0x10ec0c: 0xe7b50038  swc1        $f21, 0x38($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x10ec0cu); }
    // 0x10ec10: 0xe7b40030  swc1        $f20, 0x30($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x10ec10u); }
    // 0x10ec14: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x10ec14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x10ec14u));
    // 0x10ec18: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10ec18 = (GPR_S64(ctx, 2) > 0);
        // 0x10ec1c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x10ec18) {
            ctx->pc = 0x10EC24u;
            goto label_10ec24;
        }
    }
    // 0x10ec20: 0xa623054a  sh          $v1, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 3), 0x10ec20u);
label_10ec24:
    // 0x10ec24: 0x922202f6  lbu         $v0, 0x2F6($s1)
    ctx->pc = 0x10ec24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10ec24u));
    // 0x10ec28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10ec28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ec2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10ec28) {
            ctx->pc = 0x10EC40u;
            goto label_10ec40;
        }
    }
    // 0x10ec30: 0x5043004b  beql        $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x10EC30u;
    {
        const bool branch_taken_0x10ec30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x10ec30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EC30u;
            // 0x10ec34: 0x86220568  lh          $v0, 0x568($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10ec34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ED60u;
            goto label_10ed60;
        }
    }
    ctx->pc = 0x10EC38u;
    // 0x10ec38: 0x1000007f  b           . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x10ec38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ec38) {
            ctx->pc = 0x10EE38u;
            goto label_10ee38;
        }
    }
label_10ec40:
    // 0x10ec40: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x10EC48u);
    // 0x10ec44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x10ec48u)) {
        return;
    }
label_10ec48:
    // 0x10ec48: 0x82230648  lb          $v1, 0x648($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1608), 0x10ec48u));
    // 0x10ec4c: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x10ec4cu);
    // 0x10ec50: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10EC50u;
    {
        const bool branch_taken_0x10ec50 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10EC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC50u;
        // 0x10ec54: 0xa62005e2  sh          $zero, 0x5E2($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10ec54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec50) {
            ctx->pc = 0x10EC60u;
            goto label_10ec60;
        }
    }
    // 0x10ec58: 0x2402002d  addiu       $v0, $zero, 0x2D
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x10ec5c: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10ec5cu);
label_10ec60:
    // 0x10ec60: 0x8e220640  lw          $v0, 0x640($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10ec60u));
    // 0x10ec64: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x10EC64u;
    {
        const bool branch_taken_0x10ec64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ec64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EC64u;
            // 0x10ec68: 0xc6200600  lwc1        $f0, 0x600($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10ec68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ECA0u;
            goto label_10eca0;
        }
    }
    // 0x10ec6c: 0x944302fe  lhu         $v1, 0x2FE($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 766), 0x10ec6cu));
    // 0x10ec70: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x10ec70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x10ec74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10ec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10ec78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10ec74) {
            ctx->pc = 0x10EC84u;
            goto label_10ec84;
        }
    }
    // 0x10ec7c: 0x28620300  slti        $v0, $v1, 0x300
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0);
    // 0x10ec80: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10ec84:
    // 0x10ec84: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x10ec84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x10ec88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10ec88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ec8c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x10ec88) {
            ctx->pc = 0x10EC9Cu;
            goto label_10ec9c;
        }
    }
    // 0x10ec90: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10ec94: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x10EC9Cu);
    // 0x10ec98: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x10ec9cu)) {
        return;
    }
label_10ec9c:
    // 0x10ec9c: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10ec9cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10eca0:
    // 0x10eca0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eca4: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x10eca8: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x10ecac: 0x2406000b  addiu       $a2, $zero, 0xB
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x10ecb0: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10ecb4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ecb8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x10ecbc: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10ecc0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10ecc4: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10ecc8: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10ECD0u);
    // 0x10eccc: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10ecd0u)) {
        return;
    }
label_10ecd0:
    // 0x10ecd0: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10ecd0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ecd4: 0x2406000b  addiu       $a2, $zero, 0xB
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x10ecd8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ecdc: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10ece0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x10ece4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ece8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10ecec: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10ecf0: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10ECF8u);
    // 0x10ecf4: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10ecf8u)) {
        return;
    }
label_10ecf8:
    // 0x10ecf8: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x10ecf8u));
    // 0x10ecfc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ed00: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x10ed04: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10ed08: 0x8c450100  lw          $a1, 0x100($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 256), 0x10ed08u));
    // 0x10ed0c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ed10: 0x8c460108  lw          $a2, 0x108($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 264), 0x10ed10u));
    // 0x10ed14: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ed18: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10ed1c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x10ED24u);
    // 0x10ed20: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10ed24u)) {
        return;
    }
label_10ed24:
    // 0x10ed24: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10ed24u));
    // 0x10ed28: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ed2c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ed30: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10ed34: 0x24030032  addiu       $v1, $zero, 0x32
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x10ed38: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10ed3c: 0xae2415b8  sw          $a0, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 4), 0x10ed3cu);
    // 0x10ed40: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10ed40u); }
    // 0x10ed44: 0xe6341588  swc1        $f20, 0x1588($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10ed44u); }
    // 0x10ed48: 0xa6230568  sh          $v1, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 3), 0x10ed48u);
    // 0x10ed4c: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x10ed4cu);
    // 0x10ed50: 0xe63415c4  swc1        $f20, 0x15C4($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10ed50u); }
    // 0x10ed54: 0xae2415b0  sw          $a0, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 4), 0x10ed54u);
    // 0x10ed58: 0xae2015b4  sw          $zero, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10ed58u);
    // 0x10ed5c: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10ed5cu));
label_10ed60:
    // 0x10ed60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10ED60u;
    {
        const bool branch_taken_0x10ed60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ED60u;
        // 0x10ed64: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10ed64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ed60) {
            ctx->pc = 0x10ED84u;
            goto label_10ed84;
        }
    }
    // 0x10ed68: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10ed68u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10ed6c: 0x3c013e49  lui         $at, 0x3E49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15945 << 16));
    // 0x10ed70: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x10ed74: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10ed78: 0xa6220568  sh          $v0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x10ed78u);
    // 0x10ed7c: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x10ED84u);
    // 0x10ed80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x10ed84u)) {
        return;
    }
label_10ed84:
    // 0x10ed84: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x10ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10ed84u));
    // 0x10ed88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10ed88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ed8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x10ed88) {
            ctx->pc = 0x10ED94u;
            goto label_10ed94;
        }
    }
    // 0x10ed90: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10ed90u);
label_10ed94:
    // 0x10ed94: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10ED9Cu);
    // 0x10ed98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10ED94u, 0x10ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ED9Cu;
label_10ed9c:
    // 0x10ed9c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10ed9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10eda0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10ed9c) {
            ctx->pc = 0x10EDC0u;
            goto label_10edc0;
        }
    }
    // 0x10eda4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10eda8: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10EDB0u);
    // 0x10edac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10edb0u)) {
        return;
    }
label_10edb0:
    // 0x10edb0: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x10edb0u);
    // 0x10edb4: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x10edb4u);
    // 0x10edb8: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x10edb8u);
    // 0x10edbc: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x10edbcu);
label_10edc0:
    // 0x10edc0: 0x8e250640  lw          $a1, 0x640($s1)
    ctx->pc = 0x10edc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10edc0u));
    // 0x10edc4: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x10edc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10edc4) {
            ctx->pc = 0x10EE18u;
            goto label_10ee18;
        }
    }
    // 0x10edcc: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10edccu));
    // 0x10edd0: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10edd0u));
    // 0x10edd4: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10edd4u));
    // 0x10edd8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10edd8u));
    // 0x10eddc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10EDE4u);
        // 0x10ede0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10EDDCu, 0x10EDE4u, "JALR")) {
            return;
        }
    }
label_10ede4:
    // 0x10ede4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ede8: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x10EDF0u);
    // 0x10edec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x10edf0u)) {
        return;
    }
label_10edf0:
    // 0x10edf0: 0x3c013f9a  lui         $at, 0x3F9A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16282 << 16));
    // 0x10edf4: 0x3421e148  ori         $at, $at, 0xE148
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x10edf8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10edfc: 0x0  nop
    // NOP
    // 0x10ee00: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ee04: 0x0  nop
    ctx->pc = 0x10ee04u;
    // NOP
    // 0x10ee08: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10ee08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10ee08) {
            ctx->pc = 0x10EE18u;
            goto label_10ee18;
        }
    }
    // 0x10ee10: 0xae200330  sw          $zero, 0x330($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 0), 0x10ee10u);
    // 0x10ee14: 0xae200338  sw          $zero, 0x338($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 0), 0x10ee14u);
label_10ee18:
    // 0x10ee18: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ee1c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10ee20: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ee24: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x10EE2Cu);
    // 0x10ee28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10EE24u, 0x10EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10ee2c:
    // 0x10ee2c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10ee30: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10EE38u);
    // 0x10ee34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10EE30u, 0x10EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10ee38:
    // 0x10ee38: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x10EE40u);
    // 0x10ee3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x10ee40u)) {
        return;
    }
label_10ee40:
    // 0x10ee40: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ee44: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10EE4Cu);
    // 0x10ee48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10ee4cu)) {
        return;
    }
    ctx->pc = 0x10EE4Cu;
label_10ee4c:
    // 0x10ee4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10ee4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ee50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10ee4c) {
            ctx->pc = 0x10EE60u;
            goto label_10ee60;
        }
    }
    // 0x10ee54: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ee58: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10EE60u);
    // 0x10ee5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10ee60u)) {
        return;
    }
label_10ee60:
    // 0x10ee60: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x10ee60u));
    // 0x10ee64: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10ee64u));
    // 0x10ee68: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x10ee68u));
    // 0x10ee6c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x10ee6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10ee70: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x10ee70u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x10ee70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10ee74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10ee78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x10ee7c: 0x0  nop
    // NOP
    ctx->pc = 0x10ee80u;
}