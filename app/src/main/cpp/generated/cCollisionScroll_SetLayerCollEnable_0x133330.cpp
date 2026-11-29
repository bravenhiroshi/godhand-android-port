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

// Function: cCollisionScroll_SetLayerCollEnable
// Address: 0x133330 - 0x1333b8
void cCollisionScroll_SetLayerCollEnable_0x133330(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCollisionScroll_SetLayerCollEnable_0x133330");
#endif

    if (__builtin_expect(ctx->pc != 0x133330u, 0)) {
        switch (ctx->pc) {
            case 0x133358u: goto label_133358;
            default: break;
        }
    }

    ctx->pc = 0x133330u;

    {
        uint64_t bb_r8 = 0;
        // 0x133330: 0x80402d  daddu       $t0, $a0, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x133334: 0x8d020000  lw          $v0, 0x0($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x133334u));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x133338: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x133338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13333c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x133338) {
            ctx->pc = 0x1333ACu;
            goto label_1333ac;
        }
    }
    // 0x133340: 0x94420028  lhu         $v0, 0x28($v0)
    ctx->pc = 0x133340u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 40), 0x133340u));
    // 0x133344: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x133344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x133348: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x133344) {
            ctx->pc = 0x1333ACu;
            goto label_1333ac;
        }
    }
    ctx->pc = 0x13334Cu;
    {
        uint64_t bb_r10 = 0;
        // 0x13334c: 0x3c0affff  lui         $t2, 0xFFFF
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x133350: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x133354: 0x354afffd  ori         $t2, $t2, 0xFFFD
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | (uint64_t)(uint16_t)65533));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_133358:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x133358: 0x8d030014  lw          $v1, 0x14($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), ctx->pc = 0x133358u)))));
        // 0x13335c: 0x8d040008  lw          $a0, 0x8($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13335Cu)))));
        // 0x133360: 0x1633821  addu        $a3, $t3, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 11), static_cast<uint32_t>(bb_r3))))));
        // 0x133364: 0x94e2000c  lhu         $v0, 0xC($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x133364u))));
        // 0x133368: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x13336c: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x133370: 0x9043000d  lbu         $v1, 0xD($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x133370u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x133374: 0x54650008  bnel        $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x133374u;
    {
        const bool branch_taken_0x133374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x133374) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133374u;
            // 0x133378: 0x8d030000  lw          $v1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x133378u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133398u;
            goto label_133398;
        }
    }
    // 0x13337c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13337cu;
    {
        const bool branch_taken_0x13337c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x133380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13337Cu;
        // 0x133380: 0x8ce20010  lw          $v0, 0x10($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 16), 0x133380u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13337c) {
            ctx->pc = 0x13338Cu;
            goto label_13338c;
        }
    }
    ctx->pc = 0x133384u;
    // 0x133384: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x133384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x133388: 0x4a1024  and         $v0, $v0, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
        if (branch_taken_0x133384) {
            ctx->pc = 0x133390u;
            goto label_133390;
        }
    }
label_13338c:
    // 0x13338c: 0x34420002  ori         $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_133390:
    // 0x133390: 0xace20010  sw          $v0, 0x10($a3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2), 0x133390u);
    // 0x133394: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x133394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x133394u));
label_133398:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x133398: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x13339c: 0x94620028  lhu         $v0, 0x28($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 40), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x13339Cu))));
        // 0x1333a0: 0x122102b  sltu        $v0, $t1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r9 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x1333a4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x1333a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1333a8: 0x256b0014  addiu       $t3, $t3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
        if (branch_taken_0x1333a4) {
            ctx->pc = 0x133358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133358;
        }
    }
    ctx->pc = 0x1333ACu;
label_1333ac:
    // 0x1333ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1333ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1333b4: 0x0  nop
    // NOP
    ctx->pc = 0x1333b8u;
}