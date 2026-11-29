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

// Function: func_001F7360
// Address: 0x1f7360 - 0x1f75b0
void func_001F7360_0x1f7360(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F7360_0x1f7360");
#endif

    if (__builtin_expect(ctx->pc != 0x1f7360u, 0)) {
        switch (ctx->pc) {
            case 0x1f73acu: goto label_1f73ac;
            case 0x1f73b4u: goto label_1f73b4;
            case 0x1f73dcu: goto label_1f73dc;
            case 0x1f73f8u: goto label_1f73f8;
            case 0x1f7420u: goto label_1f7420;
            case 0x1f746cu: goto label_1f746c;
            case 0x1f7474u: goto label_1f7474;
            case 0x1f7490u: goto label_1f7490;
            case 0x1f74a4u: goto label_1f74a4;
            case 0x1f74acu: goto label_1f74ac;
            case 0x1f74c8u: goto label_1f74c8;
            case 0x1f74e4u: goto label_1f74e4;
            case 0x1f74f8u: goto label_1f74f8;
            case 0x1f7500u: goto label_1f7500;
            case 0x1f751cu: goto label_1f751c;
            case 0x1f753cu: goto label_1f753c;
            case 0x1f7558u: goto label_1f7558;
            case 0x1f7568u: goto label_1f7568;
            case 0x1f7580u: goto label_1f7580;
            default: break;
        }
    }

    ctx->pc = 0x1f7360u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f7360: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1f7364: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x1f7368: 0x8c437a80  lw          $v1, 0x7A80($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A80u)))));
        // 0x1f736c: 0x3c050010  lui         $a1, 0x10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x1f7370: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F7370u);
        // 0x1f7374: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F7374u);
        // 0x1f7378: 0x24517a80  addiu       $s1, $v0, 0x7A80
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31360));
        // 0x1f737c: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F737Cu);
        // 0x1f7380: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f7384: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F7384u);
        // 0x1f7388: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x1f738c: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F738Cu);
        // 0x1f7390: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F7390u);
        // 0x1f7394: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F7394u);
        // 0x1f7398: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F7398u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f739c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1f739cu;
    {
        const bool branch_taken_0x1f739c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F739Cu;
        // 0x1f73a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1f73a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f739c) {
            ctx->pc = 0x1F73BCu;
            goto label_1f73bc;
        }
    }
    // 0x1f73a4: 0xc07dd6c  jal         func_1F75B0
    SET_GPR_U32(ctx, 31, 0x1F73ACu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0_0x1f75b0, 0x1f75b0u, 0x1f73acu)) {
        return;
    }
label_1f73ac:
    // 0x1f73ac: 0xc07dd74  jal         func_1F75D0
    SET_GPR_U32(ctx, 31, 0x1F73B4u);
    // 0x1f73b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F75D0_0x1f75d0, 0x1f75d0u, 0x1f73b4u)) {
        return;
    }
label_1f73b4:
    // 0x1f73b4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1f73b4u;
    {
        const bool branch_taken_0x1f73b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F73B4u;
        // 0x1f73b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1f73b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f73b4) {
            ctx->pc = 0x1F7584u;
            goto label_1f7584;
        }
    }
    ctx->pc = 0x1F73BCu;
label_1f73bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1f73bc: 0x8e22fff8  lw          $v0, -0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294967288), ctx->pc = 0x1F73BCu)))));
        // 0x1f73c0: 0x3c030040  lui         $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x1f73c4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f73c8: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1f73c8u;
    {
        const bool branch_taken_0x1f73c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F73C8u;
        // 0x1f73cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1f73ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f73c8) {
            ctx->pc = 0x1F7584u;
            goto label_1f7584;
        }
    }
    // 0x1f73d0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73d4: 0xc07dd6c  jal         func_1F75B0
    SET_GPR_U32(ctx, 31, 0x1F73DCu);
    // 0x1f73d8: 0x265000f4  addiu       $s0, $s2, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 244));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0_0x1f75b0, 0x1f75b0u, 0x1f73dcu)) {
        return;
    }
    ctx->pc = 0x1F73DCu;
