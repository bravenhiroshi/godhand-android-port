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

// Function: func_0010E5B8
// Address: 0x10e5b8 - 0x10ebf8
void func_0010E5B8_0x10e5b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010E5B8_0x10e5b8");
#endif

    if (__builtin_expect(ctx->pc != 0x10e5b8u, 0)) {
        switch (ctx->pc) {
            case 0x10e60cu: goto label_10e60c;
            case 0x10e660u: goto label_10e660;
            case 0x10e69cu: goto label_10e69c;
            case 0x10e6c4u: goto label_10e6c4;
            case 0x10e6f0u: goto label_10e6f0;
            case 0x10e72cu: goto label_10e72c;
            case 0x10e738u: goto label_10e738;
            case 0x10e804u: goto label_10e804;
            case 0x10e8b0u: goto label_10e8b0;
            case 0x10e8ecu: goto label_10e8ec;
            case 0x10e980u: goto label_10e980;
            case 0x10e9c8u: goto label_10e9c8;
            case 0x10e9d8u: goto label_10e9d8;
            case 0x10ea0cu: goto label_10ea0c;
            case 0x10ea1cu: goto label_10ea1c;
            case 0x10ea3cu: goto label_10ea3c;
            case 0x10ea4cu: goto label_10ea4c;
            case 0x10ea58u: goto label_10ea58;
            case 0x10ea6cu: goto label_10ea6c;
            case 0x10eaa0u: goto label_10eaa0;
            case 0x10eaacu: goto label_10eaac;
            case 0x10eb0cu: goto label_10eb0c;
            case 0x10eb18u: goto label_10eb18;
            case 0x10eb54u: goto label_10eb54;
            case 0x10eb70u: goto label_10eb70;
            case 0x10eb78u: goto label_10eb78;
            case 0x10ebc4u: goto label_10ebc4;
            case 0x10ebd8u: goto label_10ebd8;
            default: break;
        }
    }


    // 0x10e5b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10e5bc: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x10e5bcu);
    // 0x10e5c0: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x10e5c0u);
    // 0x10e5c4: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x10e5c8u);
    // 0x10e5cc: 0xe7b60040  swc1        $f22, 0x40($sp)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x10e5ccu); }
    // 0x10e5d0: 0xe7b50038  swc1        $f21, 0x38($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x10e5d0u); }
    // 0x10e5d4: 0xe7b40030  swc1        $f20, 0x30($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x10e5d4u); }
    // 0x10e5d8: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x10e5d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x10e5d8u));
    // 0x10e5dc: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10e5dc = (GPR_S64(ctx, 2) > 0);
        // 0x10e5e0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x10e5dc) {
            ctx->pc = 0x10E5E8u;
            goto label_10e5e8;
        }
    }
    // 0x10e5e4: 0xa623054a  sh          $v1, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 3), 0x10e5e4u);
label_10e5e8:
    // 0x10e5e8: 0x922202f6  lbu         $v0, 0x2F6($s1)
    ctx->pc = 0x10e5e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10e5e8u));
    // 0x10e5ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10e5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e5f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e5ec) {
            ctx->pc = 0x10E604u;
            goto label_10e604;
        }
    }
    // 0x10e5f4: 0x5043007a  beql        $v0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x10E5F4u;
    {
        const bool branch_taken_0x10e5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x10e5f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E5F4u;
            // 0x10e5f8: 0x86220568  lh          $v0, 0x568($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e5f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E7E0u;
            goto label_10e7e0;
        }
    }
    // 0x10e5fc: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x10E5FCu;
    {
        const bool branch_taken_0x10e5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5FCu;
        // 0x10e600: 0xc62015c0  lwc1        $f0, 0x15C0($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10e600u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5fc) {
            ctx->pc = 0x10EB1Cu;
            goto label_10eb1c;
        }
    }
label_10e604:
    // 0x10e604: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x10E60Cu);
    // 0x10e608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x10e60cu)) {
        return;
    }
