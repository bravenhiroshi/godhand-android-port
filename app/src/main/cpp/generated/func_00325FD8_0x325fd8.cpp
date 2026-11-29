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

// Function: func_00325FD8
// Address: 0x325fd8 - 0x326020
void func_00325FD8_0x325fd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00325FD8_0x325fd8");
#endif

    if (__builtin_expect(ctx->pc != 0x325fd8u, 0)) {
        switch (ctx->pc) {
            case 0x325ffcu: goto label_325ffc;
            default: break;
        }
    }

    ctx->pc = 0x325fd8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x325fdc: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x325fe0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325FE0u);
        // 0x325fe4: 0x24425c28  addiu       $v0, $v0, 0x5C28
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 23592)))));
        // 0x325fe8: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x755C28u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x325fec: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x325fecu;
    {
        const bool branch_taken_0x325fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x325fec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325FECu;
            // 0x325ff0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x325ff0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326000u;
            goto label_326000;
        }
    }
    // 0x325ff4: 0x60f809  jalr        $v1
    ctx->pc = 0x325ff4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x325FFCu);
        ctx->pc = 0x325FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325FF4u;
        // 0x325ff8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x325ff8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x325FF4u, 0x325FFCu, "JALR")) {
            return;
        }
    }
label_325ffc:
    // 0x325ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325ffcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x325ffcu));
label_326000:
    // 0x326000: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x326004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326008u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x326008: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x32600c: 0x0  nop
        // NOP
        // 0x326010: 0x64100b  movn        $v0, $v1, $a0
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x326014: 0x0  nop
        // NOP
        // 0x326018: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326018u));
        // 0x32601c: 0x0  nop
        // NOP
        ctx->pc = 0x326020u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}