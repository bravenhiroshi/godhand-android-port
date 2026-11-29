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

// Function: func_00208BE0
// Address: 0x208be0 - 0x20a178
void func_00208BE0_0x208be0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00208BE0_0x208be0");
#endif

    if (__builtin_expect(ctx->pc != 0x208be0u, 0)) {
        switch (ctx->pc) {
            case 0x208c30u: goto label_208c30;
            case 0x208c58u: goto label_208c58;
            case 0x208c7cu: goto label_208c7c;
            case 0x208c9cu: goto label_208c9c;
            case 0x208ca4u: goto label_208ca4;
            case 0x208cb8u: goto label_208cb8;
            case 0x208cfcu: goto label_208cfc;
            case 0x208d54u: goto label_208d54;
            case 0x208d90u: goto label_208d90;
            case 0x208da4u: goto label_208da4;
            case 0x208db8u: goto label_208db8;
            case 0x208dccu: goto label_208dcc;
            case 0x208e8cu: goto label_208e8c;
            case 0x208ed8u: goto label_208ed8;
            case 0x208ee8u: goto label_208ee8;
            case 0x208f00u: goto label_208f00;
            case 0x208f74u: goto label_208f74;
            case 0x208f7cu: goto label_208f7c;
            case 0x208fc4u: goto label_208fc4;
            case 0x209010u: goto label_209010;
            case 0x20903cu: goto label_20903c;
            case 0x209434u: goto label_209434;
            case 0x2094a0u: goto label_2094a0;
            case 0x2094f4u: goto label_2094f4;
            case 0x209504u: goto label_209504;
            case 0x209518u: goto label_209518;
            case 0x209534u: goto label_209534;
            case 0x209570u: goto label_209570;
            case 0x209584u: goto label_209584;
            case 0x20959cu: goto label_20959c;
            case 0x2095e4u: goto label_2095e4;
            case 0x209620u: goto label_209620;
            case 0x20963cu: goto label_20963c;
            case 0x209654u: goto label_209654;
            case 0x209678u: goto label_209678;
            case 0x209690u: goto label_209690;
            case 0x209698u: goto label_209698;
            case 0x2096acu: goto label_2096ac;
            case 0x2096ccu: goto label_2096cc;
            case 0x2096d4u: goto label_2096d4;
            case 0x2096e8u: goto label_2096e8;
            case 0x2097e0u: goto label_2097e0;
            case 0x209810u: goto label_209810;
            case 0x209820u: goto label_209820;
            case 0x209830u: goto label_209830;
            case 0x209840u: goto label_209840;
            case 0x209884u: goto label_209884;
            case 0x2098dcu: goto label_2098dc;
            case 0x209a80u: goto label_209a80;
            case 0x209aacu: goto label_209aac;
            case 0x209ab4u: goto label_209ab4;
            case 0x209ac0u: goto label_209ac0;
            case 0x209ac8u: goto label_209ac8;
            case 0x209ad0u: goto label_209ad0;
            case 0x209ad8u: goto label_209ad8;
            case 0x209ae0u: goto label_209ae0;
            case 0x209ae8u: goto label_209ae8;
            case 0x209af0u: goto label_209af0;
            case 0x209af8u: goto label_209af8;
            case 0x209b00u: goto label_209b00;
            case 0x209b08u: goto label_209b08;
            case 0x209b18u: goto label_209b18;
            case 0x209b20u: goto label_209b20;
            case 0x209b28u: goto label_209b28;
            case 0x209b30u: goto label_209b30;
            case 0x209b38u: goto label_209b38;
            case 0x209b40u: goto label_209b40;
            case 0x209b5cu: goto label_209b5c;
            case 0x209b68u: goto label_209b68;
            case 0x209b70u: goto label_209b70;
            case 0x209b78u: goto label_209b78;
            case 0x209b80u: goto label_209b80;
            case 0x209b88u: goto label_209b88;
            case 0x209b90u: goto label_209b90;
            case 0x209b98u: goto label_209b98;
            case 0x209ba0u: goto label_209ba0;
            case 0x209ba8u: goto label_209ba8;
            case 0x209bb0u: goto label_209bb0;
            case 0x209bb8u: goto label_209bb8;
            case 0x209bc0u: goto label_209bc0;
            case 0x209bc8u: goto label_209bc8;
            case 0x209bd0u: goto label_209bd0;
            case 0x209bd8u: goto label_209bd8;
            case 0x209be0u: goto label_209be0;
            case 0x209c34u: goto label_209c34;
            case 0x209c84u: goto label_209c84;
            case 0x209cd8u: goto label_209cd8;
            case 0x209de8u: goto label_209de8;
            case 0x209e28u: goto label_209e28;
            case 0x209e84u: goto label_209e84;
            case 0x209e9cu: goto label_209e9c;
            case 0x209ea4u: goto label_209ea4;
            case 0x209f20u: goto label_209f20;
            case 0x209f44u: goto label_209f44;
            case 0x209fc0u: goto label_209fc0;
            case 0x209ff0u: goto label_209ff0;
            case 0x20a01cu: goto label_20a01c;
            case 0x20a040u: goto label_20a040;
            case 0x20a054u: goto label_20a054;
            case 0x20a06cu: goto label_20a06c;
            case 0x20a094u: goto label_20a094;
            case 0x20a0b8u: goto label_20a0b8;
            case 0x20a0ccu: goto label_20a0cc;
            case 0x20a0d4u: goto label_20a0d4;
            case 0x20a0e8u: goto label_20a0e8;
            case 0x20a100u: goto label_20a100;
            case 0x20a11cu: goto label_20a11c;
            case 0x20a144u: goto label_20a144;
            default: break;
        }
    }


    // 0x208be0: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x208be4: 0x27bdfed0  addiu       $sp, $sp, -0x130
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x208be8: 0x8c437a78  lw          $v1, 0x7A78($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A78u));
    // 0x208bec: 0x3c054000  lui         $a1, 0x4000
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x208bf0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18), 0x208bf0u);
    // 0x208bf4: 0x7fb00110  sq          $s0, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16), 0x208bf4u);
    // 0x208bf8: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208bfc: 0x7fb10100  sq          $s1, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17), 0x208bfcu);
    // 0x208c00: 0x651824  and         $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x208c04: 0x7fb300e0  sq          $s3, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19), 0x208c04u);
    // 0x208c08: 0x7fb400d0  sq          $s4, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20), 0x208c08u);
    // 0x208c0c: 0x7fb500c0  sq          $s5, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21), 0x208c0cu);
    // 0x208c10: 0x7fb600b0  sq          $s6, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22), 0x208c10u);
    // 0x208c14: 0xffbf00a0  sd          $ra, 0xA0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31), 0x208c14u);
    // 0x208c18: 0xe7b50128  swc1        $f21, 0x128($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 296), bits, 0x208c18u); }
    // 0x208c1c: 0x14600549  bnez        $v1, . + 4 + (0x549 << 2)
    ctx->pc = 0x208C1Cu;
    {
        const bool branch_taken_0x208c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x208C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C1Cu;
        // 0x208c20: 0xe7b40120  swc1        $f20, 0x120($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 288), bits, 0x208c20u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c1c) {
            ctx->pc = 0x20A144u;
            goto label_20a144;
        }
    }
    // 0x208c24: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x208c28: 0xc07f8d6  jal         func_1FE358
    SET_GPR_U32(ctx, 31, 0x208C30u);
    // 0x208c2c: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CkHitStop_0x1fe358, 0x1fe358u, 0x208c30u)) {
        return;
    }
label_208c30:
    // 0x208c30: 0x14400545  bnez        $v0, . + 4 + (0x545 << 2)
    ctx->pc = 0x208C30u;
    {
        const bool branch_taken_0x208c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C30u;
        // 0x208c34: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x208c34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c30) {
            ctx->pc = 0x20A148u;
            goto label_20a148;
        }
    }
    // 0x208c38: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x208c38u));
    // 0x208c3c: 0x2402023b  addiu       $v0, $zero, 0x23B
    ctx->pc = 0x208c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 571));
    // 0x208c40: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x208c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x208c40) {
            ctx->pc = 0x208C50u;
            goto label_208c50;
        }
    }
    // 0x208c48: 0x96420548  lhu         $v0, 0x548($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1352), 0x208c48u));
    // 0x208c4c: 0xa642054a  sh          $v0, 0x54A($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1354), (uint16_t)GPR_U32(ctx, 2), 0x208c4cu);
label_208c50:
    // 0x208c50: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x208C58u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C50u;
    // 0x208c54: 0x8e5000f0  lw          $s0, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x208c54u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x208c58u)) {
        return;
    }
label_208c58:
    // 0x208c58: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x208c5c: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x208c60: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x208c64: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x208c64u));
    // 0x208c68: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208c6c: 0xc64c0104  lwc1        $f12, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x208c6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x208c70: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x208c74: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x208C7Cu);
    // 0x208c78: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x208c7cu)) {
        return;
    }
label_208c7c:
    // 0x208c7c: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x208c80: 0x46140834  c.lt.s      $f1, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208c84: 0x0  nop
    // NOP
    // 0x208c88: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x208C88u;
    {
        const bool branch_taken_0x208c88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x208C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C88u;
        // 0x208c8c: 0xe640075c  swc1        $f0, 0x75C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1884), bits, 0x208c8cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c88) {
            ctx->pc = 0x208C94u;
            goto label_208c94;
        }
    }
    // 0x208c90: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_208c94:
    // 0x208c94: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x208C9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C94u;
    // 0x208c98: 0xe6410760  swc1        $f1, 0x760($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1888), bits, 0x208c98u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x208c9cu)) {
        return;
    }
label_208c9c:
    // 0x208c9c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x208CA4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208C9Cu;
    // 0x208ca0: 0x8c5000f0  lw          $s0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x208ca0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x208ca4u)) {
        return;
    }
label_208ca4:
    // 0x208ca4: 0xc44c0104  lwc1        $f12, 0x104($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 260), 0x208ca4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x208ca8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208cac: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x208cacu));
    // 0x208cb0: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x208CB8u);
    // 0x208cb4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x208cb8u)) {
        return;
    }
label_208cb8:
    // 0x208cb8: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x208cbc: 0x46140834  c.lt.s      $f1, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208cc0: 0x0  nop
    // NOP
    // 0x208cc4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x208CC4u;
    {
        const bool branch_taken_0x208cc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x208CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CC4u;
        // 0x208cc8: 0xe6400764  swc1        $f0, 0x764($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1892), bits, 0x208cc8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cc4) {
            ctx->pc = 0x208CD0u;
            goto label_208cd0;
        }
    }
    // 0x208ccc: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_208cd0:
    // 0x208cd0: 0x8e4216d4  lw          $v0, 0x16D4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x208cd0u));
    // 0x208cd4: 0x3c03ffff  lui         $v1, 0xFFFF
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x208cd8: 0x3463bfff  ori         $v1, $v1, 0xBFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49151);
    // 0x208cdc: 0x2405ffff  addiu       $a1, $zero, -0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x208ce0: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x208ce4: 0xa64017c8  sh          $zero, 0x17C8($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 6088), (uint16_t)GPR_U32(ctx, 0), 0x208ce4u);
    // 0x208ce8: 0xe6410768  swc1        $f1, 0x768($s2)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1896), bits, 0x208ce8u); }
    // 0x208cec: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208cf0: 0xae4517c4  sw          $a1, 0x17C4($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 6084), GPR_U32(ctx, 5), 0x208cf0u);
    // 0x208cf4: 0xc08285e  jal         func_20A178
    SET_GPR_U32(ctx, 31, 0x208CFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208CF4u;
    // 0x208cf8: 0xae4216d4  sw          $v0, 0x16D4($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5844), GPR_U32(ctx, 2), 0x208cf8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0020A178_0x20a178, 0x20a178u, 0x208cfcu)) {
        return;
    }
    ctx->pc = 0x208CFCu;
label_208cfc:
    // 0x208cfc: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    {
        const bool branch_taken_0x208cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208d00: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x208cfc) {
            ctx->pc = 0x20903Cu;
            goto label_20903c;
        }
    }
    // 0x208d04: 0x8e4416c4  lw          $a0, 0x16C4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5828), 0x208d04u));
    // 0x208d08: 0x24030006  addiu       $v1, $zero, 0x6
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x208d0c: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x208D0Cu;
    {
        const bool branch_taken_0x208d0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x208D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D0Cu;
        // 0x208d10: 0xa24217b0  sb          $v0, 0x17B0($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6064), (uint8_t)GPR_U32(ctx, 2), 0x208d10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d0c) {
            ctx->pc = 0x208D18u;
            goto label_208d18;
        }
    }
    // 0x208d14: 0xe65416c0  swc1        $f20, 0x16C0($s2)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5824), bits, 0x208d14u); }
label_208d18:
    // 0x208d18: 0x8e420698  lw          $v0, 0x698($s2)
    ctx->pc = 0x208d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208d18u));
    // 0x208d1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x208d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208d20: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x208d1c) {
            ctx->pc = 0x208D30u;
            goto label_208d30;
        }
    }
    // 0x208d24: 0x84420046  lh          $v0, 0x46($v0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 70), 0x208d24u));
    // 0x208d28: 0x3842002c  xori        $v0, $v0, 0x2C
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)44);
    // 0x208d2c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x208d2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_208d30:
    // 0x208d30: 0x50600027  beql        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x208D30u;
    {
        const bool branch_taken_0x208d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x208d30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208D30u;
            // 0x208d34: 0x8e420698  lw          $v0, 0x698($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208d34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    // 0x208d38: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x208d38u));
    // 0x208d3c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x208d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x208d40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x208d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208d44: 0x3c100057  lui         $s0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x208d40) {
            ctx->pc = 0x208D54u;
            goto label_208d54;
        }
    }
    // 0x208d48: 0x26049b70  addiu       $a0, $s0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    // 0x208d4c: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x208D54u);
    // 0x208d50: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x208d54u)) {
        return;
    }
label_208d54:
    // 0x208d54: 0x8e420698  lw          $v0, 0x698($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208d54u));
    // 0x208d58: 0x84430046  lh          $v1, 0x46($v0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 70), 0x208d58u));
    // 0x208d5c: 0x2463ffff  addiu       $v1, $v1, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x208d60: 0x2c62002b  sltiu       $v0, $v1, 0x2B
    ctx->pc = 0x208d60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x208d64: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x208d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208d68: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x208d64) {
            ctx->pc = 0x208DACu;
            goto label_208dac;
        }
    }
    // 0x208d6c: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208d70: 0x2442ff40  addiu       $v0, $v0, -0xC0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x208d74: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208d78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x208d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x208d78u));
    // 0x208d7c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x208D84u: goto label_208d84;
            case 0x208D98u: goto label_208d98;
            case 0x208DACu: goto label_208dac;
            case 0x208DC0u: goto label_208dc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208D7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_208d84:
    // 0x208d84: 0x26049b70  addiu       $a0, $s0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    // 0x208d88: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x208D90u);
    // 0x208d8c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x208d90u)) {
        return;
    }