label_10e60c:
    // 0x10e60c: 0x82230648  lb          $v1, 0x648($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1608), 0x10e60cu));
    // 0x10e610: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x10e610u);
    // 0x10e614: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E614u;
    {
        const bool branch_taken_0x10e614 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E614u;
        // 0x10e618: 0xa62005e2  sh          $zero, 0x5E2($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10e618u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e614) {
            ctx->pc = 0x10E624u;
            goto label_10e624;
        }
    }
    // 0x10e61c: 0x2402002d  addiu       $v0, $zero, 0x2D
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x10e620: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10e620u);
label_10e624:
    // 0x10e624: 0x8e220640  lw          $v0, 0x640($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e624u));
    // 0x10e628: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x10E628u;
    {
        const bool branch_taken_0x10e628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e628) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E628u;
            // 0x10e62c: 0xc6200600  lwc1        $f0, 0x600($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10e62cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E664u;
            goto label_10e664;
        }
    }
    // 0x10e630: 0x944302fe  lhu         $v1, 0x2FE($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 766), 0x10e630u));
    // 0x10e634: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x10e634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x10e638: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10e638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10e63c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e638) {
            ctx->pc = 0x10E648u;
            goto label_10e648;
        }
    }
    // 0x10e640: 0x28620300  slti        $v0, $v1, 0x300
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0);
    // 0x10e644: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10e648:
    // 0x10e648: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x10e648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x10e64c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10e64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e650: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x10e64c) {
            ctx->pc = 0x10E660u;
            goto label_10e660;
        }
    }
    // 0x10e654: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10e658: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x10E660u);
    // 0x10e65c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x10e660u)) {
        return;
    }
label_10e660:
    // 0x10e660: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10e660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10e664:
    // 0x10e664: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e668: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x10e66c: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x10e670: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10e674: 0x24070013  addiu       $a3, $zero, 0x13
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x10e678: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e67c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x10e680: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10e684: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e688: 0x4481b000  mtc1        $at, $f22
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x10e68c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e690: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10e694: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10E69Cu);
    // 0x10e698: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10e69cu)) {
        return;
    }
label_10e69c:
    // 0x10e69c: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10e69cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e6a0: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10e6a4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6a8: 0x24070013  addiu       $a3, $zero, 0x13
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x10e6ac: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x10e6b0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e6b8: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10e6bc: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10E6C4u);
    // 0x10e6c0: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10e6c4u)) {
        return;
    }
label_10e6c4:
    // 0x10e6c4: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x10e6c4u));
    // 0x10e6c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6cc: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x10e6d0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10e6d4: 0x8c45018c  lw          $a1, 0x18C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 396), 0x10e6d4u));
    // 0x10e6d8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6dc: 0x8c460194  lw          $a2, 0x194($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 404), 0x10e6dcu));
    // 0x10e6e0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6e4: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10e6e8: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x10E6F0u);
    // 0x10e6ec: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10e6f0u)) {
        return;
    }
label_10e6f0:
    // 0x10e6f0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e6f4: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e6f4u));
    // 0x10e6f8: 0xae2215b8  sw          $v0, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 2), 0x10e6f8u);
    // 0x10e6fc: 0xe6341588  swc1        $f20, 0x1588($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10e6fcu); }
    // 0x10e700: 0xe63615c0  swc1        $f22, 0x15C0($s1)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10e700u); }
    // 0x10e704: 0xe63415c4  swc1        $f20, 0x15C4($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10e704u); }
    // 0x10e708: 0xae2215b0  sw          $v0, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 2), 0x10e708u);
    // 0x10e70c: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x10E70Cu;
    {
        const bool branch_taken_0x10e70c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E70Cu;
        // 0x10e710: 0xae2015b4  sw          $zero, 0x15B4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10e710u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e70c) {
            ctx->pc = 0x10E7C0u;
            goto label_10e7c0;
        }
    }
    // 0x10e714: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10e714u));
    // 0x10e718: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10e718u));
    // 0x10e71c: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10e71cu));
    // 0x10e720: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10e720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10e720u));
    // 0x10e724: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10E72Cu);
        // 0x10e728: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10E724u, 0x10E72Cu, "JALR")) {
            return;
        }
    }
label_10e72c:
    // 0x10e72c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e730: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x10E738u);
    // 0x10e734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x10e738u)) {
        return;
    }
