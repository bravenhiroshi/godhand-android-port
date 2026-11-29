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

// Function: func_00318B58
// Address: 0x318b58 - 0x319520
void func_00318B58_0x318b58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00318B58_0x318b58");
#endif

    if (__builtin_expect(ctx->pc != 0x318b58u, 0)) {
        switch (ctx->pc) {
            case 0x318bccu: goto label_318bcc;
            case 0x318bd4u: goto label_318bd4;
            case 0x318c40u: goto label_318c40;
            case 0x318c94u: goto label_318c94;
            case 0x318cb8u: goto label_318cb8;
            case 0x318cfcu: goto label_318cfc;
            case 0x318d28u: goto label_318d28;
            case 0x318d30u: goto label_318d30;
            case 0x318d7cu: goto label_318d7c;
            case 0x318da0u: goto label_318da0;
            case 0x318db0u: goto label_318db0;
            case 0x318de8u: goto label_318de8;
            case 0x318fa4u: goto label_318fa4;
            case 0x318fdcu: goto label_318fdc;
            case 0x319018u: goto label_319018;
            case 0x3190ecu: goto label_3190ec;
            case 0x3190f8u: goto label_3190f8;
            case 0x319114u: goto label_319114;
            case 0x31920cu: goto label_31920c;
            case 0x319214u: goto label_319214;
            case 0x3192a4u: goto label_3192a4;
            case 0x3192c0u: goto label_3192c0;
            case 0x3192d4u: goto label_3192d4;
            case 0x319324u: goto label_319324;
            case 0x319348u: goto label_319348;
            case 0x3193a8u: goto label_3193a8;
            case 0x3193dcu: goto label_3193dc;
            case 0x3193ecu: goto label_3193ec;
            case 0x3193f4u: goto label_3193f4;
            case 0x31940cu: goto label_31940c;
            case 0x31941cu: goto label_31941c;
            case 0x31942cu: goto label_31942c;
            case 0x319438u: goto label_319438;
            case 0x31946cu: goto label_31946c;
            case 0x3194e0u: goto label_3194e0;
            case 0x3194e8u: goto label_3194e8;
            default: break;
        }
    }


    // 0x318b58: 0x27bdfe80  addiu       $sp, $sp, -0x180
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x318b5c: 0x3c020075  lui         $v0, 0x75
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x318b60: 0x7fb20130  sq          $s2, 0x130($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18), 0x318b60u);
    // 0x318b64: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x318b68: 0x7fb50100  sq          $s5, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21), 0x318b68u);
    // 0x318b6c: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318b70: 0x7fb40110  sq          $s4, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20), 0x318b70u);
    // 0x318b74: 0x60a82d  daddu       $s5, $v1, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318b78: 0xe7b70178  swc1        $f23, 0x178($sp)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 376), bits, 0x318b78u); }
    // 0x318b7c: 0x24424c38  addiu       $v0, $v0, 0x4C38
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19512));
    // 0x318b80: 0x7fb00150  sq          $s0, 0x150($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16), 0x318b80u);
    // 0x318b84: 0x246374a0  addiu       $v1, $v1, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
    // 0x318b88: 0x7fb10140  sq          $s1, 0x140($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17), 0x318b88u);
    // 0x318b8c: 0x80a02d  daddu       $s4, $a0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318b90: 0x7fb30120  sq          $s3, 0x120($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19), 0x318b90u);
    // 0x318b94: 0xffbf00f0  sd          $ra, 0xF0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31), 0x318b94u);
    // 0x318b98: 0xe7b60170  swc1        $f22, 0x170($sp)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 368), bits, 0x318b98u); }
    // 0x318b9c: 0xe7b50168  swc1        $f21, 0x168($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 360), bits, 0x318b9cu); }
    // 0x318ba0: 0xe7b40160  swc1        $f20, 0x160($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 352), bits, 0x318ba0u); }
    // 0x318ba4: 0xc4410010  lwc1        $f1, 0x10($v0)
    { uint32_t bits = FAST_READ32(0x754C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x318ba8: 0xc4600574  lwc1        $f0, 0x574($v1)
    { uint32_t bits = FAST_READ32(0x747A14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318bac: 0x9282032c  lbu         $v0, 0x32C($s4)
    ctx->pc = 0x318bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 812), 0x318bacu));
    // 0x318bb0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x318bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x318bb4: 0x460105c2  mul.s       $f23, $f0, $f1 (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_map_scroll_step23");
        if (hook) hook(rdram, ctx, runtime);
    } else {
        ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    }
        if (branch_taken_0x318bb0) {
            ctx->pc = 0x318BD4u;
            goto label_318bd4;
        }
    }
    // 0x318bb8: 0x8e830214  lw          $v1, 0x214($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 532), 0x318bb8u));
    // 0x318bbc: 0x84640040  lh          $a0, 0x40($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 64), 0x318bbcu));
    // 0x318bc0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x318bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 68), 0x318bc0u));
    // 0x318bc4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318BCCu);
        // 0x318bc8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x318BC4u, 0x318BCCu, "JALR")) {
            return;
        }
    }
label_318bcc:
    // 0x318bcc: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x318BD4u);
    // 0x318bd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x318bd4u)) {
        return;
    }
label_318bd4:
    // 0x318bd4: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x318bd4u));
    // 0x318bd8: 0x3c020800  lui         $v0, 0x800
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x318bdc: 0x8c640034  lw          $a0, 0x34($v1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x318bdcu));
    // 0x318be0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x318be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x318be4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x318be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x318be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x318be4) {
            ctx->pc = 0x318C1Cu;
            goto label_318c1c;
        }
    }
    // 0x318bec: 0x3c014300  lui         $at, 0x4300
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x318bf0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x318bf4: 0xc680024c  lwc1        $f0, 0x24C($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 588), 0x318bf4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318bf8: 0x3c060005  lui         $a2, 0x5
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x318bfc: 0x34c6100d  ori         $a2, $a2, 0x100D
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4109);
    // 0x318c00: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318c04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x318c08: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x318c0c: 0x44020800  mfc1        $v0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x318c10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x318c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x318c14: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x318c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x318c18: 0x2182a  slt         $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        if (branch_taken_0x318c14) {
            ctx->pc = 0x318C84u;
            goto label_318c84;
        }
    }
