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

// Function: func_002C6D48
// Address: 0x2c6d48 - 0x2c70a8
void func_002C6D48_0x2c6d48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C6D48_0x2c6d48");
#endif

    if (__builtin_expect(ctx->pc != 0x2c6d48u, 0)) {
        switch (ctx->pc) {
            case 0x2c6dc4u: goto label_2c6dc4;
            case 0x2c6de0u: goto label_2c6de0;
            case 0x2c6f5cu: goto label_2c6f5c;
            case 0x2c6fc0u: goto label_2c6fc0;
            case 0x2c6ffcu: goto label_2c6ffc;
            case 0x2c703cu: goto label_2c703c;
            case 0x2c707cu: goto label_2c707c;
            default: break;
        }
    }

    ctx->pc = 0x2c6d48u;

    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x2c6d48: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2c6d4c: 0x73c00  sll         $a3, $a3, 16
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 16)))));
        // 0x2c6d50: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C6D50u);
        // 0x2c6d54: 0x73c03  sra         $a3, $a3, 16
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r7)), 16)))));
        // 0x2c6d58: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C6D58u);
        // 0x2c6d5c: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6d60: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C6D60u);
        // 0x2c6d64: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6d68: 0xe7b70068  swc1        $f23, 0x68($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C6D68u); }
        // 0x2c6d6c: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6d70: 0xe7b60060  swc1        $f22, 0x60($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C6D70u); }
        // 0x2c6d74: 0x46007dc6  mov.s       $f23, $f15
        bb_f23 = FPU_MOV_S(ctx->f[15]);
        // 0x2c6d78: 0xe7b50058  swc1        $f21, 0x58($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x2C6D78u); }
        // 0x2c6d7c: 0x46007586  mov.s       $f22, $f14
        bb_f22 = FPU_MOV_S(ctx->f[14]);
        // 0x2c6d80: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2C6D80u); }
        // 0x2c6d84: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x2c6d88: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2C6D88u);
        // 0x2c6d8c: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x2c6d90: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2C6D90u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x2c6d94: 0x14e00006  bnez        $a3, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2c6d94 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x2c6d98: 0x3105ffff  andi        $a1, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        if (branch_taken_0x2c6d94) {
            ctx->pc = 0x2C6DB0u;
            goto label_2c6db0;
        }
    }
    // 0x2c6d9c: 0x3c10003c  lui         $s0, 0x3C
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x2c6da0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6da4: 0x8e042388  lw          $a0, 0x2388($s0)
    ctx->pc = 0x2c6da4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2388u));
    // 0x2c6da8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c6da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6dac: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        if (branch_taken_0x2c6da8) {
            ctx->pc = 0x2C6DBCu;
            goto label_2c6dbc;
        }
    }
label_2c6db0:
    // 0x2c6db0: 0x3c10003c  lui         $s0, 0x3C
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x2c6db4: 0x24e60001  addiu       $a2, $a3, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2c6db8: 0x8e042388  lw          $a0, 0x2388($s0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2388u));
label_2c6dbc:
    // 0x2c6dbc: 0xc0ab372  jal         func_2ACDC8
    SET_GPR_U32(ctx, 31, 0x2C6DC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &cIDManager_getTexAddr_0x2acdc8, 0x2acdc8u, 0x2c6dc4u)) {
        return;
    }
label_2c6dc4:
    // 0x2c6dc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c6dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6dc8: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2c6dc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x2c6dcc: 0x26630003  addiu       $v1, $s3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
        if (branch_taken_0x2c6dc8) {
            ctx->pc = 0x2C6DE8u;
            goto label_2c6de8;
        }
    }
    // 0x2c6dd0: 0x8e042388  lw          $a0, 0x2388($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 9096), 0x2c6dd0u));
    // 0x2c6dd4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6dd8: 0xc0ab372  jal         func_2ACDC8
    SET_GPR_U32(ctx, 31, 0x2C6DE0u);
    // 0x2c6ddc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDManager_getTexAddr_0x2acdc8, 0x2acdc8u, 0x2c6de0u)) {
        return;
    }
