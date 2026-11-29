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

// Function: func_00302E48
// Address: 0x302e48 - 0x302f68
void func_00302E48_0x302e48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00302E48_0x302e48");
#endif

    if (__builtin_expect(ctx->pc != 0x302e48u, 0)) {
        switch (ctx->pc) {
            case 0x302e68u: goto label_302e68;
            case 0x302ef4u: goto label_302ef4;
            case 0x302f40u: goto label_302f40;
            case 0x302f48u: goto label_302f48;
            case 0x302f54u: goto label_302f54;
            default: break;
        }
    }

    ctx->pc = 0x302e48u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x302e48: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x302e4c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x302E4Cu);
        // 0x302e50: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x302e54: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x302E54u);
        // 0x302e58: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x302E58u); }
        // 0x302e5c: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x302e60: 0xc0ad8be  jal         func_2B62F8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x302E68u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x302e64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B62F8_0x2b62f8, 0x2b62f8u, 0x302e68u)) {
        return;
    }
    ctx->pc = 0x302E68u;
label_302e68:
    {
        uint64_t bb_r2 = 0;
        // 0x302e68: 0x8e020100  lw          $v0, 0x100($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), ctx->pc = 0x302E68u)))));
        // 0x302e6c: 0x8c4301a0  lw          $v1, 0x1A0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302E6Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x302e70: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x302e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302e70) {
            ctx->pc = 0x302EA8u;
            goto label_302ea8;
        }
    }
    ctx->pc = 0x302E78u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x302e78: 0x86020186  lh          $v0, 0x186($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 390), ctx->pc = 0x302E78u)))));
        // 0x302e7c: 0x44831000  mtc1        $v1, $f2
        { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x302e80: 0x0  nop
        // NOP
        // 0x302e84: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x302e88: 0xc6000180  lwc1        $f0, 0x180($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 384), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x302E88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302e8c: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x302e90: 0x0  nop
        // NOP
        // 0x302e94: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x302e98: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x302e9c: 0x46020503  div.s       $f20, $f0, $f2
        ctx->f[20] = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x302ea0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x302ea0u;
    {
        const bool branch_taken_0x302ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302EA0u;
        // 0x302ea4: 0x8e020100  lw          $v0, 0x100($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x302ea4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302ea0) {
            ctx->pc = 0x302EACu;
            goto label_302eac;
        }
    }
label_302ea8:
    // 0x302ea8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x302ea8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_302eac:
    {
        float bb_f0 = 0.0f;
        // 0x302eac: 0xc44001c0  lwc1        $f0, 0x1C0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 448), ctx->pc = 0x302EACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302eb0: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x302eb4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x302eb8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x302eb8 = (!(ctx->fcr31 & 0x800000));
        // 0x302ebc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x302eb8) {
            ctx->pc = 0x302EF4u;
            goto label_302ef4;
        }
    }
    ctx->pc = 0x302EC0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x302ec0: 0xc44101c4  lwc1        $f1, 0x1C4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 452), ctx->pc = 0x302EC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302ec4: 0xc6000128  lwc1        $f0, 0x128($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), ctx->f[1] = bb_f1; ctx->pc = 0x302EC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302ec8: 0xc602012c  lwc1        $f2, 0x12C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x302EC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x302ecc: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x302ed0: 0xc6030130  lwc1        $f3, 0x130($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 304), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x302ED0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x302ed4: 0xe6000128  swc1        $f0, 0x128($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302ED4u); }
        // 0x302ed8: 0xc44101c8  lwc1        $f1, 0x1C8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 456), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302ED8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302edc: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x302ee0: 0xe602012c  swc1        $f2, 0x12C($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302EE0u); }
        // 0x302ee4: 0xc44001cc  lwc1        $f0, 0x1CC($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 460), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302EE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302ee8: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x302eec: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x302EF4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302EECu;
    // 0x302ef0: 0xe6030130  swc1        $f3, 0x130($s0) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 304), bits, 0x302ef0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x302ef4u)) {
        return;
    }
    ctx->pc = 0x302EF4u;
label_302ef4:
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x302ef4: 0x8e020100  lw          $v0, 0x100($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), ctx->pc = 0x302EF4u)))));
        // 0x302ef8: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x302EF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x302efc: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x302f00: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x302f04: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x302f04 = (!(ctx->fcr31 & 0x800000));
        // 0x302f08: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x302f04) {
            ctx->pc = 0x302F48u;
            goto label_302f48;
        }
    }
    ctx->pc = 0x302F0Cu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x302f0c: 0xc6030128  lwc1        $f3, 0x128($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), ctx->pc = 0x302F0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x302f10: 0xc602012c  lwc1        $f2, 0x12C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), ctx->f[3] = bb_f3; ctx->pc = 0x302F10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x302f14: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x302f18: 0xc6010130  lwc1        $f1, 0x130($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 304), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302F18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x302f1c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x302f20: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x302f24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x302f28: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x302f2c: 0xe7a30010  swc1        $f3, 0x10($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302F2Cu); }
        // 0x302f30: 0xe7a20014  swc1        $f2, 0x14($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302F30u); }
        // 0x302f34: 0xe7a10018  swc1        $f1, 0x18($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x302F34u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x302f38: 0xc07dfb6  jal         func_1F7ED8
    SET_GPR_U32(ctx, 31, 0x302F40u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F38u;
    // 0x302f3c: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x302f3cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0AddVectorXYZ_0x1f7ed8, 0x1f7ed8u, 0x302f40u)) {
        return;
    }
label_302f40:
    // 0x302f40: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x302F48u);
    // 0x302f44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x302f48u)) {
        return;
    }
label_302f48:
    // 0x302f48: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f4c: 0xc0ad88c  jal         func_2B6230
    SET_GPR_U32(ctx, 31, 0x302F54u);
    // 0x302f50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6230_0x2b6230, 0x2b6230u, 0x302f54u)) {
        return;
    }
    ctx->pc = 0x302F54u;
label_302f54:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x302f54: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x302F54u));
        // 0x302f58: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x302F58u));
        // 0x302f5c: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x302F5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x302f60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x302f64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302F68u;
}