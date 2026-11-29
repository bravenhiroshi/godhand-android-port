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

// Function: func_0013F558
// Address: 0x13f558 - 0x13f5d0
void func_0013F558_0x13f558(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013F558_0x13f558");
#endif

    ctx->pc = 0x13f558u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x13f558: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x13f55c: 0x3c062000  lui         $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x13f560: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x13f564: 0x661824  and         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r6));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x13f568: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x13f568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x13f56c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x13f568) {
            ctx->pc = 0x13F5C8u;
            goto label_13f5c8;
        }
    }
    ctx->pc = 0x13F570u;
    {
        uint64_t bb_r2 = 0;
        // 0x13f570: 0x8ca202f0  lw          $v0, 0x2F0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 752), ctx->pc = 0x13F570u)))));
        // 0x13f574: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13f578: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x13f578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f578) {
            ctx->pc = 0x13F5C8u;
            goto label_13f5c8;
        }
    }
    ctx->pc = 0x13F580u;
    {
        uint64_t bb_r6 = 0;
        // 0x13f580: 0x90e60358  lbu         $a2, 0x358($a3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 856), ctx->pc = 0x13F580u))));
        // 0x13f584: 0x2cc20005  sltiu       $v0, $a2, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x13f588: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x13f588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x13f58c: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        if (branch_taken_0x13f588) {
            ctx->pc = 0x13F5C8u;
            goto label_13f5c8;
        }
    }
    ctx->pc = 0x13F590u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x13f590: 0x62080  sll         $a0, $a2, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 2)))));
        // 0x13f594: 0xc31818  mult        $v1, $a2, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x13f598: 0xe41021  addu        $v0, $a3, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r4))))));
        // 0x13f59c: 0xac450250  sw          $a1, 0x250($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x13F59Cu);
        // 0x13f5a0: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x13f5a4: 0x40282d  daddu       $a1, $v0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x13f5a8: 0x246300c0  addiu       $v1, $v1, 0xC0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 192)))));
        // 0x13f5ac: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r3))))));
        // 0x13f5b0: 0xaca3035c  sw          $v1, 0x35C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 860), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F5B0u);
        // 0x13f5b4: 0xac8000a8  sw          $zero, 0xA8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 168), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F5B4u);
        // 0x13f5b8: 0x90e20358  lbu         $v0, 0x358($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F5B8u))));
        // 0x13f5bc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x13f5c0: 0xa0e20358  sb          $v0, 0x358($a3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 856), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F5C0u);
        // 0x13f5c4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_13f5c8:
    // 0x13f5c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F5D0u;
}