label_2c6de0:
    // 0x2c6de0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6de4: 0x26630003  addiu       $v1, $s3, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
label_2c6de8:
    // 0x2c6de8: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x2c6de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2c6dec: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    {
        const bool branch_taken_0x2c6dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c6df0: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2c6dec) {
            ctx->pc = 0x2C7044u;
            goto label_2c7044;
        }
    }
    ctx->pc = 0x2C6DF4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2c6df4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2c6df8: 0x2442c340  addiu       $v0, $v0, -0x3CC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294951744)))));
        // 0x2c6dfc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2c6e00: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C6E00u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c6e04: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C6E0Cu: goto label_2c6e0c;
            case 0x2C6E20u: goto label_2c6e20;
            case 0x2C6E40u: goto label_2c6e40;
            case 0x2C6E6Cu: goto label_2c6e6c;
            case 0x2C6E98u: goto label_2c6e98;
            case 0x2C6EB8u: goto label_2c6eb8;
            case 0x2C6ED0u: goto label_2c6ed0;
            case 0x2C6EF4u: goto label_2c6ef4;
            case 0x2C6F24u: goto label_2c6f24;
            case 0x2C6F64u: goto label_2c6f64;
            case 0x2C6F88u: goto label_2c6f88;
            case 0x2C6FC8u: goto label_2c6fc8;
            case 0x2C7004u: goto label_2c7004;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6E04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C6E0Cu;
label_2c6e0c:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6e0c: 0x44808000  mtc1        $zero, $f16
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6e10: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6e14: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6e18: 0x10000070  b           . + 4 + (0x70 << 2)
    {
        const bool branch_taken_0x2c6e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c6e18) {
            ctx->pc = 0x2C6FDCu;
            goto label_2c6fdc;
        }
    }
    ctx->pc = 0x2C6E20u;
label_2c6e20:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6e20: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6e24: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6e28: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6e2c: 0x44808800  mtc1        $zero, $f17
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6e30: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6e34: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6e38: 0x1000007a  b           . + 4 + (0x7A << 2)
    {
        const bool branch_taken_0x2c6e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6e3c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x2c6e38) {
            ctx->pc = 0x2C7024u;
            goto label_2c7024;
        }
    }
    ctx->pc = 0x2C6E40u;
label_2c6e40:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6e40: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6e44: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6e48: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6e4c: 0x44808800  mtc1        $zero, $f17
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6e50: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c6e54: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6e58: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x2c6e5c: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6e60: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6e64: 0x10000039  b           . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x2c6e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6e68: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x2c6e64) {
            ctx->pc = 0x2C6F4Cu;
            goto label_2c6f4c;
        }
    }
    ctx->pc = 0x2C6E6Cu;
label_2c6e6c:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6e6c: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6e70: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6e74: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6e78: 0x44808800  mtc1        $zero, $f17
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6e7c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c6e80: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2c6e84: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x2c6e88: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6e8c: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6e90: 0x1000002e  b           . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x2c6e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6e94: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x2c6e90) {
            ctx->pc = 0x2C6F4Cu;
            goto label_2c6f4c;
        }
    }
    ctx->pc = 0x2C6E98u;
label_2c6e98:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6e98: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6e9c: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6ea0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6ea4: 0x44808000  mtc1        $zero, $f16
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6ea8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6eac: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6eb0: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x2c6eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6eb4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x2c6eb0) {
            ctx->pc = 0x2C6FA8u;
            goto label_2c6fa8;
        }
    }
    ctx->pc = 0x2C6EB8u;
label_2c6eb8:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6eb8: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6ebc: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6ec0: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6ec4: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6ec8: 0x10000044  b           . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x2c6ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c6ec8) {
            ctx->pc = 0x2C6FDCu;
            goto label_2c6fdc;
        }
    }
    ctx->pc = 0x2C6ED0u;
