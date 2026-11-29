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

// Function: func_001C2DA0
// Address: 0x1c2da0 - 0x1c3070
void func_001C2DA0_0x1c2da0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C2DA0_0x1c2da0");
#endif

    if (__builtin_expect(ctx->pc != 0x1c2da0u, 0)) {
        switch (ctx->pc) {
            case 0x1c2e24u: goto label_1c2e24;
            case 0x1c2e38u: goto label_1c2e38;
            case 0x1c2e40u: goto label_1c2e40;
            case 0x1c2e48u: goto label_1c2e48;
            case 0x1c2e5cu: goto label_1c2e5c;
            case 0x1c2f18u: goto label_1c2f18;
            case 0x1c2f24u: goto label_1c2f24;
            case 0x1c2f34u: goto label_1c2f34;
            case 0x1c2fb4u: goto label_1c2fb4;
            case 0x1c2fc4u: goto label_1c2fc4;
            case 0x1c2fd0u: goto label_1c2fd0;
            case 0x1c2fe0u: goto label_1c2fe0;
            case 0x1c2fecu: goto label_1c2fec;
            case 0x1c3018u: goto label_1c3018;
            default: break;
        }
    }


    // 0x1c2da0: 0x27bdff00  addiu       $sp, $sp, -0x100
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c2da4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16), 0x1c2da4u);
    // 0x1c2da8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18), 0x1c2da8u);
    // 0x1c2dac: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2db0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17), 0x1c2db0u);
    // 0x1c2db4: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2db8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19), 0x1c2db8u);
    // 0x1c2dbc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20), 0x1c2dbcu);
    // 0x1c2dc0: 0x7fb50090  sq          $s5, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21), 0x1c2dc0u);
    // 0x1c2dc4: 0x7fb60080  sq          $s6, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22), 0x1c2dc4u);
    // 0x1c2dc8: 0x7fb70070  sq          $s7, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23), 0x1c2dc8u);
    // 0x1c2dcc: 0xffbf0060  sd          $ra, 0x60($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31), 0x1c2dccu);
    // 0x1c2dd0: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 248), bits, 0x1c2dd0u); }
    // 0x1c2dd4: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 240), bits, 0x1c2dd4u); }
    // 0x1c2dd8: 0x924302f5  lbu         $v1, 0x2F5($s2)
    ctx->pc = 0x1c2dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1c2dd8u));
    // 0x1c2ddc: 0x10700024  beq         $v1, $s0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x1c2ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x1c2de0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1c2ddc) {
            ctx->pc = 0x1C2E70u;
            goto label_1c2e70;
        }
    }
    ctx->pc = 0x1C2DE4u;
    // 0x1c2de4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c2de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c2de8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1c2de4) {
            ctx->pc = 0x1C2DFCu;
            goto label_1c2dfc;
        }
    }
    // 0x1c2dec: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2DECu;
    {
        const bool branch_taken_0x1c2dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2dec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2DECu;
            // 0x1c2df0: 0x8e420214  lw          $v0, 0x214($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c2df0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2E14u;
            goto label_1c2e14;
        }
    }
    // 0x1c2df4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C2DF4u;
    {
        const bool branch_taken_0x1c2df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DF4u;
        // 0x1c2df8: 0x8242060c  lb          $v0, 0x60C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1548), 0x1c2df8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2df4) {
            ctx->pc = 0x1C2EECu;
            goto label_1c2eec;
        }
    }
    ctx->pc = 0x1C2DFCu;
label_1c2dfc:
    // 0x1c2dfc: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x1c2dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c2e00: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1c2dfc) {
            ctx->pc = 0x1C2E98u;
            goto label_1c2e98;
        }
    }
    // 0x1c2e04: 0x50620035  beql        $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C2E04u;
    {
        const bool branch_taken_0x1c2e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2e04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2E04u;
            // 0x1c2e08: 0xa24302f4  sb          $v1, 0x2F4($s2) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 3), 0x1c2e08u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2EDCu;
            goto label_1c2edc;
        }
    }
    // 0x1c2e0c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1C2E0Cu;
    {
        const bool branch_taken_0x1c2e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E0Cu;
        // 0x1c2e10: 0x8242060c  lb          $v0, 0x60C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1548), 0x1c2e10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e0c) {
            ctx->pc = 0x1C2EECu;
            goto label_1c2eec;
        }
    }