label_208d90:
    // 0x208d90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x208D90u;
    {
        const bool branch_taken_0x208d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D90u;
        // 0x208d94: 0x8e420698  lw          $v0, 0x698($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208d94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d90) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
label_208d98:
    // 0x208d98: 0x26049b70  addiu       $a0, $s0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    // 0x208d9c: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x208DA4u);
    // 0x208da0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x208da4u)) {
        return;
    }
label_208da4:
    // 0x208da4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x208DA4u;
    {
        const bool branch_taken_0x208da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DA4u;
        // 0x208da8: 0x8e420698  lw          $v0, 0x698($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208da8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208da4) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
label_208dac:
    // 0x208dac: 0x26049b70  addiu       $a0, $s0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    // 0x208db0: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x208DB8u);
    // 0x208db4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x208db8u)) {
        return;
    }
label_208db8:
    // 0x208db8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x208DB8u;
    {
        const bool branch_taken_0x208db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DB8u;
        // 0x208dbc: 0x8e420698  lw          $v0, 0x698($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208dbcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208db8) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
label_208dc0:
    // 0x208dc0: 0x26049b70  addiu       $a0, $s0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    // 0x208dc4: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x208DCCu);
    // 0x208dc8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x208dccu)) {
        return;
    }
label_208dcc:
    // 0x208dcc: 0x8e420698  lw          $v0, 0x698($s2)
    ctx->pc = 0x208dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208dccu));
label_208dd0:
    // 0x208dd0: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x208dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208dd0) {
            ctx->pc = 0x208F74u;
            goto label_208f74;
        }
    }
    // 0x208dd8: 0x84430046  lh          $v1, 0x46($v0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 70), 0x208dd8u));
    // 0x208ddc: 0x2463fffe  addiu       $v1, $v1, -0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x208de0: 0x2c620034  sltiu       $v0, $v1, 0x34
    ctx->pc = 0x208de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
    // 0x208de4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x208de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208de8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x208de4) {
            ctx->pc = 0x208E48u;
            goto label_208e48;
        }
    }
    // 0x208dec: 0x3c020043  lui         $v0, 0x43
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
    // 0x208df0: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208df4: 0x2442fff0  addiu       $v0, $v0, -0x10
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x208df8: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208dfc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x208dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x208dfcu));
    // 0x208e00: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x208E08u: goto label_208e08;
            case 0x208E48u: goto label_208e48;
            case 0x208E98u: goto label_208e98;
            case 0x208F2Cu: goto label_208f2c;
            case 0x208F30u: goto label_208f30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208E00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_208e08:
    // 0x208e08: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x208e08u));
    // 0x208e0c: 0x2463fdfc  addiu       $v1, $v1, -0x204
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966780));
    // 0x208e10: 0x2c62007b  sltiu       $v0, $v1, 0x7B
    ctx->pc = 0x208e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
    // 0x208e14: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x208e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208e18: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x208e14) {
            ctx->pc = 0x208F30u;
            goto label_208f30;
        }
    }
    // 0x208e1c: 0x3c020043  lui         $v0, 0x43
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
    // 0x208e20: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208e24: 0x244200c0  addiu       $v0, $v0, 0xC0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x208e28: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208e2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x208e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x208e2cu));
    // 0x208e30: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x208E38u: goto label_208e38;
            case 0x208E40u: goto label_208e40;
            case 0x208F30u: goto label_208f30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208E30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x208E38u;
label_208e38:
    // 0x208e38: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x208e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x208e3c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x208e38) {
            ctx->pc = 0x208F30u;
            goto label_208f30;
        }
    }
    ctx->pc = 0x208E40u;
label_208e40:
    // 0x208e40: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x208e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x208e44: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x208e40) {
            ctx->pc = 0x208F30u;
            goto label_208f30;
        }
    }
label_208e48:
    // 0x208e48: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x208e48u));
    // 0x208e4c: 0x2463fdfc  addiu       $v1, $v1, -0x204
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966780));
    // 0x208e50: 0x2c62007b  sltiu       $v0, $v1, 0x7B
    ctx->pc = 0x208e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
    // 0x208e54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x208e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208e58: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x208e54) {
            ctx->pc = 0x208E84u;
            goto label_208e84;
        }
    }
    // 0x208e5c: 0x3c020043  lui         $v0, 0x43
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
    // 0x208e60: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208e64: 0x244202b0  addiu       $v0, $v0, 0x2B0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 688));
    // 0x208e68: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208e6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x208e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x208e6cu));
    // 0x208e70: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x208E78u: goto label_208e78;
            case 0x208E80u: goto label_208e80;
            case 0x208E84u: goto label_208e84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208E70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x208E78u;
label_208e78:
    // 0x208e78: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x208e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x208e7c: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x208e78) {
            ctx->pc = 0x208E84u;
            goto label_208e84;
        }
    }
label_208e80:
    // 0x208e80: 0x24100008  addiu       $s0, $zero, 0x8
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_208e84:
    // 0x208e84: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x208E8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x208e8cu)) {
        return;
    }
label_208e8c:
    // 0x208e8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x208e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x208e90: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x208e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x208e94: 0x508004  sllv        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 2) & 0x1F));
        if (branch_taken_0x208e90) {
            ctx->pc = 0x208F30u;
            goto label_208f30;
        }
    }
label_208e98:
    // 0x208e98: 0x8e420564  lw          $v0, 0x564($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x208e98u));
    // 0x208e9c: 0x2444fdfc  addiu       $a0, $v0, -0x204
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966780));
    // 0x208ea0: 0x2c83007b  sltiu       $v1, $a0, 0x7B
    ctx->pc = 0x208ea0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
    // 0x208ea4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x208ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x208ea8: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x208ea4) {
            ctx->pc = 0x208EC4u;
            goto label_208ec4;
        }
    }
    // 0x208eac: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x208eb0: 0x244204a0  addiu       $v0, $v0, 0x4A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1184));
    // 0x208eb4: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208eb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x208eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x208eb8u));
    // 0x208ebc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x208EC4u: goto label_208ec4;
            case 0x208EF8u: goto label_208ef8;
            case 0x208F24u: goto label_208f24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208EBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_208ec4:
    // 0x208ec4: 0x924217c1  lbu         $v0, 0x17C1($s2)
    ctx->pc = 0x208ec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6081), 0x208ec4u));
    // 0x208ec8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x208ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208ecc: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x208ec8) {
            ctx->pc = 0x208EE0u;
            goto label_208ee0;
        }
    }
    // 0x208ed0: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x208ED8u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x208ed8u)) {
        return;
    }
    ctx->pc = 0x208ED8u;
label_208ed8:
    // 0x208ed8: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x208ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208ed8) {
            ctx->pc = 0x208F00u;
            goto label_208f00;
        }
    }
label_208ee0:
    // 0x208ee0: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x208EE8u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x208ee8u)) {
        return;
    }
label_208ee8:
    // 0x208ee8: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x208eec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x208eecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208ef0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x208ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208ef0) {
            ctx->pc = 0x208F08u;
            goto label_208f08;
        }
    }
label_208ef8:
    // 0x208ef8: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x208F00u);
    // 0x208efc: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x208f00u)) {
        return;
    }
label_208f00:
    // 0x208f00: 0x3c013e80  lui         $at, 0x3E80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x208f04: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_208f08:
    // 0x208f08: 0x0  nop
    // NOP
    // 0x208f0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208f10: 0x0  nop
    ctx->pc = 0x208f10u;
    // NOP
    // 0x208f14: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x208f14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x208f14) {
            // 0x208f18: 0x241003e7  addiu       $s0, $zero, 0x3E7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
            ctx->pc = 0x208F30u;
            goto label_208f30;
        }
    }
    // 0x208f1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x208F1Cu;
    {
        const bool branch_taken_0x208f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F1Cu;
        // 0x208f20: 0xc64117cc  lwc1        $f1, 0x17CC($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 6092), 0x208f20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x208f1c) {
            ctx->pc = 0x208F34u;
            goto label_208f34;
        }
    }
    ctx->pc = 0x208F24u;
label_208f24:
    // 0x208f24: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x208f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x208f28: 0x24100023  addiu       $s0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        if (branch_taken_0x208f24) {
            ctx->pc = 0x208F30u;
            goto label_208f30;
        }
    }
label_208f2c:
    // 0x208f2c: 0x24100032  addiu       $s0, $zero, 0x32
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_208f30:
    // 0x208f30: 0xc64117cc  lwc1        $f1, 0x17CC($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 6092), 0x208f30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_208f34:
    // 0x208f34: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208f38: 0x0  nop
    // NOP
    // 0x208f3c: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208f40: 0x0  nop
    ctx->pc = 0x208f40u;
    // NOP
    // 0x208f44: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x208f44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208f44) {
            ctx->pc = 0x208F74u;
            goto label_208f74;
        }
    }
    ctx->pc = 0x208F4Cu;
    // 0x208f4c: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x208f4c = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x208f4c) {
            ctx->pc = 0x208F74u;
            goto label_208f74;
        }
    }
    // 0x208f54: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x208f54u));
    // 0x208f58: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x208f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x208f5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x208f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208f60: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x208f5c) {
            ctx->pc = 0x208F68u;
            goto label_208f68;
        }
    }
    // 0x208f64: 0x508021  addu        $s0, $v0, $s0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_208f68:
    // 0x208f68: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f6c: 0xc0a3b4a  jal         func_28ED28
    SET_GPR_U32(ctx, 31, 0x208F74u);
    // 0x208f70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028ED28_0x28ed28, 0x28ed28u, 0x208f74u)) {
        return;
    }
label_208f74:
    // 0x208f74: 0xc09c604  jal         func_271810
    SET_GPR_U32(ctx, 31, 0x208F7Cu);
    // 0x208f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00271810_0x271810, 0x271810u, 0x208f7cu)) {
        return;
    }
label_208f7c:
    // 0x208f7c: 0x8e460698  lw          $a2, 0x698($s2)
    ctx->pc = 0x208f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x208f7cu));
    // 0x208f80: 0x10c0002e  beqz        $a2, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x208f80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x208f84: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x208f80) {
            ctx->pc = 0x20903Cu;
            goto label_20903c;
        }
    }
    // 0x208f88: 0x8cd10040  lw          $s1, 0x40($a2)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 64), 0x208f88u));
    // 0x208f8c: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x208F8Cu;
    {
        const bool branch_taken_0x208f8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x208F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F8Cu;
        // 0x208f90: 0x84d00044  lh          $s0, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 68), 0x208f90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208f8c) {
            ctx->pc = 0x208FDCu;
            goto label_208fdc;
        }
    }
    // 0x208f94: 0x8e4517c4  lw          $a1, 0x17C4($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 6084), 0x208f94u));
    // 0x208f98: 0x51027  nor         $v0, $zero, $a1
    ctx->pc = 0x208f98u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x208f9c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x208f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208fa0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x208f9c) {
            ctx->pc = 0x208FDCu;
            goto label_208fdc;
        }
    }
    // 0x208fa4: 0x864617c8  lh          $a2, 0x17C8($s2)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6088), 0x208fa4u));
    // 0x208fa8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x208fac: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208fb0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208fb4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208fb8: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208fbc: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x208FC4u);
    // 0x208fc0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x208fc4u)) {
        return;
    }
label_208fc4:
    // 0x208fc4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x208fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208fc8: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x208fc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        // 0x208fcc: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x208fc8) {
            ctx->pc = 0x208FD8u;
            goto label_208fd8;
        }
    }
    ctx->pc = 0x208FD0u;
    // 0x208fd0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x208fd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x208fd0) {
            ctx->pc = 0x208FDCu;
            goto label_208fdc;
        }
    }
label_208fd8:
    // 0x208fd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x208fd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_208fdc:
    // 0x208fdc: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x208fdc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x208fe0: 0x111027  nor         $v0, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
        if (branch_taken_0x208fdc) {
            ctx->pc = 0x20903Cu;
            goto label_20903c;
        }
    }
    ctx->pc = 0x208FE4u;
    // 0x208fe4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x208fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208fe8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x208fe4) {
            ctx->pc = 0x209018u;
            goto label_209018;
        }
    }
    // 0x208fec: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ff0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x208ff4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ff8: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ffc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209000: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209004: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209008: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x209010u);
    // 0x20900c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x209010u)) {
        return;
    }
label_209010:
    // 0x209010: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x209010u;
    {
        const bool branch_taken_0x209010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209010u;
        // 0x209014: 0x8e4416d4  lw          $a0, 0x16D4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x209014u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209010) {
            ctx->pc = 0x209040u;
            goto label_209040;
        }
    }
label_209018:
    // 0x209018: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20901c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x209020: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209024: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209028: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20902c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209030: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209034: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x20903Cu);
    // 0x209038: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x20903cu)) {
        return;
    }
label_20903c:
    // 0x20903c: 0x8e4416d4  lw          $a0, 0x16D4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x20903cu));
label_209040:
    // 0x209040: 0x3c02ffb1  lui         $v0, 0xFFB1
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65457 << 16));
    // 0x209044: 0x8e4516d0  lw          $a1, 0x16D0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209044u));
    // 0x209048: 0x3442dbbb  ori         $v0, $v0, 0xDBBB
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56251);
    // 0x20904c: 0x3c037728  lui         $v1, 0x7728
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30504 << 16));
    // 0x209050: 0x822024  and         $a0, $a0, $v0
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x209054: 0x34638b82  ori         $v1, $v1, 0x8B82
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35714);
    // 0x209058: 0x3c020020  lui         $v0, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x20905c: 0xa32824  and         $a1, $a1, $v1
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x209060: 0x821024  and         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x209064: 0xae4516d0  sw          $a1, 0x16D0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 5), 0x209064u);
    // 0x209068: 0xae4416d4  sw          $a0, 0x16D4($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5844), GPR_U32(ctx, 4), 0x209068u);
    // 0x20906c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20906Cu;
    {
        const bool branch_taken_0x20906c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20906Cu;
        // 0x209070: 0xa2400617  sb          $zero, 0x617($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1559), (uint8_t)GPR_U32(ctx, 0), 0x209070u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20906c) {
            ctx->pc = 0x20907Cu;
            goto label_20907c;
        }
    }
    // 0x209074: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209078: 0xa2420617  sb          $v0, 0x617($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1559), (uint8_t)GPR_U32(ctx, 2), 0x209078u);
