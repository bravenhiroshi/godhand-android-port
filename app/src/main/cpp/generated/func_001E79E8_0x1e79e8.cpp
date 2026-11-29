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

// Function: func_001E79E8
// Address: 0x1e79e8 - 0x1e7e18
void func_001E79E8_0x1e79e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E79E8_0x1e79e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1e79e8u, 0)) {
        switch (ctx->pc) {
            case 0x1e7a7cu: goto label_1e7a7c;
            case 0x1e7ac0u: goto label_1e7ac0;
            case 0x1e7b20u: goto label_1e7b20;
            case 0x1e7b64u: goto label_1e7b64;
            case 0x1e7ba0u: goto label_1e7ba0;
            case 0x1e7c10u: goto label_1e7c10;
            case 0x1e7c54u: goto label_1e7c54;
            case 0x1e7cdcu: goto label_1e7cdc;
            case 0x1e7d20u: goto label_1e7d20;
            case 0x1e7da8u: goto label_1e7da8;
            case 0x1e7decu: goto label_1e7dec;
            default: break;
        }
    }

    ctx->pc = 0x1e79e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e79e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1e79ec: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E79ECu);
        // 0x1e79f0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E79F0u);
        // 0x1e79f4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e79f8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E79F8u);
        // 0x1e79fc: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E79FCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e7a00: 0x50400100  beql        $v0, $zero, . + 4 + (0x100 << 2)
    ctx->pc = 0x1e7a00u;
    {
        const bool branch_taken_0x1e7a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7a00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7A00u;
            // 0x1e7a04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1e7a04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7E04u;
            goto label_1e7e04;
        }
    }
    ctx->pc = 0x1E7A08u;
    {
        uint64_t bb_r3 = 0;
        // 0x1e7a08: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x1E7A08u)))));
        // 0x1e7a0c: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e7a10: 0x104000fb  beqz        $v0, . + 4 + (0xFB << 2)
    {
        const bool branch_taken_0x1e7a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e7a14: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1e7a10) {
            ctx->pc = 0x1E7E00u;
            goto label_1e7e00;
        }
    }
    ctx->pc = 0x1E7A18u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1e7a18: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1e7a1c: 0x2442bb30  addiu       $v0, $v0, -0x44D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949680)))));
        // 0x1e7a20: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1e7a24: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E7A24u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e7a28: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1E7A30u: goto label_1e7a30;
            case 0x1E7AD0u: goto label_1e7ad0;
            case 0x1E7BA0u: goto label_1e7ba0;
            case 0x1E7C8Cu: goto label_1e7c8c;
            case 0x1E7D38u: goto label_1e7d38;
            case 0x1E7E00u: goto label_1e7e00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E7A30u;
label_1e7a30:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1e7a30: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1e7a34: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e7a38: 0x8e110000  lw          $s1, 0x0($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7A38u)))));
        // 0x1e7a3c: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7A3Cu); }
        // 0x1e7a40: 0xae000054  sw          $zero, 0x54($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7A40u);
        // 0x1e7a44: 0x26220340  addiu       $v0, $s1, 0x340
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 832));
        // 0x1e7a48: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7A48u);
        // 0x1e7a4c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7A4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
    }
    // 0x1e7a50: 0x105d0007  beq         $v0, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1e7a50u;
    {
        const bool branch_taken_0x1e7a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1E7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A50u;
        // 0x1e7a54: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1e7a54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7a50) {
            ctx->pc = 0x1E7A70u;
            goto label_1e7a70;
        }
    }
    ctx->pc = 0x1E7A58u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7a58: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E7A58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7a5c: 0xe6200340  swc1        $f0, 0x340($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 832), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1E7A5Cu); }
        // 0x1e7a60: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1E7A60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e7a64: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7A64u); }
        // 0x1e7a68: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7A68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7a6c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7A6Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1e7a70:
    // 0x1e7a70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a74: 0xc0c682e  jal         func_31A0B8
    SET_GPR_U32(ctx, 31, 0x1E7A7Cu);
    // 0x1e7a78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0B8_0x31a0b8, 0x31a0b8u, 0x1e7a7cu)) {
        return;
    }
    ctx->pc = 0x1E7A7Cu;
