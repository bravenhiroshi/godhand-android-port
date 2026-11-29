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

// Function: UpdatePlayStage
// Address: 0x2b2500 - 0x2b2580
void UpdatePlayStage_0x2b2500(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdatePlayStage_0x2b2500");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2500u, 0)) {
        switch (ctx->pc) {
            case 0x2b2534u: goto label_2b2534;
            case 0x2b2548u: goto label_2b2548;
            case 0x2b2558u: goto label_2b2558;
            default: break;
        }
    }

    ctx->pc = 0x2b2500u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2500: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b2504: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2504u);
        // 0x2b2508: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2508u);
        // 0x2b250c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2510: 0x9203000d  lbu         $v1, 0xD($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 13), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2510u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b2514: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b2514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b2518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b2514) {
            ctx->pc = 0x2B252Cu;
            goto label_2b252c;
        }
    }
    ctx->pc = 0x2B251Cu;
    // 0x2b251c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b251c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b251c) {
            ctx->pc = 0x2B2540u;
            goto label_2b2540;
        }
    }
    // 0x2b2524: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2b2524u;
    {
        const bool branch_taken_0x2b2524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2524u;
        // 0x2b2528: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2b2528u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2524) {
            ctx->pc = 0x2B2570u;
            goto label_2b2570;
        }
    }
label_2b252c:
    // 0x2b252c: 0xc0ac960  jal         func_2B2580
    SET_GPR_U32(ctx, 31, 0x2B2534u);
    // 0x2b2530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B2580_0x2b2580, 0x2b2580u, 0x2b2534u)) {
        return;
    }
    ctx->pc = 0x2B2534u;
label_2b2534:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b2534: 0x9202000d  lbu         $v0, 0xD($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 13), ctx->pc = 0x2B2534u))));
        // 0x2b2538: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b253c: 0xa202000d  sb          $v0, 0xD($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 13), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B253Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b2540:
    // 0x2b2540: 0xc0ac962  jal         func_2B2588
    SET_GPR_U32(ctx, 31, 0x2B2548u);
    // 0x2b2544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B2588_0x2b2588, 0x2b2588u, 0x2b2548u)) {
        return;
    }
    ctx->pc = 0x2B2548u;
label_2b2548:
    // 0x2b2548: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b2548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b254c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b2548) {
            ctx->pc = 0x2B256Cu;
            goto label_2b256c;
        }
    }
    // 0x2b2550: 0xc0acba0  jal         func_2B2E80
    SET_GPR_U32(ctx, 31, 0x2B2558u);
    // 0x2b2554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B2E80_0x2b2e80, 0x2b2e80u, 0x2b2558u)) {
        return;
    }
    ctx->pc = 0x2B2558u;
label_2b2558:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b2558: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2b255c: 0xa200000f  sb          $zero, 0xF($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 15), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B255Cu);
        // 0x2b2560: 0xa202000c  sb          $v0, 0xC($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2560u);
        // 0x2b2564: 0xa200000d  sb          $zero, 0xD($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 13), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2564u);
        // 0x2b2568: 0xa200000e  sb          $zero, 0xE($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2568u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b256c:
    // 0x2b256c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2b256cu));
label_2b2570:
    // 0x2b2570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b2570u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2b2570u));
    // 0x2b2574: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2578: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b257c: 0x0  nop
    // NOP
    ctx->pc = 0x2b2580u;
}