label_1c2e14:
    // 0x1c2e14: 0x844400b0  lh          $a0, 0xB0($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 176), 0x1c2e14u));
    // 0x1c2e18: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x1c2e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x1c2e18u));
    // 0x1c2e1c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C2E24u);
        // 0x1c2e20: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C2E1Cu, 0x1C2E24u, "JALR")) {
            return;
        }
    }
label_1c2e24:
    // 0x1c2e24: 0x8e420214  lw          $v0, 0x214($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c2e24u));
    // 0x1c2e28: 0x844400c0  lh          $a0, 0xC0($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 192), 0x1c2e28u));
    // 0x1c2e2c: 0x8c4300c4  lw          $v1, 0xC4($v0)
    ctx->pc = 0x1c2e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 196), 0x1c2e2cu));
    // 0x1c2e30: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C2E38u);
        // 0x1c2e34: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C2E30u, 0x1C2E38u, "JALR")) {
            return;
        }
    }
label_1c2e38:
    // 0x1c2e38: 0xc070d50  jal         func_1C3540
    SET_GPR_U32(ctx, 31, 0x1C2E40u);
    // 0x1c2e3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C3540_0x1c3540, 0x1c3540u, 0x1c2e40u)) {
        return;
    }
label_1c2e40:
    // 0x1c2e40: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1C2E48u);
    // 0x1c2e44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1c2e48u)) {
        return;
    }
label_1c2e48:
    // 0x1c2e48: 0x8e440604  lw          $a0, 0x604($s2)
    ctx->pc = 0x1c2e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1c2e48u));
    // 0x1c2e4c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c2e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1c2e50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c2e4c) {
            ctx->pc = 0x1C2E5Cu;
            goto label_1c2e5c;
        }
    }
    // 0x1c2e54: 0xc07f5c6  jal         func_1FD718
    SET_GPR_U32(ctx, 31, 0x1C2E5Cu);
    // 0x1c2e58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollFlashActive_0x1fd718, 0x1fd718u, 0x1c2e5cu)) {
        return;
    }
label_1c2e5c:
    // 0x1c2e5c: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c2e60: 0xa25002f5  sb          $s0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 16), 0x1c2e60u);
    // 0x1c2e64: 0xa642060e  sh          $v0, 0x60E($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1550), (uint16_t)GPR_U32(ctx, 2), 0x1c2e64u);
    // 0x1c2e68: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c2e68u);
    // 0x1c2e6c: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c2e6cu);
label_1c2e70:
    // 0x1c2e70: 0x9642060e  lhu         $v0, 0x60E($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1550), 0x1c2e70u));
    // 0x1c2e74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2e74u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1c2e78: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c2e7c: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C2E7Cu;
    {
        const bool branch_taken_0x1c2e7c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1C2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E7Cu;
        // 0x1c2e80: 0xa642060e  sh          $v0, 0x60E($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1550), (uint16_t)GPR_U32(ctx, 2), 0x1c2e80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e7c) {
            ctx->pc = 0x1C2EE8u;
            goto label_1c2ee8;
        }
    }
    // 0x1c2e84: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c2e88: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2e8c: 0xa642060e  sh          $v0, 0x60E($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1550), (uint16_t)GPR_U32(ctx, 2), 0x1c2e8cu);
    // 0x1c2e90: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C2E90u;
    {
        const bool branch_taken_0x1c2e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E90u;
        // 0x1c2e94: 0xa24302f5  sb          $v1, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x1c2e94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e90) {
            ctx->pc = 0x1C2EE0u;
            goto label_1c2ee0;
        }
    }