label_318c1c:
    // 0x318c1c: 0x3c020080  lui         $v0, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x318c20: 0x821024  and         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x318c24: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x318c24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x318c28: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x318c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x318c2c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x318c28) {
            ctx->pc = 0x318C48u;
            goto label_318c48;
        }
    }
    // 0x318c30: 0x3c050005  lui         $a1, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x318c34: 0x34a5000d  ori         $a1, $a1, 0xD
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x318c38: 0xc0c6758  jal         func_319D60
    SET_GPR_U32(ctx, 31, 0x318C40u);
    // 0x318c3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setNodeValues_0x319d60, 0x319d60u, 0x318c40u)) {
        return;
    }
    ctx->pc = 0x318C40u;
label_318c40:
    // 0x318c40: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x318c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x318c44: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x318c40) {
            ctx->pc = 0x318D00u;
            goto label_318d00;
        }
    }
label_318c48:
    // 0x318c48: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x318c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x318c4c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x318c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x318c50: 0x30824000  andi        $v0, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
        if (branch_taken_0x318c4c) {
            ctx->pc = 0x318C9Cu;
            goto label_318c9c;
        }
    }
    // 0x318c54: 0x3c014300  lui         $at, 0x4300
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x318c58: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x318c5c: 0x3c060005  lui         $a2, 0x5
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x318c60: 0x34c6000d  ori         $a2, $a2, 0xD
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)13);
    // 0x318c64: 0xc680024c  lwc1        $f0, 0x24C($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 588), 0x318c64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318c68: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318c6c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x318c70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x318c74: 0x44020800  mfc1        $v0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x318c78: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318c7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x318c80: 0x62182a  slt         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_318c84:
    // 0x318c84: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x318c84u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x318c88: 0x52938  dsll        $a1, $a1, 4
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 4);
    // 0x318c8c: 0xc0c6758  jal         func_319D60
    SET_GPR_U32(ctx, 31, 0x318C94u);
    // 0x318c90: 0xa62825  or          $a1, $a1, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setNodeValues_0x319d60, 0x319d60u, 0x318c94u)) {
        return;
    }
    ctx->pc = 0x318C94u;
label_318c94:
    // 0x318c94: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x318c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x318c98: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x318c94) {
            ctx->pc = 0x318D00u;
            goto label_318d00;
        }
    }
label_318c9c:
    // 0x318c9c: 0x2182b  sltu        $v1, $zero, $v0
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x318ca0: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x318CA0u;
    {
        const bool branch_taken_0x318ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x318ca0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318CA0u;
            // 0x318ca4: 0xc680024c  lwc1        $f0, 0x24C($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 588), 0x318ca4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x318CC0u;
            goto label_318cc0;
        }
    }
    // 0x318ca8: 0x3c050005  lui         $a1, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x318cac: 0x34a51001  ori         $a1, $a1, 0x1001
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4097);
    // 0x318cb0: 0xc0c6758  jal         func_319D60
    SET_GPR_U32(ctx, 31, 0x318CB8u);
    // 0x318cb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setNodeValues_0x319d60, 0x319d60u, 0x318cb8u)) {
        return;
    }
    ctx->pc = 0x318CB8u;
label_318cb8:
    // 0x318cb8: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x318cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x318cbc: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x318cb8) {
            ctx->pc = 0x318D00u;
            goto label_318d00;
        }
    }
label_318cc0:
    // 0x318cc0: 0x3c014300  lui         $at, 0x4300
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x318cc4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x318cc8: 0x3c060005  lui         $a2, 0x5
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x318ccc: 0x34c6100d  ori         $a2, $a2, 0x100D
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4109);
    // 0x318cd0: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318cd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x318cd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x318cdc: 0x44020800  mfc1        $v0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x318ce0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318ce4: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x318ce8: 0x62182a  slt         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x318cec: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x318cecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x318cf0: 0x52938  dsll        $a1, $a1, 4
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 4);
    // 0x318cf4: 0xc0c6758  jal         func_319D60
    SET_GPR_U32(ctx, 31, 0x318CFCu);
    // 0x318cf8: 0xa62825  or          $a1, $a1, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setNodeValues_0x319d60, 0x319d60u, 0x318cfcu)) {
        return;
    }
label_318cfc:
    // 0x318cfc: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_318d00:
    // 0x318d00: 0x3c110800  lui         $s1, 0x800
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2048 << 16));
    // 0x318d04: 0x8c627a78  lw          $v0, 0x7A78($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 31352), 0x318d04u));
    // 0x318d08: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x318d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x318d0c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x318d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x318d10: 0x24707a78  addiu       $s0, $v1, 0x7A78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 31352));
        if (branch_taken_0x318d0c) {
            ctx->pc = 0x318DF0u;
            goto label_318df0;
        }
    }
    // 0x318d14: 0x240200ff  addiu       $v0, $zero, 0xFF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x318d18: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318d1c: 0xa28202b6  sb          $v0, 0x2B6($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 694), (uint8_t)GPR_U32(ctx, 2), 0x318d1cu);
    // 0x318d20: 0xc0c6730  jal         func_319CC0
    SET_GPR_U32(ctx, 31, 0x318D28u);
    // 0x318d24: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00319CC0_0x319cc0, 0x319cc0u, 0x318d28u)) {
        return;
    }
label_318d28:
    // 0x318d28: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x318D30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318D28u;
    // 0x318d2c: 0x9610fffc  lhu         $s0, -0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 4294967292), 0x318d2cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x318d30u)) {
        return;
    }
label_318d30:
    // 0x318d30: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318d34: 0x8e820350  lw          $v0, 0x350($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 848), 0x318d34u));
    // 0x318d38: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x318d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x318d3c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x318d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x318d40: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x318d3c) {
            ctx->pc = 0x318DB4u;
            goto label_318db4;
        }
    }
    // 0x318d44: 0x4490a000  mtc1        $s0, $f20
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x318d48: 0x0  nop
    // NOP
    // 0x318d4c: 0x4680a520  cvt.s.w     $f20, $f20
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x318d50: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x318d54: 0x8c46aff0  lw          $a2, -0x5010($v0)
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5CAFF0u));
    // 0x318d58: 0x26900260  addiu       $s0, $s4, 0x260
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 608));
    // 0x318d5c: 0x26910080  addiu       $s1, $s4, 0x80
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x318d60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318d64: 0x24c60210  addiu       $a2, $a2, 0x210
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 528));
    // 0x318d68: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318d6c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x318d70: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x318d74: 0xc07e41c  jal         func_1F9070
    SET_GPR_U32(ctx, 31, 0x318D7Cu);
    // 0x318d78: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &HitBox_containsPoint_0x1f9070, 0x1f9070u, 0x318d7cu)) {
        return;
    }
    ctx->pc = 0x318D7Cu;
