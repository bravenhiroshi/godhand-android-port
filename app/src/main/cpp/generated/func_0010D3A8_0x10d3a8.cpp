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

// Function: func_0010D3A8
// Address: 0x10d3a8 - 0x10de70
void func_0010D3A8_0x10d3a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010D3A8_0x10d3a8");
#endif

    if (__builtin_expect(ctx->pc != 0x10d3a8u, 0)) {
        switch (ctx->pc) {
            case 0x10d3dcu: goto label_10d3dc;
            case 0x10d418u: goto label_10d418;
            case 0x10d430u: goto label_10d430;
            case 0x10d458u: goto label_10d458;
            case 0x10d47cu: goto label_10d47c;
            case 0x10d488u: goto label_10d488;
            case 0x10d524u: goto label_10d524;
            case 0x10d5d8u: goto label_10d5d8;
            case 0x10d5fcu: goto label_10d5fc;
            case 0x10d65cu: goto label_10d65c;
            case 0x10d684u: goto label_10d684;
            case 0x10d7fcu: goto label_10d7fc;
            case 0x10d820u: goto label_10d820;
            case 0x10d8ecu: goto label_10d8ec;
            case 0x10d984u: goto label_10d984;
            case 0x10d9ccu: goto label_10d9cc;
            case 0x10d9dcu: goto label_10d9dc;
            case 0x10da3cu: goto label_10da3c;
            case 0x10da4cu: goto label_10da4c;
            case 0x10da6cu: goto label_10da6c;
            case 0x10da7cu: goto label_10da7c;
            case 0x10da8cu: goto label_10da8c;
            case 0x10daacu: goto label_10daac;
            case 0x10dabcu: goto label_10dabc;
            case 0x10dac8u: goto label_10dac8;
            case 0x10dadcu: goto label_10dadc;
            case 0x10db70u: goto label_10db70;
            case 0x10db7cu: goto label_10db7c;
            case 0x10dbb8u: goto label_10dbb8;
            case 0x10dbd4u: goto label_10dbd4;
            case 0x10dbe4u: goto label_10dbe4;
            case 0x10dca0u: goto label_10dca0;
            case 0x10dcbcu: goto label_10dcbc;
            case 0x10dcdcu: goto label_10dcdc;
            case 0x10dcf8u: goto label_10dcf8;
            case 0x10dd30u: goto label_10dd30;
            case 0x10dd4cu: goto label_10dd4c;
            case 0x10dd84u: goto label_10dd84;
            case 0x10dda0u: goto label_10dda0;
            case 0x10dda8u: goto label_10dda8;
            case 0x10de2cu: goto label_10de2c;
            case 0x10de40u: goto label_10de40;
            default: break;
        }
    }


    // 0x10d3a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10d3ac: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x10d3acu);
    // 0x10d3b0: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x10d3b0u);
    // 0x10d3b4: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d3b8: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x10d3b8u);
    // 0x10d3bc: 0xe7b40030  swc1        $f20, 0x30($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x10d3bcu); }
    // 0x10d3c0: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x10d3c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x10d3c0u));
    // 0x10d3c4: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10d3c4 = (GPR_S64(ctx, 2) > 0);
        // 0x10d3c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10d3c4) {
            ctx->pc = 0x10D3D4u;
            goto label_10d3d4;
        }
    }
    // 0x10d3cc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d3d0: 0xa622054a  sh          $v0, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 2), 0x10d3d0u);
label_10d3d4:
    // 0x10d3d4: 0xc042cba  jal         func_10B2E8
    SET_GPR_U32(ctx, 31, 0x10D3DCu);
    // 0x10d3d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010B2E8_0x10b2e8, 0x10b2e8u, 0x10d3dcu)) {
        return;
    }
    ctx->pc = 0x10D3DCu;
label_10d3dc:
    // 0x10d3dc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x10d3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d3e0: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        if (branch_taken_0x10d3dc) {
            ctx->pc = 0x10D430u;
            goto label_10d430;
        }
    }
    // 0x10d3e4: 0x8e2305e8  lw          $v1, 0x5E8($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d3e4u));
    // 0x10d3e8: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10D3E8u;
    {
        const bool branch_taken_0x10d3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x10d3e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D3E8u;
            // 0x10d3ec: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10d3ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D434u;
            goto label_10d434;
        }
    }
    // 0x10d3f0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x10d3f4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d3f8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x10d3fc: 0x24060035  addiu       $a2, $zero, 0x35
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x10d400: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d404: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d408: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d40c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d410: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x10D418u);
    // 0x10d414: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x10d418u)) {
        return;
    }
label_10d418:
    // 0x10d418: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x10d41c: 0x3c014180  lui         $at, 0x4180
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x10d420: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10d424: 0x2484b000  addiu       $a0, $a0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x10d428: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x10D430u);
    // 0x10d42c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x10d430u)) {
        return;
    }
label_10d430:
    // 0x10d430: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x10d430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10d430u));
label_10d434:
    // 0x10d434: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10d434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x10d438: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x10d434) {
            ctx->pc = 0x10D44Cu;
            goto label_10d44c;
        }
    }
    // 0x10d43c: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x10D43Cu;
    {
        const bool branch_taken_0x10d43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D43Cu;
        // 0x10d440: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10d440u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d43c) {
            ctx->pc = 0x10D618u;
            goto label_10d618;
        }
    }
    ctx->pc = 0x10D444u;
    // 0x10d444: 0x100001e9  b           . + 4 + (0x1E9 << 2)
    {
        const bool branch_taken_0x10d444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x10d448: 0x30420010  andi        $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
        if (branch_taken_0x10d444) {
            ctx->pc = 0x10DBECu;
            goto label_10dbec;
        }
    }
label_10d44c:
    // 0x10d44c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d450: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x10D458u);
    // 0x10d454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x10d458u)) {
        return;
    }
label_10d458:
    // 0x10d458: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10d458u));
    // 0x10d45c: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x10D45Cu;
    {
        const bool branch_taken_0x10d45c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D45Cu;
        // 0x10d460: 0xae201588  sw          $zero, 0x1588($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), GPR_U32(ctx, 0), 0x10d460u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d45c) {
            ctx->pc = 0x10D504u;
            goto label_10d504;
        }
    }
    // 0x10d464: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10d464u));
    // 0x10d468: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10d468u));
    // 0x10d46c: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10d46cu));
    // 0x10d470: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10d470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10d470u));
    // 0x10d474: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10D47Cu);
        // 0x10d478: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10D474u, 0x10D47Cu, "JALR")) {
            return;
        }
    }
label_10d47c:
    // 0x10d47c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d480: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x10D488u);
    // 0x10d484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x10d488u)) {
        return;
    }