label_1f73dc:
    // 0x1f73dc: 0x12000066  beqz        $s0, . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x1f73dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1f73e0: 0x2635fa20  addiu       $s5, $s1, -0x5E0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965792));
        if (branch_taken_0x1f73dc) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f73e4: 0x3c13005f  lui         $s3, 0x5F
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)95 << 16));
    // 0x1f73e8: 0x2634fb98  addiu       $s4, $s1, -0x468
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966168));
    // 0x1f73ec: 0x3c160200  lui         $s6, 0x200
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)512 << 16));
    // 0x1f73f0: 0x3c170060  lui         $s7, 0x60
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)96 << 16));
    // 0x1f73f4: 0x0  nop
    // NOP
label_1f73f8:
    // 0x1f73f8: 0x8e11000c  lw          $s1, 0xC($s0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x1f73f8u));
    // 0x1f73fc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7400: 0x5622005b  bnel        $s1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1f7400u;
    {
        const bool branch_taken_0x1f7400 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f7400) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7400u;
            // 0x1f7404: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1f7404u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7570u;
            goto label_1f7570;
        }
    }
    // 0x1f7408: 0x8e03001c  lw          $v1, 0x1C($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x1f7408u));
    // 0x1f740c: 0x24020031  addiu       $v0, $zero, 0x31
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1f7410: 0x50620057  beql        $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1f7410u;
    {
        const bool branch_taken_0x1f7410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7410) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7410u;
            // 0x1f7414: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1f7414u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7570u;
            goto label_1f7570;
        }
    }
    // 0x1f7418: 0xc07dc14  jal         func_1F7050
    SET_GPR_U32(ctx, 31, 0x1F7420u);
    // 0x1f741c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F7050_0x1f7050, 0x1f7050u, 0x1f7420u)) {
        return;
    }
label_1f7420:
    // 0x1f7420: 0x50400053  beql        $v0, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x1f7420u;
    {
        const bool branch_taken_0x1f7420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7420) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7420u;
            // 0x1f7424: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1f7424u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7570u;
            goto label_1f7570;
        }
    }
    // 0x1f7428: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1f7428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x1f7428u));
    // 0x1f742c: 0x1071001a  beq         $v1, $s1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1f742c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x1f7430: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1f742c) {
            ctx->pc = 0x1F7498u;
            goto label_1f7498;
        }
    }
    ctx->pc = 0x1F7434u;
    // 0x1f7434: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1f7434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f7438: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1f7434) {
            ctx->pc = 0x1F744Cu;
            goto label_1f744c;
        }
    }
    ctx->pc = 0x1F743Cu;
    // 0x1f743c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1f743c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1f7440: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1f743c) {
            ctx->pc = 0x1F7464u;
            goto label_1f7464;
        }
    }
    ctx->pc = 0x1F7444u;
    // 0x1f7444: 0x1000004c  b           . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x1f7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7444) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    ctx->pc = 0x1F744Cu;
label_1f744c:
    // 0x1f744c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x1f744c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1f7450: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1f744c) {
            ctx->pc = 0x1F74ECu;
            goto label_1f74ec;
        }
    }
    ctx->pc = 0x1F7454u;
    // 0x1f7454: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    {
        const bool branch_taken_0x1f7454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f7454) {
            ctx->pc = 0x1F7560u;
            goto label_1f7560;
        }
    }
    ctx->pc = 0x1F745Cu;
    // 0x1f745c: 0x10000046  b           . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x1f745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f745c) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
label_1f7464:
    // 0x1f7464: 0xc07dda0  jal         func_1F7680
    SET_GPR_U32(ctx, 31, 0x1F746Cu);
    // 0x1f7468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F7680_0x1f7680, 0x1f7680u, 0x1f746cu)) {
        return;
    }
