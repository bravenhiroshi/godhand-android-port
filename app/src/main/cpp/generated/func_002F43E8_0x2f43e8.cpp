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

// Function: func_002F43E8
// Address: 0x2f43e8 - 0x2f48a8
void func_002F43E8_0x2f43e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F43E8_0x2f43e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2f43e8u, 0)) {
        switch (ctx->pc) {
            case 0x2f4424u: goto label_2f4424;
            case 0x2f4454u: goto label_2f4454;
            case 0x2f4480u: goto label_2f4480;
            case 0x2f4494u: goto label_2f4494;
            case 0x2f44c8u: goto label_2f44c8;
            case 0x2f460cu: goto label_2f460c;
            case 0x2f4620u: goto label_2f4620;
            case 0x2f4630u: goto label_2f4630;
            case 0x2f4654u: goto label_2f4654;
            case 0x2f46bcu: goto label_2f46bc;
            case 0x2f46d4u: goto label_2f46d4;
            case 0x2f4780u: goto label_2f4780;
            case 0x2f4858u: goto label_2f4858;
            case 0x2f4860u: goto label_2f4860;
            case 0x2f488cu: goto label_2f488c;
            default: break;
        }
    }

    ctx->pc = 0x2f43e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2f43e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2f43ec: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F43ECu);
        // 0x2f43f0: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F43F0u);
        // 0x2f43f4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f43f8: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F43F8u);
        // 0x2f43fc: 0xc4a00040  lwc1        $f0, 0x40($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 64), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F43FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4400: 0x8e250110  lw          $a1, 0x110($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 272), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4400u)))));
        // 0x2f4404: 0xe62002e0  swc1        $f0, 0x2E0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 736), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4404u); }
        // 0x2f4408: 0x90a2012e  lbu         $v0, 0x12E($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 302), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4408u))));
        // 0x2f440c: 0xae2202b4  sw          $v0, 0x2B4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 692), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F440Cu);
        // 0x2f4410: 0x80a3018e  lb          $v1, 0x18E($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 398), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4410u)))));
        // 0x2f4414: 0xae2302b8  sw          $v1, 0x2B8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4414u);
        // 0x2f4418: 0x90a2018f  lbu         $v0, 0x18F($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 399), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4418u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x2f441c: 0xc0bd0a4  jal         func_2F4290
    SET_GPR_U32(ctx, 31, 0x2F4424u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F441Cu;
    // 0x2f4420: 0xa22202dc  sb          $v0, 0x2DC($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 732), (uint8_t)GPR_U32(ctx, 2), 0x2f4420u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002F4290_0x2f4290, 0x2f4290u, 0x2f4424u)) {
        return;
    }
label_2f4424:
    // 0x2f4424: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2f4424u;
    {
        const bool branch_taken_0x2f4424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f4424) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4424u;
            // 0x2f4428: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x2f4428u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4434u;
            goto label_2f4434;
        }
    }
    ctx->pc = 0x2F442Cu;
    // 0x2f442c: 0x10000118  b           . + 4 + (0x118 << 2)
    {
        const bool branch_taken_0x2f442c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f4430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f442c) {
            ctx->pc = 0x2F4890u;
            goto label_2f4890;
        }
    }
    ctx->pc = 0x2F4434u;
label_2f4434:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2f4434: 0x3c03bfff  lui         $v1, 0xBFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x2f4438: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x2f443c: 0x8e3002b0  lw          $s0, 0x2B0($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2F443Cu));
        // 0x2f4440: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2f4444: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f4448: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2F4448u);
        // 0x2f444c: 0xc0ad858  jal         func_2B6160
        SET_GPR_U32(ctx, 31, 0x2F4454u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f4450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2f4454u)) {
        return;
    }
