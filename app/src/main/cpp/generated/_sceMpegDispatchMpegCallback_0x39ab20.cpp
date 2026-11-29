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

// Function: _sceMpegDispatchMpegCallback
// Address: 0x39ab20 - 0x39ab98
void _sceMpegDispatchMpegCallback_0x39ab20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceMpegDispatchMpegCallback_0x39ab20");
#endif

    if (__builtin_expect(ctx->pc != 0x39ab20u, 0)) {
        switch (ctx->pc) {
            case 0x39ab78u: goto label_39ab78;
            default: break;
        }
    }

    ctx->pc = 0x39ab20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39ab20: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x39ab24: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39ab28: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AB28u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39ab2c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x39ab2cu;
    {
        const bool branch_taken_0x39ab2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB2Cu;
        // 0x39ab30: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x39ab30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab2c) {
            ctx->pc = 0x39AB84u;
            goto label_39ab84;
        }
    }
    // 0x39ab34: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x39ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 64), 0x39ab34u));
    // 0x39ab38: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x39ab38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x39ab3c: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x39ab38) {
            ctx->pc = 0x39AB84u;
            goto label_39ab84;
        }
    }
    ctx->pc = 0x39AB40u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x39ab40: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x39AB40u)))));
        // 0x39ab44: 0x681818  mult        $v1, $v1, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39ab48: 0xc31021  addu        $v0, $a2, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r3))))));
        // 0x39ab4c: 0x8c47000c  lw          $a3, 0xC($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39AB4Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39ab50: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x39ab50u;
    {
        const bool branch_taken_0x39ab50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB50u;
        // 0x39ab54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x39ab54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab50) {
            ctx->pc = 0x39AB88u;
            goto label_39ab88;
        }
    }
    ctx->pc = 0x39AB58u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x39ab58: 0x8c430014  lw          $v1, 0x14($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), ctx->pc = 0x39AB58u)))));
        // 0x39ab5c: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39ab60: 0x60e02d  daddu       $gp, $v1, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39ab64: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x39AB64u)))));
        // 0x39ab68: 0x481818  mult        $v1, $v0, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39ab6c: 0x661021  addu        $v0, $v1, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x39ab70: 0xe0f809  jalr        $a3
    ctx->pc = 0x39ab70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x39AB78u);
        ctx->pc = 0x39AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB70u;
        // 0x39ab74: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x39ab74u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x39AB70u, 0x39AB78u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AB78u;
label_39ab78:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x39ab78: 0x40482d  daddu       $t1, $v0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39ab7c: 0x380102d  daddu       $v0, $gp, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39ab80: 0x200e02d  daddu       $gp, $s0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
label_39ab84:
    // 0x39ab84: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x39ab84u));
label_39ab88:
    // 0x39ab88: 0x120102d  daddu       $v0, $t1, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ab8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x39ab8cu;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x39ab8cu));
    // 0x39ab90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39ab94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AB98u;
}