label_1e7a7c:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7a7c: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7a80: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1E7A80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7a84: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e7a88: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7a8c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1e7a8cu;
    {
        const bool branch_taken_0x1e7a8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A8Cu;
        // 0x1e7a90: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1e7a90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7a8c) {
            ctx->pc = 0x1E7AB4u;
            goto label_1e7ab4;
        }
    }
    // 0x1e7a94: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7a98: 0x0  nop
    // NOP
    // 0x1e7a9c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7a9cu;
    {
        const bool branch_taken_0x1e7a9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A9Cu;
        // 0x1e7aa0: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1e7aa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7a9c) {
            ctx->pc = 0x1E7AB4u;
            goto label_1e7ab4;
        }
    }
    // 0x1e7aa4: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7aa8: 0x0  nop
    ctx->pc = 0x1e7aa8u;
    // NOP
    // 0x1e7aac: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e7aac = ((ctx->fcr31 & 0x800000));
        // 0x1e7ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1e7aac) {
            ctx->pc = 0x1E7AC4u;
            goto label_1e7ac4;
        }
    }
label_1e7ab4:
    // 0x1e7ab4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ab8: 0xc0c6822  jal         func_31A088
    SET_GPR_U32(ctx, 31, 0x1E7AC0u);
    // 0x1e7abc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A088_0x31a088, 0x31a088u, 0x1e7ac0u)) {
        return;
    }
label_1e7ac0:
    // 0x1e7ac0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e7ac4:
    // 0x1e7ac4: 0xae00000c  sw          $zero, 0xC($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0), 0x1e7ac4u);
    // 0x1e7ac8: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x1e7ac8u;
    {
        const bool branch_taken_0x1e7ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AC8u;
        // 0x1e7acc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x1e7accu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ac8) {
            ctx->pc = 0x1E7DFCu;
            goto label_1e7dfc;
        }
    }
    ctx->pc = 0x1E7AD0u;
label_1e7ad0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7ad0: 0x8e110000  lw          $s1, 0x0($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1E7AD0u)))));
        // 0x1e7ad4: 0x3c013db2  lui         $at, 0x3DB2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15794 << 16)))));
        // 0x1e7ad8: 0x3421b8c1  ori         $at, $at, 0xB8C1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47297));
        // 0x1e7adc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7ae0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1e7ae4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e7ae8: 0x26220340  addiu       $v0, $s1, 0x340
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 832));
        // 0x1e7aec: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7AECu); }
        // 0x1e7af0: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7AF0u); }
        // 0x1e7af4: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7AF4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7af8: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1e7af8u;
    {
        const bool branch_taken_0x1e7af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1E7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AF8u;
        // 0x1e7afc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1e7afcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7af8) {
            ctx->pc = 0x1E7B14u;
            goto label_1e7b14;
        }
    }
    ctx->pc = 0x1E7B00u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x1e7b00: 0xe6210340  swc1        $f1, 0x340($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 832), bits, ctx->pc = 0x1E7B00u); }
        // 0x1e7b04: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1E7B04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7b08: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1E7B08u); }
        // 0x1e7b0c: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->pc = 0x1E7B0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e7b10: 0xe4410008  swc1        $f1, 0x8($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7B10u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1e7b14:
    // 0x1e7b14: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b18: 0xc0c682e  jal         func_31A0B8
    SET_GPR_U32(ctx, 31, 0x1E7B20u);
    // 0x1e7b1c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0B8_0x31a0b8, 0x31a0b8u, 0x1e7b20u)) {
        return;
    }
    ctx->pc = 0x1E7B20u;
label_1e7b20:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7b20: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7b24: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1E7B24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7b28: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e7b2c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7b30: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1e7b30u;
    {
        const bool branch_taken_0x1e7b30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B30u;
        // 0x1e7b34: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1e7b34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7b30) {
            ctx->pc = 0x1E7B58u;
            goto label_1e7b58;
        }
    }
    // 0x1e7b38: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7b3c: 0x0  nop
    // NOP
    // 0x1e7b40: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7b40u;
    {
        const bool branch_taken_0x1e7b40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B40u;
        // 0x1e7b44: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1e7b44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7b40) {
            ctx->pc = 0x1E7B58u;
            goto label_1e7b58;
        }
    }
    // 0x1e7b48: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7b4c: 0x0  nop
    ctx->pc = 0x1e7b4cu;
    // NOP
    // 0x1e7b50: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e7b50 = ((ctx->fcr31 & 0x800000));
        // 0x1e7b54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1e7b50) {
            ctx->pc = 0x1E7B68u;
            goto label_1e7b68;
        }
    }
label_1e7b58:
    // 0x1e7b58: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b5c: 0xc0c6822  jal         func_31A088
    SET_GPR_U32(ctx, 31, 0x1E7B64u);
    // 0x1e7b60: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A088_0x31a088, 0x31a088u, 0x1e7b64u)) {
        return;
    }