label_2f4454:
    // 0x2f4454: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2f4454u));
    // 0x2f4458: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f4458u;
    {
        const bool branch_taken_0x2f4458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2F445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4458u;
        // 0x2f445c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2f445cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4458) {
            ctx->pc = 0x2F4474u;
            goto label_2f4474;
        }
    }
    ctx->pc = 0x2F4460u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f4460: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x2F4460u); }
        // 0x2f4464: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2F4464u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f4468: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F4468u); }
        // 0x2f446c: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2F446Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4470: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F4470u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f4474:
    // 0x2f4474: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4478: 0xc0ad8b8  jal         func_2B62E0
    SET_GPR_U32(ctx, 31, 0x2F4480u);
    // 0x2f447c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec16From20_B62E0_0x2b62e0, 0x2b62e0u, 0x2f4480u)) {
        return;
    }
    ctx->pc = 0x2F4480u;
label_2f4480:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f4480: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F4480u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x2f4484: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f4488: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x2f448c: 0xc0ad876  jal         func_2B61D8
    SET_GPR_U32(ctx, 31, 0x2F4494u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F448Cu;
    // 0x2f4490: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x2f4490u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalScale_0x2b61d8, 0x2b61d8u, 0x2f4494u)) {
        return;
    }
    ctx->pc = 0x2F4494u;
label_2f4494:
    {
        uint64_t bb_r3 = 0;
        // 0x2f4494: 0x8e2302b0  lw          $v1, 0x2B0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 688), ctx->pc = 0x2F4494u)))));
        // 0x2f4498: 0x24620110  addiu       $v0, $v1, 0x110
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 272));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f449c: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f449cu;
    {
        const bool branch_taken_0x2f449c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2F44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F449Cu;
        // 0x2f44a0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2f44a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f449c) {
            ctx->pc = 0x2F44B8u;
            goto label_2f44b8;
        }
    }
    ctx->pc = 0x2F44A4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f44a4: 0xe4600110  swc1        $f0, 0x110($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 272), bits, ctx->pc = 0x2F44A4u); }
        // 0x2f44a8: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2F44A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f44ac: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F44ACu); }
        // 0x2f44b0: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2F44B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f44b4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F44B4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f44b8:
    // 0x2f44b8: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2f44bc: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f44c0: 0xc0ad834  jal         func_2B60D0
    SET_GPR_U32(ctx, 31, 0x2F44C8u);
    // 0x2f44c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B60D0_0x2b60d0, 0x2b60d0u, 0x2f44c8u)) {
        return;
    }
    ctx->pc = 0x2F44C8u;
label_2f44c8:
    {
        uint64_t bb_r3 = 0;
        // 0x2f44c8: 0x8e2302b0  lw          $v1, 0x2B0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 688), ctx->pc = 0x2F44C8u)))));
        // 0x2f44cc: 0x24620100  addiu       $v0, $v1, 0x100
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 256));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f44d0: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f44d0u;
    {
        const bool branch_taken_0x2f44d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2F44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44D0u;
        // 0x2f44d4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2f44d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f44d0) {
            ctx->pc = 0x2F44ECu;
            goto label_2f44ec;
        }
    }
    ctx->pc = 0x2F44D8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f44d8: 0xe4600100  swc1        $f0, 0x100($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 256), bits, ctx->pc = 0x2F44D8u); }
        // 0x2f44dc: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x2F44DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f44e0: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F44E0u); }
        // 0x2f44e4: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x2F44E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f44e8: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F44E8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f44ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x2f44ec: 0x8e2202b0  lw          $v0, 0x2B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), ctx->pc = 0x2F44ECu)))));
        // 0x2f44f0: 0xc6200188  lwc1        $f0, 0x188($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 392), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F44F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f44f4: 0xe4400240  swc1        $f0, 0x240($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 576), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F44F4u); }
        // 0x2f44f8: 0x8e2302b0  lw          $v1, 0x2B0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F44F8u)))));
        // 0x2f44fc: 0xc620018c  lwc1        $f0, 0x18C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 396), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F44FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4500: 0xe4600244  swc1        $f0, 0x244($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 580), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4500u); }
        // 0x2f4504: 0x8e2202b0  lw          $v0, 0x2B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4504u)))));
        // 0x2f4508: 0xc6200190  lwc1        $f0, 0x190($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 400), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f450c: 0xe4400248  swc1        $f0, 0x248($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 584), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F450Cu); }
        // 0x2f4510: 0x8e2302b0  lw          $v1, 0x2B0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4510u)))));
        // 0x2f4514: 0xc6200194  lwc1        $f0, 0x194($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 404), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4514u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4518: 0xe460024c  swc1        $f0, 0x24C($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 588), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4518u); }
        // 0x2f451c: 0x92270247  lbu         $a3, 0x247($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 583), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F451Cu))));
        // 0x2f4520: 0x2ce20009  sltiu       $v0, $a3, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r7 < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
    }
    // 0x2f4524: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x2f4524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f4528: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2f4524) {
            ctx->pc = 0x2F45F8u;
            goto label_2f45f8;
        }
    }
    ctx->pc = 0x2F452Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2f452c: 0x71880  sll         $v1, $a3, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 2)))));
        // 0x2f4530: 0x2442f1a0  addiu       $v0, $v0, -0xE60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963616)))));
        // 0x2f4534: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2f4538: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2F4538u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f453c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F4544u: goto label_2f4544;
            case 0x2F4558u: goto label_2f4558;
            case 0x2F456Cu: goto label_2f456c;
            case 0x2F4580u: goto label_2f4580;
            case 0x2F4594u: goto label_2f4594;
            case 0x2F45A8u: goto label_2f45a8;
            case 0x2F45BCu: goto label_2f45bc;
            case 0x2F45D0u: goto label_2f45d0;
            case 0x2F45E4u: goto label_2f45e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F453Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F4544u;
