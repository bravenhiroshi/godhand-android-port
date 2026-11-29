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

// Function: func_0037B798
// Address: 0x37b798 - 0x37b808
void func_0037B798_0x37b798(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037B798_0x37b798");
#endif

    ctx->pc = 0x37b798u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x37b798: 0x8c820038  lw          $v0, 0x38($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), ctx->pc = 0x37B798u)))));
        // 0x37b79c: 0x90830028  lbu         $v1, 0x28($a0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B79Cu));
        // 0x37b7a0: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37b7a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37b7a4u;
    {
        const bool branch_taken_0x37b7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B7A4u;
        // 0x37b7a8: 0x80850028  lb          $a1, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 40), 0x37b7a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b7a4) {
            ctx->pc = 0x37B7B4u;
            goto label_37b7b4;
        }
    }
    ctx->pc = 0x37B7ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x37b7ac: 0x2462ffff  addiu       $v0, $v1, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 4294967295)))));
        // 0x37b7b0: 0xa0820028  sb          $v0, 0x28($a0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B7B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37b7b4:
    {
        uint64_t bb_r2 = 0;
        // 0x37b7b4: 0x8c820038  lw          $v0, 0x38($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 56), ctx->pc = 0x37B7B4u)))));
        // 0x37b7b8: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37b7bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x37b7bcu;
    {
        const bool branch_taken_0x37b7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37b7bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B7BCu;
            // 0x37b7c0: 0x80820028  lb          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 40), 0x37b7c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B7D4u;
            goto label_37b7d4;
        }
    }
    ctx->pc = 0x37B7C4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x37b7c4: 0x90820028  lbu         $v0, 0x28($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), ctx->pc = 0x37B7C4u))));
        // 0x37b7c8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x37b7cc: 0xa0820028  sb          $v0, 0x28($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B7CCu);
        // 0x37b7d0: 0x80820028  lb          $v0, 0x28($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B7D0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37b7d4:
    // 0x37b7d4: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37b7d4u;
    {
        const bool branch_taken_0x37b7d4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x37b7d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B7D4u;
            // 0x37b7d8: 0x80820028  lb          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 40), 0x37b7d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B7E8u;
            goto label_37b7e8;
        }
    }
    ctx->pc = 0x37B7DCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x37b7dc: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x37b7e0: 0xa0820028  sb          $v0, 0x28($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B7E0u);
        // 0x37b7e4: 0x80820028  lb          $v0, 0x28($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B7E4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37b7e8:
    // 0x37b7e8: 0x28420006  slti        $v0, $v0, 0x6
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x37b7ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x37b7ecu;
    {
        const bool branch_taken_0x37b7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37b7ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B7ECu;
            // 0x37b7f0: 0xa0800028  sb          $zero, 0x28($a0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 0), 0x37b7f0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B7F4u;
            goto label_37b7f4;
        }
    }
    ctx->pc = 0x37B7F4u;
label_37b7f4:
    {
        uint64_t bb_r2 = 0;
        // 0x37b7f4: 0x80820028  lb          $v0, 0x28($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 40), ctx->pc = 0x37B7F4u)))));
        // 0x37b7f8: 0x451026  xor         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37b7fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37b800: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37b804: 0x0  nop
    // NOP
    ctx->pc = 0x37b808u;
}