label_1f746c:
    // 0x1f746c: 0xc07dbea  jal         func_1F6FA8
    SET_GPR_U32(ctx, 31, 0x1F7474u);
    // 0x1f7470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6FA8_0x1f6fa8, 0x1f6fa8u, 0x1f7474u)) {
        return;
    }
    ctx->pc = 0x1F7474u;
label_1f7474:
    // 0x1f7474: 0x14510040  bne         $v0, $s1, . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x1f7474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1f7474) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f747c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1f747cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1f747cu));
    // 0x1f7480: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x1f7480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7480) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f7488: 0x40f809  jalr        $v0
    ctx->pc = 0x1f7488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F7490u);
        ctx->pc = 0x1F748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7488u;
        // 0x1f748c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x1f748cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1F7488u, 0x1F7490u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F7490u;
label_1f7490:
    // 0x1f7490: 0x10000039  b           . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x1f7490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7490) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
label_1f7498:
    // 0x1f7498: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f749c: 0xc07dda0  jal         func_1F7680
    SET_GPR_U32(ctx, 31, 0x1F74A4u);
    // 0x1f74a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F7680_0x1f7680, 0x1f7680u, 0x1f74a4u)) {
        return;
    }
label_1f74a4:
    // 0x1f74a4: 0xc07dbea  jal         func_1F6FA8
    SET_GPR_U32(ctx, 31, 0x1F74ACu);
    // 0x1f74a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6FA8_0x1f6fa8, 0x1f6fa8u, 0x1f74acu)) {
        return;
    }
    ctx->pc = 0x1F74ACu;
label_1f74ac:
    // 0x1f74ac: 0x14510032  bne         $v0, $s1, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x1f74ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1f74ac) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f74b4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1f74b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1f74b4u));
    // 0x1f74b8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x1f74b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f74bc: 0x26648140  addiu       $a0, $s3, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934848));
        if (branch_taken_0x1f74b8) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f74c0: 0xc0c6d04  jal         func_31B410
    SET_GPR_U32(ctx, 31, 0x1F74C8u);
    // 0x1f74c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B410_0x31b410, 0x31b410u, 0x1f74c8u)) {
        return;
    }
label_1f74c8:
    // 0x1f74c8: 0xaea00008  sw          $zero, 0x8($s5)
    WRITE32_PC(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0), 0x1f74c8u);
    // 0x1f74cc: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1f74d0: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f74d4: 0x8c442f84  lw          $a0, 0x2F84($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
    // 0x1f74d8: 0x8e060014  lw          $a2, 0x14($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x1f74d8u));
    // 0x1f74dc: 0xc0b0e36  jal         func_2C38D8
    SET_GPR_U32(ctx, 31, 0x1F74E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74DCu;
    // 0x1f74e0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1f74e0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_taskExec_2C38D8_0x2c38d8, 0x2c38d8u, 0x1f74e4u)) {
        return;
    }
    ctx->pc = 0x1F74E4u;
label_1f74e4:
    // 0x1f74e4: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x1f74e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f74e4) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
label_1f74ec:
    // 0x1f74ec: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74f0: 0xc07dda0  jal         func_1F7680
    SET_GPR_U32(ctx, 31, 0x1F74F8u);
    // 0x1f74f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F7680_0x1f7680, 0x1f7680u, 0x1f74f8u)) {
        return;
    }
label_1f74f8:
    // 0x1f74f8: 0xc07dbea  jal         func_1F6FA8
    SET_GPR_U32(ctx, 31, 0x1F7500u);
    // 0x1f74fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6FA8_0x1f6fa8, 0x1f6fa8u, 0x1f7500u)) {
        return;
    }
    ctx->pc = 0x1F7500u;
