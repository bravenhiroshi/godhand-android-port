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

// Function: init__3iosP9streambufP7ostream
// Address: 0x38b7a8 - 0x38b7f0
void init__3iosP9streambufP7ostream_0x38b7a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("init__3iosP9streambufP7ostream_0x38b7a8");
#endif

    ctx->pc = 0x38b7a8u;

    // 0x38b7a8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38b7a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x38b7ac: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38b7a8) {
            ctx->pc = 0x38B7BCu;
            goto label_38b7bc;
        }
    }
    // 0x38b7b0: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x38b7b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x38b7b4u;
    {
        const bool branch_taken_0x38b7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7B4u;
        // 0x38b7b8: 0xa0e2001a  sb          $v0, 0x1A($a3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 7), 26), (uint8_t)GPR_U32(ctx, 2), 0x38b7b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b7b4) {
            ctx->pc = 0x38B7C0u;
            goto label_38b7c0;
        }
    }
label_38b7bc:
    // 0x38b7bc: 0xa0e0001a  sb          $zero, 0x1A($a3)
    ctx->pc = 0x38b7bcu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 7), 26), (uint8_t)GPR_U32(ctx, 0), 0x38b7bcu);
label_38b7c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x38b7c0: 0x24020020  addiu       $v0, $zero, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x38b7c4: 0x24030011  addiu       $v1, $zero, 0x11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 17)))));
        // 0x38b7c8: 0x24040006  addiu       $a0, $zero, 0x6
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x38b7cc: 0xace50000  sw          $a1, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7CCu);
        // 0x38b7d0: 0xace60004  sw          $a2, 0x4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7D0u);
        // 0x38b7d4: 0xa4e20018  sh          $v0, 0x18($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 24), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7D4u);
        // 0x38b7d8: 0xfce30010  sd          $v1, 0x10($a3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 16), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7D8u);
        // 0x38b7dc: 0xace4001c  sw          $a0, 0x1C($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 28), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7DCu);
        // 0x38b7e0: 0xace00020  sw          $zero, 0x20($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7E0u);
        // 0x38b7e4: 0xa0e0001b  sb          $zero, 0x1B($a3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 27), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38B7E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38b7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x38b7e8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7E8u;
        // 0x38b7ec: 0xace00008  sw          $zero, 0x8($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0), 0x38b7ecu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B7F0u;
}