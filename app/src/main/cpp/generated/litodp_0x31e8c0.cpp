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

// Function: litodp
// Address: 0x31e8c0 - 0x31e978
void litodp_0x31e8c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("litodp_0x31e8c0");
#endif

    if (__builtin_expect(ctx->pc != 0x31e8c0u, 0)) {
        switch (ctx->pc) {
            case 0x31e940u: goto label_31e940;
            case 0x31e96cu: goto label_31e96c;
            default: break;
        }
    }

    ctx->pc = 0x31e8c0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31e8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x31e8c4: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x31e8c8: 0x41fc2  srl         $v1, $a0, 31
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
        // 0x31e8cc: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31E8CCu);
        // 0x31e8d0: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31E8D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31e8d4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31e8d4u;
    {
        const bool branch_taken_0x31e8d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D4u;
        // 0x31e8d8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3), 0x31e8d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8d4) {
            ctx->pc = 0x31E8E8u;
            goto label_31e8e8;
        }
    }
    // 0x31e8dc: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31e8e0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x31e8e0u;
    {
        const bool branch_taken_0x31e8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8E0u;
        // 0x31e8e4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x31e8e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8e0) {
            ctx->pc = 0x31E964u;
            goto label_31e964;
        }
    }
label_31e8e8:
    // 0x31e8e8: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x31e8ec: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x31e8ecu;
    {
        const bool branch_taken_0x31e8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8ECu;
        // 0x31e8f0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2), 0x31e8f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8ec) {
            ctx->pc = 0x31E918u;
            goto label_31e918;
        }
    }
    // 0x31e8f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31e8f8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31e8f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x31e8fc: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        if (branch_taken_0x31e8f8) {
            ctx->pc = 0x31E910u;
            goto label_31e910;
        }
    }
    ctx->pc = 0x31E900u;
    {
        uint64_t bb_r2 = 0;
        // 0x31e900: 0x3402c1e0  ori         $v0, $zero, 0xC1E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49632));
        // 0x31e904: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31e908: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x31e908u;
    {
        const bool branch_taken_0x31e908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E908u;
        // 0x31e90c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x31e90cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e908) {
            ctx->pc = 0x31E970u;
            goto label_31e970;
        }
    }
label_31e910:
    // 0x31e910: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31e910u;
    {
        const bool branch_taken_0x31e910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E910u;
        // 0x31e914: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2), 0x31e914u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e910) {
            ctx->pc = 0x31E91Cu;
            goto label_31e91c;
        }
    }
label_31e918:
    // 0x31e918: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x31e918u;
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4), 0x31e918u);
label_31e91c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x31e91c: 0xdfa50010  ld          $a1, 0x10($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x31E91Cu)));
        // 0x31e920: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x31e924: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x31e928: 0x45102b  sltu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x31e92c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x31e92cu;
    {
        const bool branch_taken_0x31e92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E92Cu;
        // 0x31e930: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x31e930u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e92c) {
            ctx->pc = 0x31E964u;
            goto label_31e964;
        }
    }
    ctx->pc = 0x31E934u;
    {
        uint64_t bb_r6 = 0;
        // 0x31e934: 0x2406ffff  addiu       $a2, $zero, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x31e938: 0x6313a  dsrl        $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> 4));
        // 0x31e93c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_31e940:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x31e940: 0x51878  dsll        $v1, $a1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 << 1));
        // 0x31e944: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x31e948: 0x60282d  daddu       $a1, $v1, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31e94c: 0xc3102b  sltu        $v0, $a2, $v1
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)bb_r3) ? 1 : 0);
        // 0x31e950: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x31e954: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x31e954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e954) {
            ctx->pc = 0x31E940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31e940;
        }
    }
    ctx->pc = 0x31E95Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31e95c: 0xafa40008  sw          $a0, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 4), ctx->pc = 0x31E95Cu);
        // 0x31e960: 0xffa30010  sd          $v1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 3), ctx->pc = 0x31E960u);
    }
label_31e964:
    // 0x31e964: 0xc0c779e  jal         func_31DE78
    SET_GPR_U32(ctx, 31, 0x31E96Cu);
    // 0x31e968: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_d_0x31de78, 0x31de78u, 0x31e96cu)) {
        return;
    }
label_31e96c:
    // 0x31e96c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31e96cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x31e96cu));
label_31e970:
    // 0x31e970: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31e974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E978u;
}