label_1f7500:
    // 0x1f7500: 0x1451001d  bne         $v0, $s1, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x1f7500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1f7500) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f7508: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1f7508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1f7508u));
    // 0x1f750c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1f750c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f7510: 0x26648140  addiu       $a0, $s3, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934848));
        if (branch_taken_0x1f750c) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f7514: 0xc0c6d04  jal         func_31B410
    SET_GPR_U32(ctx, 31, 0x1F751Cu);
    // 0x1f7518: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B410_0x31b410, 0x31b410u, 0x1f751cu)) {
        return;
    }
    ctx->pc = 0x1F751Cu;
label_1f751c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x1f751c: 0xaea00008  sw          $zero, 0x8($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0), ctx->pc = 0x1F751Cu);
        // 0x1f7520: 0x8e110014  lw          $s1, 0x14($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x1F7520u)))));
        // 0x1f7524: 0x8e220050  lw          $v0, 0x50($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 80), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x1F7524u)))));
        // 0x1f7528: 0x561025  or          $v0, $v0, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 22)));
        // 0x1f752c: 0xae220050  sw          $v0, 0x50($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 80), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x1F752Cu);
        // 0x1f7530: 0x8e030010  lw          $v1, 0x10($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x1F7530u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1f7534: 0x60f809  jalr        $v1
    ctx->pc = 0x1f7534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1F753Cu);
        ctx->pc = 0x1F7538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7534u;
        // 0x1f7538: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x1f7538u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1F7534u, 0x1F753Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F753Cu;
label_1f753c:
    {
        uint64_t bb_r2 = 0;
        // 0x1f753c: 0x9222003b  lbu         $v0, 0x3B($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 59), ctx->pc = 0x1F753Cu))));
        // 0x1f7540: 0x30420080  andi        $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1f7544: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1f7544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7544) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    // 0x1f754c: 0x96250036  lhu         $a1, 0x36($s1)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 54), 0x1f754cu));
    // 0x1f7550: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x1F7558u);
    // 0x1f7554: 0x26e4ea60  addiu       $a0, $s7, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_SetDisableById_0x2c29f8, 0x2c29f8u, 0x1f7558u)) {
        return;
    }
    ctx->pc = 0x1F7558u;
label_1f7558:
    // 0x1f7558: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1f7558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7558) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
label_1f7560:
    // 0x1f7560: 0xc07dc32  jal         func_1F70C8
    SET_GPR_U32(ctx, 31, 0x1F7568u);
    // 0x1f7564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F70C8_0x1f70c8, 0x1f70c8u, 0x1f7568u)) {
        return;
    }
    ctx->pc = 0x1F7568u;
label_1f7568:
    // 0x1f7568: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1f7568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7568) {
            ctx->pc = 0x1F7578u;
            goto label_1f7578;
        }
    }
    ctx->pc = 0x1F7570u;
label_1f7570:
    // 0x1f7570: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    {
        const bool branch_taken_0x1f7570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f7574: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1f7570) {
            ctx->pc = 0x1F73F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f73f8;
        }
    }
label_1f7578:
    // 0x1f7578: 0xc07dd74  jal         func_1F75D0
    SET_GPR_U32(ctx, 31, 0x1F7580u);
    // 0x1f757c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F75D0_0x1f75d0, 0x1f75d0u, 0x1f7580u)) {
        return;
    }
label_1f7580:
    // 0x1f7580: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1f7580u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1f7580u));
label_1f7584:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f7584: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1F7584u));
        // 0x1f7588: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1F7588u));
        // 0x1f758c: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1F758Cu));
        // 0x1f7590: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1F7590u));
        // 0x1f7594: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1F7594u));
        // 0x1f7598: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1F7598u));
        // 0x1f759c: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F759Cu));
        // 0x1f75a0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1F75A0u));
    }
    // 0x1f75a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f75a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F75A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f75ac: 0x0  nop
    // NOP
    ctx->pc = 0x1f75b0u;
}