label_2f4544:
    {
        uint64_t bb_r16 = 0;
        // 0x2f4544: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f4548: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f454c: 0x36100044  ori         $s0, $s0, 0x44
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)68));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f4550: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2f4550u;
    {
        const bool branch_taken_0x2f4550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4550u;
        // 0x2f4554: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4554u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4550) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F4558u;
label_2f4558:
    {
        uint64_t bb_r16 = 0;
        // 0x2f4558: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f455c: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f4560: 0x36100048  ori         $s0, $s0, 0x48
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)72));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f4564: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2f4564u;
    {
        const bool branch_taken_0x2f4564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4564u;
        // 0x2f4568: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4564) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F456Cu;
label_2f456c:
    {
        uint64_t bb_r16 = 0;
        // 0x2f456c: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f4570: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f4574: 0x361000a1  ori         $s0, $s0, 0xA1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)161));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f4578: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2f4578u;
    {
        const bool branch_taken_0x2f4578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4578u;
        // 0x2f457c: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f457cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4578) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F4580u;
label_2f4580:
    {
        uint64_t bb_r16 = 0;
        // 0x2f4580: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f4584: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f4588: 0x36100041  ori         $s0, $s0, 0x41
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)65));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f458c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2f458cu;
    {
        const bool branch_taken_0x2f458c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F458Cu;
        // 0x2f4590: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4590u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f458c) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F4594u;
label_2f4594:
    {
        uint64_t bb_r16 = 0;
        // 0x2f4594: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f4598: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f459c: 0x36100068  ori         $s0, $s0, 0x68
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)104));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f45a0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2f45a0u;
    {
        const bool branch_taken_0x2f45a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45A0u;
        // 0x2f45a4: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f45a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45a0) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F45A8u;
label_2f45a8:
    {
        uint64_t bb_r16 = 0;
        // 0x2f45a8: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f45ac: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f45b0: 0x361000a4  ori         $s0, $s0, 0xA4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)164));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f45b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2f45b4u;
    {
        const bool branch_taken_0x2f45b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45B4u;
        // 0x2f45b8: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f45b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45b4) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F45BCu;
label_2f45bc:
    {
        uint64_t bb_r16 = 0;
        // 0x2f45bc: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f45c0: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f45c4: 0x36100009  ori         $s0, $s0, 0x9
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)9));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f45c8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2f45c8u;
    {
        const bool branch_taken_0x2f45c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45C8u;
        // 0x2f45cc: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f45ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45c8) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F45D0u;
label_2f45d0:
    {
        uint64_t bb_r16 = 0;
        // 0x2f45d0: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f45d4: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f45d8: 0x36100042  ori         $s0, $s0, 0x42
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)66));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f45dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2f45dcu;
    {
        const bool branch_taken_0x2f45dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45DCu;
        // 0x2f45e0: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f45e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45dc) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F45E4u;
label_2f45e4:
    {
        uint64_t bb_r16 = 0;
        // 0x2f45e4: 0x34108000  ori         $s0, $zero, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2f45e8: 0x108638  dsll        $s0, $s0, 24
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << 24));
        // 0x2f45ec: 0x36100006  ori         $s0, $s0, 0x6
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f45f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2f45f0u;
    {
        const bool branch_taken_0x2f45f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45F0u;
        // 0x2f45f4: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f45f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45f0) {
            ctx->pc = 0x2F4614u;
            goto label_2f4614;
        }
    }
    ctx->pc = 0x2F45F8u;