label_318d7c:
    // 0x318d7c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x318d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x318d80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x318d7c) {
            ctx->pc = 0x318DA8u;
            goto label_318da8;
        }
    }
    // 0x318d84: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x318d88: 0x8e4600f0  lw          $a2, 0xF0($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x318d88u));
    // 0x318d8c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318d90: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318d94: 0x46006346  mov.s       $f13, $f12
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x318d98: 0xc07e41c  jal         func_1F9070
    SET_GPR_U32(ctx, 31, 0x318DA0u);
    // 0x318d9c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &HitBox_containsPoint_0x1f9070, 0x1f9070u, 0x318da0u)) {
        return;
    }
    ctx->pc = 0x318DA0u;
label_318da0:
    // 0x318da0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x318da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x318da4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x318da0) {
            ctx->pc = 0x318DB0u;
            goto label_318db0;
        }
    }
label_318da8:
    // 0x318da8: 0xc0c6730  jal         func_319CC0
    SET_GPR_U32(ctx, 31, 0x318DB0u);
    // 0x318dac: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00319CC0_0x319cc0, 0x319cc0u, 0x318db0u)) {
        return;
    }
label_318db0:
    // 0x318db0: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_318db4:
    // 0x318db4: 0x90627a2c  lbu         $v0, 0x7A2C($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 31276), 0x318db4u));
    // 0x318db8: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x318db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x318dbc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x318dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x318dc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x318dbc) {
            ctx->pc = 0x318DE0u;
            goto label_318de0;
        }
    }
    // 0x318dc4: 0x8e820320  lw          $v0, 0x320($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x318dc4u));
    // 0x318dc8: 0x3c044000  lui         $a0, 0x4000
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x318dcc: 0x8c430034  lw          $v1, 0x34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x318dccu));
    // 0x318dd0: 0x641824  and         $v1, $v1, $a0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x318dd4: 0x106001c5  beqz        $v1, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x318DD4u;
    {
        const bool branch_taken_0x318dd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x318DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DD4u;
        // 0x318dd8: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x318dd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318dd4) {
            ctx->pc = 0x3194ECu;
            goto label_3194ec;
        }
    }
    // 0x318ddc: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_318de0:
    // 0x318de0: 0xc0c6730  jal         func_319CC0
    SET_GPR_U32(ctx, 31, 0x318DE8u);
    // 0x318de4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00319CC0_0x319cc0, 0x319cc0u, 0x318de8u)) {
        return;
    }
label_318de8:
    // 0x318de8: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x318DE8u;
    {
        const bool branch_taken_0x318de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318DE8u;
        // 0x318dec: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x318decu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318de8) {
            ctx->pc = 0x3194ECu;
            goto label_3194ec;
        }
    }
label_318df0:
    // 0x318df0: 0x8e820350  lw          $v0, 0x350($s4)
    ctx->pc = 0x318df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 848), 0x318df0u));
    // 0x318df4: 0x44001bc  bltz        $v0, . + 4 + (0x1BC << 2)
    {
        const bool branch_taken_0x318df4 = (GPR_S64(ctx, 2) < 0);
        // 0x318df8: 0x26454c38  addiu       $a1, $s2, 0x4C38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19512));
        if (branch_taken_0x318df4) {
            ctx->pc = 0x3194E8u;
            goto label_3194e8;
        }
    }
    // 0x318dfc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x318dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 8), 0x318dfcu));
    // 0x318e00: 0x18600039  blez        $v1, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x318e00 = (GPR_S64(ctx, 3) <= 0);
        // 0x318e04: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x318e00) {
            ctx->pc = 0x318EE8u;
            goto label_318ee8;
        }
    }
    // 0x318e08: 0x8e820320  lw          $v0, 0x320($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x318e08u));
    // 0x318e0c: 0x44832000  mtc1        $v1, $f4
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x318e10: 0x0  nop
    // NOP
    // 0x318e14: 0x46802120  cvt.s.w     $f4, $f4
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x318e18: 0xc4a2000c  lwc1        $f2, 0xC($a1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 12), 0x318e18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x318e1c: 0x468010a0  cvt.s.w     $f2, $f2
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x318e20: 0x3c01437f  lui         $at, 0x437F
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x318e24: 0x44811800  mtc1        $at, $f3
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x318e28: 0x9043003d  lbu         $v1, 0x3D($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 61), 0x318e28u));
    // 0x318e2c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x318e30: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x318e34: 0x26820310  addiu       $v0, $s4, 0x310
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 784));
    // 0x318e38: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x318e3c: 0x0  nop
    // NOP
    // 0x318e40: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x318e44: 0x0  nop
    // NOP
    // 0x318e48: 0x0  nop
    // NOP
    // 0x318e4c: 0x46041083  div.s       $f2, $f2, $f4
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[4]);
    // 0x318e50: 0x0  nop
    // NOP
    // 0x318e54: 0x0  nop
    // NOP
    // 0x318e58: 0x46030003  div.s       $f0, $f0, $f3
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x318e5c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x318e60: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x318e64: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x318e64u));
    // 0x318e68: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x318e68u);
    // 0x318e6c: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x318e6cu));
    // 0x318e70: 0x44080800  mfc1        $t0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x318e74: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x318e78: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x318e7c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x318e7cu);
    // 0x318e80: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x318e80u));
    // 0x318e84: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x318e84u);
    // 0x318e88: 0x26840240  addiu       $a0, $s4, 0x240
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 576));
    // 0x318e8c: 0x109d0006  beq         $a0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x318E8Cu;
    {
        const bool branch_taken_0x318e8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 29));
        ctx->pc = 0x318E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318E8Cu;
        // 0x318e90: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x318e90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318e8c) {
            ctx->pc = 0x318EA8u;
            goto label_318ea8;
        }
    }
    // 0x318e94: 0xc7a10004  lwc1        $f1, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x318e94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x318e98: 0xe6800240  swc1        $f0, 0x240($s4)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 576), bits, 0x318e98u); }
    // 0x318e9c: 0xe4810004  swc1        $f1, 0x4($a0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x318e9cu); }
    // 0x318ea0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x318ea0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318ea4: 0xe4800008  swc1        $f0, 0x8($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x318ea4u); }