label_10d488:
    // 0x10d488: 0x3c013f99  lui         $at, 0x3F99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x10d48c: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x10d490: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d494: 0x962205e0  lhu         $v0, 0x5E0($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x10d494u));
    // 0x10d498: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x10d49c: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x10d4a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10d4a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d4a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x10d4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d4a4) {
            ctx->pc = 0x10D4C0u;
            goto label_10d4c0;
        }
    }
    // 0x10d4ac: 0x9222061f  lbu         $v0, 0x61F($s1)
    ctx->pc = 0x10d4acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x10d4acu));
    // 0x10d4b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10d4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d4b0) {
            ctx->pc = 0x10D4C0u;
            goto label_10d4c0;
        }
    }
    // 0x10d4b8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d4bc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10d4c0:
    // 0x10d4c0: 0x0  nop
    // NOP
    // 0x10d4c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d4c8: 0x0  nop
    ctx->pc = 0x10d4c8u;
    // NOP
    // 0x10d4cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x10d4cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d4cc) {
            // 0x10d4d0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x10D4D4u;
            goto label_10d4d4;
        }
    }
label_10d4d4:
    // 0x10d4d4: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d4d8: 0x0  nop
    // NOP
    // 0x10d4dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d4e0: 0x0  nop
    // NOP
    // 0x10d4e4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x10D4E4u;
    {
        const bool branch_taken_0x10d4e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d4e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D4E4u;
            // 0x10d4e8: 0x8e2205e8  lw          $v0, 0x5E8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d4e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D508u;
            goto label_10d508;
        }
    }
    // 0x10d4ec: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x10d4f0: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x10d4f4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d4f8: 0x0  nop
    // NOP
    // 0x10d4fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x10d500: 0xe6201588  swc1        $f0, 0x1588($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10d500u); }
label_10d504:
    // 0x10d504: 0x8e2205e8  lw          $v0, 0x5E8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d504u));
label_10d508:
    // 0x10d508: 0x962305e0  lhu         $v1, 0x5E0($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x10d508u));
    // 0x10d50c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D50Cu;
    {
        const bool branch_taken_0x10d50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D50Cu;
        // 0x10d510: 0xae2205ec  sw          $v0, 0x5EC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1516), GPR_U32(ctx, 2), 0x10d510u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d50c) {
            ctx->pc = 0x10D51Cu;
            goto label_10d51c;
        }
    }
    // 0x10d514: 0x24020072  addiu       $v0, $zero, 0x72
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x10d518: 0xae2205ec  sw          $v0, 0x5EC($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1516), GPR_U32(ctx, 2), 0x10d518u);
label_10d51c:
    // 0x10d51c: 0xc049a46  jal         func_126918
    SET_GPR_U32(ctx, 31, 0x10D524u);
    // 0x10d520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ComboObj_startNext_0x126918, 0x126918u, 0x10d524u)) {
        return;
    }
label_10d524:
    // 0x10d524: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x10d524u);
    // 0x10d528: 0x2403002d  addiu       $v1, $zero, 0x2D
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x10d52c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D52Cu;
    {
        const bool branch_taken_0x10d52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x10D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D52Cu;
        // 0x10d530: 0xae2205e8  sw          $v0, 0x5E8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1512), GPR_U32(ctx, 2), 0x10d530u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d52c) {
            ctx->pc = 0x10D54Cu;
            goto label_10d54c;
        }
    }
    // 0x10d534: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x10d538: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d53c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d540: 0xa22202f7  sb          $v0, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x10d540u);
    // 0x10d544: 0xe620054c  swc1        $f0, 0x54C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x10d544u); }
    // 0x10d548: 0xae201588  sw          $zero, 0x1588($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), GPR_U32(ctx, 0), 0x10d548u);
label_10d54c:
    // 0x10d54c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d550: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d554: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d558: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10d55c: 0x240603e7  addiu       $a2, $zero, 0x3E7
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x10d560: 0x8e2505e8  lw          $a1, 0x5E8($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d560u));
    // 0x10d564: 0x24040055  addiu       $a0, $zero, 0x55
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x10d568: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10d568u); }
    // 0x10d56c: 0xae2215b8  sw          $v0, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 2), 0x10d56cu);
    // 0x10d570: 0xa62305f0  sh          $v1, 0x5F0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1520), (uint16_t)GPR_U32(ctx, 3), 0x10d570u);
    // 0x10d574: 0xae2015c4  sw          $zero, 0x15C4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), GPR_U32(ctx, 0), 0x10d574u);
    // 0x10d578: 0xae2215b0  sw          $v0, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 2), 0x10d578u);
    // 0x10d57c: 0xae2015b4  sw          $zero, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10d57cu);
    // 0x10d580: 0xa6260568  sh          $a2, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 6), 0x10d580u);
    // 0x10d584: 0x10a4000d  beq         $a1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x10D584u;
    {
        const bool branch_taken_0x10d584 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x10D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D584u;
        // 0x10d588: 0xa620056a  sh          $zero, 0x56A($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1386), (uint16_t)GPR_U32(ctx, 0), 0x10d588u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d584) {
            ctx->pc = 0x10D5BCu;
            goto label_10d5bc;
        }
    }
    // 0x10d58c: 0x2ca20056  sltiu       $v0, $a1, 0x56
    ctx->pc = 0x10d58cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0);
    // 0x10d590: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10d590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d594: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        if (branch_taken_0x10d590) {
            ctx->pc = 0x10D5A8u;
            goto label_10d5a8;
        }
    }
    // 0x10d598: 0x50a20011  beql        $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x10D598u;
    {
        const bool branch_taken_0x10d598 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10d598) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D598u;
            // 0x10d59c: 0xa626056a  sh          $a2, 0x56A($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1386), (uint16_t)GPR_U32(ctx, 6), 0x10d59cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D5E0u;
            goto label_10d5e0;
        }
    }
    // 0x10d5a0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x10D5A0u;
    {
        const bool branch_taken_0x10d5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5A0u;
        // 0x10d5a4: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10d5a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5a0) {
            ctx->pc = 0x10D600u;
            goto label_10d600;
        }
    }
label_10d5a8:
    // 0x10d5a8: 0x2ca20072  sltiu       $v0, $a1, 0x72
    ctx->pc = 0x10d5a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
    // 0x10d5ac: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x10d5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d5b0: 0x2ca2006e  sltiu       $v0, $a1, 0x6E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)110) ? 1 : 0);
        if (branch_taken_0x10d5ac) {
            ctx->pc = 0x10D5FCu;
            goto label_10d5fc;
        }
    }
    // 0x10d5b4: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x10D5B4u;
    {
        const bool branch_taken_0x10d5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d5b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D5B4u;
            // 0x10d5b8: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10d5b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D600u;
            goto label_10d600;
        }
    }
label_10d5bc:
    // 0x10d5bc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d5c0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d5c4: 0x24060026  addiu       $a2, $zero, 0x26
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x10d5c8: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d5cc: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d5d0: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x10D5D8u);
    // 0x10d5d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x10d5d8u)) {
        return;
    }
label_10d5d8:
    // 0x10d5d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10D5D8u;
    {
        const bool branch_taken_0x10d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5D8u;
        // 0x10d5dc: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10d5dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5d8) {
            ctx->pc = 0x10D600u;
            goto label_10d600;
        }
    }
label_10d5e0:
    // 0x10d5e0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d5e4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d5e8: 0x24060043  addiu       $a2, $zero, 0x43
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x10d5ec: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d5f0: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d5f4: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x10D5FCu);
    // 0x10d5f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x10d5fcu)) {
        return;
    }
