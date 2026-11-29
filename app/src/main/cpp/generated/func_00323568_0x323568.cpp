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

// Function: func_00323568
// Address: 0x323568 - 0x323618
void func_00323568_0x323568(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00323568_0x323568");
#endif

    if (__builtin_expect(ctx->pc != 0x323568u, 0)) {
        switch (ctx->pc) {
            case 0x323590u: goto label_323590;
            case 0x3235b8u: goto label_3235b8;
            case 0x3235c0u: goto label_3235c0;
            case 0x3235d4u: goto label_3235d4;
            case 0x3235e8u: goto label_3235e8;
            case 0x3235f4u: goto label_3235f4;
            default: break;
        }
    }

    ctx->pc = 0x323568u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323568: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32356c: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x323570: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323570u);
        // 0x323574: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323578: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323578u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32357c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32357c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x323580: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32357c) {
            ctx->pc = 0x323598u;
            goto label_323598;
        }
    }
    // 0x323584: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x323588: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x323590u);
    // 0x32358c: 0x24841658  addiu       $a0, $a0, 0x1658 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5720));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x323590u)) {
        return;
    }
    ctx->pc = 0x323590u;
label_323590:
    // 0x323590: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x323590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323594: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x323590) {
            ctx->pc = 0x323608u;
            goto label_323608;
        }
    }
    ctx->pc = 0x323598u;
label_323598:
    {
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x323598: 0xae030038  sw          $v1, 0x38($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), GPR_U32(ctx, 3), ctx->pc = 0x323598u);
        // 0x32359c: 0x3c08000f  lui         $t0, 0xF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x3235a0: 0xae020034  sw          $v0, 0x34($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3235A0u);
        // 0x3235a4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3235a8: 0x8e040004  lw          $a0, 0x4($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x3235A8u));
        // 0x3235ac: 0x3508ffff  ori         $t0, $t0, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3235b0: 0xc0c9fc0  jal         func_327F00
    SET_GPR_U32(ctx, 31, 0x3235B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3235B0u;
    // 0x3235b4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0), 0x3235b4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327F00_0x327f00, 0x327f00u, 0x3235b8u)) {
        return;
    }
label_3235b8:
    // 0x3235b8: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x3235C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3235B8u;
    // 0x3235bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3235bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x3235c0u)) {
        return;
    }
label_3235c0:
    // 0x3235c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3235c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3235c4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3235c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3235c4) {
            ctx->pc = 0x3235E0u;
            goto label_3235e0;
        }
    }
    // 0x3235cc: 0xc0ca006  jal         func_328018
    SET_GPR_U32(ctx, 31, 0x3235D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3235CCu;
    // 0x3235d0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3235d0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328018_0x328018, 0x328018u, 0x3235d4u)) {
        return;
    }
    ctx->pc = 0x3235D4u;
label_3235d4:
    // 0x3235d4: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3235d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3235d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3235d4) {
            ctx->pc = 0x323608u;
            goto label_323608;
        }
    }
    // 0x3235dc: 0x0  nop
    // NOP
label_3235e0:
    // 0x3235e0: 0xc0ca350  jal         func_328D40
    SET_GPR_U32(ctx, 31, 0x3235E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3235E0u;
    // 0x3235e4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3235e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328D40_0x328d40, 0x328d40u, 0x3235e8u)) {
        return;
    }
label_3235e8:
    // 0x3235e8: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3235e8u));
    // 0x3235ec: 0xc0ca360  jal         func_328D80
    SET_GPR_U32(ctx, 31, 0x3235F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3235ECu;
    // 0x3235f0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2), 0x3235f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328D80_0x328d80, 0x328d80u, 0x3235f4u)) {
        return;
    }
    ctx->pc = 0x3235F4u;
label_3235f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3235f4: 0xae00003c  sw          $zero, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), GPR_U32(ctx, 0), ctx->pc = 0x3235F4u);
        // 0x3235f8: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3235fc: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323600: 0xae030040  sw          $v1, 0x40($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x323600u);
        // 0x323604: 0xae03000c  sw          $v1, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x323604u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_323608:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323608: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x323608u));
        // 0x32360c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32360Cu));
    }
    // 0x323610: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x323614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323618u;
}