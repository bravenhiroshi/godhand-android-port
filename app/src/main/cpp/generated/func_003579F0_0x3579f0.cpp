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

// Function: func_003579F0
// Address: 0x3579f0 - 0x357aa0
void func_003579F0_0x3579f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003579F0_0x3579f0");
#endif

    if (__builtin_expect(ctx->pc != 0x3579f0u, 0)) {
        switch (ctx->pc) {
            case 0x357a14u: goto label_357a14;
            case 0x357a2cu: goto label_357a2c;
            case 0x357a50u: goto label_357a50;
            case 0x357a60u: goto label_357a60;
            case 0x357a74u: goto label_357a74;
            case 0x357a80u: goto label_357a80;
            default: break;
        }
    }

    ctx->pc = 0x3579f0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3579f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3579f4: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3579F4u);
        // 0x3579f8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3579fc: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3579FCu);
        // 0x357a00: 0x26110950  addiu       $s1, $s0, 0x950
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2384)))));
        // 0x357a04: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357A04u);
        // 0x357a08: 0xffbf0028  sd          $ra, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357A08u);
        // 0x357a0c: 0xc0d37da  jal         func_34DF68
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x357A14u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x357a10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_0033B658_0x34df68, 0x34df68u, 0x357a14u)) {
        return;
    }
label_357a14:
    // 0x357a14: 0x8e220020  lw          $v0, 0x20($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x357a14u));
    // 0x357a18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x357a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a1c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x357a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x357a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357a1c) {
            ctx->pc = 0x357A58u;
            goto label_357a58;
        }
    }
    // 0x357a24: 0xc0d5ea8  jal         func_357AA0
    SET_GPR_U32(ctx, 31, 0x357A2Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00357AA0_0x357aa0, 0x357aa0u, 0x357a2cu)) {
        return;
    }
    ctx->pc = 0x357A2Cu;
label_357a2c:
    // 0x357a2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x357a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x357a30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x357a2c) {
            ctx->pc = 0x357A78u;
            goto label_357a78;
        }
    }
    ctx->pc = 0x357A34u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x357a34: 0x8e230024  lw          $v1, 0x24($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), ctx->pc = 0x357A34u)))));
        // 0x357a38: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x357a3c: 0xae220020  sw          $v0, 0x20($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x357A3Cu);
        // 0x357a40: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x357a44: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x357a48: 0xc0d5bf6  jal         func_356FD8
    SET_GPR_U32(ctx, 31, 0x357A50u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A48u;
    // 0x357a4c: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3), 0x357a4cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356FD8_0x356fd8, 0x356fd8u, 0x357a50u)) {
        return;
    }
    ctx->pc = 0x357A50u;
label_357a50:
    // 0x357a50: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x357a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x357a54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357a50) {
            ctx->pc = 0x357A78u;
            goto label_357a78;
        }
    }
label_357a58:
    // 0x357a58: 0xc0d5f08  jal         func_357C20
    SET_GPR_U32(ctx, 31, 0x357A60u);
    // 0x357a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00357C20_0x357c20, 0x357c20u, 0x357a60u)) {
        return;
    }
label_357a60:
    // 0x357a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x357a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x357a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357a64) {
            ctx->pc = 0x357A78u;
            goto label_357a78;
        }
    }
    // 0x357a6c: 0xc0d5bf6  jal         func_356FD8
    SET_GPR_U32(ctx, 31, 0x357A74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A6Cu;
    // 0x357a70: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0), 0x357a70u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356FD8_0x356fd8, 0x356fd8u, 0x357a74u)) {
        return;
    }
label_357a74:
    // 0x357a74: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357a78:
    // 0x357a78: 0xc0d37e0  jal         func_34DF80
    SET_GPR_U32(ctx, 31, 0x357A80u);
    // 0x357a7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_0033B670_0x34df80, 0x34df80u, 0x357a80u)) {
        return;
    }
    ctx->pc = 0x357A80u;
label_357a80:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x357a80: 0x240102d  daddu       $v0, $s2, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x357a84: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x357A84u));
        // 0x357a88: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x357A88u));
        // 0x357a8c: 0xdfb20020  ld          $s2, 0x20($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x357A8Cu)));
        // 0x357a90: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x357A90u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x357a94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x357a98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x357a9c: 0x0  nop
    // NOP
    ctx->pc = 0x357aa0u;
}