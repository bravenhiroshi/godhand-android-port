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

// Function: isNeedDevName
// Address: 0x330ec0 - 0x330f10
void isNeedDevName_0x330ec0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("isNeedDevName_0x330ec0");
#endif

    if (__builtin_expect(ctx->pc != 0x330ec0u, 0)) {
        switch (ctx->pc) {
            case 0x330ed0u: goto label_330ed0;
            case 0x330ef8u: goto label_330ef8;
            default: break;
        }
    }

    ctx->pc = 0x330ec0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x330ec4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330EC4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x330ec8: 0xc0cc120  jal         func_330480
    SET_GPR_U32(ctx, 31, 0x330ED0u);
    if (!runtime->callDirectStatic(rdram, ctx, &getDevice_0x330480, 0x330480u, 0x330ed0u)) {
        return;
    }
label_330ed0:
    // 0x330ed0: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ed4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x330ed4u;
    {
        const bool branch_taken_0x330ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x330ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330ED4u;
        // 0x330ed8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x330ed8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330ed4) {
            ctx->pc = 0x330F08u;
            goto label_330f08;
        }
    }
    // 0x330edc: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x330edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 96), 0x330edcu));
    // 0x330ee0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x330ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x330ee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330ee0) {
            ctx->pc = 0x330F00u;
            goto label_330f00;
        }
    }
    // 0x330ee8: 0x24050064  addiu       $a1, $zero, 0x64
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x330eec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x330eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ef0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330EF8u);
        // 0x330ef4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330EF0u, 0x330EF8u, "JALR")) {
            return;
        }
    }
label_330ef8:
    // 0x330ef8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x330ef8u;
    {
        const bool branch_taken_0x330ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330EF8u;
        // 0x330efc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x330efcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330ef8) {
            ctx->pc = 0x330F08u;
            goto label_330f08;
        }
    }
label_330f00:
    // 0x330f00: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330f04u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x330f04u));
label_330f08:
    // 0x330f08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330F10u;
}