label_2c6ed0:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6ed0: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6ed4: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6ed8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6edc: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6ee0: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6ee4: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6ee8: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6eec: 0x1000004d  b           . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x2c6eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6ef0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x2c6eec) {
            ctx->pc = 0x2C7024u;
            goto label_2c7024;
        }
    }
    ctx->pc = 0x2C6EF4u;
label_2c6ef4:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6ef4: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6ef8: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6efc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6f00: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6f04: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6f08: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c6f0c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2c6f10: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x2c6f14: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6f18: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6f1c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2c6f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6f20: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x2c6f1c) {
            ctx->pc = 0x2C6F4Cu;
            goto label_2c6f4c;
        }
    }
    ctx->pc = 0x2C6F24u;
label_2c6f24:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6f24: 0x44808000  mtc1        $zero, $f16
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6f28: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6f2c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6f30: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6f34: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c6f38: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6f3c: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x2c6f40: 0x4600ab46  mov.s       $f13, $f21
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        // 0x2c6f44: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6f48: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c6f4c:
    // 0x2c6f4c: 0x4600b386  mov.s       $f14, $f22
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x2c6f50: 0x4600bbc6  mov.s       $f15, $f23
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6f54: 0xc0b1954  jal         func_2C6550
    SET_GPR_U32(ctx, 31, 0x2C6F5Cu);
    // 0x2c6f58: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cScrSpriteDraw_drawTexCentered_0x2c6550, 0x2c6550u, 0x2c6f5cu)) {
        return;
    }
label_2c6f5c:
    // 0x2c6f5c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2c6f5cu;
    {
        const bool branch_taken_0x2c6f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6F5Cu;
        // 0x2c6f60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2c6f60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6f5c) {
            ctx->pc = 0x2C7080u;
            goto label_2c7080;
        }
    }
    ctx->pc = 0x2C6F64u;
label_2c6f64:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6f64: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6f68: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6f6c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6f70: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x2c6f74: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6f78: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6f7c: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c6f80: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2c6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c6f84: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x2c6f80) {
            ctx->pc = 0x2C6FA8u;
            goto label_2c6fa8;
        }
    }
    ctx->pc = 0x2C6F88u;
label_2c6f88:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6f88: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6f8c: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c6f90: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6f94: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6f98: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6f9c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c6fa0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2c6fa4: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c6fa8:
    // 0x2c6fa8: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2c6fac: 0x4600b386  mov.s       $f14, $f22
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x2c6fb0: 0x4600bbc6  mov.s       $f15, $f23
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6fb4: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6fb8: 0xc0b1954  jal         func_2C6550
    SET_GPR_U32(ctx, 31, 0x2C6FC0u);
    // 0x2c6fbc: 0x46008c86  mov.s       $f18, $f17 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[17]);
    if (!runtime->callDirectStatic(rdram, ctx, &cScrSpriteDraw_drawTexCentered_0x2c6550, 0x2c6550u, 0x2c6fc0u)) {
        return;
    }
label_2c6fc0:
    // 0x2c6fc0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2c6fc0u;
    {
        const bool branch_taken_0x2c6fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6FC0u;
        // 0x2c6fc4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2c6fc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6fc0) {
            ctx->pc = 0x2C7080u;
            goto label_2c7080;
        }
    }
    ctx->pc = 0x2C6FC8u;