label_10d5fc:
    // 0x10d5fc: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10d5fcu));
label_10d600:
    // 0x10d600: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x10d604: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d608: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10d60c: 0xe6201598  swc1        $f0, 0x1598($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5528), bits, 0x10d60cu); }
    // 0x10d610: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x10d610u);
    // 0x10d614: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10d614u));
label_10d618:
    // 0x10d618: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x10d61c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D61Cu;
    {
        const bool branch_taken_0x10d61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d61c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D61Cu;
            // 0x10d620: 0xa620056a  sh          $zero, 0x56A($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1386), (uint16_t)GPR_U32(ctx, 0), 0x10d620u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D624u;
            goto label_10d624;
        }
    }
label_10d624:
    // 0x10d624: 0x8622056a  lh          $v0, 0x56A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1386), 0x10d624u));
    // 0x10d628: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D628u;
    {
        const bool branch_taken_0x10d628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D628u;
        // 0x10d62c: 0x9623056a  lhu         $v1, 0x56A($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1386), 0x10d62cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d628) {
            ctx->pc = 0x10D644u;
            goto label_10d644;
        }
    }
    // 0x10d630: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10d630u));
    // 0x10d634: 0x2463ffff  addiu       $v1, $v1, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x10d638: 0xa623056a  sh          $v1, 0x56A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1386), (uint16_t)GPR_U32(ctx, 3), 0x10d638u);
    // 0x10d63c: 0x34420800  ori         $v0, $v0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x10d640: 0xae2215f4  sw          $v0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x10d640u);
label_10d644:
    // 0x10d644: 0x8e2205e8  lw          $v0, 0x5E8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d644u));
    // 0x10d648: 0x24100044  addiu       $s0, $zero, 0x44
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x10d64c: 0x54500004  bnel        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D64Cu;
    {
        const bool branch_taken_0x10d64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x10d64c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D64Cu;
            // 0x10d650: 0x86220568  lh          $v0, 0x568($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10d650u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D660u;
            goto label_10d660;
        }
    }
    // 0x10d654: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x10D65Cu);
    // 0x10d658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x10d65cu)) {
        return;
    }
label_10d65c:
    // 0x10d65c: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10d65cu));
label_10d660:
    // 0x10d660: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10D660u;
    {
        const bool branch_taken_0x10d660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D660u;
        // 0x10d664: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10d664u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d660) {
            ctx->pc = 0x10D684u;
            goto label_10d684;
        }
    }
    // 0x10d668: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10d668u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10d66c: 0x3c013e49  lui         $at, 0x3E49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15945 << 16));
    // 0x10d670: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x10d674: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10d678: 0xa6220568  sh          $v0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x10d678u);
    // 0x10d67c: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x10D684u);
    // 0x10d680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x10d684u)) {
        return;
    }
label_10d684:
    // 0x10d684: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x10d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10d684u));
    // 0x10d688: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10d688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d68c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x10d688) {
            ctx->pc = 0x10D694u;
            goto label_10d694;
        }
    }
    // 0x10d690: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10d690u);
label_10d694:
    // 0x10d694: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d698: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d69c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10d69cu));
    // 0x10d6a0: 0xe62005dc  swc1        $f0, 0x5DC($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1500), bits, 0x10d6a0u); }
    // 0x10d6a4: 0x30420080  andi        $v0, $v0, 0x80
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x10d6a8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x10D6A8u;
    {
        const bool branch_taken_0x10d6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6A8u;
        // 0x10d6ac: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x10d6acu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6a8) {
            ctx->pc = 0x10D770u;
            goto label_10d770;
        }
    }
    // 0x10d6b0: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    ctx->pc = 0x10d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x10d6b0u));
    // 0x10d6b4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x10d6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d6b8: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        if (branch_taken_0x10d6b4) {
            ctx->pc = 0x10D770u;
            goto label_10d770;
        }
    }
    // 0x10d6bc: 0x8e2305e8  lw          $v1, 0x5E8($s1)
    ctx->pc = 0x10d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d6bcu));
    // 0x10d6c0: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x10d6c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10d6c4: 0x2c620064  sltiu       $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        if (branch_taken_0x10d6c0) {
            ctx->pc = 0x10D71Cu;
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D6C8u;
    // 0x10d6c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x10d6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d6cc: 0x2c620072  sltiu       $v0, $v1, 0x72 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
        if (branch_taken_0x10d6c8) {
            ctx->pc = 0x10D704u;
            goto label_10d704;
        }
    }
    ctx->pc = 0x10D6D0u;
    // 0x10d6d0: 0x10700012  beq         $v1, $s0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x10d6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x10d6d4: 0x2c620045  sltiu       $v0, $v1, 0x45 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
        if (branch_taken_0x10d6d0) {
            ctx->pc = 0x10D71Cu;
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D6D8u;
    // 0x10d6d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10d6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d6dc: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        if (branch_taken_0x10d6d8) {
            ctx->pc = 0x10D6F0u;
            goto label_10d6f0;
        }
    }
    // 0x10d6e0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x10D6E0u;
    {
        const bool branch_taken_0x10d6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6E0u;
        // 0x10d6e4: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d6e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6e0) {
            ctx->pc = 0x10D720u;
            goto label_10d720;
        }
    }
    ctx->pc = 0x10D6E8u;
    // 0x10d6e8: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x10d6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d6e8) {
            ctx->pc = 0x10D774u;
            goto label_10d774;
        }
    }
label_10d6f0:
    // 0x10d6f0: 0x24020055  addiu       $v0, $zero, 0x55
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x10d6f4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x10D6F4u;
    {
        const bool branch_taken_0x10d6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6F4u;
        // 0x10d6f8: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d6f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6f4) {
            ctx->pc = 0x10D748u;
            goto label_10d748;
        }
    }
    ctx->pc = 0x10D6FCu;
    // 0x10d6fc: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x10d6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d6fc) {
            ctx->pc = 0x10D774u;
            goto label_10d774;
        }
    }
    ctx->pc = 0x10D704u;
label_10d704:
    // 0x10d704: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x10d704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d708: 0x2c62006e  sltiu       $v0, $v1, 0x6E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)110) ? 1 : 0);
        if (branch_taken_0x10d704) {
            ctx->pc = 0x10D770u;
            goto label_10d770;
        }
    }
    // 0x10d70c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10D70Cu;
    {
        const bool branch_taken_0x10d70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D70Cu;
        // 0x10d710: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d710u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d70c) {
            ctx->pc = 0x10D748u;
            goto label_10d748;
        }
    }
    ctx->pc = 0x10D714u;
    // 0x10d714: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x10d714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d714) {
            ctx->pc = 0x10D774u;
            goto label_10d774;
        }
    }
