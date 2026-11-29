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

// Function: func_00324440
// Address: 0x324440 - 0x3244c8
void func_00324440_0x324440(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00324440_0x324440");
#endif

    if (__builtin_expect(ctx->pc != 0x324440u, 0)) {
        switch (ctx->pc) {
            case 0x324460u: goto label_324460;
            case 0x324488u: goto label_324488;
            case 0x324490u: goto label_324490;
            case 0x3244a4u: goto label_3244a4;
            default: break;
        }
    }

    ctx->pc = 0x324440u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324440: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x324444: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324444u);
        // 0x324448: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32444c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32444cu;
    {
        const bool branch_taken_0x32444c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x324450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32444Cu;
        // 0x324450: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x324450u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32444c) {
            ctx->pc = 0x324468u;
            goto label_324468;
        }
    }
    // 0x324454: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x324458: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x324460u);
    // 0x32445c: 0x24841928  addiu       $a0, $a0, 0x1928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6440));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x324460u)) {
        return;
    }
    ctx->pc = 0x324460u;
label_324460:
    // 0x324460: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x324460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x324464: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x324460) {
            ctx->pc = 0x3244B0u;
            goto label_3244b0;
        }
    }
    ctx->pc = 0x324468u;
label_324468:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x324468: 0x8e030010  lw          $v1, 0x10($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x324468u)))));
        // 0x32446c: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x324470: 0x3442f7ff  ori         $v0, $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)63487));
        // 0x324474: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x324478: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x324478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324478) {
            // 0x32447c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3244B0u;
            goto label_3244b0;
        }
    }
    // 0x324480: 0xc0ca3dc  jal         func_328F70
    SET_GPR_U32(ctx, 31, 0x324488u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324480u;
    // 0x324484: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x324484u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328F70_0x328f70, 0x328f70u, 0x324488u)) {
        return;
    }
label_324488:
    // 0x324488: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x324490u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324488u;
    // 0x32448c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32448cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x324490u)) {
        return;
    }
label_324490:
    // 0x324490: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x324490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x324494: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x324494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x324498: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        if (branch_taken_0x324494) {
            ctx->pc = 0x3244B0u;
            goto label_3244b0;
        }
    }
    // 0x32449c: 0xc0ca350  jal         func_328D40
    SET_GPR_U32(ctx, 31, 0x3244A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32449Cu;
    // 0x3244a0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3244a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328D40_0x328d40, 0x328d40u, 0x3244a4u)) {
        return;
    }
    ctx->pc = 0x3244A4u;
label_3244a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3244a4: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), static_cast<uint32_t>(bb_r2), ctx->pc = 0x3244A4u);
        // 0x3244a8: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3244ac: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3244b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3244b0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3244B0u));
        // 0x3244b4: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3244B4u));
    }
    // 0x3244b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3244bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3244B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3244C0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3244c0: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3244c4: 0x0  nop
        // NOP
        ctx->pc = 0x3244c8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}