label_20907c:
    // 0x20907c: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x20907cu));
    // 0x209080: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x209080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x209084: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x209084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x209088: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x209084) {
            ctx->pc = 0x2090A4u;
            goto label_2090a4;
        }
    }
    ctx->pc = 0x20908Cu;
    // 0x20908c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x20908c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x209090: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x20908c) {
            ctx->pc = 0x2090B0u;
            goto label_2090b0;
        }
    }
    // 0x209094: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x209094u;
    {
        const bool branch_taken_0x209094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x209094) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209094u;
            // 0x209098: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209098u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2090B4u;
            goto label_2090b4;
        }
    }
    // 0x20909c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20909Cu;
    {
        const bool branch_taken_0x20909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2090A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20909Cu;
        // 0x2090a0: 0x8e4216dc  lw          $v0, 0x16DC($s2) (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16dc");
        if (hook) hook(rdram, ctx, runtime);
    } else {
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5852)));
    }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20909c) {
            ctx->pc = 0x2090C4u;
            goto label_2090c4;
        }
    }
label_2090a4:
    // 0x2090a4: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x2090a8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2090A8u;
    {
        const bool branch_taken_0x2090a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2090a8) {
            ctx->pc = 0x2090ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2090A8u;
            // 0x2090ac: 0x8e4216dc  lw          $v0, 0x16DC($s2) (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16dc");
        if (hook) hook(rdram, ctx, runtime);
    } else {
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5852)));
    }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2090C4u;
            goto label_2090c4;
        }
    }
label_2090b0:
    // 0x2090b0: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x2090b0u));
label_2090b4:
    // 0x2090b4: 0x3c030020  lui         $v1, 0x20
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x2090b8: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2090bc: 0xae4216d0  sw          $v0, 0x16D0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 2), 0x2090bcu);
    // 0x2090c0: 0x8e4216dc  lw          $v0, 0x16DC($s2)
    ctx->pc = 0x2090c0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16dc");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5852)));
    }
label_2090c4:
    // 0x2090c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2090c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2090c8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x2090c4) {
            ctx->pc = 0x2090D0u;
            goto label_2090d0;
        }
    }
    // 0x2090cc: 0xae4216dc  sw          $v0, 0x16DC($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5852), GPR_U32(ctx, 2), 0x2090ccu);
label_2090d0:
    // 0x2090d0: 0x8e4216e0  lw          $v0, 0x16E0($s2)
    ctx->pc = 0x2090d0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16e0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5856)));
    }
    // 0x2090d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2090d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2090d8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x2090d4) {
            ctx->pc = 0x2090E0u;
            goto label_2090e0;
        }
    }
    // 0x2090dc: 0xae4216e0  sw          $v0, 0x16E0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5856), GPR_U32(ctx, 2), 0x2090dcu);
label_2090e0:
    // 0x2090e0: 0x8e4216ec  lw          $v0, 0x16EC($s2)
    ctx->pc = 0x2090e0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16ec");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5868)));
    }
    // 0x2090e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2090e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2090e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x2090e4) {
            ctx->pc = 0x2090F0u;
            goto label_2090f0;
        }
    }
    // 0x2090ec: 0xae4216ec  sw          $v0, 0x16EC($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5868), GPR_U32(ctx, 2), 0x2090ecu);
label_2090f0:
    // 0x2090f0: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x2090f0u));
    // 0x2090f4: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2090F4u;
    {
        const bool branch_taken_0x2090f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2090f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2090F4u;
            // 0x2090f8: 0xae4016ec  sw          $zero, 0x16EC($s2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5868), GPR_U32(ctx, 0), 0x2090f8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2090FCu;
            goto label_2090fc;
        }
    }
label_2090fc:
    // 0x2090fc: 0x864217ca  lh          $v0, 0x17CA($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6090), 0x2090fcu));
    // 0x209100: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209100u;
    {
        const bool branch_taken_0x209100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209100u;
        // 0x209104: 0x964317ca  lhu         $v1, 0x17CA($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6090), 0x209104u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209100) {
            ctx->pc = 0x209110u;
            goto label_209110;
        }
    }
    // 0x209108: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x209108u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x20910c: 0xa64217ca  sh          $v0, 0x17CA($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 6090), (uint16_t)GPR_U32(ctx, 2), 0x20910cu);
label_209110:
    // 0x209110: 0xc64117cc  lwc1        $f1, 0x17CC($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 6092), 0x209110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209114: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x209118: 0x0  nop
    // NOP
    // 0x20911c: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209120: 0x0  nop
    // NOP
    // 0x209124: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x209124u;
    {
        const bool branch_taken_0x209124 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209124) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209124u;
            // 0x209128: 0xc6411714  lwc1        $f1, 0x1714($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5908), 0x209128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209164u;
            goto label_209164;
        }
    }
    // 0x20912c: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x20912cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209130: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209134: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209138: 0x0  nop
    // NOP
    // 0x20913c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x20913Cu;
    {
        const bool branch_taken_0x20913c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x209140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20913Cu;
        // 0x209140: 0xe64017cc  swc1        $f0, 0x17CC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 6092), bits, 0x209140u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20913c) {
            ctx->pc = 0x20915Cu;
            goto label_20915c;
        }
    }
    // 0x209144: 0x8e4316d4  lw          $v1, 0x16D4($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x209144u));
    // 0x209148: 0x3c02efff  lui         $v0, 0xEFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x20914c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x209150: 0xae4005b4  sw          $zero, 0x5B4($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1460), GPR_U32(ctx, 0), 0x209150u);
    // 0x209154: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x209158: 0xae4316d4  sw          $v1, 0x16D4($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5844), GPR_U32(ctx, 3), 0x209158u);
label_20915c:
    // 0x20915c: 0xc6411714  lwc1        $f1, 0x1714($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5908), 0x20915cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209160: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_209164:
    // 0x209164: 0x0  nop
    // NOP
    // 0x209168: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20916c: 0x0  nop
    // NOP
    // 0x209170: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209170u;
    {
        const bool branch_taken_0x209170 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209170) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209170u;
            // 0x209174: 0xc64116e4  lwc1        $f1, 0x16E4($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5860), 0x209174u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209188u;
            goto label_209188;
        }
    }
    // 0x209178: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209178u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20917c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209180: 0xe6401714  swc1        $f0, 0x1714($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5908), bits, 0x209180u); }
    // 0x209184: 0xc64116e4  lwc1        $f1, 0x16E4($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5860), 0x209184u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209188:
    // 0x209188: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20918c: 0x0  nop
    // NOP
    // 0x209190: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209190u;
    {
        const bool branch_taken_0x209190 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209190) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209190u;
            // 0x209194: 0xc6411720  lwc1        $f1, 0x1720($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5920), 0x209194u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2091A8u;
            goto label_2091a8;
        }
    }
    // 0x209198: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209198u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20919c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2091a0: 0xe64016e4  swc1        $f0, 0x16E4($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5860), bits, 0x2091a0u); }
    // 0x2091a4: 0xc6411720  lwc1        $f1, 0x1720($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5920), 0x2091a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2091a8:
    // 0x2091a8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2091ac: 0x0  nop
    // NOP
    // 0x2091b0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2091B0u;
    {
        const bool branch_taken_0x2091b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2091b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2091B0u;
            // 0x2091b4: 0xc6411724  lwc1        $f1, 0x1724($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5924), 0x2091b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2091C8u;
            goto label_2091c8;
        }
    }
    // 0x2091b8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2091b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2091bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2091c0: 0xe6401720  swc1        $f0, 0x1720($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5920), bits, 0x2091c0u); }
    // 0x2091c4: 0xc6411724  lwc1        $f1, 0x1724($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5924), 0x2091c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2091c8:
    // 0x2091c8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2091cc: 0x0  nop
    // NOP
    // 0x2091d0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2091D0u;
    {
        const bool branch_taken_0x2091d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2091d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2091D0u;
            // 0x2091d4: 0xc6411728  lwc1        $f1, 0x1728($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5928), 0x2091d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2091E8u;
            goto label_2091e8;
        }
    }
    // 0x2091d8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2091d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2091dc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2091e0: 0xe6401724  swc1        $f0, 0x1724($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5924), bits, 0x2091e0u); }
    // 0x2091e4: 0xc6411728  lwc1        $f1, 0x1728($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5928), 0x2091e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2091e8:
    // 0x2091e8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2091ec: 0x0  nop
    // NOP
    // 0x2091f0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2091F0u;
    {
        const bool branch_taken_0x2091f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2091f0) {
            ctx->pc = 0x2091F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2091F0u;
            // 0x2091f4: 0x924217b0  lbu         $v0, 0x17B0($s2) (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_17b0_1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6064)));
    }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209208u;
            goto label_209208;
        }
    }
    // 0x2091f8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2091f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2091fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209200: 0xe6401728  swc1        $f0, 0x1728($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5928), bits, 0x209200u); }
    // 0x209204: 0x924217b0  lbu         $v0, 0x17B0($s2)
    ctx->pc = 0x209204u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_17b0_1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6064)));
    }
label_209208:
    // 0x209208: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x209208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20920c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x209208) {
            ctx->pc = 0x209214u;
            goto label_209214;
        }
    }
    // 0x209210: 0xa24217b0  sb          $v0, 0x17B0($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6064), (uint8_t)GPR_U32(ctx, 2), 0x209210u);
label_209214:
    // 0x209214: 0xc641172c  lwc1        $f1, 0x172C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5932), 0x209214u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209218: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20921c: 0x0  nop
    // NOP
    // 0x209220: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209220u;
    {
        const bool branch_taken_0x209220 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209220) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209220u;
            // 0x209224: 0xc6411730  lwc1        $f1, 0x1730($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5936), 0x209224u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209238u;
            goto label_209238;
        }
    }
    // 0x209228: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209228u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20922c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209230: 0xe640172c  swc1        $f0, 0x172C($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5932), bits, 0x209230u); }
    // 0x209234: 0xc6411730  lwc1        $f1, 0x1730($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5936), 0x209234u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209238:
    // 0x209238: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20923c: 0x0  nop
    // NOP
    // 0x209240: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209240u;
    {
        const bool branch_taken_0x209240 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209240) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209240u;
            // 0x209244: 0xc641173c  lwc1        $f1, 0x173C($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5948), 0x209244u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    // 0x209248: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209248u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20924c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209250: 0xe6401730  swc1        $f0, 0x1730($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5936), bits, 0x209250u); }
    // 0x209254: 0xc641173c  lwc1        $f1, 0x173C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5948), 0x209254u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209258:
    // 0x209258: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20925c: 0x0  nop
    // NOP
    // 0x209260: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209260u;
    {
        const bool branch_taken_0x209260 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209260) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209260u;
            // 0x209264: 0xc6411740  lwc1        $f1, 0x1740($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5952), 0x209264u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209278u;
            goto label_209278;
        }
    }
    // 0x209268: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209268u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20926c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209270: 0xe640173c  swc1        $f0, 0x173C($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5948), bits, 0x209270u); }
    // 0x209274: 0xc6411740  lwc1        $f1, 0x1740($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5952), 0x209274u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209278:
    // 0x209278: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20927c: 0x0  nop
    // NOP
    // 0x209280: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209280u;
    {
        const bool branch_taken_0x209280 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209280) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209280u;
            // 0x209284: 0xc6411744  lwc1        $f1, 0x1744($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5956), 0x209284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209298u;
            goto label_209298;
        }
    }
    // 0x209288: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20928c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209290: 0xe6401740  swc1        $f0, 0x1740($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5952), bits, 0x209290u); }
    // 0x209294: 0xc6411744  lwc1        $f1, 0x1744($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5956), 0x209294u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209298:
    // 0x209298: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20929c: 0x0  nop
    // NOP
    // 0x2092a0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2092A0u;
    {
        const bool branch_taken_0x2092a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2092a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092A0u;
            // 0x2092a4: 0xc6411734  lwc1        $f1, 0x1734($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5940), 0x2092a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092B8u;
            goto label_2092b8;
        }
    }
    // 0x2092a8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2092a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2092ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2092b0: 0xe6401744  swc1        $f0, 0x1744($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5956), bits, 0x2092b0u); }
    // 0x2092b4: 0xc6411734  lwc1        $f1, 0x1734($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5940), 0x2092b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2092b8:
    // 0x2092b8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2092bc: 0x0  nop
    // NOP
    // 0x2092c0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2092C0u;
    {
        const bool branch_taken_0x2092c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2092c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092C0u;
            // 0x2092c4: 0xc6411748  lwc1        $f1, 0x1748($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5960), 0x2092c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092D8u;
            goto label_2092d8;
        }
    }
    // 0x2092c8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2092c8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2092cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2092d0: 0xe6401734  swc1        $f0, 0x1734($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5940), bits, 0x2092d0u); }
    // 0x2092d4: 0xc6411748  lwc1        $f1, 0x1748($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5960), 0x2092d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2092d8:
    // 0x2092d8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2092dc: 0x0  nop
    // NOP
    // 0x2092e0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2092E0u;
    {
        const bool branch_taken_0x2092e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2092e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092E0u;
            // 0x2092e4: 0xc641174c  lwc1        $f1, 0x174C($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5964), 0x2092e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092F8u;
            goto label_2092f8;
        }
    }
    // 0x2092e8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2092e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2092ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2092f0: 0xe6401748  swc1        $f0, 0x1748($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5960), bits, 0x2092f0u); }
    // 0x2092f4: 0xc641174c  lwc1        $f1, 0x174C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5964), 0x2092f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2092f8:
    // 0x2092f8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2092fc: 0x0  nop
    // NOP
    // 0x209300: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209300u;
    {
        const bool branch_taken_0x209300 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209300) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209300u;
            // 0x209304: 0xc6411750  lwc1        $f1, 0x1750($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5968), 0x209304u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209318u;
            goto label_209318;
        }
    }
    // 0x209308: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20930c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209310: 0xe640174c  swc1        $f0, 0x174C($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5964), bits, 0x209310u); }
    // 0x209314: 0xc6411750  lwc1        $f1, 0x1750($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5968), 0x209314u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209318:
    // 0x209318: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20931c: 0x0  nop
    // NOP
    // 0x209320: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209320u;
    {
        const bool branch_taken_0x209320 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209320) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209320u;
            // 0x209324: 0xc6411760  lwc1        $f1, 0x1760($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5984), 0x209324u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209338u;
            goto label_209338;
        }
    }
    // 0x209328: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209328u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20932c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209330: 0xe6401750  swc1        $f0, 0x1750($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5968), bits, 0x209330u); }
    // 0x209334: 0xc6411760  lwc1        $f1, 0x1760($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5984), 0x209334u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209338:
    // 0x209338: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20933c: 0x0  nop
    // NOP
    // 0x209340: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209340u;
    {
        const bool branch_taken_0x209340 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209340) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209340u;
            // 0x209344: 0xc6411764  lwc1        $f1, 0x1764($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5988), 0x209344u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209358u;
            goto label_209358;
        }
    }
    // 0x209348: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209348u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20934c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209350: 0xe6401760  swc1        $f0, 0x1760($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5984), bits, 0x209350u); }
    // 0x209354: 0xc6411764  lwc1        $f1, 0x1764($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5988), 0x209354u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209358:
    // 0x209358: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20935c: 0x0  nop
    // NOP
    // 0x209360: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209360u;
    {
        const bool branch_taken_0x209360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209360) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209360u;
            // 0x209364: 0xc6411768  lwc1        $f1, 0x1768($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5992), 0x209364u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209378u;
            goto label_209378;
        }
    }
    // 0x209368: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209368u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20936c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209370: 0xe6401764  swc1        $f0, 0x1764($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5988), bits, 0x209370u); }
    // 0x209374: 0xc6411768  lwc1        $f1, 0x1768($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5992), 0x209374u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209378:
    // 0x209378: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20937c: 0x0  nop
    // NOP
    // 0x209380: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209380u;
    {
        const bool branch_taken_0x209380 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209380) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209380u;
            // 0x209384: 0xc641176c  lwc1        $f1, 0x176C($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5996), 0x209384u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209398u;
            goto label_209398;
        }
    }
    // 0x209388: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209388u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20938c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209390: 0xe6401768  swc1        $f0, 0x1768($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5992), bits, 0x209390u); }
    // 0x209394: 0xc641176c  lwc1        $f1, 0x176C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5996), 0x209394u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209398:
    // 0x209398: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20939c: 0x0  nop
    // NOP
    // 0x2093a0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2093A0u;
    {
        const bool branch_taken_0x2093a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2093a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2093A0u;
            // 0x2093a4: 0xc6411770  lwc1        $f1, 0x1770($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 6000), 0x2093a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2093B8u;
            goto label_2093b8;
        }
    }
    // 0x2093a8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2093a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2093ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2093b0: 0xe640176c  swc1        $f0, 0x176C($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5996), bits, 0x2093b0u); }
    // 0x2093b4: 0xc6411770  lwc1        $f1, 0x1770($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 6000), 0x2093b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2093b8:
    // 0x2093b8: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2093bc: 0x0  nop
    // NOP
    // 0x2093c0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2093C0u;
    {
        const bool branch_taken_0x2093c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2093c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2093C0u;
            // 0x2093c4: 0x964203ac  lhu         $v0, 0x3AC($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x2093c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2093D8u;
            goto label_2093d8;
        }
    }
    // 0x2093c8: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2093c8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2093cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2093d0: 0xe6401770  swc1        $f0, 0x1770($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 6000), bits, 0x2093d0u); }
    // 0x2093d4: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x2093d4u));