label_2f45f8:
    {
        uint64_t bb_r4 = 0;
        // 0x2f45f8: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2f45fc: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2f4600: 0x90860102  lbu         $a2, 0x102($a0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 258), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F4600u));
        // 0x2f4604: 0xc0b67da  jal         func_2D9F68
        SET_GPR_U32(ctx, 31, 0x2F460Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2f4608: 0x24a5f150  addiu       $a1, $a1, -0xEB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963536));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2f460cu)) {
        return;
    }
    ctx->pc = 0x2F460Cu;
label_2f460c:
    // 0x2f460c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    {
        const bool branch_taken_0x2f460c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f4610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f460c) {
            ctx->pc = 0x2F4890u;
            goto label_2f4890;
        }
    }
label_2f4614:
    // 0x2f4614: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4618: 0xc0535c0  jal         func_14D700
    SET_GPR_U32(ctx, 31, 0x2F4620u);
    // 0x2f461c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardToAllNodes_14D700_0x14d700, 0x14d700u, 0x2f4620u)) {
        return;
    }
label_2f4620:
    // 0x2f4620: 0x8e2402b0  lw          $a0, 0x2B0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4620u));
    // 0x2f4624: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4628: 0xc0535c0  jal         func_14D700
    SET_GPR_U32(ctx, 31, 0x2F4630u);
    // 0x2f462c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardToAllNodes_14D700_0x14d700, 0x14d700u, 0x2f4630u)) {
        return;
    }
    ctx->pc = 0x2F4630u;
label_2f4630:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2f4630: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x2F4630u)))));
        // 0x2f4634: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x2f4638: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f463c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f463cu;
    {
        const bool branch_taken_0x2f463c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f463c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F463Cu;
            // 0x2f4640: 0x8e23011c  lw          $v1, 0x11C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x2f4640u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4658u;
            goto label_2f4658;
        }
    }
    ctx->pc = 0x2F4644u;
    {
        uint64_t bb_r5 = 0;
        // 0x2f4644: 0x3c050005  lui         $a1, 0x5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)5 << 16)))));
        // 0x2f4648: 0x34a51011  ori         $a1, $a1, 0x1011
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)4113));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2f464c: 0xc0539de  jal         func_14E778
    SET_GPR_U32(ctx, 31, 0x2F4654u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F464Cu;
    // 0x2f4650: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4650u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cObj_setMeshValue_0x14e778, 0x14e778u, 0x2f4654u)) {
        return;
    }
label_2f4654:
    // 0x2f4654: 0x8e23011c  lw          $v1, 0x11C($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 284), 0x2f4654u));
label_2f4658:
    // 0x2f4658: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x2f4658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x2f465c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2f465c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f4660: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
        if (branch_taken_0x2f465c) {
            ctx->pc = 0x2F4684u;
            goto label_2f4684;
        }
    }
    ctx->pc = 0x2F4664u;
    // 0x2f4664: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2f4664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f4668: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2f4664) {
            ctx->pc = 0x2F4678u;
            goto label_2f4678;
        }
    }
    // 0x2f466c: 0x8e2202b0  lw          $v0, 0x2B0($s1)
    ctx->pc = 0x2f466cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f466cu));
    // 0x2f4670: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2f4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f4674: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2f4670) {
            ctx->pc = 0x2F4694u;
            goto label_2f4694;
        }
    }
label_2f4678:
    // 0x2f4678: 0x8e2202b0  lw          $v0, 0x2B0($s1)
    ctx->pc = 0x2f4678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4678u));
    // 0x2f467c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2f467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f4680: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2f467c) {
            ctx->pc = 0x2F4694u;
            goto label_2f4694;
        }
    }
    ctx->pc = 0x2F4684u;