label_10e738:
    // 0x10e738: 0x3c013f99  lui         $at, 0x3F99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x10e73c: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x10e740: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e744: 0x962205e0  lhu         $v0, 0x5E0($s1)
    ctx->pc = 0x10e744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x10e744u));
    // 0x10e748: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x10e748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10e74c: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x10e748) {
            ctx->pc = 0x10E774u;
            goto label_10e774;
        }
    }
    // 0x10e750: 0x9222061f  lbu         $v0, 0x61F($s1)
    ctx->pc = 0x10e750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x10e750u));
    // 0x10e754: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x10e754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e754) {
            ctx->pc = 0x10E774u;
            goto label_10e774;
        }
    }
    // 0x10e75c: 0x4601b034  c.lt.s      $f22, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e760: 0x0  nop
    ctx->pc = 0x10e760u;
    // NOP
    // 0x10e764: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x10e764 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e764) {
            // 0x10e768: 0x4600b046  mov.s       $f1, $f22 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[22]);
            ctx->pc = 0x10E790u;
            goto label_10e790;
        }
    }
    ctx->pc = 0x10E76Cu;
    // 0x10e76c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10e76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e76c) {
            ctx->pc = 0x10E790u;
            goto label_10e790;
        }
    }
label_10e774:
    // 0x10e774: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x10e778: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e77c: 0x0  nop
    // NOP
    // 0x10e780: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e784: 0x0  nop
    ctx->pc = 0x10e784u;
    // NOP
    // 0x10e788: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x10e788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e788) {
            // 0x10e78c: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x10E790u;
            goto label_10e790;
        }
    }
label_10e790:
    // 0x10e790: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e794: 0x0  nop
    // NOP
    // 0x10e798: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e79c: 0x0  nop
    // NOP
    // 0x10e7a0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x10E7A0u;
    {
        const bool branch_taken_0x10e7a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e7a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E7A0u;
            // 0x10e7a4: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10e7a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E7C4u;
            goto label_10e7c4;
        }
    }
    // 0x10e7a8: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x10e7ac: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x10e7b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e7b4: 0x0  nop
    // NOP
    // 0x10e7b8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x10e7bc: 0xe6201588  swc1        $f0, 0x1588($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10e7bcu); }
label_10e7c0:
    // 0x10e7c0: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10e7c0u));
label_10e7c4:
    // 0x10e7c4: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10e7c8: 0x24040032  addiu       $a0, $zero, 0x32
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x10e7cc: 0xa62305f0  sh          $v1, 0x5F0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1520), (uint16_t)GPR_U32(ctx, 3), 0x10e7ccu);
    // 0x10e7d0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10e7d4: 0xa6240568  sh          $a0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 4), 0x10e7d4u);
    // 0x10e7d8: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x10e7d8u);
    // 0x10e7dc: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e7dcu));
label_10e7e0:
    // 0x10e7e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E7E0u;
    {
        const bool branch_taken_0x10e7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7E0u;
        // 0x10e7e4: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e7e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7e0) {
            ctx->pc = 0x10E804u;
            goto label_10e804;
        }
    }
    // 0x10e7e8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10e7e8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10e7ec: 0x3c013e49  lui         $at, 0x3E49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15945 << 16));
    // 0x10e7f0: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x10e7f4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10e7f8: 0xa6220568  sh          $v0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x10e7f8u);
    // 0x10e7fc: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x10E804u);
    // 0x10e800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x10e804u)) {
        return;
    }
label_10e804:
    // 0x10e804: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x10e804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e804u));
    // 0x10e808: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10e808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e80c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x10e808) {
            ctx->pc = 0x10E814u;
            goto label_10e814;
        }
    }
    // 0x10e810: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10e810u);