label_318ea8:
    // 0x318ea8: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x318ea8u));
    // 0x318eac: 0x90620035  lbu         $v0, 0x35($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 53), 0x318eacu));
    // 0x318eb0: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x318eb4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x318EB4u;
    {
        const bool branch_taken_0x318eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x318eb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318EB4u;
            // 0x318eb8: 0xc680031c  lwc1        $f0, 0x31C($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 796), 0x318eb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x318EE0u;
            goto label_318ee0;
        }
    }
    // 0x318ebc: 0xc4a20008  lwc1        $f2, 0x8($a1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 8), 0x318ebcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x318ec0: 0x468010a0  cvt.s.w     $f2, $f2
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x318ec4: 0xc681031c  lwc1        $f1, 0x31C($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 796), 0x318ec4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x318ec8: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 12), 0x318ec8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318ecc: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x318ed0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x318ed4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x318ed8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x318ED8u;
    {
        const bool branch_taken_0x318ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318ED8u;
        // 0x318edc: 0xe481000c  swc1        $f1, 0xC($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 12), bits, 0x318edcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318ed8) {
            ctx->pc = 0x318F9Cu;
            goto label_318f9c;
        }
    }
label_318ee0:
    // 0x318ee0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x318EE0u;
    {
        const bool branch_taken_0x318ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318EE0u;
        // 0x318ee4: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 12), bits, 0x318ee4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318ee0) {
            ctx->pc = 0x318F9Cu;
            goto label_318f9c;
        }
    }
label_318ee8:
    // 0x318ee8: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x318ee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 4), 0x318ee8u));
    // 0x318eec: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x318eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x318ef0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x318eec) {
            ctx->pc = 0x318F74u;
            goto label_318f74;
        }
    }
    // 0x318ef4: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x318ef4u));
    // 0x318ef8: 0x3c01437f  lui         $at, 0x437F
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x318efc: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x318f00: 0x26840310  addiu       $a0, $s4, 0x310
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 784));
    // 0x318f04: 0x9062003d  lbu         $v0, 0x3D($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 61), 0x318f04u));
    // 0x318f08: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x318f0c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x318f10: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x318f14: 0x0  nop
    // NOP
    // 0x318f18: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x318f1c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x318f20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x318f24: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x318f24u));
    // 0x318f28: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x318f28u);
    // 0x318f2c: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x318f2cu));
    // 0x318f30: 0x44080800  mfc1        $t0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x318f34: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x318f38: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x318f3c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x318f3cu);
    // 0x318f40: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 5), 0), 0x318f40u));
    // 0x318f44: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x318f44u);
    // 0x318f48: 0x26820240  addiu       $v0, $s4, 0x240
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 576));
    // 0x318f4c: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x318F4Cu;
    {
        const bool branch_taken_0x318f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x318F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F4Cu;
        // 0x318f50: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x318f50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318f4c) {
            ctx->pc = 0x318F68u;
            goto label_318f68;
        }
    }
    // 0x318f54: 0xc7a10004  lwc1        $f1, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x318f54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x318f58: 0xe6800240  swc1        $f0, 0x240($s4)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 576), bits, 0x318f58u); }
    // 0x318f5c: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x318f5cu); }
    // 0x318f60: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x318f60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318f64: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x318f64u); }
label_318f68:
    // 0x318f68: 0xc680031c  lwc1        $f0, 0x31C($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 796), 0x318f68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318f6c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x318F6Cu;
    {
        const bool branch_taken_0x318f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318F6Cu;
        // 0x318f70: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x318f70u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x318f6c) {
            ctx->pc = 0x318F9Cu;
            goto label_318f9c;
        }
    }
label_318f74:
    // 0x318f74: 0x26830240  addiu       $v1, $s4, 0x240
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 576));
    // 0x318f78: 0x26820310  addiu       $v0, $s4, 0x310
    ctx->pc = 0x318f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 784));
    // 0x318f7c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x318f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x318f7c) {
            ctx->pc = 0x318F9Cu;
            goto label_318f9c;
        }
    }
    // 0x318f84: 0xc6800310  lwc1        $f0, 0x310($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 784), 0x318f84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318f88: 0xe6800240  swc1        $f0, 0x240($s4)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 576), bits, 0x318f88u); }
    // 0x318f8c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x318f8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x318f90: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x318f90u); }
    // 0x318f94: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x318f94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x318f98: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x318f98u); }
label_318f9c:
    // 0x318f9c: 0xc0c665c  jal         func_319970
    SET_GPR_U32(ctx, 31, 0x318FA4u);
    // 0x318fa0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00319970_0x319970, 0x319970u, 0x318fa4u)) {
        return;
    }
label_318fa4:
    // 0x318fa4: 0x3c03005d  lui         $v1, 0x5D
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x318fa8: 0x240400ff  addiu       $a0, $zero, 0xFF
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x318fac: 0x8c62affc  lw          $v0, -0x5004($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CAFFCu));
    // 0x318fb0: 0x3c050008  lui         $a1, 0x8
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x318fb4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x318fb8: 0xac62affc  sw          $v0, -0x5004($v1)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5CAFFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CAFFCu, _value); } while (0);
    // 0x318fbc: 0xa28402b6  sb          $a0, 0x2B6($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 694), (uint8_t)GPR_U32(ctx, 4), 0x318fbcu);
    // 0x318fc0: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x318fc0u));
    // 0x318fc4: 0x8c620034  lw          $v0, 0x34($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x318fc4u));
    // 0x318fc8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x318fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x318fcc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x318fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x318fd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x318fcc) {
            ctx->pc = 0x319094u;
            goto label_319094;
        }
    }
    // 0x318fd4: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x318FDCu);
    // 0x318fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x318fdcu)) {
        return;
    }
