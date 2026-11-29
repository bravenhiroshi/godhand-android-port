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

// Function: printfloat
// Address: 0x3b0ef8 - 0x3b10d0
void printfloat_0x3b0ef8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("printfloat_0x3b0ef8");
#endif

    if (__builtin_expect(ctx->pc != 0x3b0ef8u, 0)) {
        switch (ctx->pc) {
            case 0x3b0f54u: goto label_3b0f54;
            case 0x3b0f64u: goto label_3b0f64;
            case 0x3b0f7cu: goto label_3b0f7c;
            case 0x3b0f98u: goto label_3b0f98;
            case 0x3b0fa8u: goto label_3b0fa8;
            case 0x3b0fb8u: goto label_3b0fb8;
            case 0x3b0fccu: goto label_3b0fcc;
            case 0x3b0fecu: goto label_3b0fec;
            case 0x3b1000u: goto label_3b1000;
            case 0x3b1010u: goto label_3b1010;
            case 0x3b1024u: goto label_3b1024;
            case 0x3b103cu: goto label_3b103c;
            case 0x3b1044u: goto label_3b1044;
            case 0x3b104cu: goto label_3b104c;
            case 0x3b1064u: goto label_3b1064;
            case 0x3b10a0u: goto label_3b10a0;
            default: break;
        }
    }

    ctx->pc = 0x3b0ef8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b0ef8: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x3b0efc: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0EFCu);
        // 0x3b0f00: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F00u);
        // 0x3b0f04: 0xa0b02d  daddu       $s6, $a1, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0f08: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F08u);
        // 0x3b0f0c: 0x80a82d  daddu       $s5, $a0, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0f10: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F10u);
        // 0x3b0f14: 0xa02d  daddu       $s4, $zero, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0f18: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F18u);
        // 0x3b0f1c: 0x902d  daddu       $s2, $zero, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0f20: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F20u);
        // 0x3b0f24: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0f28: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F28u);
        // 0x3b0f2c: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F2Cu);
        // 0x3b0f30: 0x8e220000  lw          $v0, 0x0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0F30u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b0f34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b0f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b0f38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b0f34) {
            ctx->pc = 0x3B0F44u;
            goto label_3b0f44;
        }
    }
    ctx->pc = 0x3B0F3Cu;
    // 0x3b0f3c: 0x1000005a  b           . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x3b0f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b0f40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b0f3c) {
            ctx->pc = 0x3B10A8u;
            goto label_3b10a8;
        }
    }
label_3b0f44:
    // 0x3b0f44: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f48: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f4c: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3B0F54u);
    // 0x3b0f50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3b0f54u)) {
        return;
    }
    ctx->pc = 0x3B0F54u;
label_3b0f54:
    // 0x3b0f54: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3b0f54 = (GPR_S64(ctx, 2) >= 0);
        // 0x3b0f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b0f54) {
            ctx->pc = 0x3B0F88u;
            goto label_3b0f88;
        }
    }
    // 0x3b0f5c: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3B0F64u);
    // 0x3b0f60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3b0f64u)) {
        return;
    }
label_3b0f64:
    // 0x3b0f64: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b0f68: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f6c: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b0f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f74: 0x2a0f809  jalr        $s5
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x3B0F7Cu);
        // 0x3b0f78: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B0F74u, 0x3B0F7Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0F7Cu;
label_3b0f7c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b0f7c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3B0F7Cu)))));
        // 0x3b0f80: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x3b0f84: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B0F84u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b0f88:
    // 0x3b0f88: 0x3c010046  lui         $at, 0x46
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
    // 0x3b0f8c: 0xdc25fe78  ld          $a1, -0x188($at)
    SET_GPR_U64(ctx, 5, FAST_READ64(0x45FE78u));
    // 0x3b0f90: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3B0F98u);
    // 0x3b0f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3b0f98u)) {
        return;
    }
    ctx->pc = 0x3B0F98u;
label_3b0f98:
    // 0x3b0f98: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3b0f98 = (GPR_S64(ctx, 2) >= 0);
        // 0x3b0f9c: 0x3c130046  lui         $s3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3b0f98) {
            ctx->pc = 0x3B0FDCu;
            goto label_3b0fdc;
        }
    }
    ctx->pc = 0x3B0FA0u;
    // 0x3b0fa0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b0fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0fa0) {
            ctx->pc = 0x3B0FBCu;
            goto label_3b0fbc;
        }
    }
    ctx->pc = 0x3B0FA8u;
label_3b0fa8:
    {
        uint64_t bb_r5 = 0;
        // 0x3b0fa8: 0x34058048  ori         $a1, $zero, 0x8048
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840));
        // 0x3b0fac: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x3b0fb0: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3B0FB8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b0fb4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3b0fb8u)) {
        return;
    }
label_3b0fb8:
    // 0x3b0fb8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0fbc:
    // 0x3b0fbc: 0x3c010046  lui         $at, 0x46
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
    // 0x3b0fc0: 0xdc25fe80  ld          $a1, -0x180($at)
    SET_GPR_U64(ctx, 5, FAST_READ64(0x45FE80u));
    // 0x3b0fc4: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3B0FCCu);
    // 0x3b0fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3b0fccu)) {
        return;
    }
    ctx->pc = 0x3B0FCCu;
label_3b0fcc:
    // 0x3b0fcc: 0x440fff6  bltz        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x3b0fcc = (GPR_S64(ctx, 2) < 0);
        // 0x3b0fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b0fcc) {
            ctx->pc = 0x3B0FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b0fa8;
        }
    }
    ctx->pc = 0x3B0FD4u;
    // 0x3b0fd4: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3b0fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0fd4) {
            ctx->pc = 0x3B102Cu;
            goto label_3b102c;
        }
    }
    ctx->pc = 0x3B0FDCu;