label_1e7b64:
    // 0x1e7b64: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1e7b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1e7b68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e7b68: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x1e7b6c: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E7B6Cu);
        // 0x1e7b70: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1e7b74: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E7B74u);
        // 0x1e7b78: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1e7b7c: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E7B7Cu);
        // 0x1e7b80: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1e7b84: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E7B84u);
        // 0x1e7b88: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e7b8c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E7B8Cu)))));
        // 0x1e7b90: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e7b94: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e7b98: 0xc0b2e5a  jal         func_2CB968
    SET_GPR_U32(ctx, 31, 0x1E7BA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B98u;
    // 0x1e7b9c: 0x8c4700f0  lw          $a3, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1e7b9cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1e7ba0u)) {
        return;
    }
label_1e7ba0:
    // 0x1e7ba0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1e7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1e7ba0u));
    // 0x1e7ba4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1e7ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e7ba8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1e7ba4) {
            ctx->pc = 0x1E7BB8u;
            goto label_1e7bb8;
        }
    }
    // 0x1e7bac: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7bb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1e7bb0u;
    {
        const bool branch_taken_0x1e7bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BB0u;
        // 0x1e7bb4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2), 0x1e7bb4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7bb0) {
            ctx->pc = 0x1E7BBCu;
            goto label_1e7bbc;
        }
    }
label_1e7bb8:
    // 0x1e7bb8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e7bbc:
    // 0x1e7bbc: 0x306200ff  andi        $v0, $v1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e7bc0: 0x50400090  beql        $v0, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x1e7bc0u;
    {
        const bool branch_taken_0x1e7bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7bc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7BC0u;
            // 0x1e7bc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1e7bc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7E04u;
            goto label_1e7e04;
        }
    }
    ctx->pc = 0x1E7BC8u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1e7bc8: 0x8e110000  lw          $s1, 0x0($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1E7BC8u)))));
        // 0x1e7bcc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1e7bd0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e7bd4: 0x26220340  addiu       $v0, $s1, 0x340
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 832));
        // 0x1e7bd8: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7BD8u);
        // 0x1e7bdc: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7BDCu); }
        // 0x1e7be0: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7BE0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
    }
    // 0x1e7be4: 0x105d0007  beq         $v0, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1e7be4u;
    {
        const bool branch_taken_0x1e7be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1E7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BE4u;
        // 0x1e7be8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1e7be8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7be4) {
            ctx->pc = 0x1E7C04u;
            goto label_1e7c04;
        }
    }
    ctx->pc = 0x1E7BECu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7bec: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E7BECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7bf0: 0xe6200340  swc1        $f0, 0x340($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 832), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1E7BF0u); }
        // 0x1e7bf4: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1E7BF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e7bf8: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7BF8u); }
        // 0x1e7bfc: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7BFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7c00: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7C00u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1e7c04:
    // 0x1e7c04: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c08: 0xc0c682e  jal         func_31A0B8
    SET_GPR_U32(ctx, 31, 0x1E7C10u);
    // 0x1e7c0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0B8_0x31a0b8, 0x31a0b8u, 0x1e7c10u)) {
        return;
    }
    ctx->pc = 0x1E7C10u;
label_1e7c10:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7c10: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7c14: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1E7C14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7c18: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e7c1c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7c20: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1e7c20u;
    {
        const bool branch_taken_0x1e7c20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C20u;
        // 0x1e7c24: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1e7c24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c20) {
            ctx->pc = 0x1E7C48u;
            goto label_1e7c48;
        }
    }
    // 0x1e7c28: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7c2c: 0x0  nop
    // NOP
    // 0x1e7c30: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7c30u;
    {
        const bool branch_taken_0x1e7c30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C30u;
        // 0x1e7c34: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1e7c34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c30) {
            ctx->pc = 0x1E7C48u;
            goto label_1e7c48;
        }
    }
    // 0x1e7c38: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7c3c: 0x0  nop
    // NOP
    // 0x1e7c40: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7c40u;
    {
        const bool branch_taken_0x1e7c40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7c40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7C40u;
            // 0x1e7c44: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1e7c44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7C58u;
            goto label_1e7c58;
        }
    }
label_1e7c48:
    // 0x1e7c48: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c4c: 0xc0c6822  jal         func_31A088
    SET_GPR_U32(ctx, 31, 0x1E7C54u);
    // 0x1e7c50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A088_0x31a088, 0x31a088u, 0x1e7c54u)) {
        return;
    }
