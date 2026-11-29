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

// Function: func_0012E990
// Address: 0x12e990 - 0x12ead8
void func_0012E990_0x12e990(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012E990_0x12e990");
#endif

    if (__builtin_expect(ctx->pc != 0x12e990u, 0)) {
        switch (ctx->pc) {
            case 0x12ea00u: goto label_12ea00;
            case 0x12ea20u: goto label_12ea20;
            case 0x12ea44u: goto label_12ea44;
            case 0x12ea68u: goto label_12ea68;
            case 0x12ea8cu: goto label_12ea8c;
            default: break;
        }
    }

    ctx->pc = 0x12e990u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x12e990: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x12e994: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E994u);
        // 0x12e998: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E998u);
        // 0x12e99c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e9a0: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E9A0u);
        // 0x12e9a4: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e9a8: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E9A8u);
        // 0x12e9ac: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e9b0: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E9B0u);
        // 0x12e9b4: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e9b8: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E9B8u);
        // 0x12e9bc: 0x100a82d  daddu       $s5, $t0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e9c0: 0xe7b50088  swc1        $f21, 0x88($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E9C0u); }
        // 0x12e9c4: 0x120b02d  daddu       $s6, $t1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12e9c8: 0xe7b40080  swc1        $f20, 0x80($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12E9C8u); }
        // 0x12e9cc: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x12e9d0: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x12E9D0u);
        // 0x12e9d4: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x12e9d8: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x12e9d8u;
    {
        const bool branch_taken_0x12e9d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E9D8u;
        // 0x12e9dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x12e9dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e9d8) {
            ctx->pc = 0x12EAA4u;
            goto label_12eaa4;
        }
    }
    // 0x12e9e0: 0x8e420190  lw          $v0, 0x190($s2)
    ctx->pc = 0x12e9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 400), 0x12e9e0u));
    // 0x12e9e4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x12e9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12e9e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12e9e4) {
            ctx->pc = 0x12EA60u;
            goto label_12ea60;
        }
    }
    // 0x12e9ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x12e9ecu));
    // 0x12e9f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12e9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e9f0) {
            ctx->pc = 0x12EA18u;
            goto label_12ea18;
        }
    }
    ctx->pc = 0x12E9F8u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x12e9f8: 0x8e100000  lw          $s0, 0x0($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x12E9F8u)))));
        // 0x12e9fc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_12ea00:
    // 0x12ea00: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x12ea00u));
    // 0x12ea04: 0x0  nop
    // NOP
    // 0x12ea08: 0x0  nop
    // NOP
    // 0x12ea0c: 0x0  nop
    // NOP
    // 0x12ea10: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12ea10u;
    {
        const bool branch_taken_0x12ea10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ea10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EA10u;
            // 0x12ea14: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x12ea14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ea00;
        }
    }
label_12ea18:
    // 0x12ea18: 0xc0c3d54  jal         func_30F550
    SET_GPR_U32(ctx, 31, 0x12EA20u);
    // 0x12ea1c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F550_0x30f550, 0x30f550u, 0x12ea20u)) {
        return;
    }
label_12ea20:
    // 0x12ea20: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea24: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea28: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea2c: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea30: 0x2a0402d  daddu       $t0, $s5, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea34: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12ea38: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x12ea3c: 0xc04b3dc  jal         func_12CF70
    SET_GPR_U32(ctx, 31, 0x12EA44u);
    // 0x12ea40: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012CF70_0x12cf70, 0x12cf70u, 0x12ea44u)) {
        return;
    }
label_12ea44:
    // 0x12ea44: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12ea44u;
    {
        const bool branch_taken_0x12ea44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EA44u;
        // 0x12ea48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x12ea48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ea44) {
            ctx->pc = 0x12EAA4u;
            goto label_12eaa4;
        }
    }
    ctx->pc = 0x12EA4Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x12ea4c: 0x8e420194  lw          $v0, 0x194($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 404), ctx->pc = 0x12EA4Cu)))));
        // 0x12ea50: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x12ea54: 0xae420194  sw          $v0, 0x194($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 404), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12EA54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12ea58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x12ea58u;
    {
        const bool branch_taken_0x12ea58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EA58u;
        // 0x12ea5c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x12ea5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ea58) {
            ctx->pc = 0x12EAA8u;
            goto label_12eaa8;
        }
    }
label_12ea60:
    // 0x12ea60: 0xc0c3d54  jal         func_30F550
    SET_GPR_U32(ctx, 31, 0x12EA68u);
    // 0x12ea64: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F550_0x30f550, 0x30f550u, 0x12ea68u)) {
        return;
    }
label_12ea68:
    // 0x12ea68: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea6c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea70: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea74: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea78: 0x2a0402d  daddu       $t0, $s5, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea7c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12ea80: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x12ea84: 0xc04b3dc  jal         func_12CF70
    SET_GPR_U32(ctx, 31, 0x12EA8Cu);
    // 0x12ea88: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012CF70_0x12cf70, 0x12cf70u, 0x12ea8cu)) {
        return;
    }
label_12ea8c:
    // 0x12ea8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12ea8cu;
    {
        const bool branch_taken_0x12ea8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EA8Cu;
        // 0x12ea90: 0xae420190  sw          $v0, 0x190($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 400), GPR_U32(ctx, 2), 0x12ea90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ea8c) {
            ctx->pc = 0x12EAA4u;
            goto label_12eaa4;
        }
    }
    ctx->pc = 0x12EA94u;
    {
        uint64_t bb_r3 = 0;
        // 0x12ea94: 0x8e430194  lw          $v1, 0x194($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 404), ctx->pc = 0x12EA94u)))));
        // 0x12ea98: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12ea9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12ea9cu;
    {
        const bool branch_taken_0x12ea9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EA9Cu;
        // 0x12eaa0: 0xae430194  sw          $v1, 0x194($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 404), GPR_U32(ctx, 3), 0x12eaa0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ea9c) {
            ctx->pc = 0x12EAA8u;
            goto label_12eaa8;
        }
    }
label_12eaa4:
    // 0x12eaa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12eaa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12eaa8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12eaa8: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x12EAA8u));
        // 0x12eaac: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x12EAACu));
        // 0x12eab0: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x12EAB0u));
        // 0x12eab4: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x12EAB4u));
        // 0x12eab8: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x12EAB8u));
        // 0x12eabc: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x12EABCu));
        // 0x12eac0: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x12EAC0u));
        // 0x12eac4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x12EAC4u));
        // 0x12eac8: 0xc7b50088  lwc1        $f21, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->pc = 0x12EAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x12eacc: 0xc7b40080  lwc1        $f20, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x12EACCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x12ead0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12ead4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EAD8u;
}