label_2093d8:
    // 0x2093d8: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x2093dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2093DCu;
    {
        const bool branch_taken_0x2093dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2093dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2093DCu;
            // 0x2093e0: 0xc6411754  lwc1        $f1, 0x1754($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5972), 0x2093e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2093F4u;
            goto label_2093f4;
        }
    }
    // 0x2093e4: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2093e8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2093ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2093ECu;
    {
        const bool branch_taken_0x2093ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2093F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2093ECu;
        // 0x2093f0: 0xe6401754  swc1        $f0, 0x1754($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5972), bits, 0x2093f0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2093ec) {
            ctx->pc = 0x209410u;
            goto label_209410;
        }
    }
label_2093f4:
    // 0x2093f4: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2093f8: 0x0  nop
    // NOP
    // 0x2093fc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2093FCu;
    {
        const bool branch_taken_0x2093fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2093fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2093FCu;
            // 0x209400: 0x8e430564  lw          $v1, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209400u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209414u;
            goto label_209414;
        }
    }
    // 0x209404: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209408: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20940c: 0xe6401754  swc1        $f0, 0x1754($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5972), bits, 0x20940cu); }
label_209410:
    // 0x209410: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209410u));
label_209414:
    // 0x209414: 0x24020224  addiu       $v0, $zero, 0x224
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 548));
    // 0x209418: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x209418u;
    {
        const bool branch_taken_0x209418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x209418) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209418u;
            // 0x20941c: 0xc64116c0  lwc1        $f1, 0x16C0($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5824), 0x20941cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209438u;
            goto label_209438;
        }
    }
    // 0x209420: 0x8e450704  lw          $a1, 0x704($s2)
    ctx->pc = 0x209420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1796), 0x209420u));
    // 0x209424: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x209424 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x209428: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x209424) {
            ctx->pc = 0x209434u;
            goto label_209434;
        }
    }
    // 0x20942c: 0xc09abc8  jal         func_26AF20
    SET_GPR_U32(ctx, 31, 0x209434u);
    // 0x209430: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &SetOrientByType_26AF20_0x26af20, 0x26af20u, 0x209434u)) {
        return;
    }
label_209434:
    // 0x209434: 0xc64116c0  lwc1        $f1, 0x16C0($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5824), 0x209434u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_209438:
    // 0x209438: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20943c: 0x0  nop
    // NOP
    // 0x209440: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209444: 0x0  nop
    // NOP
    // 0x209448: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x209448u;
    {
        const bool branch_taken_0x209448 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209448) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209448u;
            // 0x20944c: 0x8642054a  lh          $v0, 0x54A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x20944cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209480u;
            goto label_209480;
        }
    }
    // 0x209450: 0x3c014974  lui         $at, 0x4974
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18804 << 16));
    // 0x209454: 0x342123fe  ori         $at, $at, 0x23FE
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9214);
    // 0x209458: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20945c: 0x0  nop
    // NOP
    // 0x209460: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209464: 0x0  nop
    // NOP
    // 0x209468: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x209468u;
    {
        const bool branch_taken_0x209468 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x209468) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209468u;
            // 0x20946c: 0x8642054a  lh          $v0, 0x54A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x20946cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209480u;
            goto label_209480;
        }
    }
    // 0x209470: 0xc64005a8  lwc1        $f0, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209474: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209478: 0xe64016c0  swc1        $f0, 0x16C0($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5824), bits, 0x209478u); }
    // 0x20947c: 0x8642054a  lh          $v0, 0x54A($s2)
    ctx->pc = 0x20947cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x20947cu));
label_209480:
    // 0x209480: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x209480 = (GPR_S64(ctx, 2) <= 0);
        // 0x209484: 0x2402026a  addiu       $v0, $zero, 0x26A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
        if (branch_taken_0x209480) {
            ctx->pc = 0x20950Cu;
            goto label_20950c;
        }
    }
    // 0x209488: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209488u));
    // 0x20948c: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x20948Cu;
    {
        const bool branch_taken_0x20948c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20948c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20948Cu;
            // 0x209490: 0xc64c05a8  lwc1        $f12, 0x5A8($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209490u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2094FCu;
            goto label_2094fc;
        }
    }
    // 0x209494: 0x3c10003c  lui         $s0, 0x3C
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x209498: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x2094A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209498u;
    // 0x20949c: 0xc60cf8a8  lwc1        $f12, -0x758($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4294965416), 0x20949cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x2094a0u)) {
        return;
    }
label_2094a0:
    // 0x2094a0: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2094a4: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2094a8: 0xc64405a8  lwc1        $f4, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x2094a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2094ac: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2094b0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2094b4: 0x46020502  mul.s       $f20, $f0, $f2
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2094b8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2094bc: 0x44811800  mtc1        $at, $f3
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2094c0: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x2094c4: 0x3c013c8e  lui         $at, 0x3C8E
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15502 << 16));
    // 0x2094c8: 0x3421fa35  ori         $at, $at, 0xFA35
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64053);
    // 0x2094cc: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2094d0: 0x4603a500  add.s       $f20, $f20, $f3
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[3]);
    // 0x2094d4: 0xc600f8a8  lwc1        $f0, -0x758($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4294965416), 0x2094d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2094d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2094dc: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x2094e0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2094e4: 0x4604a502  mul.s       $f20, $f20, $f4
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x2094e8: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x2094ec: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2094F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2094ECu;
    // 0x2094f0: 0xe600f8a8  swc1        $f0, -0x758($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294965416), bits, 0x2094f0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2094f4u)) {
        return;
    }
label_2094f4:
    // 0x2094f4: 0xe600f8a8  swc1        $f0, -0x758($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294965416), bits, 0x2094f4u); }
    // 0x2094f8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2094fc:
    // 0x2094fc: 0xc053934  jal         func_14E4D0
    SET_GPR_U32(ctx, 31, 0x209504u);
    // 0x209500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_ScrollTexture_0x14e4d0, 0x14e4d0u, 0x209504u)) {
        return;
    }
    ctx->pc = 0x209504u;
label_209504:
    // 0x209504: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x209504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x209508: 0x3c040046  lui         $a0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x209504) {
            ctx->pc = 0x20951Cu;
            goto label_20951c;
        }
    }
label_20950c:
    // 0x20950c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x209510: 0xc053934  jal         func_14E4D0
    SET_GPR_U32(ctx, 31, 0x209518u);
    // 0x209514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_ScrollTexture_0x14e4d0, 0x14e4d0u, 0x209518u)) {
        return;
    }
label_209518:
    // 0x209518: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
label_20951c:
    // 0x20951c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209520: 0x80b02d  daddu       $s6, $a0, $zero
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209524: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209528: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x20952c: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x209534u);
    // 0x209530: 0x2414026a  addiu       $s4, $zero, 0x26A (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x20952Cu, 0x209534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_209534:
    // 0x209534: 0x8e440250  lw          $a0, 0x250($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x209534u));
    // 0x209538: 0x3c02fffe  lui         $v0, 0xFFFE
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x20953c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x209540: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209540u));
    // 0x209544: 0x822024  and         $a0, $a0, $v0
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x209548: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x209548u;
    {
        const bool branch_taken_0x209548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x20954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209548u;
        // 0x20954c: 0xae440250  sw          $a0, 0x250($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 4), 0x20954cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209548) {
            ctx->pc = 0x209564u;
            goto label_209564;
        }
    }
    // 0x209550: 0x3c020001  lui         $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x209554: 0x24031770  addiu       $v1, $zero, 0x1770
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x209558: 0x821025  or          $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x20955c: 0xa64302ae  sh          $v1, 0x2AE($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 686), (uint16_t)GPR_U32(ctx, 3), 0x20955cu);
    // 0x209560: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x209560u);
label_209564:
    // 0x209564: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209568: 0xc083cc4  jal         func_20F310
    SET_GPR_U32(ctx, 31, 0x209570u);
    // 0x20956c: 0x26511690  addiu       $s1, $s2, 0x1690 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 5776));
    if (!runtime->callDirectStatic(rdram, ctx, &DamageFiveObj_clearHits_0x20f310, 0x20f310u, 0x209570u)) {
        return;
    }
label_209570:
    // 0x209570: 0x220802d  daddu       $s0, $s1, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209574: 0x96420434  lhu         $v0, 0x434($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1076), 0x209574u));
    // 0x209578: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x20957c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x209584u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20957Cu;
    // 0x209580: 0xa6420434  sh          $v0, 0x434($s2) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1076), (uint16_t)GPR_U32(ctx, 2), 0x209580u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x209584u)) {
        return;
    }
label_209584:
    // 0x209584: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209588: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x20958c: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x209590: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209594: 0xc04a95e  jal         func_12A578
    SET_GPR_U32(ctx, 31, 0x20959Cu);
    // 0x209598: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012A578_0x12a578, 0x12a578u, 0x20959cu)) {
        return;
    }
label_20959c:
    // 0x20959c: 0x123d0006  beq         $s1, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x20959Cu;
    {
        const bool branch_taken_0x20959c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 29));
        ctx->pc = 0x2095A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20959Cu;
        // 0x2095a0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2095a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20959c) {
            ctx->pc = 0x2095B8u;
            goto label_2095b8;
        }
    }
    // 0x2095a4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x2095a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2095a8: 0xe6401690  swc1        $f0, 0x1690($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5776), bits, 0x2095a8u); }
    // 0x2095ac: 0xe6210004  swc1        $f1, 0x4($s1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), bits, 0x2095acu); }
    // 0x2095b0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x2095b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2095b4: 0xe6200008  swc1        $f0, 0x8($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), bits, 0x2095b4u); }
label_2095b8:
    // 0x2095b8: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x2095b8u);
    // 0x2095bc: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x2095bcu));
    // 0x2095c0: 0x24020264  addiu       $v0, $zero, 0x264
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x2095c4: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2095C4u;
    {
        const bool branch_taken_0x2095c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2095c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2095C4u;
            // 0x2095c8: 0x8e4500f0  lw          $a1, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2095c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2095DCu;
            goto label_2095dc;
        }
    }
    ctx->pc = 0x2095CCu;
    // 0x2095cc: 0x10740016  beq         $v1, $s4, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2095cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        // 0x2095d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2095cc) {
            ctx->pc = 0x209628u;
            goto label_209628;
        }
    }
    // 0x2095d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2095D4u;
    {
        const bool branch_taken_0x2095d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095D4u;
        // 0x2095d8: 0x8e4500f0  lw          $a1, 0xF0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2095d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095d4) {
            ctx->pc = 0x209618u;
            goto label_209618;
        }
    }
label_2095dc:
    // 0x2095dc: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x2095E4u);
    // 0x2095e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x2095e4u)) {
        return;
    }
label_2095e4:
    // 0x2095e4: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x2095e4u));
    // 0x2095e8: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2095ec: 0xe6400618  swc1        $f0, 0x618($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1560), bits, 0x2095ecu); }
    // 0x2095f0: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2095f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2095F4u;
    {
        const bool branch_taken_0x2095f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095F4u;
        // 0x2095f8: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3), 0x2095f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095f4) {
            ctx->pc = 0x209608u;
            goto label_209608;
        }
    }
    // 0x2095fc: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x2095fcu));
    // 0x209600: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x209600u;
    {
        const bool branch_taken_0x209600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209600u;
        // 0x209604: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x209604u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209600) {
            ctx->pc = 0x20960Cu;
            goto label_20960c;
        }
    }
label_209608:
    // 0x209608: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x209608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20960c:
    // 0x20960c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x20960c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x209610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20960c) {
            ctx->pc = 0x209704u;
            goto label_209704;
        }
    }
    // 0x209614: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x209614u));
label_209618:
    // 0x209618: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x209620u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x209620u)) {
        return;
    }