label_2c6fc8:
    {
        uint64_t bb_r1 = 0;
        // 0x2c6fc8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c6fcc: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c6fd0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c6fd4: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c6fd8: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c6fdc:
    // 0x2c6fdc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c6fe0: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2c6fe4: 0x4600b386  mov.s       $f14, $f22
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x2c6fe8: 0x4600bbc6  mov.s       $f15, $f23
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6fec: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6ff0: 0x46008446  mov.s       $f17, $f16
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    // 0x2c6ff4: 0xc0b1954  jal         func_2C6550
    SET_GPR_U32(ctx, 31, 0x2C6FFCu);
    // 0x2c6ff8: 0x460094c6  mov.s       $f19, $f18 (Delay Slot)
    ctx->f[19] = FPU_MOV_S(ctx->f[18]);
    if (!runtime->callDirectStatic(rdram, ctx, &cScrSpriteDraw_drawTexCentered_0x2c6550, 0x2c6550u, 0x2c6ffcu)) {
        return;
    }
label_2c6ffc:
    // 0x2c6ffc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2c6ffcu;
    {
        const bool branch_taken_0x2c6ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6FFCu;
        // 0x2c7000: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2c7000u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6ffc) {
            ctx->pc = 0x2C7080u;
            goto label_2c7080;
        }
    }
    ctx->pc = 0x2C7004u;
label_2c7004:
    {
        uint64_t bb_r1 = 0;
        // 0x2c7004: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c7008: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c700c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c7010: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c7014: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c7018: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c701c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2c7020: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2c7024:
    // 0x2c7024: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2c7028: 0x4600b386  mov.s       $f14, $f22
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x2c702c: 0x4600bbc6  mov.s       $f15, $f23
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x2c7030: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7034: 0xc0b1954  jal         func_2C6550
    SET_GPR_U32(ctx, 31, 0x2C703Cu);
    // 0x2c7038: 0x460084c6  mov.s       $f19, $f16 (Delay Slot)
    ctx->f[19] = FPU_MOV_S(ctx->f[16]);
    if (!runtime->callDirectStatic(rdram, ctx, &cScrSpriteDraw_drawTexCentered_0x2c6550, 0x2c6550u, 0x2c703cu)) {
        return;
    }
label_2c703c:
    // 0x2c703c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2c703cu;
    {
        const bool branch_taken_0x2c703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C703Cu;
        // 0x2c7040: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2c7040u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c703c) {
            ctx->pc = 0x2C7080u;
            goto label_2c7080;
        }
    }
    ctx->pc = 0x2C7044u;
label_2c7044:
    {
        uint64_t bb_r1 = 0;
        // 0x2c7044: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2c7048: 0x44818000  mtc1        $at, $f16
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
        // 0x2c704c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c7050: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2c7054: 0x44818800  mtc1        $at, $f17
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        // 0x2c7058: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2c705c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2c7060: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x2c7064: 0x4600ab46  mov.s       $f13, $f21
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        // 0x2c7068: 0x4600b386  mov.s       $f14, $f22
        ctx->f[14] = FPU_MOV_S(ctx->f[22]);
        // 0x2c706c: 0x4600bbc6  mov.s       $f15, $f23
        ctx->f[15] = FPU_MOV_S(ctx->f[23]);
        // 0x2c7070: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c7074: 0xc0b1954  jal         func_2C6550
        SET_GPR_U32(ctx, 31, 0x2C707Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c7078: 0x460084c6  mov.s       $f19, $f16 (Delay Slot)
    ctx->f[19] = FPU_MOV_S(ctx->f[16]);
    if (!runtime->callDirectStatic(rdram, ctx, &cScrSpriteDraw_drawTexCentered_0x2c6550, 0x2c6550u, 0x2c707cu)) {
        return;
    }
label_2c707c:
    // 0x2c707c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c707cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2c707cu));
label_2c7080:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c7080: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2C7080u));
        // 0x2c7084: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2C7084u));
        // 0x2c7088: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C7088u));
        // 0x2c708c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C708Cu));
        // 0x2c7090: 0xc7b70068  lwc1        $f23, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x2C7090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2c7094: 0xc7b60060  lwc1        $f22, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2C7094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2c7098: 0xc7b50058  lwc1        $f21, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x2C7098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2c709c: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2C709Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2c70a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c70a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C70A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C70A8u;
}