label_10d71c:
    // 0x10d71c: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d71cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d720:
    // 0x10d720: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d724: 0x0  nop
    // NOP
    // 0x10d728: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d72c: 0x0  nop
    // NOP
    // 0x10d730: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x10D730u;
    {
        const bool branch_taken_0x10d730 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d730) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D730u;
            // 0x10d734: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d734u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D778u;
            goto label_10d778;
        }
    }
    // 0x10d738: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d73c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d740: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x10D740u;
    {
        const bool branch_taken_0x10d740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D740u;
        // 0x10d744: 0xe62015c4  swc1        $f0, 0x15C4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10d744u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d740) {
            ctx->pc = 0x10D770u;
            goto label_10d770;
        }
    }
label_10d748:
    // 0x10d748: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d74c: 0x0  nop
    // NOP
    // 0x10d750: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d754: 0x0  nop
    // NOP
    // 0x10d758: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x10D758u;
    {
        const bool branch_taken_0x10d758 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d758) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D758u;
            // 0x10d75c: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d75cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D778u;
            goto label_10d778;
        }
    }
    // 0x10d760: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x10d764: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d768: 0x0  nop
    // NOP
    // 0x10d76c: 0xe62015c4  swc1        $f0, 0x15C4($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10d76cu); }
label_10d770:
    // 0x10d770: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d770u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d774:
    // 0x10d774: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10d778:
    // 0x10d778: 0x0  nop
    // NOP
    // 0x10d77c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d780: 0x0  nop
    // NOP
    // 0x10d784: 0x4502008c  bc1fl       . + 4 + (0x8C << 2)
    ctx->pc = 0x10D784u;
    {
        const bool branch_taken_0x10d784 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d784) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D784u;
            // 0x10d788: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10d788u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D9B8u;
            goto label_10d9b8;
        }
    }
    // 0x10d78c: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x10d78cu));
    // 0x10d790: 0x50400089  beql        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x10D790u;
    {
        const bool branch_taken_0x10d790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d790) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D790u;
            // 0x10d794: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10d794u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D9B8u;
            goto label_10d9b8;
        }
    }
    // 0x10d798: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    ctx->pc = 0x10d798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x10d798u));
    // 0x10d79c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x10d79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10d7a0: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x10d79c) {
            ctx->pc = 0x10D824u;
            goto label_10d824;
        }
    }
    // 0x10d7a4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d7a8: 0x8e2405e8  lw          $a0, 0x5E8($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d7a8u));
    // 0x10d7ac: 0x24020044  addiu       $v0, $zero, 0x44
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x10d7b0: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x10D7B0u;
    {
        const bool branch_taken_0x10d7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x10D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7B0u;
        // 0x10d7b4: 0xae2315b4  sw          $v1, 0x15B4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 3), 0x10d7b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d7b0) {
            ctx->pc = 0x10D804u;
            goto label_10d804;
        }
    }
    // 0x10d7b8: 0x2c820045  sltiu       $v0, $a0, 0x45
    ctx->pc = 0x10d7b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
    // 0x10d7bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10d7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d7c0: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        if (branch_taken_0x10d7bc) {
            ctx->pc = 0x10D7D4u;
            goto label_10d7d4;
        }
    }
    ctx->pc = 0x10D7C4u;
    // 0x10d7c4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x10d7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x10d7c8: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x10d7c4) {
            ctx->pc = 0x10D7E0u;
            goto label_10d7e0;
        }
    }
    // 0x10d7cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x10D7CCu;
    {
        const bool branch_taken_0x10d7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7CCu;
        // 0x10d7d0: 0x8c6274a0  lw          $v0, 0x74A0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29856), 0x10d7d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d7cc) {
            ctx->pc = 0x10D828u;
            goto label_10d828;
        }
    }
label_10d7d4:
    // 0x10d7d4: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x10d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x10d7d8: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x10d7d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x10d7dc: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x10d7d8) {
            ctx->pc = 0x10D824u;
            goto label_10d824;
        }
    }
label_10d7e0:
    // 0x10d7e0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7e4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7e8: 0x24060026  addiu       $a2, $zero, 0x26
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x10d7ec: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d7f0: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d7f4: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x10D7FCu);
    // 0x10d7f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x10d7fcu)) {
        return;
    }
    ctx->pc = 0x10D7FCu;
label_10d7fc:
    // 0x10d7fc: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x10d7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x10d800: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x10d7fc) {
            ctx->pc = 0x10D824u;
            goto label_10d824;
        }
    }
label_10d804:
    // 0x10d804: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d808: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d80c: 0x24060026  addiu       $a2, $zero, 0x26
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x10d810: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d814: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d818: 0xc0aa182  jal         func_2A8608
    SET_GPR_U32(ctx, 31, 0x10D820u);
    // 0x10d81c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitRenderStruct_2A8608_0x2a8608, 0x2a8608u, 0x10d820u)) {
        return;
    }
label_10d820:
    // 0x10d820: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_10d824:
    // 0x10d824: 0x8c6274a0  lw          $v0, 0x74A0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29856), 0x10d824u));
label_10d828:
    // 0x10d828: 0x304200d0  andi        $v0, $v0, 0xD0
    ctx->pc = 0x10d828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)208);
    // 0x10d82c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x10d82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d830: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        if (branch_taken_0x10d82c) {
            ctx->pc = 0x10D98Cu;
            goto label_10d98c;
        }
    }
    // 0x10d834: 0x8e2305e8  lw          $v1, 0x5E8($s1)
    ctx->pc = 0x10d834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10d834u));
    // 0x10d838: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x10d838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10d83c: 0x2c620064  sltiu       $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        if (branch_taken_0x10d838) {
            ctx->pc = 0x10D87Cu;
            goto label_10d87c;
        }
    }
    ctx->pc = 0x10D840u;
    // 0x10d840: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x10d840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d844: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        if (branch_taken_0x10d840) {
            ctx->pc = 0x10D868u;
            goto label_10d868;
        }
    }
    ctx->pc = 0x10D848u;
    // 0x10d848: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x10d848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10d84c: 0x2c620045  sltiu       $v0, $v1, 0x45 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
        if (branch_taken_0x10d848) {
            ctx->pc = 0x10D890u;
            goto label_10d890;
        }
    }
    ctx->pc = 0x10D850u;
    // 0x10d850: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x10d850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10d854: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        if (branch_taken_0x10d850) {
            ctx->pc = 0x10D87Cu;
            goto label_10d87c;
        }
    }
    ctx->pc = 0x10D858u;
    // 0x10d858: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x10d858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x10d858) {
            ctx->pc = 0x10D8C0u;
            goto label_10d8c0;
        }
    }
    ctx->pc = 0x10D860u;
    // 0x10d860: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x10d860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d860) {
            ctx->pc = 0x10D87Cu;
            goto label_10d87c;
        }
    }
label_10d868:
    // 0x10d868: 0x2c620072  sltiu       $v0, $v1, 0x72
    ctx->pc = 0x10d868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
    // 0x10d86c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10d86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d870: 0x2c62006e  sltiu       $v0, $v1, 0x6E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)110) ? 1 : 0);
        if (branch_taken_0x10d86c) {
            ctx->pc = 0x10D87Cu;
            goto label_10d87c;
        }
    }
    ctx->pc = 0x10D874u;
    // 0x10d874: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x10d874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d874) {
            ctx->pc = 0x10D8C0u;
            goto label_10d8c0;
        }
    }
