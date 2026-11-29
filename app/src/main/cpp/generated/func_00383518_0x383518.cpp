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

// Function: func_00383518
// Address: 0x383518 - 0x3835a0
void func_00383518_0x383518(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00383518_0x383518");
#endif

    if (__builtin_expect(ctx->pc != 0x383518u, 0)) {
        switch (ctx->pc) {
            case 0x383554u: goto label_383554;
            case 0x383564u: goto label_383564;
            case 0x383580u: goto label_383580;
            case 0x383590u: goto label_383590;
            default: break;
        }
    }

    ctx->pc = 0x383518u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x383518: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x38351c: 0x80382d  daddu       $a3, $a0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x383520: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383520u);
        // 0x383524: 0x90e30004  lbu         $v1, 0x4($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383524u))));
        // 0x383528: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38352c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x38352c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x383530: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x38352c) {
            ctx->pc = 0x383590u;
            goto label_383590;
        }
    }
    ctx->pc = 0x383534u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x383534: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x383538: 0x2442ca40  addiu       $v0, $v0, -0x35C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294953536)))));
        // 0x38353c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x383540: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x383540u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x383544: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x38354Cu: goto label_38354c;
            case 0x38355Cu: goto label_38355c;
            case 0x38356Cu: goto label_38356c;
            case 0x383588u: goto label_383588;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383544u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_38354c:
    // 0x38354c: 0xc0e0da4  jal         func_383690
    SET_GPR_U32(ctx, 31, 0x383554u);
    // 0x383550: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00383690_0x383690, 0x383690u, 0x383554u)) {
        return;
    }
label_383554:
    // 0x383554: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x383554u;
    {
        const bool branch_taken_0x383554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383554u;
        // 0x383558: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x383558u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383554) {
            ctx->pc = 0x383594u;
            goto label_383594;
        }
    }
label_38355c:
    // 0x38355c: 0xc0e0e1e  jal         func_383878
    SET_GPR_U32(ctx, 31, 0x383564u);
    // 0x383560: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00383878_0x383878, 0x383878u, 0x383564u)) {
        return;
    }
label_383564:
    // 0x383564: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x383564u;
    {
        const bool branch_taken_0x383564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383564u;
        // 0x383568: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x383568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383564) {
            ctx->pc = 0x383594u;
            goto label_383594;
        }
    }
    ctx->pc = 0x38356Cu;
label_38356c:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x38356c: 0x90e60004  lbu         $a2, 0x4($a3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->pc = 0x38356Cu))));
        // 0x383570: 0xe0202d  daddu       $a0, $a3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x383574: 0x24c6fffe  addiu       $a2, $a2, -0x2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967294)))));
        // 0x383578: 0xc0e0ed8  jal         func_383B60
        SET_GPR_U32(ctx, 31, 0x383580u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x38357c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00383B60_0x383b60, 0x383b60u, 0x383580u)) {
        return;
    }
label_383580:
    // 0x383580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x383580u;
    {
        const bool branch_taken_0x383580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383580u;
        // 0x383584: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x383584u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383580) {
            ctx->pc = 0x383594u;
            goto label_383594;
        }
    }
label_383588:
    // 0x383588: 0xc0e0f90  jal         func_383E40
    SET_GPR_U32(ctx, 31, 0x383590u);
    // 0x38358c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00383E40_0x383e40, 0x383e40u, 0x383590u)) {
        return;
    }
label_383590:
    // 0x383590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383590u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x383590u));
label_383594:
    // 0x383594: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x383598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38359c: 0x0  nop
    // NOP
    ctx->pc = 0x3835a0u;
}