label_318fdc:
    // 0x318fdc: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x318fe0: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x318fe4: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x318fe8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318fec: 0x8e8500f0  lw          $a1, 0xF0($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 240), 0x318fecu));
    // 0x318ff0: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x318ff4: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x318ff8: 0x8c43aff0  lw          $v1, -0x5010($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CAFF0u));
    // 0x318ffc: 0x4600a3c6  mov.s       $f15, $f20
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x319000: 0x27a600e0  addiu       $a2, $sp, 0xE0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x319004: 0x27a700e4  addiu       $a3, $sp, 0xE4
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x319008: 0xc46d0224  lwc1        $f13, 0x224($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 548), 0x319008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x31900c: 0x24640210  addiu       $a0, $v1, 0x210
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 528));
    // 0x319010: 0xc0b691a  jal         func_2DA468
    SET_GPR_U32(ctx, 31, 0x319018u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319010u;
    // 0x319014: 0xc46c0220  lwc1        $f12, 0x220($v1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 544), 0x319014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_Y_0x2da468, 0x2da468u, 0x319018u)) {
        return;
    }
label_319018:
    // 0x319018: 0xc7a100e4  lwc1        $f1, 0xE4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 228), 0x319018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31901c: 0x26a274a0  addiu       $v0, $s5, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 29856));
    // 0x319020: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x319024: 0x0  nop
    // NOP
    // 0x319028: 0x46140843  div.s       $f1, $f1, $f20
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[20]);
    // 0x31902c: 0xe6010390  swc1        $f1, 0x390($s0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 912), bits, 0x31902cu); }
    // 0x319030: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 224), 0x319030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x319034: 0x0  nop
    // NOP
    // 0x319038: 0x46140003  div.s       $f0, $f0, $f20
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
    // 0x31903c: 0xe600038c  swc1        $f0, 0x38C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 908), bits, 0x31903cu); }
    // 0x319040: 0x8c420210  lw          $v0, 0x210($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 528), 0x319040u));
    // 0x319044: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x319044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x319048: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x319048 = (GPR_S64(ctx, 3) < 0);
        // 0x31904c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x319048) {
            ctx->pc = 0x319064u;
            goto label_319064;
        }
    }
    // 0x319050: 0x44831000  mtc1        $v1, $f2
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x319054: 0x0  nop
    // NOP
    // 0x319058: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x319058u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x31905c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x31905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31905c) {
            ctx->pc = 0x31907Cu;
            goto label_31907c;
        }
    }
label_319064:
    // 0x319064: 0x31842  srl         $v1, $v1, 1
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x319068: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x31906c: 0x44821000  mtc1        $v0, $f2
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x319070: 0x0  nop
    // NOP
    // 0x319074: 0x468010a0  cvt.s.w     $f2, $f2
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x319078: 0x46021080  add.s       $f2, $f2, $f2
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_31907c:
    // 0x31907c: 0x3c013b80  lui         $at, 0x3B80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x319080: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319084: 0xc6010390  lwc1        $f1, 0x390($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 912), 0x319084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x319088: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x319088u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_map_scroll_counter");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    }
    // 0x31908c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x319090: 0xe6010390  swc1        $f1, 0x390($s0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 912), bits, 0x319090u); }
label_319094:
    // 0x319094: 0x8e820350  lw          $v0, 0x350($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 848), 0x319094u));
    // 0x319098: 0x3c031000  lui         $v1, 0x1000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x31909c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x31909cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3190a0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x3190a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3190a4: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x3190a0) {
            ctx->pc = 0x319114u;
            goto label_319114;
        }
    }
    // 0x3190a8: 0x26820340  addiu       $v0, $s4, 0x340
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 832));
    // 0x3190ac: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x3190acu));
    // 0x3190b0: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x3190b0u);
    // 0x3190b4: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3190b4u));
    // 0x3190b8: 0x4408b800  mfc1        $t0, $f23
    { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x3190bc: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x3190c0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x3190c4: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x3190c4u);
    // 0x3190c8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3190c8u));
    // 0x3190cc: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x3190ccu);
    // 0x3190d0: 0x26840100  addiu       $a0, $s4, 0x100
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x3190d4: 0xda840100  lqc2        $vf4, 0x100($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 256), 0x3190d4u));
    // 0x3190d8: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3190d8u));
    // 0x3190dc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x3190e0: 0xfa840100  sqc2        $vf4, 0x100($s4)
    WRITE128_PC(ADD32(GPR_U32(ctx, 20), 256), _mm_castps_si128(ctx->vu0_vf[4]), 0x3190e0u);
    // 0x3190e4: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x3190ECu);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x3190ecu)) {
        return;
    }
label_3190ec:
    // 0x3190ec: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3190f0: 0xc05404a  jal         func_150128
    SET_GPR_U32(ctx, 31, 0x3190F8u);
    // 0x3190f4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_setRotationOrder_0x150128, 0x150128u, 0x3190f8u)) {
        return;
    }
label_3190f8:
    // 0x3190f8: 0x8e820250  lw          $v0, 0x250($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 592), 0x3190f8u));
    // 0x3190fc: 0x3c030020  lui         $v1, 0x20
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x319100: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x319104: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x319104u;
    {
        const bool branch_taken_0x319104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x319104) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319104u;
            // 0x319108: 0x8e820350  lw          $v0, 0x350($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 848), 0x319108u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319118u;
            goto label_319118;
        }
    }
    // 0x31910c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x319114u);
    // 0x319110: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x319114u)) {
        return;
    }
label_319114:
    // 0x319114: 0x8e820350  lw          $v0, 0x350($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 848), 0x319114u));
