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

// Function: __as__22_IO_istream_withassignR7istream
// Address: 0x38f140 - 0x38f1a0
void ps2___as__22_IO_istream_withassignR7istream_0x38f140(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___as__22_IO_istream_withassignR7istream_0x38f140");
#endif

    ctx->pc = 0x38f140u;

    // 0x38f140: 0x10a40015  beq         $a1, $a0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x38f140 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x38f140) {
            ctx->pc = 0x38F198u;
            goto label_38f198;
        }
    }
    ctx->pc = 0x38F148u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x38f148: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x38F148u)))));
        // 0x38f14c: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38F14Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38f150: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x38f150u;
    {
        const bool branch_taken_0x38f150 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x38F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F150u;
        // 0x38f154: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x38f154u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f150) {
            ctx->pc = 0x38F164u;
            goto label_38f164;
        }
    }
    // 0x38f158: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x38f15c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x38f15cu;
    {
        const bool branch_taken_0x38f15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F15Cu;
        // 0x38f160: 0xa0c2001a  sb          $v0, 0x1A($a2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 6), 26), (uint8_t)GPR_U32(ctx, 2), 0x38f160u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f15c) {
            ctx->pc = 0x38F168u;
            goto label_38f168;
        }
    }
label_38f164:
    // 0x38f164: 0xa0c0001a  sb          $zero, 0x1A($a2)
    ctx->pc = 0x38f164u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 6), 26), (uint8_t)GPR_U32(ctx, 0), 0x38f164u);
label_38f168:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x38f168: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x38f16c: 0xa0c0001b  sb          $zero, 0x1B($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 27), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38F16Cu);
        // 0x38f170: 0xacc2001c  sw          $v0, 0x1C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 28), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38F170u);
        // 0x38f174: 0x24030020  addiu       $v1, $zero, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x38f178: 0xacc00008  sw          $zero, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F178u);
        // 0x38f17c: 0x24020011  addiu       $v0, $zero, 0x11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 17)))));
        // 0x38f180: 0xacc50000  sw          $a1, 0x0($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F180u);
        // 0x38f184: 0xa4c30018  sh          $v1, 0x18($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 24), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F184u);
        // 0x38f188: 0xfcc20010  sd          $v0, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F188u);
        // 0x38f18c: 0xacc00020  sw          $zero, 0x20($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F18Cu);
        // 0x38f190: 0xacc00004  sw          $zero, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F190u);
        // 0x38f194: 0xac800004  sw          $zero, 0x4($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38F194u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_38f198:
    // 0x38f198: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38f19c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F1A0u;
}