label_2f4684:
    // 0x2f4684: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2f4684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f4688: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2f4684) {
            ctx->pc = 0x2F469Cu;
            goto label_2f469c;
        }
    }
    // 0x2f468c: 0x8e2202b0  lw          $v0, 0x2B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f468cu));
    // 0x2f4690: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2f4690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2f4694:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2f4694: 0xa44302ac  sh          $v1, 0x2AC($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 684), (uint16_t)GPR_U32(ctx, 3), ctx->pc = 0x2F4694u);
        // 0x2f4698: 0xac4402c0  sw          $a0, 0x2C0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 704), GPR_U32(ctx, 4), ctx->pc = 0x2F4698u);
    }
label_2f469c:
    // 0x2f469c: 0x8e2602b8  lw          $a2, 0x2B8($s1)
    ctx->pc = 0x2f469cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 696), 0x2f469cu));
    // 0x2f46a0: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2f46a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2f46a4: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2f46a0) {
            ctx->pc = 0x2F46ECu;
            goto label_2f46ec;
        }
    }
    ctx->pc = 0x2F46A8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2f46a8: 0x8e2502b4  lw          $a1, 0x2B4($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x2F46A8u));
        // 0x2f46ac: 0x24841dc8  addiu       $a0, $a0, 0x1DC8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 7624)))));
        // 0x2f46b0: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x2f46b4: 0xc0c1b32  jal         func_306CC8
        SET_GPR_U32(ctx, 31, 0x2F46BCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2f46b8: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306CC8_0x306cc8, 0x306cc8u, 0x2f46bcu)) {
        return;
    }
label_2f46bc:
    // 0x2f46bc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f46bcu;
    {
        const bool branch_taken_0x2f46bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f46bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F46BCu;
            // 0x2f46c0: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f46c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46D8u;
            goto label_2f46d8;
        }
    }
    // 0x2f46c4: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2f46c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f46cc: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2F46D4u);
    // 0x2f46d0: 0x24a5f178  addiu       $a1, $a1, -0xE88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963576));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2f46d4u)) {
        return;
    }
label_2f46d4:
    // 0x2f46d4: 0x8e2402b0  lw          $a0, 0x2B0($s1)
    ctx->pc = 0x2f46d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f46d4u));
label_2f46d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2f46d8: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2f46dc: 0x8fa20020  lw          $v0, 0x20($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F46DCu)))));
        // 0x2f46e0: 0xac8204d0  sw          $v0, 0x4D0($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 1232), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F46E0u);
        // 0x2f46e4: 0x8e2302b0  lw          $v1, 0x2B0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F46E4u)))));
        // 0x2f46e8: 0xa06504d4  sb          $a1, 0x4D4($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1236), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F46E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2f46ec:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x2f46ec: 0x8e2202b0  lw          $v0, 0x2B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 688), ctx->pc = 0x2F46ECu)))));
        // 0x2f46f0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2f46f4: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x2f46f8: 0x8c4204d0  lw          $v0, 0x4D0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1232), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F46F8u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f46fc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2f46fcu;
    {
        const bool branch_taken_0x2f46fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f46fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F46FCu;
            // 0x2f4700: 0x8e220110  lw          $v0, 0x110($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 272), 0x2f4700u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F471Cu;
            goto label_2f471c;
        }
    }
    ctx->pc = 0x2F4704u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f0 = 0.0f;
        float bb_f3 = ctx->f[3];
        // 0x2f4704: 0x94420004  lhu         $v0, 0x4($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x2F4704u))));
        // 0x2f4708: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f470c: 0x0  nop
        // NOP
        // 0x2f4710: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2f4714: 0x460018c3  div.s       $f3, $f3, $f0
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f0);
        // 0x2f4718: 0x8e220110  lw          $v0, 0x110($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2F4718u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[3] = bb_f3;
    }