label_319118:
    // 0x319118: 0x3c034000  lui         $v1, 0x4000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x31911c: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x319120: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x319120u;
    {
        const bool branch_taken_0x319120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x319124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319120u;
        // 0x319124: 0x8e830320  lw          $v1, 0x320($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319124u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319120) {
            ctx->pc = 0x319284u;
            goto label_319284;
        }
    }
    // 0x319128: 0x9062004a  lbu         $v0, 0x4A($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 74), 0x319128u));
    // 0x31912c: 0x50400056  beql        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x31912Cu;
    {
        const bool branch_taken_0x31912c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31912c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31912Cu;
            // 0x319130: 0xdc620038  ld          $v0, 0x38($v1) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 3), 56), 0x319130u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319288u;
            goto label_319288;
        }
    }
    // 0x319134: 0x9062004b  lbu         $v0, 0x4B($v1)
    ctx->pc = 0x319134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 75), 0x319134u));
    // 0x319138: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x319138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31913c: 0x26a274a0  addiu       $v0, $s5, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 29856));
        if (branch_taken_0x319138) {
            ctx->pc = 0x319284u;
            goto label_319284;
        }
    }
    // 0x319140: 0x8c420210  lw          $v0, 0x210($v0)
    ctx->pc = 0x319140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 528), 0x319140u));
    // 0x319144: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x319144 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x319144) {
            // 0x319148: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->pc = 0x319160u;
            goto label_319160;
        }
    }
    // 0x31914c: 0x44821800  mtc1        $v0, $f3
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x319150: 0x0  nop
    // NOP
    // 0x319154: 0x468018e0  cvt.s.w     $f3, $f3
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x319158: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x319158u;
    {
        const bool branch_taken_0x319158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319158u;
        // 0x31915c: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x31915cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319158) {
            ctx->pc = 0x319180u;
            goto label_319180;
        }
    }
label_319160:
    // 0x319160: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x319164: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x319168: 0x44821800  mtc1        $v0, $f3
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x31916c: 0x0  nop
    // NOP
    // 0x319170: 0x468018e0  cvt.s.w     $f3, $f3
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x319174: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
    // 0x319178: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319178u));
    // 0x31917c: 0x8c620034  lw          $v0, 0x34($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x31917cu));
label_319180:
    // 0x319180: 0x211ba  dsrl        $v0, $v0, 6
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 6);
    // 0x319184: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x319188: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x319188u;
    {
        const bool branch_taken_0x319188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319188u;
        // 0x31918c: 0x9062004a  lbu         $v0, 0x4A($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 74), 0x31918cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319188) {
            ctx->pc = 0x3191A0u;
            goto label_3191a0;
        }
    }
    // 0x319190: 0x3c013d80  lui         $at, 0x3D80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x319194: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319198: 0x0  nop
    // NOP
    // 0x31919c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_3191a0:
    // 0x3191a0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x3191a0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_map_scroll_phase");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    }
    // 0x3191a4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3191a8: 0x44826000  mtc1        $v0, $f12
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3191ac: 0x0  nop
    // NOP
    // 0x3191b0: 0x46806320  cvt.s.w     $f12, $f12
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x3191b4: 0x9063004b  lbu         $v1, 0x4B($v1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 75), 0x3191b4u));
    // 0x3191b8: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x3191bc: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x3191c0: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x3191c4: 0x4483a000  mtc1        $v1, $f20
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x3191c8: 0x0  nop
    // NOP
    // 0x3191cc: 0x4680a520  cvt.s.w     $f20, $f20
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x3191d0: 0x3c01437f  lui         $at, 0x437F
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x3191d4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3191d8: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x3191dc: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x3191e0: 0x4481b000  mtc1        $at, $f22
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x3191e4: 0x4480a800  mtc1        $zero, $f21
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x3191e8: 0x0  nop
    // NOP
    // 0x3191ec: 0x0  nop
    // NOP
    // 0x3191f0: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[0]);
    // 0x3191f4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x3191f8: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x3191fc: 0x4616a502  mul.s       $f20, $f20, $f22
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x319200: 0x46026301  sub.s       $f12, $f12, $f2
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x319204: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x31920Cu);
    // 0x319208: 0x46036302  mul.s       $f12, $f12, $f3 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x31920cu)) {
        return;
    }
label_31920c:
    // 0x31920c: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x319214u);
    // 0x319210: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x319214u)) {
        return;
    }
label_319214:
    // 0x319214: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x319218: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x31921c: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x319220: 0x46140000  add.s       $f0, $f0, $f20
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x319224: 0x46150034  c.lt.s      $f0, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x319228: 0x0  nop
    // NOP
    // 0x31922c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x31922Cu;
    {
        const bool branch_taken_0x31922c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x319230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31922Cu;
        // 0x319230: 0xe7a200e8  swc1        $f2, 0xE8($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 232), bits, 0x319230u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31922c) {
            ctx->pc = 0x319238u;
            goto label_319238;
        }
    }
    // 0x319234: 0x4600a806  mov.s       $f0, $f21
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_319238:
    // 0x319238: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31923c: 0x0  nop
    ctx->pc = 0x31923cu;
    // NOP
    // 0x319240: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x319240 = (!(ctx->fcr31 & 0x800000));
        // 0x319244: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x319240) {
            ctx->pc = 0x31924Cu;
            goto label_31924c;
        }
    }
    // 0x319248: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_31924c:
    // 0x31924c: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x31924cu));
    // 0x319250: 0x90620034  lbu         $v0, 0x34($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 52), 0x319250u));
    // 0x319254: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x319254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x319258: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x319258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31925c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x319258) {
            ctx->pc = 0x319274u;
            goto label_319274;
        }
    }
    // 0x319260: 0x4600b036  c.le.s      $f22, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x319264: 0x0  nop
    ctx->pc = 0x319264u;
    // NOP
    // 0x319268: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x319268 = (!(ctx->fcr31 & 0x800000));
        // 0x31926c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x319268) {
            ctx->pc = 0x319274u;
            goto label_319274;
        }
    }
    // 0x319270: 0x46001006  mov.s       $f0, $f2
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_319274:
    // 0x319274: 0xe6800310  swc1        $f0, 0x310($s4)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 784), bits, 0x319274u); }
    // 0x319278: 0xe6800318  swc1        $f0, 0x318($s4)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 792), bits, 0x319278u); }
    // 0x31927c: 0xe6800314  swc1        $f0, 0x314($s4)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 788), bits, 0x31927cu); }
    // 0x319280: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319280u));
label_319284:
    // 0x319284: 0xdc620038  ld          $v0, 0x38($v1)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 3), 56), 0x319284u));