label_10d87c:
    // 0x10d87c: 0x3c013ccc  lui         $at, 0x3CCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x10d880: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10d884: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d888: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10D888u;
    {
        const bool branch_taken_0x10d888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D888u;
        // 0x10d88c: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d88cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d888) {
            ctx->pc = 0x10D8D0u;
            goto label_10d8d0;
        }
    }
label_10d890:
    // 0x10d890: 0xc62015c4  lwc1        $f0, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d890u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d894: 0x3c013ccc  lui         $at, 0x3CCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x10d898: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10d89c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d8a0: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x10d8a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10d8a8: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d8ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x10d8acu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_charge_sub_f0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    }
    // 0x10d8b0: 0xe62205dc  swc1        $f2, 0x5DC($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1500), bits, 0x10d8b0u); }
    // 0x10d8b4: 0xe62205a8  swc1        $f2, 0x5A8($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x10d8b4u); }
    // 0x10d8b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10D8B8u;
    {
        const bool branch_taken_0x10d8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D8B8u;
        // 0x10d8bc: 0xe62015c4  swc1        $f0, 0x15C4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10d8bcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d8b8) {
            ctx->pc = 0x10D8E0u;
            goto label_10d8e0;
        }
    }
label_10d8c0:
    // 0x10d8c0: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x10d8c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10d8c8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d8cc: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d8ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d8d0:
    // 0x10d8d0: 0xe62005a8  swc1        $f0, 0x5A8($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x10d8d0u); }
    // 0x10d8d4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x10d8d4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_charge_sub_f1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    }
    // 0x10d8d8: 0xe62005dc  swc1        $f0, 0x5DC($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1500), bits, 0x10d8d8u); }
    // 0x10d8dc: 0xe62115c4  swc1        $f1, 0x15C4($s1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10d8dcu); }
label_10d8e0:
    // 0x10d8e0: 0xc62c05a8  lwc1        $f12, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x10d8e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x10d8e4: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x10D8ECu);
    // 0x10d8e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x10d8ecu)) {
        return;
    }
label_10d8ec:
    // 0x10d8ec: 0xc62215c0  lwc1        $f2, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10d8ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10d8f0: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x10d8f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10d8f8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d8fc: 0xc62315c4  lwc1        $f3, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d8fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10d900: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d904: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x10d904u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_charge_add_f2f1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    }
    // 0x10d908: 0x46001836  c.le.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d90c: 0x0  nop
    // NOP
    // 0x10d910: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x10D910u;
    {
        const bool branch_taken_0x10d910 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D910u;
        // 0x10d914: 0xe62215c0  swc1        $f2, 0x15C0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10d914u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d910) {
            ctx->pc = 0x10D92Cu;
            goto label_10d92c;
        }
    }
    // 0x10d918: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d91c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d920: 0x0  nop
    // NOP
    // 0x10d924: 0x46001000  add.s       $f0, $f2, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x10d928: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10d928u); }
label_10d92c:
    // 0x10d92c: 0xc62115c0  lwc1        $f1, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10d92cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10d930: 0x3c013f8c  lui         $at, 0x3F8C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x10d934: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10d938: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d93c: 0x0  nop
    // NOP
    // 0x10d940: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d944: 0x0  nop
    // NOP
    // 0x10d948: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x10D948u;
    {
        const bool branch_taken_0x10d948 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d948) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D948u;
            // 0x10d94c: 0xc62115c4  lwc1        $f1, 0x15C4($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d94cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D998u;
            goto label_10d998;
        }
    }
    // 0x10d950: 0x8e2215b8  lw          $v0, 0x15B8($s1)
    ctx->pc = 0x10d950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x10d950u));
    // 0x10d954: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x10d954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10d958: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x10d954) {
            ctx->pc = 0x10D994u;
            goto label_10d994;
        }
    }
    // 0x10d95c: 0xae2015b8  sw          $zero, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 0), 0x10d95cu);
    // 0x10d960: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x10d964: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d968: 0x2406011b  addiu       $a2, $zero, 0x11B
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x10d96c: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d970: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d974: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d978: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d97c: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x10D984u);
    // 0x10d980: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x10d984u)) {
        return;
    }
label_10d984:
    // 0x10d984: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10D984u;
    {
        const bool branch_taken_0x10d984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D984u;
        // 0x10d988: 0xae221620  sw          $v0, 0x1620($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 2), 0x10d988u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d984) {
            ctx->pc = 0x10D994u;
            goto label_10d994;
        }
    }
label_10d98c:
    // 0x10d98c: 0xae2015c4  sw          $zero, 0x15C4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), GPR_U32(ctx, 0), 0x10d98cu);
    // 0x10d990: 0xae2015b0  sw          $zero, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 0), 0x10d990u);
label_10d994:
    // 0x10d994: 0xc62115c4  lwc1        $f1, 0x15C4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5572), 0x10d994u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d998:
    // 0x10d998: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d99c: 0x0  nop
    // NOP
    // 0x10d9a0: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d9a4: 0x0  nop
    // NOP
    // 0x10d9a8: 0x45030045  bc1tl       . + 4 + (0x45 << 2)
    ctx->pc = 0x10D9A8u;
    {
        const bool branch_taken_0x10d9a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10d9a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D9A8u;
            // 0x10d9ac: 0xae2015b0  sw          $zero, 0x15B0($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 0), 0x10d9acu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DAC0u;
            goto label_10dac0;
        }
    }
    ctx->pc = 0x10D9B0u;
    // 0x10d9b0: 0x10000043  b           . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x10d9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d9b0) {
            ctx->pc = 0x10DAC0u;
            goto label_10dac0;
        }
    }
label_10d9b8:
    // 0x10d9b8: 0x30420003  andi        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x10d9bc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10D9BCu;
    {
        const bool branch_taken_0x10d9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d9bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D9BCu;
            // 0x10d9c0: 0x8e2215b4  lw          $v0, 0x15B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x10d9c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D9E0u;
            goto label_10d9e0;
        }
    }
    // 0x10d9c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x10D9CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x10d9ccu)) {
        return;
    }
label_10d9cc:
    // 0x10d9cc: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9d0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d9d4: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x10D9DCu);
    // 0x10d9d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x10d9dcu)) {
        return;
    }
label_10d9dc:
    // 0x10d9dc: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    ctx->pc = 0x10d9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x10d9dcu));
