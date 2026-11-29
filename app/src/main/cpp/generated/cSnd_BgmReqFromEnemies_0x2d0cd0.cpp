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

// Function: cSnd_BgmReqFromEnemies
// Address: 0x2d0cd0 - 0x2d0d70
void cSnd_BgmReqFromEnemies_0x2d0cd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmReqFromEnemies_0x2d0cd0");
#endif

    if (__builtin_expect(ctx->pc != 0x2d0cd0u, 0)) {
        switch (ctx->pc) {
            case 0x2d0cf0u: goto label_2d0cf0;
            case 0x2d0d08u: goto label_2d0d08;
            case 0x2d0d20u: goto label_2d0d20;
            case 0x2d0d34u: goto label_2d0d34;
            case 0x2d0d48u: goto label_2d0d48;
            default: break;
        }
    }

    ctx->pc = 0x2d0cd0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2d0cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2d0cd4: 0x24050209  addiu       $a1, $zero, 0x209
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        // 0x2d0cd8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0CD8u);
        // 0x2d0cdc: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0CDCu);
        // 0x2d0ce0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d0ce4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0CE4u);
        // 0x2d0ce8: 0xc0b4304  jal         func_2D0C10
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2D0CF0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2d0cec: 0x2411fffe  addiu       $s1, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_IsEnemyAlive_0x2d0c10, 0x2d0c10u, 0x2d0cf0u)) {
        return;
    }
    ctx->pc = 0x2D0CF0u;
label_2d0cf0:
    // 0x2d0cf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d0cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d0cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d0cf0) {
            ctx->pc = 0x2D0D00u;
            goto label_2d0d00;
        }
    }
    ctx->pc = 0x2D0CF8u;
    // 0x2d0cf8: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2d0cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d0cfc: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        if (branch_taken_0x2d0cf8) {
            ctx->pc = 0x2D0D54u;
            goto label_2d0d54;
        }
    }
label_2d0d00:
    // 0x2d0d00: 0xc0b4304  jal         func_2D0C10
    SET_GPR_U32(ctx, 31, 0x2D0D08u);
    // 0x2d0d04: 0x24050223  addiu       $a1, $zero, 0x223 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_IsEnemyAlive_0x2d0c10, 0x2d0c10u, 0x2d0d08u)) {
        return;
    }
    ctx->pc = 0x2D0D08u;
label_2d0d08:
    // 0x2d0d08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d0d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d0d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d0d08) {
            ctx->pc = 0x2D0D18u;
            goto label_2d0d18;
        }
    }
    ctx->pc = 0x2D0D10u;
    // 0x2d0d10: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2d0d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d0d14: 0x2411002e  addiu       $s1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        if (branch_taken_0x2d0d10) {
            ctx->pc = 0x2D0D54u;
            goto label_2d0d54;
        }
    }
label_2d0d18:
    // 0x2d0d18: 0xc0b4304  jal         func_2D0C10
    SET_GPR_U32(ctx, 31, 0x2D0D20u);
    // 0x2d0d1c: 0x24050220  addiu       $a1, $zero, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_IsEnemyAlive_0x2d0c10, 0x2d0c10u, 0x2d0d20u)) {
        return;
    }
    ctx->pc = 0x2D0D20u;
label_2d0d20:
    // 0x2d0d20: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2d0d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0d20) {
            // 0x2d0d24: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x2D0D54u;
            goto label_2d0d54;
        }
    }
    // 0x2d0d28: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d2c: 0xc0b4304  jal         func_2D0C10
    SET_GPR_U32(ctx, 31, 0x2D0D34u);
    // 0x2d0d30: 0x24050221  addiu       $a1, $zero, 0x221 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_IsEnemyAlive_0x2d0c10, 0x2d0c10u, 0x2d0d34u)) {
        return;
    }
    ctx->pc = 0x2D0D34u;
label_2d0d34:
    // 0x2d0d34: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2d0d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0d34) {
            // 0x2d0d38: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x2D0D54u;
            goto label_2d0d54;
        }
    }
    // 0x2d0d3c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d40: 0xc0b4304  jal         func_2D0C10
    SET_GPR_U32(ctx, 31, 0x2D0D48u);
    // 0x2d0d44: 0x24050222  addiu       $a1, $zero, 0x222 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_IsEnemyAlive_0x2d0c10, 0x2d0c10u, 0x2d0d48u)) {
        return;
    }
    ctx->pc = 0x2D0D48u;
label_2d0d48:
    // 0x2d0d48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d0d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d0d4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d0d48) {
            ctx->pc = 0x2D0D58u;
            goto label_2d0d58;
        }
    }
    // 0x2d0d50: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d0d54:
    // 0x2d0d54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2d0d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d0d58:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d0d58: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D0D58u));
        // 0x2d0d5c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D0D5Cu));
        // 0x2d0d60: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D0D60u));
    }
    // 0x2d0d64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d0d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d0d6c: 0x0  nop
    // NOP
    ctx->pc = 0x2d0d70u;
}