label_10e814:
    // 0x10e814: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e818: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e81c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e81cu));
    // 0x10e820: 0xe62205a8  swc1        $f2, 0x5A8($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x10e820u); }
    // 0x10e824: 0x30420080  andi        $v0, $v0, 0x80
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x10e828: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10E828u;
    {
        const bool branch_taken_0x10e828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E828u;
        // 0x10e82c: 0xe62205dc  swc1        $f2, 0x5DC($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1500), bits, 0x10e82cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e828) {
            ctx->pc = 0x10E858u;
            goto label_10e858;
        }
    }
    // 0x10e830: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x10e830u));
    // 0x10e834: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x10E834u;
    {
        const bool branch_taken_0x10e834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e834) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E834u;
            // 0x10e838: 0xc62015c4  lwc1        $f0, 0x15C4($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e838u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E85Cu;
            goto label_10e85c;
        }
    }
    // 0x10e83c: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e83cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e840: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e844: 0x0  nop
    // NOP
    // 0x10e848: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e84c: 0x0  nop
    // NOP
    // 0x10e850: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x10E850u;
    {
        const bool branch_taken_0x10e850 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e850) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E850u;
            // 0x10e854: 0xe62215c4  swc1        $f2, 0x15C4($s1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10e854u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E858u;
            goto label_10e858;
        }
    }
label_10e858:
    // 0x10e858: 0xc62015c4  lwc1        $f0, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10e85c:
    // 0x10e85c: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10e860: 0x0  nop
    // NOP
    // 0x10e864: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e868: 0x0  nop
    // NOP
    // 0x10e86c: 0x45020051  bc1fl       . + 4 + (0x51 << 2)
    ctx->pc = 0x10E86Cu;
    {
        const bool branch_taken_0x10e86c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e86c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E86Cu;
            // 0x10e870: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e870u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E9B4u;
            goto label_10e9b4;
        }
    }
    // 0x10e874: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x10e874u));
    // 0x10e878: 0x5040004e  beql        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x10E878u;
    {
        const bool branch_taken_0x10e878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e878) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E878u;
            // 0x10e87c: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e87cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E9B4u;
            goto label_10e9b4;
        }
    }
    // 0x10e880: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    ctx->pc = 0x10e880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x10e880u));
    // 0x10e884: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x10e884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10e888: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x10e884) {
            ctx->pc = 0x10E8B4u;
            goto label_10e8b4;
        }
    }
    // 0x10e88c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e890: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e894: 0xae2215b4  sw          $v0, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 2), 0x10e894u);
    // 0x10e898: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e89c: 0x24060031  addiu       $a2, $zero, 0x31
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x10e8a0: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e8a4: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e8a8: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x10E8B0u);
    // 0x10e8ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x10e8b0u)) {
        return;
    }
label_10e8b0:
    // 0x10e8b0: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_10e8b4:
    // 0x10e8b4: 0x8c6274a0  lw          $v0, 0x74A0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29856), 0x10e8b4u));
    // 0x10e8b8: 0x304200d0  andi        $v0, $v0, 0xD0
    ctx->pc = 0x10e8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)208);
    // 0x10e8bc: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x10e8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e8c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e8bc) {
            ctx->pc = 0x10E988u;
            goto label_10e988;
        }
    }
    // 0x10e8c4: 0x3c013ccc  lui         $at, 0x3CCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x10e8c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10e8cc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e8d0: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e8d0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e8d4: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x10e8d8: 0xe62005a8  swc1        $f0, 0x5A8($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x10e8d8u); }
    // 0x10e8dc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x10e8dcu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_charge_sub_f1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    }
    // 0x10e8e0: 0xe62005dc  swc1        $f0, 0x5DC($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1500), bits, 0x10e8e0u); }
    // 0x10e8e4: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x10E8ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8E4u;
    // 0x10e8e8: 0xe62115c4  swc1        $f1, 0x15C4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10e8e8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x10e8ecu)) {
        return;
    }
label_10e8ec:
    // 0x10e8ec: 0xc62215c0  lwc1        $f2, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10e8ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10e8f0: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x10e8f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10e8f8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e8fc: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e8fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e900: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x10e900u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_charge_add_f2f0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    }
    // 0x10e904: 0x46140836  c.le.s      $f1, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e908: 0x0  nop
    // NOP
    // 0x10e90c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x10E90Cu;
    {
        const bool branch_taken_0x10e90c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E90Cu;
        // 0x10e910: 0xe62215c0  swc1        $f2, 0x15C0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10e910u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e90c) {
            ctx->pc = 0x10E928u;
            goto label_10e928;
        }
    }
    // 0x10e914: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e918: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e91c: 0x0  nop
    // NOP
    // 0x10e920: 0x46001000  add.s       $f0, $f2, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x10e924: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10e924u); }