label_2f471c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        const float bb_f3 = ctx->f[3];
        // 0x2f471c: 0x26240220  addiu       $a0, $s1, 0x220
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 544));
        // 0x2f4720: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2f4724: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2f4728: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2f472c: 0xc440013c  lwc1        $f0, 0x13C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 316), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[2] = bb_f2; ctx->pc = 0x2F472Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4730: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2f4734: 0xe62002c0  swc1        $f0, 0x2C0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 704), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2F4734u); }
        // 0x2f4738: 0xc4410140  lwc1        $f1, 0x140($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 320), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2F4738u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f473c: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x2f4740: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2f4744: 0xe62102c4  swc1        $f1, 0x2C4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 708), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4744u); }
        // 0x2f4748: 0xc4400144  lwc1        $f0, 0x144($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 324), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4748u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f474c: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2f4750: 0xe62002c8  swc1        $f0, 0x2C8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 712), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4750u); }
        // 0x2f4754: 0xc4410148  lwc1        $f1, 0x148($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 328), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4754u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f4758: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x2f475c: 0xe62102cc  swc1        $f1, 0x2CC($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 716), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F475Cu); }
        // 0x2f4760: 0xc440014c  lwc1        $f0, 0x14C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 332), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4760u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4764: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2f4768: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2f476c: 0xe62002d0  swc1        $f0, 0x2D0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 720), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F476Cu); }
        // 0x2f4770: 0xc4410150  lwc1        $f1, 0x150($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 336), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F4770u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f4774: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2f4778: 0xc0c7442  jal         func_31D108
    SET_GPR_U32(ctx, 31, 0x2F4780u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4778u;
    // 0x2f477c: 0xe62102d4  swc1        $f1, 0x2D4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 724), bits, 0x2f477cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D108_0x31d108, 0x31d108u, 0x2f4780u)) {
        return;
    }
    ctx->pc = 0x2F4780u;
label_2f4780:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x2f4780: 0xc62102d4  lwc1        $f1, 0x2D4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 724), ctx->pc = 0x2F4780u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f4784: 0xc62302c0  lwc1        $f3, 0x2C0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 704), ctx->f[1] = bb_f1; ctx->pc = 0x2F4784u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2f4788: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2f478c: 0xc62202c4  lwc1        $f2, 0x2C4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 708), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2F478Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f4790: 0xc62002c8  lwc1        $f0, 0x2C8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 712), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F4790u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4794: 0xc62402cc  lwc1        $f4, 0x2CC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 716), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F4794u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2f4798: 0xc62502d0  lwc1        $f5, 0x2D0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 720), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2F4798u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2f479c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2f47a0: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x2f47a4: 0x8e2202b0  lw          $v0, 0x2B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2F47A4u)))));
        // 0x2f47a8: 0x46051080  add.s       $f2, $f2, $f5
        bb_f2 = FPU_ADD_S(bb_f2, bb_f5);
        // 0x2f47ac: 0xe62002d8  swc1        $f0, 0x2D8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 728), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2F47ACu); }
        // 0x2f47b0: 0xe62302c0  swc1        $f3, 0x2C0($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 704), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2F47B0u); }
        // 0x2f47b4: 0xe62202c4  swc1        $f2, 0x2C4($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 708), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2F47B4u); }
        // 0x2f47b8: 0x8c4204d0  lw          $v0, 0x4D0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1232), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2F47B8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x2f47bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2f47bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f47c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f47bc) {
            ctx->pc = 0x2F47CCu;
            goto label_2f47cc;
        }
    }
    ctx->pc = 0x2F47C4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2f47c4: 0x94420004  lhu         $v0, 0x4($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x2F47C4u))));
        // 0x2f47c8: 0x2444ffff  addiu       $a0, $v0, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2f47cc:
    // 0x2f47cc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2f47cc = (GPR_S64(ctx, 4) < 0);
        // 0x2f47d0: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x2f47cc) {
            ctx->pc = 0x2F47E8u;
            goto label_2f47e8;
        }
    }
    ctx->pc = 0x2F47D4u;
    {
        float bb_f13 = 0.0f;
        // 0x2f47d4: 0x44846800  mtc1        $a0, $f13
        { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2f47d8: 0x0  nop
        // NOP
        // 0x2f47dc: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        ctx->f[13] = bb_f13;
    }
    // 0x2f47e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2f47e0u;
    {
        const bool branch_taken_0x2f47e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47E0u;
        // 0x2f47e4: 0xc62002d8  lwc1        $f0, 0x2D8($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 728), 0x2f47e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47e0) {
            ctx->pc = 0x2F4804u;
            goto label_2f4804;
        }
    }
    ctx->pc = 0x2F47E8u;