label_209620:
    // 0x209620: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x209620u;
    {
        const bool branch_taken_0x209620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209620u;
        // 0x209624: 0xe6400618  swc1        $f0, 0x618($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1560), bits, 0x209624u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209620) {
            ctx->pc = 0x209704u;
            goto label_209704;
        }
    }
label_209628:
    // 0x209628: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20962c: 0xc64c0104  lwc1        $f12, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x20962cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x209630: 0x4480a800  mtc1        $zero, $f21
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x209634: 0xc051e62  jal         func_147988
    SET_GPR_U32(ctx, 31, 0x20963Cu);
    // 0x209638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotY_0x147988, 0x147988u, 0x20963cu)) {
        return;
    }
label_20963c:
    // 0x20963c: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x209640: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x209644: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x209648: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209648u));
    // 0x20964c: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x209654u);
    // 0x209650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x209654u)) {
        return;
    }
label_209654:
    // 0x209654: 0x3c014160  lui         $at, 0x4160
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16736 << 16));
    // 0x209658: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20965c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209660: 0xe7b50000  swc1        $f21, 0x0($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x209660u); }
    // 0x209664: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209668: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x209668u); }
    // 0x20966c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209670: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x209678u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209670u;
    // 0x209674: 0xe7b50004  swc1        $f21, 0x4($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x209674u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x209678u)) {
        return;
    }
label_209678:
    // 0x209678: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x209678u));
    // 0x20967c: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209680: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209684: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x209684u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209688: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x209690u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209688u;
    // 0x20968c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x20968cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x209690u)) {
        return;
    }
label_209690:
    // 0x209690: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x209698u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209690u;
    // 0x209694: 0xe6400618  swc1        $f0, 0x618($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1560), bits, 0x209694u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x209698u)) {
        return;
    }
label_209698:
    // 0x209698: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x209698u));
    // 0x20969c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2096a0: 0xc64c0104  lwc1        $f12, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x2096a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2096a4: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2096ACu);
    // 0x2096a8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2096acu)) {
        return;
    }
label_2096ac:
    // 0x2096ac: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x2096b0: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2096b4: 0x0  nop
    // NOP
    // 0x2096b8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2096B8u;
    {
        const bool branch_taken_0x2096b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2096BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096B8u;
        // 0x2096bc: 0xe640075c  swc1        $f0, 0x75C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1884), bits, 0x2096bcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096b8) {
            ctx->pc = 0x2096C4u;
            goto label_2096c4;
        }
    }
    // 0x2096c0: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_2096c4:
    // 0x2096c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2096CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2096C4u;
    // 0x2096c8: 0xe6410760  swc1        $f1, 0x760($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1888), bits, 0x2096c8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2096ccu)) {
        return;
    }
label_2096cc:
    // 0x2096cc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2096D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2096CCu;
    // 0x2096d0: 0x8c5000f0  lw          $s0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x2096d0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2096d4u)) {
        return;
    }
label_2096d4:
    // 0x2096d4: 0xc44c0104  lwc1        $f12, 0x104($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 260), 0x2096d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2096d8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2096dc: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2096e0: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2096E8u);
    // 0x2096e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2096e8u)) {
        return;
    }
label_2096e8:
    // 0x2096e8: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x2096ec: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2096f0: 0x0  nop
    // NOP
    // 0x2096f4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2096F4u;
    {
        const bool branch_taken_0x2096f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2096F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096F4u;
        // 0x2096f8: 0xe6400764  swc1        $f0, 0x764($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1892), bits, 0x2096f8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096f4) {
            ctx->pc = 0x209700u;
            goto label_209700;
        }
    }
    // 0x2096fc: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_209700:
    // 0x209700: 0xe6410768  swc1        $f1, 0x768($s2)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1896), bits, 0x209700u); }
label_209704:
    // 0x209704: 0x8e420258  lw          $v0, 0x258($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 600), 0x209704u));
    // 0x209708: 0x3c037fff  lui         $v1, 0x7FFF
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x20970c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x209710: 0x964403ac  lhu         $a0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x209710u));
    // 0x209714: 0x431824  and         $v1, $v0, $v1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x209718: 0x30840424  andi        $a0, $a0, 0x424
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1060);
    // 0x20971c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20971Cu;
    {
        const bool branch_taken_0x20971c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x209720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20971Cu;
        // 0x209720: 0xae430258  sw          $v1, 0x258($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 600), GPR_U32(ctx, 3), 0x209720u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20971c) {
            ctx->pc = 0x209730u;
            goto label_209730;
        }
    }
    // 0x209724: 0x3c028000  lui         $v0, 0x8000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x209728: 0x621025  or          $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x20972c: 0xae420258  sw          $v0, 0x258($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 600), GPR_U32(ctx, 2), 0x20972cu);
label_209730:
    // 0x209730: 0x8e440250  lw          $a0, 0x250($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x209730u));
    // 0x209734: 0x3c02fffb  lui         $v0, 0xFFFB
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x209738: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20973c: 0x8e450564  lw          $a1, 0x564($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x20973cu));
    // 0x209740: 0x822024  and         $a0, $a0, $v0
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x209744: 0x24030264  addiu       $v1, $zero, 0x264
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x209748: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x209748u;
    {
        const bool branch_taken_0x209748 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x20974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209748u;
        // 0x20974c: 0xae440250  sw          $a0, 0x250($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 4), 0x20974cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209748) {
            ctx->pc = 0x20975Cu;
            goto label_20975c;
        }
    }
    // 0x209750: 0x3c020004  lui         $v0, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x209754: 0x821025  or          $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x209758: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x209758u);
label_20975c:
    // 0x20975c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x209760: 0x924302f4  lbu         $v1, 0x2F4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 756), 0x209760u));
    // 0x209764: 0x2446f1a0  addiu       $a2, $v0, -0xE60
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963616));
    // 0x209768: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20976c: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x209770: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x209774: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x209774u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x209774u));
    // 0x209778: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x209778 = (GPR_S64(ctx, 5) < 0);
        // 0x20977c: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x209778) {
            ctx->pc = 0x2097A4u;
            goto label_2097a4;
        }
    }
    // 0x209780: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x209780u));
    // 0x209784: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x209788: 0x2421021  addu        $v0, $s2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x20978c: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20978cu));
    // 0x209790: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209794: 0xdc75fff8  ld          $s5, -0x8($v1)
    SET_GPR_U64(ctx, 21, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x209794u));
    // 0x209798: 0x15303f  dsra32      $a2, $s5, 0
    ctx->pc = 0x209798u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x20979c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x20979c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2097a0: 0x2503f1a0  addiu       $v1, $t0, -0xE60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963616));
        if (branch_taken_0x20979c) {
            ctx->pc = 0x2097B0u;
            goto label_2097b0;
        }
    }
label_2097a4:
    // 0x2097a4: 0xc21021  addu        $v0, $a2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2097a8: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x2097a8u));
    // 0x2097ac: 0x2503f1a0  addiu       $v1, $t0, -0xE60
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963616));
label_2097b0:
    // 0x2097b0: 0x710c0  sll         $v0, $a3, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2097b4: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2097b8: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2097B8u;
    {
        const bool branch_taken_0x2097b8 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2097BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097B8u;
        // 0x2097bc: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2097bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097b8) {
            ctx->pc = 0x2097D4u;
            goto label_2097d4;
        }
    }
    // 0x2097c0: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x2097c4: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2097c8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x2097c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x2097cc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2097cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2097d0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x2097cc) {
            ctx->pc = 0x2097D8u;
            goto label_2097d8;
        }
    }
label_2097d4:
    // 0x2097d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2097d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2097d8:
    // 0x2097d8: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x2097E0u);
        // 0x2097dc: 0x2422021  addu        $a0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2097D8u, 0x2097E0u, "JALR")) {
            return;
        }
    }
label_2097e0:
    // 0x2097e0: 0x8e440698  lw          $a0, 0x698($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x2097e0u));
    // 0x2097e4: 0x50800017  beql        $a0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x2097E4u;
    {
        const bool branch_taken_0x2097e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2097e4) {
            ctx->pc = 0x2097E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2097E4u;
            // 0x2097e8: 0x8e4316f8  lw          $v1, 0x16F8($s2) (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16f8_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5880)));
    }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209844u;
            goto label_209844;
        }
    }
    // 0x2097ec: 0xc6411770  lwc1        $f1, 0x1770($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 6000), 0x2097ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2097f0: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2097f4: 0x0  nop
    // NOP
    // 0x2097f8: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2097fc: 0x0  nop
    // NOP
    // 0x209800: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x209800u;
    {
        const bool branch_taken_0x209800 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x209804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209800u;
        // 0x209804: 0x8e45069c  lw          $a1, 0x69C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1692), 0x209804u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209800) {
            ctx->pc = 0x209828u;
            goto label_209828;
        }
    }
    // 0x209808: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x209810u);
    // 0x20980c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x209810u)) {
        return;
    }
label_209810:
    // 0x209810: 0x8e440698  lw          $a0, 0x698($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x209810u));
    // 0x209814: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209818: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x209820u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209818u;
    // 0x20981c: 0x8e4506a0  lw          $a1, 0x6A0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1696), 0x20981cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x209820u)) {
        return;
    }
label_209820:
    // 0x209820: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209820u;
    {
        const bool branch_taken_0x209820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209820u;
        // 0x209824: 0x8e4316f8  lw          $v1, 0x16F8($s2) (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16f8_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5880)));
    }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209820) {
            ctx->pc = 0x209844u;
            goto label_209844;
        }
    }
label_209828:
    // 0x209828: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x209830u);
    // 0x20982c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x209830u)) {
        return;
    }
label_209830:
    // 0x209830: 0x8e440698  lw          $a0, 0x698($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1688), 0x209830u));
    // 0x209834: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209838: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x209840u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209838u;
    // 0x20983c: 0x8e4506a0  lw          $a1, 0x6A0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1696), 0x20983cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x209840u)) {
        return;
    }
label_209840:
    // 0x209840: 0x8e4316f8  lw          $v1, 0x16F8($s2)
    ctx->pc = 0x209840u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_em_cd_s2_16f8_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5880)));
    }
label_209844:
    // 0x209844: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x209844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x209848: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x209844) {
            ctx->pc = 0x20985Cu;
            goto label_20985c;
        }
    }
    // 0x20984c: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x20984cu));
    // 0x209850: 0xae4316f8  sw          $v1, 0x16F8($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5880), GPR_U32(ctx, 3), 0x209850u);
    // 0x209854: 0x34421000  ori         $v0, $v0, 0x1000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x209858: 0xae4216d0  sw          $v0, 0x16D0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 2), 0x209858u);
label_20985c:
    // 0x20985c: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x20985cu));
    // 0x209860: 0x30420004  andi        $v0, $v0, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x209864: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x209864u;
    {
        const bool branch_taken_0x209864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209864) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209864u;
            // 0x209868: 0x8e420258  lw          $v0, 0x258($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 600), 0x209868u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2098A8u;
            goto label_2098a8;
        }
    }
    // 0x20986c: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x20986cu));
    // 0x209870: 0x30420020  andi        $v0, $v0, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x209874: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x209874u;
    {
        const bool branch_taken_0x209874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209874) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209874u;
            // 0x209878: 0x8e420258  lw          $v0, 0x258($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 600), 0x209878u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2098A8u;
            goto label_2098a8;
        }
    }
    // 0x20987c: 0xc09bbd8  jal         func_26EF60
    SET_GPR_U32(ctx, 31, 0x209884u);
    // 0x209880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026EF60_0x26ef60, 0x26ef60u, 0x209884u)) {
        return;
    }
label_209884:
    // 0x209884: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x209884u;
    {
        const bool branch_taken_0x209884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209884) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209884u;
            // 0x209888: 0x8e420258  lw          $v0, 0x258($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 600), 0x209888u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2098A8u;
            goto label_2098a8;
        }
    }
    // 0x20988c: 0xde4216d0  ld          $v0, 0x16D0($s2)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x20988cu));
    // 0x209890: 0x3c030003  lui         $v1, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x209894: 0x34638000  ori         $v1, $v1, 0x8000
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x209898: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x20989c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x20989Cu;
    {
        const bool branch_taken_0x20989c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20989c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20989Cu;
            // 0x2098a0: 0xde4202f0  ld          $v0, 0x2F0($s2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 18), 752), 0x2098a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2098B8u;
            goto label_2098b8;
        }
    }
    // 0x2098a4: 0x8e420258  lw          $v0, 0x258($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 600), 0x2098a4u));
label_2098a8:
    // 0x2098a8: 0x3c038000  lui         $v1, 0x8000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2098ac: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2098b0: 0xae420258  sw          $v0, 0x258($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 600), GPR_U32(ctx, 2), 0x2098b0u);
    // 0x2098b4: 0xde4202f0  ld          $v0, 0x2F0($s2)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 18), 752), 0x2098b4u));
label_2098b8:
    // 0x2098b8: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2098bc: 0x10803c  dsll32      $s0, $s0, 0
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x2098c0: 0x34118080  ori         $s1, $zero, 0x8080
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x2098c4: 0x118eb8  dsll        $s1, $s1, 26
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 26);
    // 0x2098c8: 0x501024  and         $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x2098cc: 0x50510004  beql        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2098CCu;
    {
        const bool branch_taken_0x2098cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x2098cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2098CCu;
            // 0x2098d0: 0x8e420250  lw          $v0, 0x250($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x2098d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2098E0u;
            goto label_2098e0;
        }
    }
    // 0x2098d4: 0xc053ed2  jal         func_14FB48
    SET_GPR_U32(ctx, 31, 0x2098DCu);
    // 0x2098d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_SetSeqEffect_0x14fb48, 0x14fb48u, 0x2098dcu)) {
        return;
    }
label_2098dc:
    // 0x2098dc: 0x8e420250  lw          $v0, 0x250($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x2098dcu));
