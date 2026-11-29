#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: setStop__9cEventEnvb
// Address: 0x7ae268 - 0x7ae2d8
void setStop__9cEventEnvb_0x7ae268(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setStop__9cEventEnvb_0x7ae268");
#endif

    if (__builtin_expect(ctx->pc != 0x7ae268u, 0)) {
        switch (ctx->pc) {
            case 0x7ae2a8u: goto label_7ae2a8;
            case 0x7ae2c8u: goto label_7ae2c8;
            default: break;
        }
    }



    // 0x7ae268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ae26c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ae26cu;
    {
        const bool branch_taken_0x7ae26c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE26Cu;
        // 0x7ae270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x7ae270u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae26c) {
            ctx->pc = 0x7AE280u;
            goto label_7ae280;
        }
    }
    // 0x7ae274: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x7ae274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x7ae274u));
    // 0x7ae278: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7ae278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ae27c: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        if (branch_taken_0x7ae278) {
            ctx->pc = 0x7AE28Cu;
            goto label_7ae28c;
        }
    }
    ctx->pc = 0x7AE280u;
label_7ae280:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7ae280: 0x8c820028  lw          $v0, 0x28($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 40), ctx->pc = 0x7AE280u)))));
        // 0x7ae284: 0x2403feff  addiu       $v1, $zero, -0x101
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967039)))));
        // 0x7ae288: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7ae28c:
    // 0x7ae28c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7ae28cu;
    {
        const bool branch_taken_0x7ae28c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE28Cu;
        // 0x7ae290: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2), 0x7ae290u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae28c) {
            ctx->pc = 0x7AE2B0u;
            goto label_7ae2b0;
        }
    }
    ctx->pc = 0x7AE294u;
    {
        uint64_t bb_r4 = 0;
        // 0x7ae294: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7ae298: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ae29c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7ae2a0: 0xc0b4792  jal         func_2D1E48
        SET_GPR_U32(ctx, 31, 0x7AE2A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ae2a4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvPause_0x2d1e48, 0x2D1E48u, 0x7AE2A8u)) {
        return;
    }
label_7ae2a8:
    // 0x7ae2a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7ae2a8u;
    {
        const bool branch_taken_0x7ae2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE2A8u;
        // 0x7ae2ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae2acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae2a8) {
            ctx->pc = 0x7AE2CCu;
            goto label_7ae2cc;
        }
    }
    ctx->pc = 0x7AE2B0u;
label_7ae2b0:
    {
        uint64_t bb_r4 = 0;
        // 0x7ae2b0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7ae2b4: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ae2b8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7ae2bc: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7ae2c0: 0xc0b47ba  jal         func_2D1EE8
        SET_GPR_U32(ctx, 31, 0x7AE2C8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ae2c4: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvReStart_0x2d1ee8, 0x2D1EE8u, 0x7AE2C8u)) {
        return;
    }
label_7ae2c8:
    // 0x7ae2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae2c8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae2c8u));
label_7ae2cc:
    // 0x7ae2cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae2d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ae2d4: 0x0  nop
    // NOP
    ctx->pc = 0x7ae2d8u;
}
} // namespace gh_event
