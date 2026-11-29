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

// Function: Slot2_updateLineMark2
// Address: 0x1e6da0 - 0x1e6e10
void Slot2_updateLineMark2_0x1e6da0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot2_updateLineMark2_0x1e6da0");
#endif

    if (__builtin_expect(ctx->pc != 0x1e6da0u, 0)) {
        switch (ctx->pc) {
            case 0x1e6df0u: goto label_1e6df0;
            case 0x1e6e04u: goto label_1e6e04;
            default: break;
        }
    }

    ctx->pc = 0x1e6da0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e6da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1e6da4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E6DA4u);
        // 0x1e6da8: 0x948303e4  lhu         $v1, 0x3E4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 996), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E6DA8u))));
        // 0x1e6dac: 0x30628000  andi        $v0, $v1, 0x8000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e6db0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1e6db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e6db4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x1e6db0) {
            ctx->pc = 0x1E6E04u;
            goto label_1e6e04;
        }
    }
    ctx->pc = 0x1E6DB8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1e6db8: 0x30623fff  andi        $v0, $v1, 0x3FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383));
        // 0x1e6dbc: 0x2c420008  sltiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e6dc0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1e6dc0u;
    {
        const bool branch_taken_0x1e6dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DC0u;
        // 0x1e6dc4: 0xa48303e4  sh          $v1, 0x3E4($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 996), (uint16_t)GPR_U32(ctx, 3), 0x1e6dc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6dc0) {
            ctx->pc = 0x1E6E04u;
            goto label_1e6e04;
        }
    }
    ctx->pc = 0x1E6DC8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1e6dc8: 0x31027  nor         $v0, $zero, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x1e6dcc: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        // 0x1e6dd0: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x1e6dd4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x1e6dd8: 0x30434000  andi        $v1, $v0, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e6ddc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1e6ddcu;
    {
        const bool branch_taken_0x1e6ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DDCu;
        // 0x1e6de0: 0xa48203e4  sh          $v0, 0x3E4($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 996), (uint16_t)GPR_U32(ctx, 2), 0x1e6de0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ddc) {
            ctx->pc = 0x1E6DF8u;
            goto label_1e6df8;
        }
    }
    ctx->pc = 0x1E6DE4u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1e6de4: 0x8c8403c8  lw          $a0, 0x3C8($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 968), ctx->pc = 0x1E6DE4u)))));
        // 0x1e6de8: 0xc0b6cac  jal         func_2DB2B0
        SET_GPR_U32(ctx, 31, 0x1E6DF0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e6dec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6df0u)) {
        return;
    }
label_1e6df0:
    // 0x1e6df0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1e6df0u;
    {
        const bool branch_taken_0x1e6df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DF0u;
        // 0x1e6df4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e6df4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6df0) {
            ctx->pc = 0x1E6E08u;
            goto label_1e6e08;
        }
    }
    ctx->pc = 0x1E6DF8u;
label_1e6df8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1e6df8: 0x8c8403c8  lw          $a0, 0x3C8($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 968), ctx->pc = 0x1E6DF8u)))));
        // 0x1e6dfc: 0xc0b6cac  jal         func_2DB2B0
        SET_GPR_U32(ctx, 31, 0x1E6E04u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e6e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6e04u)) {
        return;
    }
label_1e6e04:
    // 0x1e6e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6e04u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e6e04u));
label_1e6e08:
    // 0x1e6e08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e6e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6E10u;
}