label_10d9e0:
    // 0x10d9e0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x10d9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d9e0) {
            ctx->pc = 0x10DAC0u;
            goto label_10dac0;
        }
    }
    // 0x10d9e8: 0xc62115c0  lwc1        $f1, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10d9e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10d9ec: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x10d9f0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10d9f4: 0x0  nop
    // NOP
    // 0x10d9f8: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10d9fc: 0x0  nop
    // NOP
    // 0x10da00: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x10DA00u;
    {
        const bool branch_taken_0x10da00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA00u;
        // 0x10da04: 0xae2015b4  sw          $zero, 0x15B4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10da04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da00) {
            ctx->pc = 0x10DAACu;
            goto label_10daac;
        }
    }
    // 0x10da08: 0x8e2205e8  lw          $v0, 0x5E8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10da08u));
    // 0x10da0c: 0x2444ffd2  addiu       $a0, $v0, -0x2E
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967250));
    // 0x10da10: 0x2c830044  sltiu       $v1, $a0, 0x44
    ctx->pc = 0x10da10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)68) ? 1 : 0);
    // 0x10da14: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x10da14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x10da18: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x10da14) {
            ctx->pc = 0x10DAACu;
            goto label_10daac;
        }
    }
    // 0x10da1c: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10da20: 0x2442bc30  addiu       $v0, $v0, -0x43D0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949936));
    // 0x10da24: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10da28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x10da28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x10da28u));
    // 0x10da2c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10DA34u: goto label_10da34;
            case 0x10DA74u: goto label_10da74;
            case 0x10DAACu: goto label_10daac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DA2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_10da34:
    // 0x10da34: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x10DA3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x10da3cu)) {
        return;
    }
label_10da3c:
    // 0x10da3c: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da40: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10da44: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x10DA4Cu);
    // 0x10da48: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x10da4cu)) {
        return;
    }
label_10da4c:
    // 0x10da4c: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x10da50: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da54: 0x24050027  addiu       $a1, $zero, 0x27
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x10da58: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da5c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da60: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10da64: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x10DA6Cu);
    // 0x10da68: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x10da6cu)) {
        return;
    }
    ctx->pc = 0x10DA6Cu;
label_10da6c:
    // 0x10da6c: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x10da6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x10da70: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x10da6c) {
            ctx->pc = 0x10DAB0u;
            goto label_10dab0;
        }
    }
label_10da74:
    // 0x10da74: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x10DA7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x10da7cu)) {
        return;
    }
label_10da7c:
    // 0x10da7c: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da80: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10da84: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x10DA8Cu);
    // 0x10da88: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x10da8cu)) {
        return;
    }
label_10da8c:
    // 0x10da8c: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x10da90: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da94: 0x24050065  addiu       $a1, $zero, 0x65
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x10da98: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da9c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10daa0: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10daa4: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x10DAACu);
    // 0x10daa8: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x10daacu)) {
        return;
    }
label_10daac:
    // 0x10daac: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
label_10dab0:
    // 0x10dab0: 0x8e251620  lw          $a1, 0x1620($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5664), 0x10dab0u));
    // 0x10dab4: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x10DABCu);
    // 0x10dab8: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x10dabcu)) {
        return;
    }
label_10dabc:
    // 0x10dabc: 0xae201620  sw          $zero, 0x1620($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 0), 0x10dabcu);
label_10dac0:
    // 0x10dac0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10DAC8u);
    // 0x10dac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10DAC0u, 0x10DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DAC8u;
label_10dac8:
    // 0x10dac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10dac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10dacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10dac8) {
            ctx->pc = 0x10DAECu;
            goto label_10daec;
        }
    }
    // 0x10dad0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10dad4: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10DADCu);
    // 0x10dad8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10dadcu)) {
        return;
    }
label_10dadc:
    // 0x10dadc: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x10dadcu);
    // 0x10dae0: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x10dae0u);
    // 0x10dae4: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x10dae4u);
    // 0x10dae8: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x10dae8u);
label_10daec:
    // 0x10daec: 0xc6201588  lwc1        $f0, 0x1588($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10daecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10daf0: 0x24030063  addiu       $v1, $zero, 0x63
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x10daf4: 0xc6210338  lwc1        $f1, 0x338($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 824), 0x10daf4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10daf8: 0x3c013f66  lui         $at, 0x3F66
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x10dafc: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x10db00: 0x44811800  mtc1        $at, $f3
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x10db04: 0x46000880  add.s       $f2, $f1, $f0
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x10db08: 0x8e2205e8  lw          $v0, 0x5E8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10db08u));
    // 0x10db0c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x10db10: 0xe6220338  swc1        $f2, 0x338($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), bits, 0x10db10u); }
    // 0x10db14: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x10DB14u;
    {
        const bool branch_taken_0x10db14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x10DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DB14u;
        // 0x10db18: 0xe6201588  swc1        $f0, 0x1588($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10db18u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10db14) {
            ctx->pc = 0x10DB40u;
            goto label_10db40;
        }
    }
    // 0x10db1c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10db1cu));
    // 0x10db20: 0x30420200  andi        $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x10db24: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x10DB24u;
    {
        const bool branch_taken_0x10db24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10db24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DB24u;
            // 0x10db28: 0x8e250640  lw          $a1, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10db28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DB44u;
            goto label_10db44;
        }
    }
    // 0x10db2c: 0xc6201598  lwc1        $f0, 0x1598($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5528), 0x10db2cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10db30: 0x46030042  mul.s       $f1, $f0, $f3
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x10db34: 0x46001000  add.s       $f0, $f2, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x10db38: 0xe6211598  swc1        $f1, 0x1598($s1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5528), bits, 0x10db38u); }
    // 0x10db3c: 0xe6200338  swc1        $f0, 0x338($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), bits, 0x10db3cu); }
label_10db40:
    // 0x10db40: 0x8e250640  lw          $a1, 0x640($s1)
    ctx->pc = 0x10db40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10db40u));
label_10db44:
    // 0x10db44: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x10db44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10db44) {
            ctx->pc = 0x10DBA4u;
            goto label_10dba4;
        }
    }
    // 0x10db4c: 0x922202f7  lbu         $v0, 0x2F7($s1)
    ctx->pc = 0x10db4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x10db4cu));
    // 0x10db50: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x10db50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10db50) {
            ctx->pc = 0x10DBA4u;
            goto label_10dba4;
        }
    }
    // 0x10db58: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10db58u));
    // 0x10db5c: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10db5cu));
    // 0x10db60: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10db60u));
    // 0x10db64: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10db64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10db64u));
    // 0x10db68: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10DB70u);
        // 0x10db6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10DB68u, 0x10DB70u, "JALR")) {
            return;
        }
    }
label_10db70:
    // 0x10db70: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db74: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x10DB7Cu);
    // 0x10db78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x10db7cu)) {
        return;
    }
label_10db7c:
    // 0x10db7c: 0x3c013f9a  lui         $at, 0x3F9A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16282 << 16));
    // 0x10db80: 0x3421e148  ori         $at, $at, 0xE148
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x10db84: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10db88: 0x0  nop
    // NOP
    // 0x10db8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10db90: 0x0  nop
    ctx->pc = 0x10db90u;
    // NOP
    // 0x10db94: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10db94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10db94) {
            ctx->pc = 0x10DBA4u;
            goto label_10dba4;
        }
    }
    // 0x10db9c: 0xae200330  sw          $zero, 0x330($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 0), 0x10db9cu);
    // 0x10dba0: 0xae200338  sw          $zero, 0x338($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 0), 0x10dba0u);