label_1e7c54:
    // 0x1e7c54: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e7c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1e7c54u));
label_1e7c58:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x1e7c58: 0x24030004  addiu       $v1, $zero, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x1e7c5c: 0x3c013fdf  lui         $at, 0x3FDF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16351 << 16)))));
        // 0x1e7c60: 0x342166f3  ori         $at, $at, 0x66F3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26355));
        // 0x1e7c64: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e7c68: 0x0  nop
        // NOP
        // 0x1e7c6c: 0xe4400100  swc1        $f0, 0x100($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7C6Cu); }
        // 0x1e7c70: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7C70u);
        // 0x1e7c74: 0x8e020054  lw          $v0, 0x54($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7C74u)))));
        // 0x1e7c78: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7C78u);
        // 0x1e7c7c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1e7c80: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7C80u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x1e7c84: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1e7c84u;
    {
        const bool branch_taken_0x1e7c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C84u;
        // 0x1e7c88: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2), 0x1e7c88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c84) {
            ctx->pc = 0x1E7E00u;
            goto label_1e7e00;
        }
    }
    ctx->pc = 0x1E7C8Cu;
label_1e7c8c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7c8c: 0x8e110000  lw          $s1, 0x0($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1E7C8Cu)))));
        // 0x1e7c90: 0x3c01bdb2  lui         $at, 0xBDB2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48562 << 16)))));
        // 0x1e7c94: 0x3421b8c1  ori         $at, $at, 0xB8C1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47297));
        // 0x1e7c98: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7c9c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1e7ca0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e7ca4: 0x26220340  addiu       $v0, $s1, 0x340
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 832));
        // 0x1e7ca8: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7CA8u); }
        // 0x1e7cac: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7CACu); }
        // 0x1e7cb0: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7CB0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7cb4: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1e7cb4u;
    {
        const bool branch_taken_0x1e7cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1E7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CB4u;
        // 0x1e7cb8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1e7cb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7cb4) {
            ctx->pc = 0x1E7CD0u;
            goto label_1e7cd0;
        }
    }
    ctx->pc = 0x1E7CBCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x1e7cbc: 0xe6210340  swc1        $f1, 0x340($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 832), bits, ctx->pc = 0x1E7CBCu); }
        // 0x1e7cc0: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1E7CC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7cc4: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1E7CC4u); }
        // 0x1e7cc8: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->pc = 0x1E7CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e7ccc: 0xe4410008  swc1        $f1, 0x8($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7CCCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1e7cd0:
    // 0x1e7cd0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7cd4: 0xc0c682e  jal         func_31A0B8
    SET_GPR_U32(ctx, 31, 0x1E7CDCu);
    // 0x1e7cd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0B8_0x31a0b8, 0x31a0b8u, 0x1e7cdcu)) {
        return;
    }
    ctx->pc = 0x1E7CDCu;
label_1e7cdc:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7cdc: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7ce0: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1E7CE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7ce4: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e7ce8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7cec: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1e7cecu;
    {
        const bool branch_taken_0x1e7cec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CECu;
        // 0x1e7cf0: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1e7cf0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7cec) {
            ctx->pc = 0x1E7D14u;
            goto label_1e7d14;
        }
    }
    // 0x1e7cf4: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7cf8: 0x0  nop
    // NOP
    // 0x1e7cfc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7cfcu;
    {
        const bool branch_taken_0x1e7cfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CFCu;
        // 0x1e7d00: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1e7d00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7cfc) {
            ctx->pc = 0x1E7D14u;
            goto label_1e7d14;
        }
    }
    // 0x1e7d04: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7d08: 0x0  nop
    ctx->pc = 0x1e7d08u;
    // NOP
    // 0x1e7d0c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e7d0c = ((ctx->fcr31 & 0x800000));
        // 0x1e7d10: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1e7d0c) {
            ctx->pc = 0x1E7D24u;
            goto label_1e7d24;
        }
    }
label_1e7d14:
    // 0x1e7d14: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d18: 0xc0c6822  jal         func_31A088
    SET_GPR_U32(ctx, 31, 0x1E7D20u);
    // 0x1e7d1c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A088_0x31a088, 0x31a088u, 0x1e7d20u)) {
        return;
    }