label_319288:
    // 0x319288: 0x2113e  dsrl32      $v0, $v0, 4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x31928c: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x319290: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x319290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x319294: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x319294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x319298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319294) {
            ctx->pc = 0x3192C0u;
            goto label_3192c0;
        }
    }
    // 0x31929c: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x3192A4u);
    // 0x3192a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x3192a4u)) {
        return;
    }
label_3192a4:
    // 0x3192a4: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x3192a4u));
    // 0x3192a8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192ac: 0xdc650038  ld          $a1, 0x38($v1)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 3), 56), 0x3192acu));
    // 0x3192b0: 0x5293e  dsrl32      $a1, $a1, 4
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 4));
    // 0x3192b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x3192b8: 0xc0523ca  jal         func_148F28
    SET_GPR_U32(ctx, 31, 0x3192C0u);
    // 0x3192bc: 0x30a5000f  andi        $a1, $a1, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148F28_0x148f28, 0x148f28u, 0x3192c0u)) {
        return;
    }
label_3192c0:
    // 0x3192c0: 0x2402000e  addiu       $v0, $zero, 0xE
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x3192c4: 0x26a374a0  addiu       $v1, $s5, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 29856));
    // 0x3192c8: 0xa28202be  sb          $v0, 0x2BE($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 702), (uint8_t)GPR_U32(ctx, 2), 0x3192c8u);
    // 0x3192cc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x3192D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3192CCu;
    // 0x3192d0: 0x947005d4  lhu         $s0, 0x5D4($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1492), 0x3192d0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x3192d4u)) {
        return;
    }
label_3192d4:
    // 0x3192d4: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3192d8: 0x3c030800  lui         $v1, 0x800
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x3192dc: 0x8e820350  lw          $v0, 0x350($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 848), 0x3192dcu));
    // 0x3192e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3192e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3192e4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x3192e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3192e8: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x3192e4) {
            ctx->pc = 0x319358u;
            goto label_319358;
        }
    }
    // 0x3192ec: 0x4490a000  mtc1        $s0, $f20
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x3192f0: 0x0  nop
    // NOP
    // 0x3192f4: 0x4680a520  cvt.s.w     $f20, $f20
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x3192f8: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3192fc: 0x8c46aff0  lw          $a2, -0x5010($v0)
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5CAFF0u));
    // 0x319300: 0x26900260  addiu       $s0, $s4, 0x260
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 608));
    // 0x319304: 0x26910080  addiu       $s1, $s4, 0x80
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x319308: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31930c: 0x24c60210  addiu       $a2, $a2, 0x210
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 528));
    // 0x319310: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319314: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x319318: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x31931c: 0xc07e41c  jal         func_1F9070
    SET_GPR_U32(ctx, 31, 0x319324u);
    // 0x319320: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &HitBox_containsPoint_0x1f9070, 0x1f9070u, 0x319324u)) {
        return;
    }
    ctx->pc = 0x319324u;
label_319324:
    // 0x319324: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x319324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x319328: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x319324) {
            ctx->pc = 0x319350u;
            goto label_319350;
        }
    }
    // 0x31932c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x319330: 0x8e4600f0  lw          $a2, 0xF0($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x319330u));
    // 0x319334: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319338: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31933c: 0x46006346  mov.s       $f13, $f12
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x319340: 0xc07e41c  jal         func_1F9070
    SET_GPR_U32(ctx, 31, 0x319348u);
    // 0x319344: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &HitBox_containsPoint_0x1f9070, 0x1f9070u, 0x319348u)) {
        return;
    }
    ctx->pc = 0x319348u;
label_319348:
    // 0x319348: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x319348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31934c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x319348) {
            ctx->pc = 0x319354u;
            goto label_319354;
        }
    }
label_319350:
    // 0x319350: 0xa28202be  sb          $v0, 0x2BE($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 702), (uint8_t)GPR_U32(ctx, 2), 0x319350u);
label_319354:
    // 0x319354: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_319358:
    // 0x319358: 0x90627a2c  lbu         $v0, 0x7A2C($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 31276), 0x319358u));
    // 0x31935c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x31935cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x319360: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x319360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x319364: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x319360) {
            ctx->pc = 0x319380u;
            goto label_319380;
        }
    }
    // 0x319368: 0x8e820320  lw          $v0, 0x320($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319368u));
    // 0x31936c: 0x3c044000  lui         $a0, 0x4000
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x319370: 0x8c430034  lw          $v1, 0x34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x319370u));
    // 0x319374: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x319374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x319378: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x319378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31937c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x319378) {
            ctx->pc = 0x319384u;
            goto label_319384;
        }
    }
label_319380:
    // 0x319380: 0xa28202be  sb          $v0, 0x2BE($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 702), (uint8_t)GPR_U32(ctx, 2), 0x319380u);
label_319384:
    // 0x319384: 0x8e830320  lw          $v1, 0x320($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319384u));
    // 0x319388: 0x3c100001  lui         $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x31938c: 0x8c620034  lw          $v0, 0x34($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x31938cu));
    // 0x319390: 0x501024  and         $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x319394: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x319394u;
    {
        const bool branch_taken_0x319394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319394) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319394u;
            // 0x319398: 0x8e820320  lw          $v0, 0x320($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319398u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319444u;
            goto label_319444;
        }
    }
    // 0x31939c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193a0: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x3193A8u);
    // 0x3193a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x3193a8u)) {
        return;
    }
label_3193a8:
    // 0x3193a8: 0x3c01bf00  lui         $at, 0xBF00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x3193ac: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x3193b0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193b4: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x3193b8: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x3193bc: 0x8e220380  lw          $v0, 0x380($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 896), 0x3193bcu));
    // 0x3193c0: 0x27b20020  addiu       $s2, $sp, 0x20
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3193c4: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x3193c8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193cc: 0x501025  or          $v0, $v0, $s0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x3193d0: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x3193d4: 0xc052080  jal         func_148200
    SET_GPR_U32(ctx, 31, 0x3193DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193D4u;
    // 0x3193d8: 0xae220380  sw          $v0, 0x380($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 896), GPR_U32(ctx, 2), 0x3193d8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148200_0x148200, 0x148200u, 0x3193dcu)) {
        return;
    }
