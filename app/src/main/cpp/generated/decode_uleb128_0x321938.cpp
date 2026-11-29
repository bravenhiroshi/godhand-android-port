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

// Function: decode_uleb128
// Address: 0x321938 - 0x321980
void decode_uleb128_0x321938(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("decode_uleb128_0x321938");
#endif

    if (__builtin_expect(ctx->pc != 0x321938u, 0)) {
        switch (ctx->pc) {
            case 0x321950u: goto label_321950;
            default: break;
        }
    }

    ctx->pc = 0x321938u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x321938: 0x90830000  lbu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x321938u))));
        // 0x32193c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x321940: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x321944: 0x30620080  andi        $v0, $v1, 0x80
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)128);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x321948: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x321948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32194c: 0x3066007f  andi        $a2, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        if (branch_taken_0x321948) {
            ctx->pc = 0x321970u;
            goto label_321970;
        }
    }
    ctx->pc = 0x321950u;
label_321950:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x321950: 0x90830000  lbu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x321950u))));
        // 0x321954: 0x24e70007  addiu       $a3, $a3, 0x7
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 7)))));
        // 0x321958: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x32195c: 0x3062007f  andi        $v0, $v1, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)127));
        // 0x321960: 0xe21004  sllv        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7) & 0x1F)))));
        // 0x321964: 0x30630080  andi        $v1, $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x321968: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x321968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x32196c: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        if (branch_taken_0x321968) {
            ctx->pc = 0x321950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321950;
        }
    }
label_321970:
    // 0x321970: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x321970u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6), 0x321970u);
    // 0x321974: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x321978: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32197c: 0x0  nop
    // NOP
    ctx->pc = 0x321980u;
}