label_2098e0:
    // 0x2098e0: 0x3c03ffff  lui         $v1, 0xFFFF
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2098e4: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x2098e8: 0xde4402f0  ld          $a0, 0x2F0($s2)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 18), 752), 0x2098e8u));
    // 0x2098ec: 0x432824  and         $a1, $v0, $v1
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2098f0: 0x902024  and         $a0, $a0, $s0
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 16));
    // 0x2098f4: 0x10910053  beq         $a0, $s1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2098F4u;
    {
        const bool branch_taken_0x2098f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x2098F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098F4u;
        // 0x2098f8: 0xae450250  sw          $a1, 0x250($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 5), 0x2098f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2098f4) {
            ctx->pc = 0x209A44u;
            goto label_209a44;
        }
    }
    // 0x2098fc: 0x8e4316d0  lw          $v1, 0x16D0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x2098fcu));
    // 0x209900: 0x3c020800  lui         $v0, 0x800
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x209904: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x209908: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x209908u;
    {
        const bool branch_taken_0x209908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209908) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209908u;
            // 0x20990c: 0x92420623  lbu         $v0, 0x623($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1571), 0x20990cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209A48u;
            goto label_209a48;
        }
    }
    // 0x209910: 0x92421868  lbu         $v0, 0x1868($s2)
    ctx->pc = 0x209910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6248), 0x209910u));
    // 0x209914: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x209914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x209918: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        if (branch_taken_0x209914) {
            ctx->pc = 0x2099FCu;
            goto label_2099fc;
        }
    }
    // 0x20991c: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x20991Cu;
    {
        const bool branch_taken_0x20991c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20991c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20991Cu;
            // 0x209920: 0xc640024c  lwc1        $f0, 0x24C($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x209920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2099ACu;
            goto label_2099ac;
        }
    }
    // 0x209924: 0xc6410618  lwc1        $f1, 0x618($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1560), 0x209924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209928: 0x3c014461  lui         $at, 0x4461
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17505 << 16));
    // 0x20992c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209930: 0x0  nop
    // NOP
    // 0x209934: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209938: 0x0  nop
    // NOP
    // 0x20993c: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x20993Cu;
    {
        const bool branch_taken_0x20993c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x209940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20993Cu;
        // 0x209940: 0xc640024c  lwc1        $f0, 0x24C($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x209940u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20993c) {
            ctx->pc = 0x2099ACu;
            goto label_2099ac;
        }
    }
    // 0x209944: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x209948: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20994c: 0x0  nop
    // NOP
    // 0x209950: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209954: 0x0  nop
    // NOP
    // 0x209958: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x209958u;
    {
        const bool branch_taken_0x209958 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x209958) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209958u;
            // 0x20995c: 0xe641024c  swc1        $f1, 0x24C($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x20995cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x209960u;
            goto label_209960;
        }
    }
label_209960:
    // 0x209960: 0xc640024c  lwc1        $f0, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x209960u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209964: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x209964u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x209968: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x20996c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x209970: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x209974: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x209978: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20997c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x209980: 0x8e430250  lw          $v1, 0x250($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x209980u));
    // 0x209984: 0x34620010  ori         $v0, $v1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x209988: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20998c: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x20998cu);
    // 0x209990: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x209990u;
    {
        const bool branch_taken_0x209990 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x209994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209990u;
        // 0x209994: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x209994u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209990) {
            ctx->pc = 0x209A44u;
            goto label_209a44;
        }
    }
    // 0x209998: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20999c: 0x34630012  ori         $v1, $v1, 0x12
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x2099a0: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x2099a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2099A4u;
    {
        const bool branch_taken_0x2099a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2099A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099A4u;
        // 0x2099a8: 0xae40024c  sw          $zero, 0x24C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), GPR_U32(ctx, 0), 0x2099a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2099a4) {
            ctx->pc = 0x2099E4u;
            goto label_2099e4;
        }
    }
label_2099ac:
    // 0x2099ac: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x2099acu;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x2099b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x2099b4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2099b8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2099bc: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2099c0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2099c4: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2099c8: 0x0  nop
    // NOP
    // 0x2099cc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2099CCu;
    {
        const bool branch_taken_0x2099cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2099D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099CCu;
        // 0x2099d0: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x2099d0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2099cc) {
            ctx->pc = 0x2099F0u;
            goto label_2099f0;
        }
    }
    // 0x2099d4: 0x8e430250  lw          $v1, 0x250($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x2099d4u));
    // 0x2099d8: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2099dc: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x2099e0: 0xe642024c  swc1        $f2, 0x24C($s2)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x2099e0u); }
label_2099e4:
    // 0x2099e4: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2099e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2099E8u;
    {
        const bool branch_taken_0x2099e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2099ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099E8u;
        // 0x2099ec: 0xae430250  sw          $v1, 0x250($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 3), 0x2099ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2099e8) {
            ctx->pc = 0x209A44u;
            goto label_209a44;
        }
    }
label_2099f0:
    // 0x2099f0: 0x8e420250  lw          $v0, 0x250($s2)
    ctx->pc = 0x2099f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x2099f0u));
    // 0x2099f4: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2099f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2099f8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x2099f4) {
            ctx->pc = 0x209A40u;
            goto label_209a40;
        }
    }
label_2099fc:
    // 0x2099fc: 0xc640024c  lwc1        $f0, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x2099fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209a00: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x209a00u;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3D4Cu << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    }
    // 0x209a04: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x209a08: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x209a0c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x209a10: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x209a14: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x209a18: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209a1c: 0x0  nop
    // NOP
    // 0x209a20: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x209A20u;
    {
        const bool branch_taken_0x209a20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x209A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A20u;
        // 0x209a24: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x209a24u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a20) {
            ctx->pc = 0x209A3Cu;
            goto label_209a3c;
        }
    }
    // 0x209a28: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x209a2c: 0xe642024c  swc1        $f2, 0x24C($s2)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x209a2cu); }
    // 0x209a30: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x209a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x209a34: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x209a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x209a38: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        if (branch_taken_0x209a34) {
            ctx->pc = 0x209A40u;
            goto label_209a40;
        }
    }
label_209a3c:
    // 0x209a3c: 0x34a20010  ori         $v0, $a1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
label_209a40:
    // 0x209a40: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x209a40u);
label_209a44:
    // 0x209a44: 0x92420623  lbu         $v0, 0x623($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1571), 0x209a44u));
label_209a48:
    // 0x209a48: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209A48u;
    {
        const bool branch_taken_0x209a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209a48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209A48u;
            // 0x209a4c: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209a4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209A60u;
            goto label_209a60;
        }
    }
    // 0x209a50: 0x8e420250  lw          $v0, 0x250($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x209a50u));
    // 0x209a54: 0x34420002  ori         $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x209a58: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x209a58u);
    // 0x209a5c: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209a5cu));
label_209a60:
    // 0x209a60: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x209a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x209a64: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x209a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209a64) {
            ctx->pc = 0x209B10u;
            goto label_209b10;
        }
    }
    // 0x209a6c: 0x92421868  lbu         $v0, 0x1868($s2)
    ctx->pc = 0x209a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6248), 0x209a6cu));
    // 0x209a70: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x209a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209a70) {
            ctx->pc = 0x209B10u;
            goto label_209b10;
        }
    }
    // 0x209a78: 0xc09bbd8  jal         func_26EF60
    SET_GPR_U32(ctx, 31, 0x209A80u);
    // 0x209a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026EF60_0x26ef60, 0x26ef60u, 0x209a80u)) {
        return;
    }
    ctx->pc = 0x209A80u;
label_209a80:
    // 0x209a80: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x209a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209a80) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    // 0x209a88: 0xc641024c  lwc1        $f1, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x209a88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209a8c: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209a90: 0x0  nop
    // NOP
    // 0x209a94: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209a98: 0x0  nop
    ctx->pc = 0x209a98u;
    // NOP
    // 0x209a9c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x209a9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x209a9c) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    // 0x209aa4: 0xc09d59a  jal         func_275668
    SET_GPR_U32(ctx, 31, 0x209AACu);
    // 0x209aa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00275668_0x275668, 0x275668u, 0x209aacu)) {
        return;
    }
label_209aac:
    // 0x209aac: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x209AB4u);
    // 0x209ab0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x209ab4u)) {
        return;
    }
label_209ab4:
    // 0x209ab4: 0x26440448  addiu       $a0, $s2, 0x448
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1096));
    // 0x209ab8: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x209AC0u);
    // 0x209abc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x209ac0u)) {
        return;
    }
label_209ac0:
    // 0x209ac0: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x209AC8u);
    // 0x209ac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x209ac8u)) {
        return;
    }
label_209ac8:
    // 0x209ac8: 0xc09c53a  jal         func_2714E8
    SET_GPR_U32(ctx, 31, 0x209AD0u);
    // 0x209acc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002714E8_0x2714e8, 0x2714e8u, 0x209ad0u)) {
        return;
    }
label_209ad0:
    // 0x209ad0: 0xc09a142  jal         func_268508
    SET_GPR_U32(ctx, 31, 0x209AD8u);
    // 0x209ad4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChargeObj_updateAuraEffect_0x268508, 0x268508u, 0x209ad8u)) {
        return;
    }
label_209ad8:
    // 0x209ad8: 0xc09a174  jal         func_2685D0
    SET_GPR_U32(ctx, 31, 0x209AE0u);
    // 0x209adc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002685D0_0x2685d0, 0x2685d0u, 0x209ae0u)) {
        return;
    }
label_209ae0:
    // 0x209ae0: 0xc09a372  jal         func_268DC8
    SET_GPR_U32(ctx, 31, 0x209AE8u);
    // 0x209ae4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00268DC8_0x268dc8, 0x268dc8u, 0x209ae8u)) {
        return;
    }
label_209ae8:
    // 0x209ae8: 0xc09a6b0  jal         func_269AC0
    SET_GPR_U32(ctx, 31, 0x209AF0u);
    // 0x209aec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_setMeshHookDisplay_0x269ac0, 0x269ac0u, 0x209af0u)) {
        return;
    }
label_209af0:
    // 0x209af0: 0xc09a6d4  jal         func_269B50
    SET_GPR_U32(ctx, 31, 0x209AF8u);
    // 0x209af4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00269B50_0x269b50, 0x269b50u, 0x209af8u)) {
        return;
    }
label_209af8:
    // 0x209af8: 0xc09a806  jal         func_26A018
    SET_GPR_U32(ctx, 31, 0x209B00u);
    // 0x209afc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026A018_0x26a018, 0x26a018u, 0x209b00u)) {
        return;
    }
label_209b00:
    // 0x209b00: 0xc09d346  jal         func_274D18
    SET_GPR_U32(ctx, 31, 0x209B08u);
    // 0x209b04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274D18_0x274d18, 0x274d18u, 0x209b08u)) {
        return;
    }
    ctx->pc = 0x209B08u;
label_209b08:
    // 0x209b08: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x209b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209b08) {
            ctx->pc = 0x209BD8u;
            goto label_209bd8;
        }
    }
label_209b10:
    // 0x209b10: 0xc09a8f6  jal         func_26A3D8
    SET_GPR_U32(ctx, 31, 0x209B18u);
    // 0x209b14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026A3D8_0x26a3d8, 0x26a3d8u, 0x209b18u)) {
        return;
    }
label_209b18:
    // 0x209b18: 0xc09a956  jal         func_26A558
    SET_GPR_U32(ctx, 31, 0x209B20u);
    // 0x209b1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &TexObj_updateTexExchange_0x26a558, 0x26a558u, 0x209b20u)) {
        return;
    }
label_209b20:
    // 0x209b20: 0xc09cfe6  jal         func_273F98
    SET_GPR_U32(ctx, 31, 0x209B28u);
    // 0x209b24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_stepTextureHide_0x273f98, 0x273f98u, 0x209b28u)) {
        return;
    }
label_209b28:
    // 0x209b28: 0xc09bac8  jal         func_26EB20
    SET_GPR_U32(ctx, 31, 0x209B30u);
    // 0x209b2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026EB20_0x26eb20, 0x26eb20u, 0x209b30u)) {
        return;
    }
label_209b30:
    // 0x209b30: 0xc09d59a  jal         func_275668
    SET_GPR_U32(ctx, 31, 0x209B38u);
    // 0x209b34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00275668_0x275668, 0x275668u, 0x209b38u)) {
        return;
    }
label_209b38:
    // 0x209b38: 0xc09bbd8  jal         func_26EF60
    SET_GPR_U32(ctx, 31, 0x209B40u);
    // 0x209b3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026EF60_0x26ef60, 0x26ef60u, 0x209b40u)) {
        return;
    }
    ctx->pc = 0x209B40u;
label_209b40:
    // 0x209b40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x209b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209b40) {
            ctx->pc = 0x209B54u;
            goto label_209b54;
        }
    }
    // 0x209b48: 0x92421868  lbu         $v0, 0x1868($s2)
    ctx->pc = 0x209b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6248), 0x209b48u));
    // 0x209b4c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x209b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209b4c) {
            ctx->pc = 0x209B78u;
            goto label_209b78;
        }
    }
label_209b54:
    // 0x209b54: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x209B5Cu);
    // 0x209b58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x209b5cu)) {
        return;
    }
label_209b5c:
    // 0x209b5c: 0x26440448  addiu       $a0, $s2, 0x448
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1096));
    // 0x209b60: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x209B68u);
    // 0x209b64: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x209b68u)) {
        return;
    }
label_209b68:
    // 0x209b68: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x209B70u);
    // 0x209b6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x209b70u)) {
        return;
    }
label_209b70:
    // 0x209b70: 0xc09c53a  jal         func_2714E8
    SET_GPR_U32(ctx, 31, 0x209B78u);
    // 0x209b74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002714E8_0x2714e8, 0x2714e8u, 0x209b78u)) {
        return;
    }
label_209b78:
    // 0x209b78: 0xc09a142  jal         func_268508
    SET_GPR_U32(ctx, 31, 0x209B80u);
    // 0x209b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChargeObj_updateAuraEffect_0x268508, 0x268508u, 0x209b80u)) {
        return;
    }
label_209b80:
    // 0x209b80: 0xc09a174  jal         func_2685D0
    SET_GPR_U32(ctx, 31, 0x209B88u);
    // 0x209b84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002685D0_0x2685d0, 0x2685d0u, 0x209b88u)) {
        return;
    }
label_209b88:
    // 0x209b88: 0xc09a1e2  jal         func_268788
    SET_GPR_U32(ctx, 31, 0x209B90u);
    // 0x209b8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00268788_0x268788, 0x268788u, 0x209b90u)) {
        return;
    }
label_209b90:
    // 0x209b90: 0xc09a372  jal         func_268DC8
    SET_GPR_U32(ctx, 31, 0x209B98u);
    // 0x209b94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00268DC8_0x268dc8, 0x268dc8u, 0x209b98u)) {
        return;
    }
label_209b98:
    // 0x209b98: 0xc09a6b0  jal         func_269AC0
    SET_GPR_U32(ctx, 31, 0x209BA0u);
    // 0x209b9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_setMeshHookDisplay_0x269ac0, 0x269ac0u, 0x209ba0u)) {
        return;
    }
label_209ba0:
    // 0x209ba0: 0xc09a6d4  jal         func_269B50
    SET_GPR_U32(ctx, 31, 0x209BA8u);
    // 0x209ba4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00269B50_0x269b50, 0x269b50u, 0x209ba8u)) {
        return;
    }
