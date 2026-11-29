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

// Function: cHookList_callAll
// Address: 0x140de0 - 0x140e58
void cHookList_callAll_0x140de0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cHookList_callAll_0x140de0");
#endif

    if (__builtin_expect(ctx->pc != 0x140de0u, 0)) {
        switch (ctx->pc) {
            case 0x140e00u: goto label_140e00;
            case 0x140e20u: goto label_140e20;
            case 0x140e3cu: goto label_140e3c;
            default: break;
        }
    }

    ctx->pc = 0x140de0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x140de0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x140de4: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140DE4u);
        // 0x140de8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140DE8u);
        // 0x140dec: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x140df0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140DF0u);
        // 0x140df4: 0x265022f4  addiu       $s0, $s2, 0x22F4
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8948));
        // 0x140df8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140DF8u);
        // 0x140dfc: 0x24110010  addiu       $s1, $zero, 0x10
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_140e00:
    // 0x140e00: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x140e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x140e00u));
    // 0x140e04: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x140e04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e04) {
            // 0x140e08: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->pc = 0x140E24u;
            goto label_140e24;
        }
    }
    ctx->pc = 0x140E0Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x140e0c: 0x8ca20080  lw          $v0, 0x80($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 128), ctx->pc = 0x140E0Cu)))));
        // 0x140e10: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140E10u));
        // 0x140e14: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140E14u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140e18: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x140E20u);
        // 0x140e1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x140E18u, 0x140E20u, "JALR")) {
            return;
        }
    }
label_140e20:
    // 0x140e20: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x140e20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_140e24:
    // 0x140e24: 0x621fff6  bgez        $s1, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x140e24 = (GPR_S64(ctx, 17) >= 0);
        // 0x140e28: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x140e24) {
            ctx->pc = 0x140E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140e00;
        }
    }
    ctx->pc = 0x140E2Cu;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x140e2c: 0xa24023bc  sb          $zero, 0x23BC($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 9148), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x140E2Cu);
        // 0x140e30: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140e34: 0xc05057a  jal         func_1415E8
        SET_GPR_U32(ctx, 31, 0x140E3Cu);
    }
    // 0x140e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001415E8_0x1415e8, 0x1415e8u, 0x140e3cu)) {
        return;
    }
    ctx->pc = 0x140E3Cu;
label_140e3c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x140e3c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x140E3Cu));
        // 0x140e40: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x140E40u));
        // 0x140e44: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x140E44u));
        // 0x140e48: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x140E48u));
    }
    // 0x140e4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x140e50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x140e54: 0x0  nop
    // NOP
    ctx->pc = 0x140e58u;
}