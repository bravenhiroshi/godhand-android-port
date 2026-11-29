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

// Function: func_001F5F70
// Address: 0x1f5f70 - 0x1f6078
void func_001F5F70_0x1f5f70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F5F70_0x1f5f70");
#endif

    if (__builtin_expect(ctx->pc != 0x1f5f70u, 0)) {
        switch (ctx->pc) {
            case 0x1f5facu: goto label_1f5fac;
            case 0x1f5fd8u: goto label_1f5fd8;
            case 0x1f5fe0u: goto label_1f5fe0;
            case 0x1f5fe8u: goto label_1f5fe8;
            case 0x1f6024u: goto label_1f6024;
            case 0x1f6044u: goto label_1f6044;
            case 0x1f6060u: goto label_1f6060;
            default: break;
        }
    }

    ctx->pc = 0x1f5f70u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f5f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1f5f74: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1f5f78: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F5F78u);
        // 0x1f5f7c: 0x2463f0f8  addiu       $v1, $v1, -0xF08
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963448)))));
        // 0x1f5f80: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F5F80u);
        // 0x1f5f84: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f5f88: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F5F88u);
        // 0x1f5f8c: 0x92020001  lbu         $v0, 0x1($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F5F8Cu))));
        // 0x1f5f90: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x1f5f94: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1f5f98: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1f5f9c: 0x84a40000  lh          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F5F9Cu)))));
        // 0x1f5fa0: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F5FA0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f5fa4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F5FACu);
        // 0x1f5fa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1F5FA4u, 0x1F5FACu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F5FACu;
label_1f5fac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f5fac: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1f5fb0: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x1f5fb4: 0xdc627640  ld          $v0, 0x7640($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(FAST_READ64(0x747640u)));
        // 0x1f5fb8: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f5fbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1f5fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f5fc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1f5fbc) {
            ctx->pc = 0x1F5FD0u;
            goto label_1f5fd0;
        }
    }
    ctx->pc = 0x1F5FC4u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f5fc4: 0xa2000002  sb          $zero, 0x2($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1F5FC4u);
        // 0x1f5fc8: 0xa2020001  sb          $v0, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x1F5FC8u);
        // 0x1f5fcc: 0xa2000003  sb          $zero, 0x3($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1F5FCCu);
    }
label_1f5fd0:
    // 0x1f5fd0: 0xc07d9a0  jal         func_1F6680
    SET_GPR_U32(ctx, 31, 0x1F5FD8u);
    // 0x1f5fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6680_0x1f6680, 0x1f6680u, 0x1f5fd8u)) {
        return;
    }
label_1f5fd8:
    // 0x1f5fd8: 0xc07d9d6  jal         func_1F6758
    SET_GPR_U32(ctx, 31, 0x1F5FE0u);
    // 0x1f5fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6758_0x1f6758, 0x1f6758u, 0x1f5fe0u)) {
        return;
    }
label_1f5fe0:
    // 0x1f5fe0: 0xc07da88  jal         func_1F6A20
    SET_GPR_U32(ctx, 31, 0x1F5FE8u);
    // 0x1f5fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6A20_0x1f6a20, 0x1f6a20u, 0x1f5fe8u)) {
        return;
    }
    ctx->pc = 0x1F5FE8u;
label_1f5fe8:
    {
        uint64_t bb_r2 = 0;
        // 0x1f5fe8: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x1F5FE8u)))));
        // 0x1f5fec: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1f5ff0: 0x441001b  bgez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1f5ff0u;
    {
        const bool branch_taken_0x1f5ff0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1F5FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5FF0u;
        // 0x1f5ff4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x1f5ff4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ff0) {
            ctx->pc = 0x1F6060u;
            goto label_1f6060;
        }
    }
    // 0x1f5ff8: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x1f5ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5), 0x1f5ff8u));
    // 0x1f5ffc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1f5ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f6000: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x1f5ffc) {
            ctx->pc = 0x1F602Cu;
            goto label_1f602c;
        }
    }
    // 0x1f6004: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x1f6004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x1f6004u));
    // 0x1f6008: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1f6008 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x1f600c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1f6008) {
            ctx->pc = 0x1F6060u;
            goto label_1f6060;
        }
    }
    ctx->pc = 0x1F6010u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1f6010: 0xa2000005  sb          $zero, 0x5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1F6010u);
        // 0x1f6014: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1f6018: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f601c: 0xc0b4584  jal         func_2D1610
        SET_GPR_U32(ctx, 31, 0x1F6024u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f6020: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStart_0x2d1610, 0x2d1610u, 0x1f6024u)) {
        return;
    }
label_1f6024:
    // 0x1f6024: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1f6024u;
    {
        const bool branch_taken_0x1f6024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6024u;
        // 0x1f6028: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f6028u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6024) {
            ctx->pc = 0x1F6064u;
            goto label_1f6064;
        }
    }
label_1f602c:
    // 0x1f602c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x1f602cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x1f602cu));
    // 0x1f6030: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1f6030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x1f6034: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1f6030) {
            ctx->pc = 0x1F6060u;
            goto label_1f6060;
        }
    }
    // 0x1f6038: 0x2451ee00  addiu       $s1, $v0, -0x1200
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    // 0x1f603c: 0xc0b455e  jal         func_2D1578
    SET_GPR_U32(ctx, 31, 0x1F6044u);
    // 0x1f6040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvIsPlaying_0x2d1578, 0x2d1578u, 0x1f6044u)) {
        return;
    }
label_1f6044:
    // 0x1f6044: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1f6044u;
    {
        const bool branch_taken_0x1f6044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6044) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6044u;
            // 0x1f6048: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f6048u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6064u;
            goto label_1f6064;
        }
    }
    // 0x1f604c: 0x8e050024  lw          $a1, 0x24($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x1f604cu));
    // 0x1f6050: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6054: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6058: 0xc0b4584  jal         func_2D1610
    SET_GPR_U32(ctx, 31, 0x1F6060u);
    // 0x1f605c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStart_0x2d1610, 0x2d1610u, 0x1f6060u)) {
        return;
    }
label_1f6060:
    // 0x1f6060: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f6060u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f6060u));
label_1f6064:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f6064: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F6064u));
        // 0x1f6068: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1F6068u));
    }
    // 0x1f606c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f6070: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F606Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f6074: 0x0  nop
    // NOP
    ctx->pc = 0x1f6078u;
}