label_209ba8:
    // 0x209ba8: 0xc09a806  jal         func_26A018
    SET_GPR_U32(ctx, 31, 0x209BB0u);
    // 0x209bac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026A018_0x26a018, 0x26a018u, 0x209bb0u)) {
        return;
    }
label_209bb0:
    // 0x209bb0: 0xc09a880  jal         func_26A200
    SET_GPR_U32(ctx, 31, 0x209BB8u);
    // 0x209bb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026A200_0x26a200, 0x26a200u, 0x209bb8u)) {
        return;
    }
label_209bb8:
    // 0x209bb8: 0xc09cb76  jal         func_272DD8
    SET_GPR_U32(ctx, 31, 0x209BC0u);
    // 0x209bbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00272DD8_0x272dd8, 0x272dd8u, 0x209bc0u)) {
        return;
    }
label_209bc0:
    // 0x209bc0: 0xc09bd1e  jal         func_26F478
    SET_GPR_U32(ctx, 31, 0x209BC8u);
    // 0x209bc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F478_0x26f478, 0x26f478u, 0x209bc8u)) {
        return;
    }
label_209bc8:
    // 0x209bc8: 0xc09c0ce  jal         func_270338
    SET_GPR_U32(ctx, 31, 0x209BD0u);
    // 0x209bcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00270338_0x270338, 0x270338u, 0x209bd0u)) {
        return;
    }
label_209bd0:
    // 0x209bd0: 0xc09d346  jal         func_274D18
    SET_GPR_U32(ctx, 31, 0x209BD8u);
    // 0x209bd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274D18_0x274d18, 0x274d18u, 0x209bd8u)) {
        return;
    }
label_209bd8:
    // 0x209bd8: 0xc09cdd2  jal         func_273748
    SET_GPR_U32(ctx, 31, 0x209BE0u);
    // 0x209bdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00273748_0x273748, 0x273748u, 0x209be0u)) {
        return;
    }
label_209be0:
    // 0x209be0: 0xfba00060  sqc2        $vf0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[0]), 0x209be0u);
    // 0x209be4: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209be4u));
    // 0x209be8: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x209be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x209bec: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x209bec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x209bec) {
            ctx->pc = 0x209C0Cu;
            goto label_209c0c;
        }
    }
    // 0x209bf4: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x209bf4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209bf8: 0xe7a00060  swc1        $f0, 0x60($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x209bf8u); }
    // 0x209bfc: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x209bfcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209c00: 0xe7a10064  swc1        $f1, 0x64($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 100), bits, 0x209c00u); }
    // 0x209c04: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x209c04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209c08: 0xe7a00068  swc1        $f0, 0x68($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 104), bits, 0x209c08u); }
label_209c0c:
    // 0x209c0c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x209c10: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209c14: 0x26c42fc0  addiu       $a0, $s6, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 12224));
    // 0x209c18: 0xae400474  sw          $zero, 0x474($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1140), GPR_U32(ctx, 0), 0x209c18u);
    // 0x209c1c: 0x27b00070  addiu       $s0, $sp, 0x70
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x209c20: 0xae400480  sw          $zero, 0x480($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1152), GPR_U32(ctx, 0), 0x209c20u);
    // 0x209c24: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209c28: 0xae400488  sw          $zero, 0x488($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1160), GPR_U32(ctx, 0), 0x209c28u);
    // 0x209c2c: 0xc04d23a  jal         func_1348E8
    SET_GPR_U32(ctx, 31, 0x209C34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209C2Cu;
    // 0x209c30: 0xe6400484  swc1        $f0, 0x484($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1156), bits, 0x209c30u); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1348E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1348E8u, 0x209C2Cu, 0x209C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_209c34:
    // 0x209c34: 0x8e430564  lw          $v1, 0x564($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209c34u));
    // 0x209c38: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x209c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x209c3c: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x209c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x209c40: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x209c3c) {
            ctx->pc = 0x209D9Cu;
            goto label_209d9c;
        }
    }
    // 0x209c44: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209c44u));
    // 0x209c48: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x209c4c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x209C4Cu;
    {
        const bool branch_taken_0x209c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209c4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209C4Cu;
            // 0x209c50: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209c50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209CA4u;
            goto label_209ca4;
        }
    }
    // 0x209c54: 0xfba00070  sqc2        $vf0, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[0]), 0x209c54u);
    // 0x209c58: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x209c58u));
    // 0x209c5c: 0x24060124  addiu       $a2, $zero, 0x124
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    // 0x209c60: 0xc64c16cc  lwc1        $f12, 0x16CC($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5836), 0x209c60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x209c64: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209c68: 0x30420004  andi        $v0, $v0, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x209c6c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209c70: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x209c70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x209c74: 0x27a70090  addiu       $a3, $sp, 0x90
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x209c78: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209c7c: 0xc04cb68  jal         func_132DA0
    SET_GPR_U32(ctx, 31, 0x209C84u);
    // 0x209c80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkCollScrWall_0x132da0, 0x132da0u, 0x209c84u)) {
        return;
    }
label_209c84:
    // 0x209c84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x209C84u;
    {
        const bool branch_taken_0x209c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C84u;
        // 0x209c88: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x209c88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c84) {
            ctx->pc = 0x209CA0u;
            goto label_209ca0;
        }
    }
    // 0x209c8c: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209c8cu));
    // 0x209c90: 0xe4400000  swc1        $f0, 0x0($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), bits, 0x209c90u); }
    // 0x209c94: 0x8e4300f0  lw          $v1, 0xF0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209c94u));
    // 0x209c98: 0xc7a00078  lwc1        $f0, 0x78($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 120), 0x209c98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209c9c: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x209c9cu); }
label_209ca0:
    // 0x209ca0: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209ca0u));
label_209ca4:
    // 0x209ca4: 0x3c030001  lui         $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x209ca8: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x209cac: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x209CACu;
    {
        const bool branch_taken_0x209cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209cac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209CACu;
            // 0x209cb0: 0x8e4200f0  lw          $v0, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209cb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209DA0u;
            goto label_209da0;
        }
    }
    // 0x209cb4: 0xfba00070  sqc2        $vf0, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[0]), 0x209cb4u);
    // 0x209cb8: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x209cbc: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x209cc0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209cc4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209cc8: 0x26460480  addiu       $a2, $s2, 0x480
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x209ccc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x209cd0: 0xc04ca70  jal         func_1329C0
    SET_GPR_U32(ctx, 31, 0x209CD8u);
    // 0x209cd4: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001329C0_0x1329c0, 0x1329c0u, 0x209cd8u)) {
        return;
    }
label_209cd8:
    // 0x209cd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x209CD8u;
    {
        const bool branch_taken_0x209cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CD8u;
        // 0x209cdc: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 148), 0x209cdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209cd8) {
            ctx->pc = 0x209CF0u;
            goto label_209cf0;
        }
    }
    // 0x209ce0: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 116), 0x209ce0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x209ce4: 0x94620000  lhu         $v0, 0x0($v1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x209ce4u));
    // 0x209ce8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209CE8u;
    {
        const bool branch_taken_0x209ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CE8u;
        // 0x209cec: 0xae420474  sw          $v0, 0x474($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1140), GPR_U32(ctx, 2), 0x209cecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ce8) {
            ctx->pc = 0x209D10u;
            goto label_209d10;
        }
    }
label_209cf0:
    // 0x209cf0: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209cf0u));
    // 0x209cf4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x209cf8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209cfc: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x209cfcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209d00: 0xe6400484  swc1        $f0, 0x484($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1156), bits, 0x209d00u); }
    // 0x209d04: 0x46140b01  sub.s       $f12, $f1, $f20
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x209d08: 0xae400480  sw          $zero, 0x480($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1152), GPR_U32(ctx, 0), 0x209d08u);
    // 0x209d0c: 0xae400488  sw          $zero, 0x488($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1160), GPR_U32(ctx, 0), 0x209d0cu);
label_209d10:
    // 0x209d10: 0xc64205a8  lwc1        $f2, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209d10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x209d14: 0xc640170c  lwc1        $f0, 0x170C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5900), 0x209d14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209d18: 0xc6411710  lwc1        $f1, 0x1710($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5904), 0x209d18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209d1c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x209d20: 0x3c01bf80  lui         $at, 0xBF80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x209d24: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x209d28: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x209d2c: 0x46020834  c.lt.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209d30: 0x0  nop
    // NOP
    // 0x209d34: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x209D34u;
    {
        const bool branch_taken_0x209d34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x209D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D34u;
        // 0x209d38: 0xe6411710  swc1        $f1, 0x1710($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5904), bits, 0x209d38u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d34) {
            ctx->pc = 0x209D40u;
            goto label_209d40;
        }
    }
    // 0x209d3c: 0xe6421710  swc1        $f2, 0x1710($s2)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5904), bits, 0x209d3cu); }
label_209d40:
    // 0x209d40: 0x8e4316d0  lw          $v1, 0x16D0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209d40u));
    // 0x209d44: 0x3c02fbff  lui         $v0, 0xFBFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64511 << 16));
    // 0x209d48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x209d4c: 0xc6411710  lwc1        $f1, 0x1710($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5904), 0x209d4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209d50: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x209d54: 0xc64205a8  lwc1        $f2, 0x5A8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x209d54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x209d58: 0xae4316d0  sw          $v1, 0x16D0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 3), 0x209d58u);
    // 0x209d5c: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209d5cu));
    // 0x209d60: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x209d64: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x209d64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209d68: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x209d6c: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x209d6cu); }
    // 0x209d70: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209d70u));
    // 0x209d74: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x209d74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209d78: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209d7c: 0x0  nop
    ctx->pc = 0x209d7cu;
    // NOP
    // 0x209d80: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x209d80 = (!(ctx->fcr31 & 0x800000));
        // 0x209d84: 0x3c030400  lui         $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
        if (branch_taken_0x209d80) {
            ctx->pc = 0x209DA0u;
            goto label_209da0;
        }
    }
    // 0x209d88: 0xe44c0004  swc1        $f12, 0x4($v0)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x209d88u); }
    // 0x209d8c: 0xae401710  sw          $zero, 0x1710($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5904), GPR_U32(ctx, 0), 0x209d8cu);
    // 0x209d90: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209d90u));
    // 0x209d94: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x209d98: 0xae4216d0  sw          $v0, 0x16D0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5840), GPR_U32(ctx, 2), 0x209d98u);
label_209d9c:
    // 0x209d9c: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209d9cu));
label_209da0:
    // 0x209da0: 0x27a30080  addiu       $v1, $sp, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x209da4: 0xfba00080  sqc2        $vf0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[0]), 0x209da4u);
    // 0x209da8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x209da8u));
    // 0x209dac: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 17), 0), 0x209dacu));
    // 0x209db0: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x209db4: 0xfba40080  sqc2        $vf4, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]), 0x209db4u);
    // 0x209db8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x209db8u));
    // 0x209dbc: 0xfba40070  sqc2        $vf4, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]), 0x209dbcu);
    // 0x209dc0: 0x26420550  addiu       $v0, $s2, 0x550
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1360));
    // 0x209dc4: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x209DC4u;
    {
        const bool branch_taken_0x209dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x209DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DC4u;
        // 0x209dc8: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x209dc8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209dc4) {
            ctx->pc = 0x209DE0u;
            goto label_209de0;
        }
    }
    // 0x209dcc: 0xc7a10074  lwc1        $f1, 0x74($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 116), 0x209dccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209dd0: 0xe6400550  swc1        $f0, 0x550($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1360), bits, 0x209dd0u); }
    // 0x209dd4: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x209dd4u); }
    // 0x209dd8: 0xc7a00078  lwc1        $f0, 0x78($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 120), 0x209dd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209ddc: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x209ddcu); }
label_209de0:
    // 0x209de0: 0xc09d47c  jal         func_2751F0
    SET_GPR_U32(ctx, 31, 0x209DE8u);
    // 0x209de4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002751F0_0x2751f0, 0x2751f0u, 0x209de8u)) {
        return;
    }
label_209de8:
    // 0x209de8: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209de8u));
    // 0x209dec: 0x26430490  addiu       $v1, $s2, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1168));
    // 0x209df0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x209DF0u;
    {
        const bool branch_taken_0x209df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x209df0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209DF0u;
            // 0x209df4: 0x924202f4  lbu         $v0, 0x2F4($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 756), 0x209df4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209E14u;
            goto label_209e14;
        }
    }
    // 0x209df8: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x209df8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209dfc: 0xe6400490  swc1        $f0, 0x490($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1168), bits, 0x209dfcu); }
    // 0x209e00: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x209e00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209e04: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x209e04u); }
    // 0x209e08: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x209e08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209e0c: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x209e0cu); }
    // 0x209e10: 0x924202f4  lbu         $v0, 0x2F4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 756), 0x209e10u));
label_209e14:
    // 0x209e14: 0x24110002  addiu       $s1, $zero, 0x2
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x209e18: 0x50510013  beql        $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x209E18u;
    {
        const bool branch_taken_0x209e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x209e18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209E18u;
            // 0x209e1c: 0x964203ac  lhu         $v0, 0x3AC($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x209e1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209E68u;
            goto label_209e68;
        }
    }
    // 0x209e20: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x209E28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209E20u;
    // 0x209e24: 0x8e5000f0  lw          $s0, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209e24u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x209e28u)) {
        return;
    }
label_209e28:
    // 0x209e28: 0x8c4300f0  lw          $v1, 0xF0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x209e28u));
    // 0x209e2c: 0x3c014248  lui         $at, 0x4248
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x209e30: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x209e34: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x209e34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x209e38: 0xc6010004  lwc1        $f1, 0x4($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x209e38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209e3c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x209e40: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209e44: 0x0  nop
    ctx->pc = 0x209e44u;
    // NOP
    // 0x209e48: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x209e48 = (!(ctx->fcr31 & 0x800000));
        // 0x209e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x209e48) {
            ctx->pc = 0x209E64u;
            goto label_209e64;
        }
    }
    // 0x209e50: 0xa25102f5  sb          $s1, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 17), 0x209e50u);
    // 0x209e54: 0xa24202f7  sb          $v0, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 2), 0x209e54u);
    // 0x209e58: 0xa640054a  sh          $zero, 0x54A($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1354), (uint16_t)GPR_U32(ctx, 0), 0x209e58u);
    // 0x209e5c: 0xa25102f4  sb          $s1, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 17), 0x209e5cu);
    // 0x209e60: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x209e60u);
label_209e64:
    // 0x209e64: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x209e64u));