label_10e928:
    // 0x10e928: 0xc62115c0  lwc1        $f1, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10e928u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e92c: 0x3c013f8c  lui         $at, 0x3F8C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x10e930: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10e934: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e938: 0x0  nop
    // NOP
    // 0x10e93c: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e940: 0x0  nop
    // NOP
    // 0x10e944: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x10E944u;
    {
        const bool branch_taken_0x10e944 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e944) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E944u;
            // 0x10e948: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e948u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E994u;
            goto label_10e994;
        }
    }
    // 0x10e94c: 0x8e2215b8  lw          $v0, 0x15B8($s1)
    ctx->pc = 0x10e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x10e94cu));
    // 0x10e950: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x10e950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e954: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x10e950) {
            ctx->pc = 0x10E990u;
            goto label_10e990;
        }
    }
    // 0x10e958: 0xae2015b8  sw          $zero, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 0), 0x10e958u);
    // 0x10e95c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x10e960: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e964: 0x2406011b  addiu       $a2, $zero, 0x11B
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x10e968: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e96c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e970: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e974: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e978: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x10E980u);
    // 0x10e97c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x10e980u)) {
        return;
    }
label_10e980:
    // 0x10e980: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10E980u;
    {
        const bool branch_taken_0x10e980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E980u;
        // 0x10e984: 0xae221620  sw          $v0, 0x1620($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 2), 0x10e984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e980) {
            ctx->pc = 0x10E990u;
            goto label_10e990;
        }
    }
label_10e988:
    // 0x10e988: 0xe63415c4  swc1        $f20, 0x15C4($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10e988u); }
    // 0x10e98c: 0xae2015b0  sw          $zero, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 0), 0x10e98cu);
label_10e990:
    // 0x10e990: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10e990u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10e994:
    // 0x10e994: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e998: 0x0  nop
    // NOP
    // 0x10e99c: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e9a0: 0x0  nop
    // NOP
    // 0x10e9a4: 0x4503002a  bc1tl       . + 4 + (0x2A << 2)
    ctx->pc = 0x10E9A4u;
    {
        const bool branch_taken_0x10e9a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e9a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E9A4u;
            // 0x10e9a8: 0xae2015b0  sw          $zero, 0x15B0($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 0), 0x10e9a8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EA50u;
            goto label_10ea50;
        }
    }
    ctx->pc = 0x10E9ACu;
    // 0x10e9ac: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x10e9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e9ac) {
            ctx->pc = 0x10EA50u;
            goto label_10ea50;
        }
    }
label_10e9b4:
    // 0x10e9b4: 0x30420003  andi        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x10e9b8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E9B8u;
    {
        const bool branch_taken_0x10e9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e9b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E9B8u;
            // 0x10e9bc: 0x8e2215b4  lw          $v0, 0x15B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x10e9bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E9DCu;
            goto label_10e9dc;
        }
    }
    // 0x10e9c0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x10E9C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x10e9c8u)) {
        return;
    }
label_10e9c8:
    // 0x10e9c8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e9cc: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e9d0: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x10E9D8u);
    // 0x10e9d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x10e9d8u)) {
        return;
    }
label_10e9d8:
    // 0x10e9d8: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    ctx->pc = 0x10e9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x10e9d8u));
label_10e9dc:
    // 0x10e9dc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x10e9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e9dc) {
            ctx->pc = 0x10EA50u;
            goto label_10ea50;
        }
    }
    // 0x10e9e4: 0xc62115c0  lwc1        $f1, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10e9e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e9e8: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x10e9ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e9f0: 0x0  nop
    // NOP
    // 0x10e9f4: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e9f8: 0x0  nop
    // NOP
    // 0x10e9fc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x10E9FCu;
    {
        const bool branch_taken_0x10e9fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E9FCu;
        // 0x10ea00: 0xae2015b4  sw          $zero, 0x15B4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10ea00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e9fc) {
            ctx->pc = 0x10EA3Cu;
            goto label_10ea3c;
        }
    }
    // 0x10ea04: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x10EA0Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x10ea0cu)) {
        return;
    }
