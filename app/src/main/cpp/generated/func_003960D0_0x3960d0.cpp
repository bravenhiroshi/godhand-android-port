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

// Function: func_003960D0
// Address: 0x3960d0 - 0x396158
void func_003960D0_0x3960d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003960D0_0x3960d0");
#endif

    ctx->pc = 0x3960d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x3960d0: 0xdc820030  ld          $v0, 0x30($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 4), 48), ctx->pc = 0x3960D0u)));
        // 0x3960d4: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x3960d8: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x3960dc: 0x52c03  sra         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16)))));
        // 0x3960e0: 0x21c3a  dsrl        $v1, $v0, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 >> 16));
        // 0x3960e4: 0x63403  sra         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 16)))));
        // 0x3960e8: 0x2143e  dsrl32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 16)));
        // 0x3960ec: 0x306307ff  andi        $v1, $v1, 0x7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2047));
        // 0x3960f0: 0x304207ff  andi        $v0, $v0, 0x7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2047));
        // 0x3960f4: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x3960f8: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3960fc: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x396100: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x396104: 0x6343c  dsll32      $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 16)));
        // 0x396108: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x39610c: 0x52c3c  dsll32      $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 16)));
        // 0x396110: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x396114: 0x2107a  dsrl        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 1));
        // 0x396118: 0x6343f  dsra32      $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 16)));
        // 0x39611c: 0x52c3f  dsra32      $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> (32 + 16)));
        // 0x396120: 0x3187a  dsrl        $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> 1));
        // 0x396124: 0xc2302f  dsubu       $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 - bb_r2));
        // 0x396128: 0xa3282f  dsubu       $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 - bb_r3));
        // 0x39612c: 0x61138  dsll        $v0, $a2, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << 4));
        // 0x396130: 0x73c00  sll         $a3, $a3, 16
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x396134: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x396134 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x396138: 0x52938  dsll        $a1, $a1, 4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 4);
        if (branch_taken_0x396134) {
            ctx->pc = 0x396148u;
            goto label_396148;
        }
    }
    // 0x39613c: 0x64420008  daddiu      $v0, $v0, 0x8
    ctx->pc = 0x39613cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)8);
    // 0x396140: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x396140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x396144: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        if (branch_taken_0x396140) {
            ctx->pc = 0x39614Cu;
            goto label_39614c;
        }
    }
label_396148:
    // 0x396148: 0x6113c  dsll32      $v0, $a2, 4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 4));
label_39614c:
    // 0x39614c: 0xa21025  or          $v0, $a1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x396150: 0x3e00008  jr          $ra
    ctx->pc = 0x396150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396150u;
        // 0x396154: 0xfc820020  sd          $v0, 0x20($a0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 2), 0x396154u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396158u;
}