label_1c2e98:
    // 0x1c2e98: 0x9642060e  lhu         $v0, 0x60E($s2)
    ctx->pc = 0x1c2e98u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_60e_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1550)));
    }
    // 0x1c2e9c: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x1c2ea0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2ea4: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2ea8: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c2eac: 0xa642060e  sh          $v0, 0x60E($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1550), (uint16_t)GPR_U32(ctx, 2), 0x1c2eacu);
    // 0x1c2eb0: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1c2eb4: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2eb8: 0x0  nop
    // NOP
    // 0x1c2ebc: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c2ec0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1c2ec4: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2EC4u;
    {
        const bool branch_taken_0x1c2ec4 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1C2EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EC4u;
        // 0x1c2ec8: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x1c2ec8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ec4) {
            ctx->pc = 0x1C2EE8u;
            goto label_1c2ee8;
        }
    }
    // 0x1c2ecc: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c2ed0: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c2ed0u);
    // 0x1c2ed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2ED4u;
    {
        const bool branch_taken_0x1c2ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2ED4u;
        // 0x1c2ed8: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x1c2ed8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ed4) {
            ctx->pc = 0x1C2EE4u;
            goto label_1c2ee4;
        }
    }
label_1c2edc:
    // 0x1c2edc: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c2edcu);
label_1c2ee0:
    // 0x1c2ee0: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c2ee0u);
label_1c2ee4:
    // 0x1c2ee4: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c2ee4u);
label_1c2ee8:
    // 0x1c2ee8: 0x8242060c  lb          $v0, 0x60C($s2)
    ctx->pc = 0x1c2ee8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1548), 0x1c2ee8u));
label_1c2eec:
    // 0x1c2eec: 0x18400053  blez        $v0, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x1c2eec = (GPR_S64(ctx, 2) <= 0);
        // 0x1c2ef0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c2eec) {
            ctx->pc = 0x1C303Cu;
            goto label_1c303c;
        }
    }
    // 0x1c2ef4: 0x924202b4  lbu         $v0, 0x2B4($s2)
    ctx->pc = 0x1c2ef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1c2ef4u));
    // 0x1c2ef8: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x1c2ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c2efc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c2ef8) {
            ctx->pc = 0x1C303Cu;
            goto label_1c303c;
        }
    }
    // 0x1c2f00: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x1c2f04: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1c2f08: 0x3c160058  lui         $s6, 0x58
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)88 << 16));
    // 0x1c2f0c: 0x27b40010  addiu       $s4, $sp, 0x10
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2f10: 0xa82d  daddu       $s5, $zero, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f14: 0x8e420608  lw          $v0, 0x608($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1c2f14u));
label_1c2f18:
    // 0x1c2f18: 0x2a28821  addu        $s1, $s5, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1c2f1c: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x1C2F24u);
    // 0x1c2f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x1c2f24u)) {
        return;
    }
label_1c2f24:
    // 0x1c2f24: 0x5457003d  bnel        $v0, $s7, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C2F24u;
    {
        const bool branch_taken_0x1c2f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x1c2f24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2F24u;
            // 0x1c2f28: 0x8242060c  lb          $v0, 0x60C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1548), 0x1c2f28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C301Cu;
            goto label_1c301c;
        }
    }
    // 0x1c2f2c: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1C2F34u);
    // 0x1c2f30: 0x26c464f0  addiu       $a0, $s6, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1c2f34u)) {
        return;
    }
label_1c2f34:
    // 0x1c2f34: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1c2f38: 0x26220020  addiu       $v0, $s1, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c2f3c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c2f3cu));
    // 0x1c2f40: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f40u);
    // 0x1c2f44: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c2f44u));
    // 0x1c2f48: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1c2f4c: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1c2f50: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1c2f54: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f54u);
    // 0x1c2f58: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1c2f58u));
    // 0x1c2f5c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f5cu);
    // 0x1c2f60: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 17), 0), 0x1c2f60u));
    // 0x1c2f64: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c2f64u));
    // 0x1c2f68: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1c2f6c: 0xfa240000  sqc2        $vf4, 0x0($s1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f6cu);
    // 0x1c2f70: 0x26220030  addiu       $v0, $s1, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1c2f74: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c2f74u));
    // 0x1c2f78: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f78u);
    // 0x1c2f7c: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c2f7cu));
    // 0x1c2f80: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1c2f84: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1c2f88: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1c2f8c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f8cu);
    // 0x1c2f90: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1c2f90u));
    // 0x1c2f94: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2f94u);
    // 0x1c2f98: 0x26300010  addiu       $s0, $s1, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c2f9c: 0xda240010  lqc2        $vf4, 0x10($s1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 17), 16), 0x1c2f9cu));
    // 0x1c2fa0: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c2fa0u));
    // 0x1c2fa4: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1c2fa8: 0xfa240010  sqc2        $vf4, 0x10($s1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c2fa8u);
    // 0x1c2fac: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x1C2FB4u);
    // 0x1c2fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x1c2fb4u)) {
        return;
    }