label_10ea0c:
    // 0x10ea0c: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea10: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10ea14: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x10EA1Cu);
    // 0x10ea18: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x10ea1cu)) {
        return;
    }
label_10ea1c:
    // 0x10ea1c: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x10ea20: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea24: 0x24050032  addiu       $a1, $zero, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x10ea28: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea2c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea30: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10ea34: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x10EA3Cu);
    // 0x10ea38: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x10ea3cu)) {
        return;
    }
label_10ea3c:
    // 0x10ea3c: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x10ea40: 0x8e251620  lw          $a1, 0x1620($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5664), 0x10ea40u));
    // 0x10ea44: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x10EA4Cu);
    // 0x10ea48: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x10ea4cu)) {
        return;
    }
label_10ea4c:
    // 0x10ea4c: 0xae201620  sw          $zero, 0x1620($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 0), 0x10ea4cu);
label_10ea50:
    // 0x10ea50: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10EA58u);
    // 0x10ea54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10EA50u, 0x10EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EA58u;
label_10ea58:
    // 0x10ea58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10ea58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ea5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10ea58) {
            ctx->pc = 0x10EA7Cu;
            goto label_10ea7c;
        }
    }
    // 0x10ea60: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ea64: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10EA6Cu);
    // 0x10ea68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10ea6cu)) {
        return;
    }
label_10ea6c:
    // 0x10ea6c: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x10ea6cu);
    // 0x10ea70: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x10ea70u);
    // 0x10ea74: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x10ea74u);
    // 0x10ea78: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x10ea78u);
label_10ea7c:
    // 0x10ea7c: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10ea7cu));
    // 0x10ea80: 0x50a00015  beql        $a1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x10EA80u;
    {
        const bool branch_taken_0x10ea80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ea80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EA80u;
            // 0x10ea84: 0xc6211588  lwc1        $f1, 0x1588($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10ea84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EAD8u;
            goto label_10ead8;
        }
    }
    // 0x10ea88: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10ea88u));
    // 0x10ea8c: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10ea8cu));
    // 0x10ea90: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10ea90u));
    // 0x10ea94: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10ea94u));
    // 0x10ea98: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10EAA0u);
        // 0x10ea9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10EA98u, 0x10EAA0u, "JALR")) {
            return;
        }
    }
label_10eaa0:
    // 0x10eaa0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eaa4: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x10EAACu);
    // 0x10eaa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x10eaacu)) {
        return;
    }
label_10eaac:
    // 0x10eaac: 0x3c013f9a  lui         $at, 0x3F9A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16282 << 16));
    // 0x10eab0: 0x3421e148  ori         $at, $at, 0xE148
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x10eab4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10eab8: 0x0  nop
    // NOP
    // 0x10eabc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10eac0: 0x0  nop
    // NOP
    // 0x10eac4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x10EAC4u;
    {
        const bool branch_taken_0x10eac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10eac4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EAC4u;
            // 0x10eac8: 0xc6211588  lwc1        $f1, 0x1588($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10eac8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EAD8u;
            goto label_10ead8;
        }
    }
    // 0x10eacc: 0xae200330  sw          $zero, 0x330($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 0), 0x10eaccu);
    // 0x10ead0: 0xae200338  sw          $zero, 0x338($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 0), 0x10ead0u);
    // 0x10ead4: 0xc6211588  lwc1        $f1, 0x1588($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10ead4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10ead8:
    // 0x10ead8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eadc: 0xc6200338  lwc1        $f0, 0x338($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 824), 0x10eadcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10eae0: 0x3c013f66  lui         $at, 0x3F66
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x10eae4: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x10eae8: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10eaec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x10eaf0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10eaf4: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10eaf8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x10eafc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10eb00: 0xe6200338  swc1        $f0, 0x338($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), bits, 0x10eb00u); }
    // 0x10eb04: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x10EB0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB04u;
    // 0x10eb08: 0xe6211588  swc1        $f1, 0x1588($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10eb08u); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10EB04u, 0x10EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10eb0c:
    // 0x10eb0c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10eb10: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10EB18u);
    // 0x10eb14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10EB10u, 0x10EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10eb18:
    // 0x10eb18: 0xc62015c0  lwc1        $f0, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10eb18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10eb1c:
    // 0x10eb1c: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x10eb20: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10eb24: 0x0  nop
    // NOP
    // 0x10eb28: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10eb2c: 0x0  nop
    // NOP
    // 0x10eb30: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x10EB30u;
    {
        const bool branch_taken_0x10eb30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB30u;
        // 0x10eb34: 0xe6201610  swc1        $f0, 0x1610($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5648), bits, 0x10eb34u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb30) {
            ctx->pc = 0x10EB70u;
            goto label_10eb70;
        }
    }
    // 0x10eb38: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb3c: 0x24050010  addiu       $a1, $zero, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10eb40: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10eb44: 0x24070014  addiu       $a3, $zero, 0x14
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10eb48: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb4c: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10EB54u);
    // 0x10eb50: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10eb54u)) {
        return;
    }