label_2f47e8:
    {
        uint64_t bb_r2 = 0;
        float bb_f13 = 0.0f;
        // 0x2f47e8: 0x30820001  andi        $v0, $a0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1));
        // 0x2f47ec: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x2f47f0: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2f47f4: 0x0  nop
        // NOP
        // 0x2f47f8: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2f47fc: 0x460d6b40  add.s       $f13, $f13, $f13
        bb_f13 = FPU_ADD_S(bb_f13, bb_f13);
        // 0x2f4800: 0xc62002d8  lwc1        $f0, 0x2D8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 728), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[13] = bb_f13; ctx->pc = 0x2F4800u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[13] = bb_f13;
    }
label_2f4804:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x2f4804: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2f4808: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2f480c: 0x0  nop
        // NOP
        // 0x2f4810: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f4814: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x2f4818: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2f4818 = (!(ctx->fcr31 & 0x800000));
        // 0x2f481c: 0x46006b42  mul.s       $f13, $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
        if (branch_taken_0x2f4818) {
            ctx->pc = 0x2F4824u;
            goto label_2f4824;
        }
    }
    // 0x2f4820: 0xe62102d8  swc1        $f1, 0x2D8($s1)
    ctx->pc = 0x2f4820u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 728), bits, 0x2f4820u); }
label_2f4824:
    {
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x2f4824: 0xc62002d8  lwc1        $f0, 0x2D8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 728), ctx->pc = 0x2F4824u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f4828: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2f482c: 0x0  nop
        // NOP
        // 0x2f4830: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f12)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f4834: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x2f4838: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2f4838u;
    {
        const bool branch_taken_0x2f4838 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f4838) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4838u;
            // 0x2f483c: 0xe62c02d8  swc1        $f12, 0x2D8($s1) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 728), bits, 0x2f483cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4840u;
            goto label_2f4840;
        }
    }
label_2f4840:
    // 0x2f4840: 0x8e2402b0  lw          $a0, 0x2B0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f4840u));
    // 0x2f4844: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4848: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f484c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4850: 0xc055d5a  jal         func_157568
    SET_GPR_U32(ctx, 31, 0x2F4858u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4850u;
    // 0x2f4854: 0x8c8504d0  lw          $a1, 0x4D0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1232), 0x2f4854u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &setMotionInfo_0x157568, 0x157568u, 0x2f4858u)) {
        return;
    }
label_2f4858:
    // 0x2f4858: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2F4860u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4858u;
    // 0x2f485c: 0x8e2402b0  lw          $a0, 0x2B0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 688), 0x2f485cu));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2F4858u, 0x2F4860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4860u;
label_2f4860:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2f4860: 0x8e2402b0  lw          $a0, 0x2B0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), ctx->pc = 0x2F4860u)))));
        // 0x2f4864: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2f4868: 0x8c820254  lw          $v0, 0x254($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 596), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F4868u)))));
        // 0x2f486c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x2f4870: 0xac820254  sw          $v0, 0x254($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F4870u);
        // 0x2f4874: 0x8e2502b0  lw          $a1, 0x2B0($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F4874u)))));
        // 0x2f4878: 0x8ca20214  lw          $v0, 0x214($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F4878u)))));
        // 0x2f487c: 0x84440050  lh          $a0, 0x50($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F487Cu)))));
        // 0x2f4880: 0x8c430054  lw          $v1, 0x54($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2F4880u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2f4884: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F488Cu);
        // 0x2f4888: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2F4884u, 0x2F488Cu, "JALR")) {
            return;
        }
    }
label_2f488c:
    // 0x2f488c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4890:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f4890: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2F4890u));
        // 0x2f4894: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2F4894u));
        // 0x2f4898: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2F4898u));
    }
    // 0x2f489c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f48a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F489Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2f48a4: 0x0  nop
    // NOP
    ctx->pc = 0x2f48a8u;
}