label_1c2fb4:
    // 0x1c2fb4: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2fb8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2fbc: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x1C2FC4u);
    // 0x1c2fc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x1c2fc4u)) {
        return;
    }
label_1c2fc4:
    // 0x1c2fc4: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2fc8: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x1C2FD0u);
    // 0x1c2fcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x1c2fd0u)) {
        return;
    }
label_1c2fd0:
    // 0x1c2fd0: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2fd4: 0x26260040  addiu       $a2, $s1, 0x40
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1c2fd8: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x1C2FE0u);
    // 0x1c2fdc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x1c2fe0u)) {
        return;
    }
label_1c2fe0:
    // 0x1c2fe0: 0x8e240050  lw          $a0, 0x50($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 80), 0x1c2fe0u));
    // 0x1c2fe4: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x1C2FECu);
    // 0x1c2fe8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x1c2fecu)) {
        return;
    }
label_1c2fec:
    // 0x1c2fec: 0xc6200058  lwc1        $f0, 0x58($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 88), 0x1c2fecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c2ff0: 0xc6210024  lwc1        $f1, 0x24($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 36), 0x1c2ff0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2ff4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1c2ff8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c2ffc: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3000: 0x0  nop
    // NOP
    // 0x1c3004: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3004u;
    {
        const bool branch_taken_0x1c3004 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3004u;
        // 0x1c3008: 0xe6210024  swc1        $f1, 0x24($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 36), bits, 0x1c3008u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3004) {
            ctx->pc = 0x1C3018u;
            goto label_1c3018;
        }
    }
    // 0x1c300c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3010: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x1C3018u);
    // 0x1c3014: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1c3018u)) {
        return;
    }
label_1c3018:
    // 0x1c3018: 0x8242060c  lb          $v0, 0x60C($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1548), 0x1c3018u));
label_1c301c:
    // 0x1c301c: 0x26730001  addiu       $s3, $s3, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c3020: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1c3020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c3024: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c3024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c3028: 0x26b50060  addiu       $s5, $s5, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
        if (branch_taken_0x1c3024) {
            ctx->pc = 0x1C303Cu;
            goto label_1c303c;
        }
    }
    // 0x1c302c: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1c302cu));
    // 0x1c3030: 0x262102a  slt         $v0, $s3, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c3034: 0x5440ffb8  bnel        $v0, $zero, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1C3034u;
    {
        const bool branch_taken_0x1c3034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3034) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3034u;
            // 0x1c3038: 0x8e420608  lw          $v0, 0x608($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1c3038u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2f18;
        }
    }
label_1c303c:
    // 0x1c303c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x1c303cu));
    // 0x1c3040: 0x7bb100d0  lq          $s1, 0xD0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1c3040u));
    // 0x1c3044: 0x7bb200c0  lq          $s2, 0xC0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1c3044u));
    // 0x1c3048: 0x7bb300b0  lq          $s3, 0xB0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1c3048u));
    // 0x1c304c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1c304cu));
    // 0x1c3050: 0x7bb50090  lq          $s5, 0x90($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1c3050u));
    // 0x1c3054: 0x7bb60080  lq          $s6, 0x80($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1c3054u));
    // 0x1c3058: 0x7bb70070  lq          $s7, 0x70($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1c3058u));
    // 0x1c305c: 0xdfbf0060  ld          $ra, 0x60($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1c305cu));
    // 0x1c3060: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 248), 0x1c3060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c3064: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x1c3064u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 240), 0x1c3064u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c3068: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c306c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3070u;
}