label_3b0fdc:
    {
        uint64_t bb_r5 = 0;
        // 0x3b0fdc: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x3b0fe0: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        // 0x3b0fe4: 0xc0c7a1c  jal         func_31E870
        SET_GPR_U32(ctx, 31, 0x3B0FECu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b0fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3b0fecu)) {
        return;
    }
    ctx->pc = 0x3B0FECu;
label_3b0fec:
    // 0x3b0fec: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3b0fec = (GPR_S64(ctx, 2) < 0);
        // 0x3b0ff0: 0x3c130046  lui         $s3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3b0fec) {
            ctx->pc = 0x3B102Cu;
            goto label_3b102c;
        }
    }
    ctx->pc = 0x3B0FF4u;
    // 0x3b0ff4: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b0ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0ff4) {
            ctx->pc = 0x3B1014u;
            goto label_3b1014;
        }
    }
    // 0x3b0ffc: 0x0  nop
    ctx->pc = 0x3b0ffcu;
    // NOP
label_3b1000:
    {
        uint64_t bb_r5 = 0;
        // 0x3b1000: 0x34058048  ori         $a1, $zero, 0x8048
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840));
        // 0x3b1004: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x3b1008: 0xc0c797c  jal         func_31E5F0
        SET_GPR_U32(ctx, 31, 0x3B1010u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b100c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &dpdiv_0x31e5f0, 0x31e5f0u, 0x3b1010u)) {
        return;
    }
label_3b1010:
    // 0x3b1010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b1014:
    {
        uint64_t bb_r5 = 0;
        // 0x3b1014: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x3b1018: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        // 0x3b101c: 0xc0c7a1c  jal         func_31E870
        SET_GPR_U32(ctx, 31, 0x3B1024u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b1020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3b1024u)) {
        return;
    }
    ctx->pc = 0x3B1024u;
label_3b1024:
    // 0x3b1024: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x3b1024 = (GPR_S64(ctx, 2) >= 0);
        // 0x3b1028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b1024) {
            ctx->pc = 0x3B1000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b1000;
        }
    }
label_3b102c:
    // 0x3b102c: 0x3c010046  lui         $at, 0x46
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
    // 0x3b1030: 0xdc25fe88  ld          $a1, -0x178($at)
    SET_GPR_U64(ctx, 5, FAST_READ64(0x45FE88u));
    // 0x3b1034: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3B103Cu);
    // 0x3b1038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3b103cu)) {
        return;
    }
label_3b103c:
    // 0x3b103c: 0xc0ee1cc  jal         func_3B8730
    SET_GPR_U32(ctx, 31, 0x3B1044u);
    // 0x3b1040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___fixunsdfdi_0x3b8730, 0x3b8730u, 0x3b1044u)) {
        return;
    }
label_3b1044:
    // 0x3b1044: 0xc0ec39a  jal         func_3B0E68
    SET_GPR_U32(ctx, 31, 0x3B104Cu);
    // 0x3b1048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ftoi_0x3b0e68, 0x3b0e68u, 0x3b104cu)) {
        return;
    }
label_3b104c:
    // 0x3b104c: 0x2667fe60  addiu       $a3, $s3, -0x1A0
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966880));
    // 0x3b1050: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1054: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1058: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b105c: 0xc0ec7a4  jal         func_3B1E90
    SET_GPR_U32(ctx, 31, 0x3B1064u);
    // 0x3b1060: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceSnprintf_pf_0x3b1e90, 0x3b1e90u, 0x3b1064u)) {
        return;
    }
    ctx->pc = 0x3B1064u;
label_3b1064:
    // 0x3b1064: 0x6400007  bltz        $s2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b1064 = (GPR_S64(ctx, 18) < 0);
        // 0x3b1068: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        if (branch_taken_0x3b1064) {
            ctx->pc = 0x3B1084u;
            goto label_3b1084;
        }
    }
    // 0x3b106c: 0x3c070046  lui         $a3, 0x46
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
    // 0x3b1070: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1074: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1078: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b1078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b107c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b1080: 0x24e7fe68  addiu       $a3, $a3, -0x198 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966888));
        if (branch_taken_0x3b107c) {
            ctx->pc = 0x3B1098u;
            goto label_3b1098;
        }
    }
    ctx->pc = 0x3B1084u;
label_3b1084:
    {
        uint64_t bb_r7 = 0;
        // 0x3b1084: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b1088: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b108c: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1090: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b1094: 0x24e7fe70  addiu       $a3, $a3, -0x190
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294966896)))));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_3b1098:
    // 0x3b1098: 0xc0ec7a4  jal         func_3B1E90
    SET_GPR_U32(ctx, 31, 0x3B10A0u);
    // 0x3b109c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceSnprintf_pf_0x3b1e90, 0x3b1e90u, 0x3b10a0u)) {
        return;
    }
    ctx->pc = 0x3B10A0u;
label_3b10a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3b10a0: 0x282a021  addu        $s4, $s4, $v0
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r2))))));
        // 0x3b10a4: 0x280102d  daddu       $v0, $s4, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
label_3b10a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b10a8: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3B10A8u));
        // 0x3b10ac: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3B10ACu));
        // 0x3b10b0: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B10B0u));
        // 0x3b10b4: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B10B4u));
        // 0x3b10b8: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B10B8u));
        // 0x3b10bc: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B10BCu));
        // 0x3b10c0: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B10C0u));
        // 0x3b10c4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B10C4u));
    }
    // 0x3b10c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b10cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B10D0u;
}