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

// Function: func_00340970
// Address: 0x340970 - 0x340a20
void func_00340970_0x340970(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00340970_0x340970");
#endif


    // 0x340970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x340974: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x340974u;
    {
        const bool branch_taken_0x340974 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x340978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340974u;
        // 0x340978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x340978u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340974) {
            ctx->pc = 0x340990u;
            goto label_340990;
        }
    }
    ctx->pc = 0x34097Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x34097c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x340980: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x340980u));
        // 0x340984: 0x24846f90  addiu       $a0, $a0, 0x6F90
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 28560)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x340988: 0x80d0114  j           func_340450
    // 0x34098c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x340450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x340450u, 0x340988u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x340990u;
label_340990:
    {
        uint64_t bb_r3 = 0;
        // 0x340990: 0x24a3007f  addiu       $v1, $a1, 0x7F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 127)))));
        // 0x340994: 0x2c6200ff  sltiu       $v0, $v1, 0xFF
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x340998: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x340998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x340998) {
            // 0x34099c: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x3409BCu;
            goto label_3409bc;
        }
    }
    // 0x3409a0: 0x28c2ff81  slti        $v0, $a2, -0x7F
    ctx->pc = 0x3409a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967169) ? 1 : 0);
    // 0x3409a4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3409a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3409a4) {
            // 0x3409a8: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x3409BCu;
            goto label_3409bc;
        }
    }
    // 0x3409ac: 0x28c20080  slti        $v0, $a2, 0x80
    ctx->pc = 0x3409acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x3409b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3409b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3409b4: 0x24a7ff81  addiu       $a3, $a1, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967169));
        if (branch_taken_0x3409b0) {
            ctx->pc = 0x3409D0u;
            goto label_3409d0;
        }
    }
    // 0x3409b8: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x3409b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
label_3409bc:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3409bc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x3409BCu));
        // 0x3409c0: 0x24846fb8  addiu       $a0, $a0, 0x6FB8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 28600)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3409c4: 0x80d0114  j           func_340450
    // 0x3409c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x340450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x340450u, 0x3409C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3409cc: 0x0  nop
    ctx->pc = 0x3409ccu;
    // NOP
label_3409d0:
    // 0x3409d0: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3409d0 = (GPR_S64(ctx, 3) >= 0);
        // 0x3409d4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3409d0) {
            ctx->pc = 0x3409DCu;
            goto label_3409dc;
        }
    }
    // 0x3409d8: 0x21023  negu        $v0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3409dc:
    // 0x3409dc: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3409dcu;
    {
        const bool branch_taken_0x3409dc = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x3409E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3409DCu;
        // 0x3409e0: 0xac82001c  sw          $v0, 0x1C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2), 0x3409e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3409dc) {
            ctx->pc = 0x3409ECu;
            goto label_3409ec;
        }
    }
    ctx->pc = 0x3409E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3409e4: 0x2402007f  addiu       $v0, $zero, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 127)))));
        // 0x3409e8: 0x453823  subu        $a3, $v0, $a1
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3409ec:
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x3409ec: 0x24c2007f  addiu       $v0, $a2, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 127));
        // 0x3409f0: 0x24c3ff81  addiu       $v1, $a2, -0x7F
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967169));
    }
    // 0x3409f4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x3409f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x3409f4) {
            // 0x3409f8: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->pc = 0x3409FCu;
            goto label_3409fc;
        }
    }
label_3409fc:
    // 0x3409fc: 0xac870020  sw          $a3, 0x20($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7), 0x3409fcu);
    // 0x340a00: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x340a00u;
    {
        const bool branch_taken_0x340a00 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x340A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A00u;
        // 0x340a04: 0xac820024  sw          $v0, 0x24($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2), 0x340a04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340a00) {
            ctx->pc = 0x340A10u;
            goto label_340a10;
        }
    }
    ctx->pc = 0x340A08u;
    {
        uint64_t bb_r2 = 0;
        // 0x340a08: 0x2402007f  addiu       $v0, $zero, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 127)))));
        // 0x340a0c: 0x461823  subu        $v1, $v0, $a2
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_340a10:
    // 0x340a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x340a10u));
    // 0x340a14: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x340a14u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3), 0x340a14u);
    // 0x340a18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x340a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x340A20u;
}