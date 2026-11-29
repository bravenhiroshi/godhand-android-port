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

// Function: func_00356FD8
// Address: 0x356fd8 - 0x357068
void func_00356FD8_0x356fd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00356FD8_0x356fd8");
#endif

    if (__builtin_expect(ctx->pc != 0x356fd8u, 0)) {
        switch (ctx->pc) {
            case 0x357050u: goto label_357050;
            default: break;
        }
    }

    ctx->pc = 0x356fd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x356fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x356fdc: 0xa0302d  daddu       $a2, $a1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x356fe0: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x356fe4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356FE4u);
        // 0x356fe8: 0x80182d  daddu       $v1, $a0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x356fec: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x356fec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        // 0x356ff0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x356fec) {
            ctx->pc = 0x357020u;
            goto label_357020;
        }
    }
    // 0x356ff4: 0x50c00010  beql        $a2, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x356ff4u;
    {
        const bool branch_taken_0x356ff4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x356ff4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x356FF4u;
            // 0x356ff8: 0x8c620054  lw          $v0, 0x54($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 84), 0x356ff8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357038u;
            goto label_357038;
        }
    }
    // 0x356ffc: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x357000: 0x14c20015  bne         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x357000u;
    {
        const bool branch_taken_0x357000 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x357004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357000u;
        // 0x357004: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x357004u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357000) {
            ctx->pc = 0x357058u;
            goto label_357058;
        }
    }
    ctx->pc = 0x357008u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x357008: 0x8c630048  lw          $v1, 0x48($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 72), ctx->pc = 0x357008u)))));
        // 0x35700c: 0x24020004  addiu       $v0, $zero, 0x4
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x357010: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x357010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x357014: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357010) {
            ctx->pc = 0x35705Cu;
            goto label_35705c;
        }
    }
    ctx->pc = 0x357018u;
    // 0x357018: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x357018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x357018) {
            ctx->pc = 0x357048u;
            goto label_357048;
        }
    }
    ctx->pc = 0x357020u;
label_357020:
    {
        uint64_t bb_r2 = 0;
        // 0x357020: 0x8c620054  lw          $v0, 0x54($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 84), ctx->pc = 0x357020u)))));
        // 0x357024: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x357028: 0x1446000a  bne         $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x357028u;
    {
        const bool branch_taken_0x357028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x35702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357028u;
        // 0x35702c: 0xac620054  sw          $v0, 0x54($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2), 0x35702cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x357028) {
            ctx->pc = 0x357054u;
            goto label_357054;
        }
    }
    ctx->pc = 0x357030u;
    // 0x357030: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x357030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x357030) {
            ctx->pc = 0x357048u;
            goto label_357048;
        }
    }
label_357038:
    // 0x357038: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x35703c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35703cu;
    {
        const bool branch_taken_0x35703c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x357040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35703Cu;
        // 0x357040: 0xac620054  sw          $v0, 0x54($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2), 0x357040u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35703c) {
            ctx->pc = 0x357054u;
            goto label_357054;
        }
    }
    // 0x357044: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357048:
    // 0x357048: 0xc0d5c1a  jal         func_357068
    SET_GPR_U32(ctx, 31, 0x357050u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00357068_0x357068, 0x357068u, 0x357050u)) {
        return;
    }
label_357050:
    // 0x357050: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357054:
    // 0x357054: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x357054u));
label_357058:
    // 0x357058: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x357058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35705c:
    // 0x35705c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x357060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x357064: 0x0  nop
    // NOP
    ctx->pc = 0x357068u;
}