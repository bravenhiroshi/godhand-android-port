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

// Function: func_0033A468
// Address: 0x33a468 - 0x33a4c8
void func_0033A468_0x33a468(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033A468_0x33a468");
#endif


    // 0x33a468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33a46c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33a46cu;
    {
        const bool branch_taken_0x33a46c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A46Cu;
        // 0x33a470: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x33a470u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a46c) {
            ctx->pc = 0x33A490u;
            goto label_33a490;
        }
    }
    ctx->pc = 0x33A474u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33a474: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a478: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a47c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33A47Cu));
        // 0x33a480: 0x24845c48  addiu       $a0, $a0, 0x5C48
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23624)))));
        // 0x33a484: 0x24a55bd8  addiu       $a1, $a1, 0x5BD8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23512)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33a488: 0x80ce812  j           func_33A048
    // 0x33a48c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A048u, 0x33A488u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_33a490:
    // 0x33a490: 0x80820004  lb          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 4), 0x33a490u));
    // 0x33a494: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33a494u;
    {
        const bool branch_taken_0x33a494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A494u;
        // 0x33a498: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33a498u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a494) {
            ctx->pc = 0x33A4B8u;
            goto label_33a4b8;
        }
    }
    ctx->pc = 0x33A49Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33a49c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a4a0: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a4a4: 0x24845c58  addiu       $a0, $a0, 0x5C58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23640)))));
        // 0x33a4a8: 0x24a55c08  addiu       $a1, $a1, 0x5C08
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23560)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33a4ac: 0x80ce812  j           func_33A048
    // 0x33a4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A048u, 0x33A4ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x33a4b4: 0x0  nop
    ctx->pc = 0x33a4b4u;
    // NOP
label_33a4b8:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x33a4b8: 0xac86002c  sw          $a2, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), GPR_U32(ctx, 6), ctx->pc = 0x33A4B8u);
        // 0x33a4bc: 0xac850028  sw          $a1, 0x28($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), GPR_U32(ctx, 5), ctx->pc = 0x33A4BCu);
    }
    // 0x33a4c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33a4c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A4C8u;
}