label_1e7d20:
    // 0x1e7d20: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1e7d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1e7d24:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e7d24: 0x24030005  addiu       $v1, $zero, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x1e7d28: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E7D28u);
        // 0x1e7d2c: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E7D2Cu);
        // 0x1e7d30: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E7D30u);
        // 0x1e7d34: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E7D34u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1e7d38:
    // 0x1e7d38: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1e7d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1e7d38u));
    // 0x1e7d3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1e7d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e7d40: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1e7d3c) {
            ctx->pc = 0x1E7D50u;
            goto label_1e7d50;
        }
    }
    // 0x1e7d44: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1e7d48u;
    {
        const bool branch_taken_0x1e7d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D48u;
        // 0x1e7d4c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2), 0x1e7d4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d48) {
            ctx->pc = 0x1E7D54u;
            goto label_1e7d54;
        }
    }
label_1e7d50:
    // 0x1e7d50: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e7d54:
    // 0x1e7d54: 0x306200ff  andi        $v0, $v1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e7d58: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x1e7d58u;
    {
        const bool branch_taken_0x1e7d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7d58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7D58u;
            // 0x1e7d5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1e7d5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7E04u;
            goto label_1e7e04;
        }
    }
    ctx->pc = 0x1E7D60u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1e7d60: 0x8e110000  lw          $s1, 0x0($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1E7D60u)))));
        // 0x1e7d64: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1e7d68: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e7d6c: 0x26220340  addiu       $v0, $s1, 0x340
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 832));
        // 0x1e7d70: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7D70u);
        // 0x1e7d74: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7D74u); }
        // 0x1e7d78: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x1E7D78u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
    }
    // 0x1e7d7c: 0x105d0007  beq         $v0, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1e7d7cu;
    {
        const bool branch_taken_0x1e7d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1E7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D7Cu;
        // 0x1e7d80: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1e7d80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d7c) {
            ctx->pc = 0x1E7D9Cu;
            goto label_1e7d9c;
        }
    }
    ctx->pc = 0x1E7D84u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7d84: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E7D84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7d88: 0xe6200340  swc1        $f0, 0x340($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 832), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1E7D88u); }
        // 0x1e7d8c: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1E7D8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e7d90: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7D90u); }
        // 0x1e7d94: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7D94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7d98: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E7D98u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1e7d9c:
    // 0x1e7d9c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7da0: 0xc0c682e  jal         func_31A0B8
    SET_GPR_U32(ctx, 31, 0x1E7DA8u);
    // 0x1e7da4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0B8_0x31a0b8, 0x31a0b8u, 0x1e7da8u)) {
        return;
    }
    ctx->pc = 0x1E7DA8u;
label_1e7da8:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e7da8: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e7dac: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1E7DACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e7db0: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e7db4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e7db8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1e7db8u;
    {
        const bool branch_taken_0x1e7db8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DB8u;
        // 0x1e7dbc: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1e7dbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7db8) {
            ctx->pc = 0x1E7DE0u;
            goto label_1e7de0;
        }
    }
    // 0x1e7dc0: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7dc4: 0x0  nop
    // NOP
    // 0x1e7dc8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7dc8u;
    {
        const bool branch_taken_0x1e7dc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DC8u;
        // 0x1e7dcc: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1e7dccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7dc8) {
            ctx->pc = 0x1E7DE0u;
            goto label_1e7de0;
        }
    }
    // 0x1e7dd0: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7dd4: 0x0  nop
    // NOP
    // 0x1e7dd8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1e7dd8u;
    {
        const bool branch_taken_0x1e7dd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7dd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7DD8u;
            // 0x1e7ddc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1e7ddcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7DF0u;
            goto label_1e7df0;
        }
    }
label_1e7de0:
    // 0x1e7de0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7de4: 0xc0c6822  jal         func_31A088
    SET_GPR_U32(ctx, 31, 0x1E7DECu);
    // 0x1e7de8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A088_0x31a088, 0x31a088u, 0x1e7decu)) {
        return;
    }
label_1e7dec:
    // 0x1e7dec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e7decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1e7decu));
label_1e7df0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e7df0: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0), ctx->pc = 0x1E7DF0u);
        // 0x1e7df4: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), ctx->pc = 0x1E7DF4u);
        // 0x1e7df8: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), ctx->pc = 0x1E7DF8u);
    }
label_1e7dfc:
    // 0x1e7dfc: 0xae000008  sw          $zero, 0x8($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0), 0x1e7dfcu);
label_1e7e00:
    // 0x1e7e00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e7e00u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1e7e00u));
label_1e7e04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e7e04: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1E7E04u));
        // 0x1e7e08: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E7E08u));
    }
    // 0x1e7e0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e7e10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e7e14: 0x0  nop
    // NOP
    ctx->pc = 0x1e7e18u;
}