label_10eb54:
    // 0x10eb54: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb58: 0x24050010  addiu       $a1, $zero, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10eb5c: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10eb60: 0x24070014  addiu       $a3, $zero, 0x14
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10eb64: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb68: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10EB70u);
    // 0x10eb6c: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10eb70u)) {
        return;
    }
label_10eb70:
    // 0x10eb70: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x10EB78u);
    // 0x10eb74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x10eb78u)) {
        return;
    }
label_10eb78:
    // 0x10eb78: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10eb78u));
    // 0x10eb7c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x10eb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x10eb80: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x10eb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10eb84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10eb80) {
            ctx->pc = 0x10EBBCu;
            goto label_10ebbc;
        }
    }
    // 0x10eb88: 0x862205f0  lh          $v0, 0x5F0($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1520), 0x10eb88u));
    // 0x10eb8c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10EB8Cu;
    {
        const bool branch_taken_0x10eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB8Cu;
        // 0x10eb90: 0x962405f0  lhu         $a0, 0x5F0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1520), 0x10eb90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb8c) {
            ctx->pc = 0x10EBB0u;
            goto label_10ebb0;
        }
    }
    // 0x10eb94: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10eb94u));
    // 0x10eb98: 0x3c030002  lui         $v1, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x10eb9c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x10eb9cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_a0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    }
    // 0x10eba0: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10eba4: 0xa62405f0  sh          $a0, 0x5F0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1520), (uint16_t)GPR_U32(ctx, 4), 0x10eba4u);
    // 0x10eba8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10EBA8u;
    {
        const bool branch_taken_0x10eba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBA8u;
        // 0x10ebac: 0xae2215f4  sw          $v0, 0x15F4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x10ebacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eba8) {
            ctx->pc = 0x10EBB8u;
            goto label_10ebb8;
        }
    }
label_10ebb0:
    // 0x10ebb0: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x10ebb0u);
    // 0x10ebb4: 0xa62005e2  sh          $zero, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10ebb4u);
label_10ebb8:
    // 0x10ebb8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10ebbc:
    // 0x10ebbc: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10EBC4u);
    // 0x10ebc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10ebc4u)) {
        return;
    }
    ctx->pc = 0x10EBC4u;
label_10ebc4:
    // 0x10ebc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10ebc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ebc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10ebc4) {
            ctx->pc = 0x10EBD8u;
            goto label_10ebd8;
        }
    }
    // 0x10ebcc: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ebd0: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10EBD8u);
    // 0x10ebd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10ebd8u)) {
        return;
    }
label_10ebd8:
    // 0x10ebd8: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x10ebd8u));
    // 0x10ebdc: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10ebdcu));
    // 0x10ebe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x10ebe0u));
    // 0x10ebe4: 0xc7b60040  lwc1        $f22, 0x40($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x10ebe4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x10ebe8: 0xc7b50038  lwc1        $f21, 0x38($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x10ebe8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10ebec: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x10ebecu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x10ebecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10ebf0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10ebf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EBF8u;
}