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

// Function: SetSuspendScrollLayerAll
// Address: 0x2db518 - 0x2db5a0
void SetSuspendScrollLayerAll_0x2db518(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetSuspendScrollLayerAll_0x2db518");
#endif

    if (__builtin_expect(ctx->pc != 0x2db518u, 0)) {
        switch (ctx->pc) {
            case 0x2db548u: goto label_2db548;
            default: break;
        }
    }

    ctx->pc = 0x2db518u;

    {
        uint64_t bb_r2 = 0;
        // 0x2db518: 0x3c050075  lui         $a1, 0x75
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
        // 0x2db51c: 0x8ca24c38  lw          $v0, 0x4C38($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C38u)))));
        // 0x2db520: 0x8c430008  lw          $v1, 0x8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DB520u));
        // 0x2db524: 0x8c460004  lw          $a2, 0x4($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DB524u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2db528: 0x10c3001a  beq         $a2, $v1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2db528 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        // 0x2db52c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2db528) {
            ctx->pc = 0x2DB594u;
            goto label_2db594;
        }
    }
    ctx->pc = 0x2DB530u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = 0;
        // 0x2db530: 0x3c07ffff  lui         $a3, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2db534: 0xa0502d  daddu       $t2, $a1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2db538: 0x3c098000  lui         $t1, 0x8000
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
        // 0x2db53c: 0x34e77fff  ori         $a3, $a3, 0x7FFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)32767));
        // 0x2db540: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2DB540u)))));
        // 0x2db544: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_2db548:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2db548: 0x90a402fd  lbu         $a0, 0x2FD($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 765), ctx->pc = 0x2DB548u))));
        // 0x2db54c: 0x41942  srl         $v1, $a0, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 5)))));
        // 0x2db550: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2db554: 0x3084001f  andi        $a0, $a0, 0x1F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)31));
        // 0x2db558: 0x681821  addu        $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 8))))));
        // 0x2db55c: 0x892006  srlv        $a0, $t1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x2db560: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2DB560u)))));
        // 0x2db564: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2db568: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2db568u;
    {
        const bool branch_taken_0x2db568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB568u;
        // 0x2db56c: 0x8ca20250  lw          $v0, 0x250($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 592), 0x2db56cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db568) {
            ctx->pc = 0x2DB578u;
            goto label_2db578;
        }
    }
    ctx->pc = 0x2DB570u;
    // 0x2db570: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2db570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2db574: 0x34428000  ori         $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
        if (branch_taken_0x2db570) {
            ctx->pc = 0x2DB57Cu;
            goto label_2db57c;
        }
    }
label_2db578:
    // 0x2db578: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x2db578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_2db57c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2db57c: 0xaca20250  sw          $v0, 0x250($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 592), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2DB57Cu);
        // 0x2db580: 0x8d434c38  lw          $v1, 0x4C38($t2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 10), 19512), ctx->pc = 0x2DB580u)))));
        // 0x2db584: 0x24c60004  addiu       $a2, $a2, 0x4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2db588: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2DB588u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2db58c: 0x54c2ffee  bnel        $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2db58cu;
    {
        const bool branch_taken_0x2db58c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2db58c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB58Cu;
            // 0x2db590: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2db590u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db548;
        }
    }
    ctx->pc = 0x2DB594u;
label_2db594:
    // 0x2db594: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2db59c: 0x0  nop
    // NOP
    ctx->pc = 0x2db5a0u;
}