label_10dba4:
    // 0x10dba4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10dba8: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10dbac: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbb0: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x10DBB8u);
    // 0x10dbb4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10DBB0u, 0x10DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10dbb8:
    // 0x10dbb8: 0x922202f7  lbu         $v0, 0x2F7($s1)
    ctx->pc = 0x10dbb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x10dbb8u));
    // 0x10dbbc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x10dbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10dbc0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x10dbbc) {
            ctx->pc = 0x10DBDCu;
            goto label_10dbdc;
        }
    }
    // 0x10dbc4: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x10dbc8: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10dbcc: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10DBD4u);
    // 0x10dbd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10DBCCu, 0x10DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10dbd4:
    // 0x10dbd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10DBD4u;
    {
        const bool branch_taken_0x10dbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBD4u;
        // 0x10dbd8: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10dbd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbd4) {
            ctx->pc = 0x10DBE8u;
            goto label_10dbe8;
        }
    }
label_10dbdc:
    // 0x10dbdc: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10DBE4u);
    // 0x10dbe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10DBDCu, 0x10DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10dbe4:
    // 0x10dbe4: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10dbe4u));
label_10dbe8:
    // 0x10dbe8: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_10dbec:
    // 0x10dbec: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x10DBECu;
    {
        const bool branch_taken_0x10dbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10dbec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DBECu;
            // 0x10dbf0: 0xc62015c0  lwc1        $f0, 0x15C0($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10dbf0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DC18u;
            goto label_10dc18;
        }
    }
    // 0x10dbf4: 0x862205f0  lh          $v0, 0x5F0($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1520), 0x10dbf4u));
    // 0x10dbf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DBF8u;
    {
        const bool branch_taken_0x10dbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBF8u;
        // 0x10dbfc: 0x962305f0  lhu         $v1, 0x5F0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1520), 0x10dbfcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbf8) {
            ctx->pc = 0x10DC0Cu;
            goto label_10dc0c;
        }
    }
    // 0x10dc00: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10dc00u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10dc04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10DC04u;
    {
        const bool branch_taken_0x10dc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC04u;
        // 0x10dc08: 0xa62205f0  sh          $v0, 0x5F0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1520), (uint16_t)GPR_U32(ctx, 2), 0x10dc08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc04) {
            ctx->pc = 0x10DC14u;
            goto label_10dc14;
        }
    }
label_10dc0c:
    // 0x10dc0c: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x10dc0cu);
    // 0x10dc10: 0xa62005e2  sh          $zero, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10dc10u);
label_10dc14:
    // 0x10dc14: 0xc62015c0  lwc1        $f0, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10dc14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10dc18:
    // 0x10dc18: 0x24020063  addiu       $v0, $zero, 0x63
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x10dc1c: 0x8e2305e8  lw          $v1, 0x5E8($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10dc1cu));
    // 0x10dc20: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x10DC20u;
    {
        const bool branch_taken_0x10dc20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC20u;
        // 0x10dc24: 0xe6201610  swc1        $f0, 0x1610($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5648), bits, 0x10dc24u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc20) {
            ctx->pc = 0x10DC68u;
            goto label_10dc68;
        }
    }
    // 0x10dc28: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x10dc28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x10dc2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x10dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10dc30: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        if (branch_taken_0x10dc2c) {
            ctx->pc = 0x10DC4Cu;
            goto label_10dc4c;
        }
    }
    ctx->pc = 0x10DC34u;
    // 0x10dc34: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x10dc34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10dc38: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        if (branch_taken_0x10dc34) {
            ctx->pc = 0x10DC68u;
            goto label_10dc68;
        }
    }
    // 0x10dc3c: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x10DC3Cu;
    {
        const bool branch_taken_0x10dc3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x10dc3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DC3Cu;
            // 0x10dc40: 0x8e251668  lw          $a1, 0x1668($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5736), 0x10dc40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DCC4u;
            goto label_10dcc4;
        }
    }
    ctx->pc = 0x10DC44u;
    // 0x10dc44: 0x10000056  b           . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x10dc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10dc44) {
            ctx->pc = 0x10DDA0u;
            goto label_10dda0;
        }
    }
label_10dc4c:
    // 0x10dc4c: 0x2c620072  sltiu       $v0, $v1, 0x72
    ctx->pc = 0x10dc4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
    // 0x10dc50: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x10dc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10dc54: 0x2c62006e  sltiu       $v0, $v1, 0x6E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)110) ? 1 : 0);
        if (branch_taken_0x10dc50) {
            ctx->pc = 0x10DDA0u;
            goto label_10dda0;
        }
    }
    // 0x10dc58: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x10DC58u;
    {
        const bool branch_taken_0x10dc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10dc58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DC58u;
            // 0x10dc5c: 0x8e251668  lw          $a1, 0x1668($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5736), 0x10dc5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DCC4u;
            goto label_10dcc4;
        }
    }
    ctx->pc = 0x10DC60u;
    // 0x10dc60: 0x1000004f  b           . + 4 + (0x4F << 2)
    {
        const bool branch_taken_0x10dc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10dc60) {
            ctx->pc = 0x10DDA0u;
            goto label_10dda0;
        }
    }
label_10dc68:
    // 0x10dc68: 0xc62115c0  lwc1        $f1, 0x15C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5568), 0x10dc68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10dc6c: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x10dc70: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10dc74: 0x0  nop
    // NOP
    // 0x10dc78: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10dc7c: 0x0  nop
    ctx->pc = 0x10dc7cu;
    // NOP
    // 0x10dc80: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x10dc80 = (!(ctx->fcr31 & 0x800000));
        // 0x10dc84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10dc80) {
            ctx->pc = 0x10DDA0u;
            goto label_10dda0;
        }
    }
    // 0x10dc88: 0x8e251668  lw          $a1, 0x1668($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5736), 0x10dc88u));
    // 0x10dc8c: 0x8e261660  lw          $a2, 0x1660($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5728), 0x10dc8cu));
    // 0x10dc90: 0x2407000d  addiu       $a3, $zero, 0xD
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10dc94: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc98: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10DCA0u);
    // 0x10dc9c: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10dca0u)) {
        return;
    }
label_10dca0:
    // 0x10dca0: 0x8e25166c  lw          $a1, 0x166C($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5740), 0x10dca0u));
    // 0x10dca4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dca8: 0x8e261664  lw          $a2, 0x1664($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5732), 0x10dca8u));
    // 0x10dcac: 0x2407000d  addiu       $a3, $zero, 0xD
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10dcb0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcb4: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10DCBCu);
    // 0x10dcb8: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10dcbcu)) {
        return;
    }
    ctx->pc = 0x10DCBCu;
label_10dcbc:
    // 0x10dcbc: 0x10000038  b           . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x10dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10dcbc) {
            ctx->pc = 0x10DDA0u;
            goto label_10dda0;
        }
    }
label_10dcc4:
    // 0x10dcc4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcc8: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dccc: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dcd0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcd4: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10DCDCu);
    // 0x10dcd8: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10dcdcu)) {
        return;
    }
label_10dcdc:
    // 0x10dcdc: 0x8e25166c  lw          $a1, 0x166C($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5740), 0x10dcdcu));
    // 0x10dce0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dce4: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dce8: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dcec: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcf0: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10DCF8u);
    // 0x10dcf4: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10dcf8u)) {
        return;
    }