label_3193dc:
    // 0x3193dc: 0x27b30060  addiu       $s3, $sp, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3193e0: 0xc62c038c  lwc1        $f12, 0x38C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 908), 0x3193e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3193e4: 0xc0520b0  jal         func_1482C0
    SET_GPR_U32(ctx, 31, 0x3193ECu);
    // 0x3193e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001482C0_0x1482c0, 0x1482c0u, 0x3193ecu)) {
        return;
    }
label_3193ec:
    // 0x3193ec: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x3193F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193ECu;
    // 0x3193f0: 0xc62c038c  lwc1        $f12, 0x38C($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 908), 0x3193f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x3193f4u)) {
        return;
    }
label_3193f4:
    // 0x3193f4: 0x27b000a0  addiu       $s0, $sp, 0xA0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3193f8: 0xe620038c  swc1        $f0, 0x38C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 908), bits, 0x3193f8u); }
    // 0x3193fc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x319400: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x319404: 0xc052080  jal         func_148200
    SET_GPR_U32(ctx, 31, 0x31940Cu);
    // 0x319408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148200_0x148200, 0x148200u, 0x31940cu)) {
        return;
    }
label_31940c:
    // 0x31940c: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319410: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319414: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x31941Cu);
    // 0x319418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x31941cu)) {
        return;
    }
label_31941c:
    // 0x31941c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319420: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319424: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x31942Cu);
    // 0x319428: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x31942cu)) {
        return;
    }
label_31942c:
    // 0x31942c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319430: 0xc052474  jal         func_1491D0
    SET_GPR_U32(ctx, 31, 0x319438u);
    // 0x319434: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001491D0_0x1491d0, 0x1491d0u, 0x319438u)) {
        return;
    }
label_319438:
    // 0x319438: 0x2402001c  addiu       $v0, $zero, 0x1C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x31943c: 0xa28202be  sb          $v0, 0x2BE($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 702), (uint8_t)GPR_U32(ctx, 2), 0x31943cu);
    // 0x319440: 0x8e820320  lw          $v0, 0x320($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 800), 0x319440u));
label_319444:
    // 0x319444: 0x3c040020  lui         $a0, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x319448: 0x8c430034  lw          $v1, 0x34($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x319448u));
    // 0x31944c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x31944cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x319450: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x319450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x319454: 0x26b074a0  addiu       $s0, $s5, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 29856));
        if (branch_taken_0x319450) {
            ctx->pc = 0x3194D8u;
            goto label_3194d8;
        }
    }
    // 0x319458: 0x8e020608  lw          $v0, 0x608($s0)
    ctx->pc = 0x319458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1544), 0x319458u));
    // 0x31945c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x31945c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x319460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31945c) {
            ctx->pc = 0x3194D8u;
            goto label_3194d8;
        }
    }
    // 0x319464: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x31946Cu);
    // 0x319468: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x31946cu)) {
        return;
    }
label_31946c:
    // 0x31946c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319470: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x319470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 528), 0x319470u));
    // 0x319474: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x319474 = (GPR_S64(ctx, 2) < 0);
        // 0x319478: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x319474) {
            ctx->pc = 0x319490u;
            goto label_319490;
        }
    }
    // 0x31947c: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x319480: 0x0  nop
    // NOP
    // 0x319484: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x319484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x319488: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x319488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31948c: 0x4600b802  mul.s       $f0, $f23, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
        if (branch_taken_0x319488) {
            ctx->pc = 0x3194ACu;
            goto label_3194ac;
        }
    }
label_319490:
    // 0x319490: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x319494: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x319498: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31949c: 0x0  nop
    // NOP
    // 0x3194a0: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3194a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x3194a8: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
label_3194ac:
    // 0x3194ac: 0x24030022  addiu       $v1, $zero, 0x22
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3194b0: 0x2404fff6  addiu       $a0, $zero, -0xA
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x3194b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x3194b8: 0x44020800  mfc1        $v0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x3194bc: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3194c0: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3194c4: 0x0  nop
    // NOP
    // 0x3194c8: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3194cc: 0xe4a0038c  swc1        $f0, 0x38C($a1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 908), bits, 0x3194ccu); }
    // 0x3194d0: 0xa28302be  sb          $v1, 0x2BE($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 702), (uint8_t)GPR_U32(ctx, 3), 0x3194d0u);
    // 0x3194d4: 0xa28402b5  sb          $a0, 0x2B5($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 693), (uint8_t)GPR_U32(ctx, 4), 0x3194d4u);
label_3194d8:
    // 0x3194d8: 0xc0c6658  jal         func_319960
    SET_GPR_U32(ctx, 31, 0x3194E0u);
    // 0x3194dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00319960_0x319960, 0x319960u, 0x3194e0u)) {
        return;
    }
label_3194e0:
    // 0x3194e0: 0xc0c665a  jal         func_319968
    SET_GPR_U32(ctx, 31, 0x3194E8u);
    // 0x3194e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00319968_0x319968, 0x319968u, 0x3194e8u)) {
        return;
    }
label_3194e8:
    // 0x3194e8: 0x7bb00150  lq          $s0, 0x150($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x3194e8u));
label_3194ec:
    // 0x3194ec: 0x7bb10140  lq          $s1, 0x140($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 320), 0x3194ecu));
    // 0x3194f0: 0x7bb20130  lq          $s2, 0x130($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x3194f0u));
    // 0x3194f4: 0x7bb30120  lq          $s3, 0x120($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x3194f4u));
    // 0x3194f8: 0x7bb40110  lq          $s4, 0x110($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x3194f8u));
    // 0x3194fc: 0x7bb50100  lq          $s5, 0x100($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x3194fcu));
    // 0x319500: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 240), 0x319500u));
    // 0x319504: 0xc7b70178  lwc1        $f23, 0x178($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 376), 0x319504u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x319508: 0xc7b60170  lwc1        $f22, 0x170($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 368), 0x319508u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x31950c: 0xc7b50168  lwc1        $f21, 0x168($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 360), 0x31950cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x319510: 0xc7b40160  lwc1        $f20, 0x160($sp)
    ctx->pc = 0x319510u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 352), 0x319510u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x319514: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x319518: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31951c: 0x0  nop
    // NOP
    ctx->pc = 0x319520u;
}