label_209e68:
    // 0x209e68: 0x30420800  andi        $v0, $v0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x209e6c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x209E6Cu;
    {
        const bool branch_taken_0x209e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209e6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209E6Cu;
            // 0x209e70: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209e70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209E88u;
            goto label_209e88;
        }
    }
    // 0x209e74: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x209e78: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x209e78u));
    // 0x209e7c: 0xc0a4bdc  jal         func_292F70
    SET_GPR_U32(ctx, 31, 0x209E84u);
    // 0x209e80: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00292F70_0x292f70, 0x292f70u, 0x209e84u)) {
        return;
    }
label_209e84:
    // 0x209e84: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209e84u));
label_209e88:
    // 0x209e88: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x209e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x209e8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x209e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x209e90: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x209e8c) {
            ctx->pc = 0x209E9Cu;
            goto label_209e9c;
        }
    }
    // 0x209e94: 0xc0a4c2e  jal         func_2930B8
    SET_GPR_U32(ctx, 31, 0x209E9Cu);
    // 0x209e98: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj293_SetByte_53A_2_0x2930b8, 0x2930b8u, 0x209e9cu)) {
        return;
    }
label_209e9c:
    // 0x209e9c: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x209EA4u);
    // 0x209ea0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x209ea4u)) {
        return;
    }
label_209ea4:
    // 0x209ea4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x209EA4u;
    {
        const bool branch_taken_0x209ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ea4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209EA4u;
            // 0x209ea8: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209ea8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209ECCu;
            goto label_209ecc;
        }
    }
    // 0x209eac: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x209eacu));
    // 0x209eb0: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x209EB0u;
    {
        const bool branch_taken_0x209eb0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x209eb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209EB0u;
            // 0x209eb4: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209eb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209ECCu;
            goto label_209ecc;
        }
    }
    // 0x209eb8: 0x964203ac  lhu         $v0, 0x3AC($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 940), 0x209eb8u));
    // 0x209ebc: 0x3042000c  andi        $v0, $v0, 0xC
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x209ec0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x209EC0u;
    {
        const bool branch_taken_0x209ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ec0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209EC0u;
            // 0x209ec4: 0x8e420564  lw          $v0, 0x564($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209ec4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209EE0u;
            goto label_209ee0;
        }
    }
    // 0x209ec8: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209ec8u));
label_209ecc:
    // 0x209ecc: 0x3c030004  lui         $v1, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x209ed0: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x209ed4: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x209ED4u;
    {
        const bool branch_taken_0x209ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ed4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209ED4u;
            // 0x209ed8: 0xa2400620  sb          $zero, 0x620($s2) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1568), (uint8_t)GPR_U32(ctx, 0), 0x209ed8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209F4Cu;
            goto label_209f4c;
        }
    }
    // 0x209edc: 0x8e420564  lw          $v0, 0x564($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x209edcu));
label_209ee0:
    // 0x209ee0: 0x2444fe00  addiu       $a0, $v0, -0x200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x209ee4: 0x2c83007f  sltiu       $v1, $a0, 0x7F
    ctx->pc = 0x209ee4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x209ee8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x209ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x209eec: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x209ee8) {
            ctx->pc = 0x209F4Cu;
            goto label_209f4c;
        }
    }
    // 0x209ef0: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x209ef4: 0x24420690  addiu       $v0, $v0, 0x690
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1680));
    // 0x209ef8: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209efc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x209efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x209efcu));
    // 0x209f00: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x209F08u: goto label_209f08;
            case 0x209F28u: goto label_209f28;
            case 0x209F3Cu: goto label_209f3c;
            case 0x209F4Cu: goto label_209f4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209F00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_209f08:
    // 0x209f08: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x209f08u));
    // 0x209f0c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x209f0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x209f10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x209f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209f10) {
            ctx->pc = 0x209F3Cu;
            goto label_209f3c;
        }
    }
    // 0x209f18: 0xc0b71d0  jal         func_2DC740
    SET_GPR_U32(ctx, 31, 0x209F20u);
    // 0x209f1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DC740_0x2dc740, 0x2dc740u, 0x209f20u)) {
        return;
    }
label_209f20:
    // 0x209f20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x209F20u;
    {
        const bool branch_taken_0x209f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F20u;
        // 0x209f24: 0x8e4316c4  lw          $v1, 0x16C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5828), 0x209f24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f20) {
            ctx->pc = 0x209F50u;
            goto label_209f50;
        }
    }
label_209f28:
    // 0x209f28: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209f28u));
    // 0x209f2c: 0x3c030080  lui         $v1, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x209f30: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x209f34: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x209F34u;
    {
        const bool branch_taken_0x209f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209f34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209F34u;
            // 0x209f38: 0x8e4316c4  lw          $v1, 0x16C4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5828), 0x209f38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209F50u;
            goto label_209f50;
        }
    }
label_209f3c:
    // 0x209f3c: 0xc0b7354  jal         func_2DCD50
    SET_GPR_U32(ctx, 31, 0x209F44u);
    // 0x209f40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DCD50_0x2dcd50, 0x2dcd50u, 0x209f44u)) {
        return;
    }
label_209f44:
    // 0x209f44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x209F44u;
    {
        const bool branch_taken_0x209f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F44u;
        // 0x209f48: 0x8e4316c4  lw          $v1, 0x16C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5828), 0x209f48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f44) {
            ctx->pc = 0x209F50u;
            goto label_209f50;
        }
    }
label_209f4c:
    // 0x209f4c: 0x8e4316c4  lw          $v1, 0x16C4($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5828), 0x209f4cu));
label_209f50:
    // 0x209f50: 0x24020010  addiu       $v0, $zero, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x209f54: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x209F54u;
    {
        const bool branch_taken_0x209f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x209f54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209F54u;
            // 0x209f58: 0x8e4216d4  lw          $v0, 0x16D4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x209f58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209F84u;
            goto label_209f84;
        }
    }
    // 0x209f5c: 0xc64116c0  lwc1        $f1, 0x16C0($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 5824), 0x209f5cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x209f60: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209f64: 0x0  nop
    // NOP
    // 0x209f68: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209f6c: 0x0  nop
    ctx->pc = 0x209f6cu;
    // NOP
    // 0x209f70: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x209f70 = (!(ctx->fcr31 & 0x800000));
        // 0x209f74: 0x3c030058  lui         $v1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x209f70) {
            ctx->pc = 0x209F80u;
            goto label_209f80;
        }
    }
    // 0x209f78: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209f7c: 0xa0626a30  sb          $v0, 0x6A30($v1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 27184), (uint8_t)GPR_U32(ctx, 2), 0x209f7cu);
label_209f80:
    // 0x209f80: 0x8e4216d4  lw          $v0, 0x16D4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5844), 0x209f80u));
label_209f84:
    // 0x209f84: 0x3c032000  lui         $v1, 0x2000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x209f88: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x209f8c: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x209F8Cu;
    {
        const bool branch_taken_0x209f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209f8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209F8Cu;
            // 0x209f90: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209f90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A028u;
            goto label_20a028;
        }
    }
    // 0x209f94: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x209f94u));
    // 0x209f98: 0x58400023  blezl       $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x209F98u;
    {
        const bool branch_taken_0x209f98 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x209f98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209F98u;
            // 0x209f9c: 0x8e4216d0  lw          $v0, 0x16D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x209f9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A028u;
            goto label_20a028;
        }
    }
    // 0x209fa0: 0x8242186c  lb          $v0, 0x186C($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6252), 0x209fa0u));
    // 0x209fa4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x209FA4u;
    {
        const bool branch_taken_0x209fa4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x209FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209FA4u;
        // 0x209fa8: 0x9243186c  lbu         $v1, 0x186C($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 6252), 0x209fa8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209fa4) {
            ctx->pc = 0x209FB8u;
            goto label_209fb8;
        }
    }
    // 0x209fac: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x209facu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x209fb0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x209FB0u;
    {
        const bool branch_taken_0x209fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209FB0u;
        // 0x209fb4: 0xa242186c  sb          $v0, 0x186C($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6252), (uint8_t)GPR_U32(ctx, 2), 0x209fb4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209fb0) {
            ctx->pc = 0x20A024u;
            goto label_20a024;
        }
    }
label_209fb8:
    // 0x209fb8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x209FC0u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x209fc0u)) {
        return;
    }
label_209fc0:
    // 0x209fc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x209fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x209fc4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x209fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x209fc8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x209fc4) {
            ctx->pc = 0x209FF8u;
            goto label_209ff8;
        }
    }
    // 0x209fcc: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209fd0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x209fd4: 0x2406001e  addiu       $a2, $zero, 0x1E
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x209fd8: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209fdc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209fe0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209fe4: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209fe8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x209FF0u);
    // 0x209fec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x209ff0u)) {
        return;
    }
    ctx->pc = 0x209FF0u;
label_209ff0:
    // 0x209ff0: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x209ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x209ff4: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        if (branch_taken_0x209ff0) {
            ctx->pc = 0x20A020u;
            goto label_20a020;
        }
    }
label_209ff8:
    // 0x209ff8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209ffc: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x20a000: 0x2406001f  addiu       $a2, $zero, 0x1F
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x20a004: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a008: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a00c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a010: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a014: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x20A01Cu);
    // 0x20a018: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x20a01cu)) {
        return;
    }
label_20a01c:
    // 0x20a01c: 0x24030014  addiu       $v1, $zero, 0x14
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_20a020:
    // 0x20a020: 0xa243186c  sb          $v1, 0x186C($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 6252), (uint8_t)GPR_U32(ctx, 3), 0x20a020u);
label_20a024:
    // 0x20a024: 0x8e4216d0  lw          $v0, 0x16D0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 5840), 0x20a024u));
label_20a028:
    // 0x20a028: 0x3c030100  lui         $v1, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x20a02c: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x20a030: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x20A030u;
    {
        const bool branch_taken_0x20a030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A030u;
        // 0x20a034: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x20a034u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a030) {
            ctx->pc = 0x20A148u;
            goto label_20a148;
        }
    }
    // 0x20a038: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20A040u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20a040u)) {
        return;
    }
label_20a040:
    // 0x20a040: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x20a040u));
    // 0x20a044: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x20a044u));
    // 0x20a048: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x20a048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x20a048u));
    // 0x20a04c: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x20A054u);
        // 0x20a050: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x20A04Cu, 0x20A054u, "JALR")) {
            return;
        }
    }
label_20a054:
    // 0x20a054: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x20a054u));
    // 0x20a058: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a05c: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x20a05cu));
    // 0x20a060: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x20a060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x20a060u));
    // 0x20a064: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20A06Cu);
        // 0x20a068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x20A064u, 0x20A06Cu, "JALR")) {
            return;
        }
    }
label_20a06c:
    // 0x20a06c: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x20a06cu);
    // 0x20a070: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x20a070u));
    // 0x20a074: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20a074u));
    // 0x20a078: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x20a07c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x20a07cu);
    // 0x20a080: 0x27a20010  addiu       $v0, $sp, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20a084: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20a084u));
    // 0x20a088: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x20a088u);
    // 0x20a08c: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x20A094u);
    // 0x20a090: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x20a094u)) {
        return;
    }
label_20a094:
    // 0x20a094: 0x3c014280  lui         $at, 0x4280
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x20a098: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20a09c: 0x0  nop
    // NOP
    // 0x20a0a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20a0a4: 0x0  nop
    // NOP
    // 0x20a0a8: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x20A0A8u;
    {
        const bool branch_taken_0x20a0a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A0A8u;
        // 0x20a0ac: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x20a0acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a0a8) {
            ctx->pc = 0x20A148u;
            goto label_20a148;
        }
    }
    // 0x20a0b0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20A0B8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20a0b8u)) {
        return;
    }
label_20a0b8:
    // 0x20a0b8: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x20a0b8u));
    // 0x20a0bc: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x20a0bcu));
    // 0x20a0c0: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x20a0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x20a0c0u));
    // 0x20a0c4: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x20A0CCu);
        // 0x20a0c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x20A0C4u, 0x20A0CCu, "JALR")) {
            return;
        }
    }
label_20a0cc:
    // 0x20a0cc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20A0D4u);
    // 0x20a0d0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20a0d4u)) {
        return;
    }
label_20a0d4:
    // 0x20a0d4: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x20a0d4u));
    // 0x20a0d8: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x20a0d8u));
    // 0x20a0dc: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x20a0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x20a0dcu));
    // 0x20a0e0: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x20A0E8u);
        // 0x20a0e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x20A0E0u, 0x20A0E8u, "JALR")) {
            return;
        }
    }
label_20a0e8:
    // 0x20a0e8: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x20a0e8u));
    // 0x20a0ec: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a0f0: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x20a0f0u));
    // 0x20a0f4: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x20a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x20a0f4u));
    // 0x20a0f8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20A100u);
        // 0x20a0fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x20A0F8u, 0x20A100u, "JALR")) {
            return;
        }
    }
label_20a100:
    // 0x20a100: 0xc60c0004  lwc1        $f12, 0x4($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x20a100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x20a104: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a108: 0x3c013fa7  lui         $at, 0x3FA7
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16295 << 16));
    // 0x20a10c: 0x34218d36  ori         $at, $at, 0x8D36
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36150);
    // 0x20a110: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x20a114: 0xc0b68b4  jal         func_2DA2D0
    SET_GPR_U32(ctx, 31, 0x20A11Cu);
    // 0x20a118: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Dest_ck_0x2da2d0, 0x2da2d0u, 0x20a11cu)) {
        return;
    }
    ctx->pc = 0x20A11Cu;
label_20a11c:
    // 0x20a11c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x20a11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20a120: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x20a11c) {
            ctx->pc = 0x20A144u;
            goto label_20a144;
        }
    }
    // 0x20a124: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a128: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x20a12c: 0x2406001b  addiu       $a2, $zero, 0x1B
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x20a130: 0x24070012  addiu       $a3, $zero, 0x12
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x20a134: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a138: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a13c: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x20A144u);
    // 0x20a140: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x20A13Cu, 0x20A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_20a144:
    // 0x20a144: 0x7bb00110  lq          $s0, 0x110($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x20a144u));
label_20a148:
    // 0x20a148: 0x7bb10100  lq          $s1, 0x100($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x20a148u));
    // 0x20a14c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x20a14cu));
    // 0x20a150: 0x7bb300e0  lq          $s3, 0xE0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x20a150u));
    // 0x20a154: 0x7bb400d0  lq          $s4, 0xD0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x20a154u));
    // 0x20a158: 0x7bb500c0  lq          $s5, 0xC0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x20a158u));
    // 0x20a15c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x20a15cu));
    // 0x20a160: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 160), 0x20a160u));
    // 0x20a164: 0xc7b50128  lwc1        $f21, 0x128($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 296), 0x20a164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x20a168: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x20a168u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 288), 0x20a168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20a16c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x20a170: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x20a174: 0x0  nop
    // NOP
    ctx->pc = 0x20a178u;
}