label_10dcf8:
    // 0x10dcf8: 0xc6211610  lwc1        $f1, 0x1610($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5648), 0x10dcf8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10dcfc: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x10dd00: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10dd04: 0x0  nop
    // NOP
    // 0x10dd08: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10dd0c: 0x0  nop
    ctx->pc = 0x10dd0cu;
    // NOP
    // 0x10dd10: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x10dd10 = (!(ctx->fcr31 & 0x800000));
        // 0x10dd14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10dd10) {
            ctx->pc = 0x10DD50u;
            goto label_10dd50;
        }
    }
    // 0x10dd18: 0x8e251668  lw          $a1, 0x1668($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5736), 0x10dd18u));
    // 0x10dd1c: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dd20: 0x24070008  addiu       $a3, $zero, 0x8
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10dd24: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd28: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10DD30u);
    // 0x10dd2c: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10dd30u)) {
        return;
    }
label_10dd30:
    // 0x10dd30: 0x8e25166c  lw          $a1, 0x166C($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5740), 0x10dd30u));
    // 0x10dd34: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd38: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dd3c: 0x24070008  addiu       $a3, $zero, 0x8
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10dd40: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd44: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10DD4Cu);
    // 0x10dd48: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10dd4cu)) {
        return;
    }
label_10dd4c:
    // 0x10dd4c: 0xc6211610  lwc1        $f1, 0x1610($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5648), 0x10dd4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10dd50:
    // 0x10dd50: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x10dd54: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10dd58: 0x0  nop
    // NOP
    // 0x10dd5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10dd60: 0x0  nop
    ctx->pc = 0x10dd60u;
    // NOP
    // 0x10dd64: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x10dd64 = (!(ctx->fcr31 & 0x800000));
        // 0x10dd68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10dd64) {
            ctx->pc = 0x10DDA0u;
            goto label_10dda0;
        }
    }
    // 0x10dd6c: 0x8e251668  lw          $a1, 0x1668($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5736), 0x10dd6cu));
    // 0x10dd70: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dd74: 0x24070009  addiu       $a3, $zero, 0x9
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10dd78: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd7c: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10DD84u);
    // 0x10dd80: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10dd84u)) {
        return;
    }
label_10dd84:
    // 0x10dd84: 0x8e25166c  lw          $a1, 0x166C($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5740), 0x10dd84u));
    // 0x10dd88: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd8c: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10dd90: 0x24070009  addiu       $a3, $zero, 0x9
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10dd94: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd98: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10DDA0u);
    // 0x10dd9c: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10dda0u)) {
        return;
    }
label_10dda0:
    // 0x10dda0: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x10DDA8u);
    // 0x10dda4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x10dda8u)) {
        return;
    }
label_10dda8:
    // 0x10dda8: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10dda8u));
    // 0x10ddac: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x10ddacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x10ddb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10ddb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10ddb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x10ddb0) {
            ctx->pc = 0x10DDC0u;
            goto label_10ddc0;
        }
    }
    // 0x10ddb8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x10DDB8u;
    {
        const bool branch_taken_0x10ddb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDB8u;
        // 0x10ddbc: 0xa62205e6  sh          $v0, 0x5E6($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1510), (uint16_t)GPR_U32(ctx, 2), 0x10ddbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ddb8) {
            ctx->pc = 0x10DE20u;
            goto label_10de20;
        }
    }
label_10ddc0:
    // 0x10ddc0: 0x962205e6  lhu         $v0, 0x5E6($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1510), 0x10ddc0u));
    // 0x10ddc4: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x10DDC4u;
    {
        const bool branch_taken_0x10ddc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ddc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DDC4u;
            // 0x10ddc8: 0xa62005e6  sh          $zero, 0x5E6($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1510), (uint16_t)GPR_U32(ctx, 0), 0x10ddc8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DE20u;
            goto label_10de20;
        }
    }
    // 0x10ddcc: 0x962205e4  lhu         $v0, 0x5E4($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1508), 0x10ddccu));
    // 0x10ddd0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10ddd4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x10ddd8: 0x2c630005  sltiu       $v1, $v1, 0x5
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x10dddc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10DDDCu;
    {
        const bool branch_taken_0x10dddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDDCu;
        // 0x10dde0: 0xa62205e4  sh          $v0, 0x5E4($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1508), (uint16_t)GPR_U32(ctx, 2), 0x10dde0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dddc) {
            ctx->pc = 0x10DDECu;
            goto label_10ddec;
        }
    }
    // 0x10dde4: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10dde8: 0xa62205e4  sh          $v0, 0x5E4($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1508), (uint16_t)GPR_U32(ctx, 2), 0x10dde8u);
label_10ddec:
    // 0x10ddec: 0x8e2405e8  lw          $a0, 0x5E8($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1512), 0x10ddecu));
    // 0x10ddf0: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10ddf4: 0x962205e4  lhu         $v0, 0x5E4($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1508), 0x10ddf4u));
    // 0x10ddf8: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x10ddfc: 0x852018  mult        $a0, $a0, $a1
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x10de00: 0x2463c7d0  addiu       $v1, $v1, -0x3830
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952912));
    // 0x10de04: 0x21080  sll         $v0, $v0, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x10de08: 0x441021  addu        $v0, $v0, $a0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10de0c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10de10: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x10de10u));
    // 0x10de14: 0xae241668  sw          $a0, 0x1668($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5736), GPR_U32(ctx, 4), 0x10de14u);
    // 0x10de18: 0xae24166c  sw          $a0, 0x166C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5740), GPR_U32(ctx, 4), 0x10de18u);
    // 0x10de1c: 0xa62005e6  sh          $zero, 0x5E6($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1510), (uint16_t)GPR_U32(ctx, 0), 0x10de1cu);
label_10de20:
    // 0x10de20: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10de24: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10DE2Cu);
    // 0x10de28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10de2cu)) {
        return;
    }
    ctx->pc = 0x10DE2Cu;
label_10de2c:
    // 0x10de2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x10de2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10de30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10de2c) {
            ctx->pc = 0x10DE48u;
            goto label_10de48;
        }
    }
    // 0x10de34: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10de38: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10DE40u);
    // 0x10de3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10de40u)) {
        return;
    }
label_10de40:
    // 0x10de40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10DE40u;
    {
        const bool branch_taken_0x10de40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE40u;
        // 0x10de44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x10de44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de40) {
            ctx->pc = 0x10DE5Cu;
            goto label_10de5c;
        }
    }
label_10de48:
    // 0x10de48: 0x86221618  lh          $v0, 0x1618($s1)
    ctx->pc = 0x10de48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 5656), 0x10de48u));
    // 0x10de4c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10de4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10de50: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x10de4c) {
            ctx->pc = 0x10DE58u;
            goto label_10de58;
        }
    }
    // 0x10de54: 0xa2221603  sb          $v0, 0x1603($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5635), (uint8_t)GPR_U32(ctx, 2), 0x10de54u);
label_10de58:
    // 0x10de58: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x10de58u));
label_10de5c:
    // 0x10de5c: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10de5cu));
    // 0x10de60: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x10de60u));
    // 0x10de64: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x10de64u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x10de64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10de68: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10de6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DE70u;
}