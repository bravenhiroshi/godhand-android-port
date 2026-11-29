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

// Function: fclose
// Address: 0x3a5f68 - 0x3a6020
void fclose_0x3a5f68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("fclose_0x3a5f68");
#endif

    if (__builtin_expect(ctx->pc != 0x3a5f68u, 0)) {
        switch (ctx->pc) {
            case 0x3a5fb4u: goto label_3a5fb4;
            case 0x3a5fdcu: goto label_3a5fdc;
            case 0x3a5ff4u: goto label_3a5ff4;
            default: break;
        }
    }

    ctx->pc = 0x3a5f68u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a5f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3a5f6c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A5F6Cu);
        // 0x3a5f70: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A5F70u);
        // 0x3a5f74: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a5f78: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A5F78u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a5f7c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x3a5f7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3a5f80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a5f7c) {
            ctx->pc = 0x3A6008u;
            goto label_3a6008;
        }
    }
    // 0x3a5f84: 0x8e020054  lw          $v0, 0x54($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x3a5f84u));
    // 0x3a5f88: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a5f88u;
    {
        const bool branch_taken_0x3a5f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a5f88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A5F88u;
            // 0x3a5f8c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x3a5f8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A5FA0u;
            goto label_3a5fa0;
        }
    }
    ctx->pc = 0x3A5F90u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a5f90: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x3a5f94: 0x8c43a62c  lw          $v1, -0x59D4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FA62Cu)))));
        // 0x3a5f98: 0xae030054  sw          $v1, 0x54($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A5F98u);
        // 0x3a5f9c: 0x8e040054  lw          $a0, 0x54($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A5F9Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a5fa0:
    // 0x3a5fa0: 0x8c820038  lw          $v0, 0x38($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 56), 0x3a5fa0u));
    // 0x3a5fa4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a5fa4u;
    {
        const bool branch_taken_0x3a5fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a5fa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A5FA4u;
            // 0x3a5fa8: 0x8602000c  lh          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a5fa8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A5FB8u;
            goto label_3a5fb8;
        }
    }
    // 0x3a5fac: 0xc0e987c  jal         func_3A61F0
    SET_GPR_U32(ctx, 31, 0x3A5FB4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A61F0_0x3a61f0, 0x3a61f0u, 0x3a5fb4u)) {
        return;
    }
label_3a5fb4:
    // 0x3a5fb4: 0x8602000c  lh          $v0, 0xC($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a5fb4u));
label_3a5fb8:
    // 0x3a5fb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3a5fb8u;
    {
        const bool branch_taken_0x3a5fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5FB8u;
        // 0x3a5fbc: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a5fbcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5fb8) {
            ctx->pc = 0x3A5FC8u;
            goto label_3a5fc8;
        }
    }
    ctx->pc = 0x3A5FC0u;
    // 0x3a5fc0: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a5fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a5fc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a5fc0) {
            ctx->pc = 0x3A6008u;
            goto label_3a6008;
        }
    }
label_3a5fc8:
    // 0x3a5fc8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x3a5fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x3a5fcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a5fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a5fd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a5fcc) {
            ctx->pc = 0x3A5FE0u;
            goto label_3a5fe0;
        }
    }
    // 0x3a5fd4: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3A5FDCu);
    // 0x3a5fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3a5fdcu)) {
        return;
    }
label_3a5fdc:
    // 0x3a5fdc: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5fe0:
    // 0x3a5fe0: 0x8e02002c  lw          $v0, 0x2C($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x3a5fe0u));
    // 0x3a5fe4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3a5fe4u;
    {
        const bool branch_taken_0x3a5fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a5fe4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A5FE4u;
            // 0x3a5fe8: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0), 0x3a5fe8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6004u;
            goto label_3a6004;
        }
    }
    // 0x3a5fec: 0x40f809  jalr        $v0
    ctx->pc = 0x3a5fecu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A5FF4u);
        ctx->pc = 0x3A5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5FECu;
        // 0x3a5ff0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x3a5ff0u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A5FECu, 0x3A5FF4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5FF4u;
label_3a5ff4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a5ff4: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3a5ff8: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x3a5ffc: 0x62880a  movz        $s1, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        // 0x3a6000: 0xa600000c  sh          $zero, 0xC($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6000u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a6004:
    // 0x3a6004: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3a6004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a6008:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6008: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3A6008u));
        // 0x3a600c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A600Cu));
        // 0x3a6010: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A6010u));
    }
    // 0x3a6014: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a6018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a601c: 0x0  nop
    // NOP
    ctx->pc = 0x3a6020u;
}