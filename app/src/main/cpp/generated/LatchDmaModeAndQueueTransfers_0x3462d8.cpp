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

// Function: LatchDmaModeAndQueueTransfers
// Address: 0x3462d8 - 0x346368
void LatchDmaModeAndQueueTransfers_0x3462d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("LatchDmaModeAndQueueTransfers_0x3462d8");
#endif

    if (__builtin_expect(ctx->pc != 0x3462d8u, 0)) {
        switch (ctx->pc) {
            case 0x3462f0u: goto label_3462f0;
            case 0x346318u: goto label_346318;
            case 0x34632cu: goto label_34632c;
            case 0x346334u: goto label_346334;
            case 0x346348u: goto label_346348;
            case 0x346350u: goto label_346350;
            default: break;
        }
    }

    ctx->pc = 0x3462d8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3462d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3462dc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3462DCu);
        // 0x3462e0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3462E0u);
        // 0x3462e4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3462E4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3462e8: 0xc0d18fe  jal         func_3463F8
    SET_GPR_U32(ctx, 31, 0x3462F0u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003EE078_3463F8_0x3463f8, 0x3463f8u, 0x3462f0u)) {
        return;
    }
    ctx->pc = 0x3462F0u;
label_3462f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3462f0: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3462f4: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x3462f8: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3462fc: 0x16030015  bne         $s0, $v1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3462fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        // 0x346300: 0x2451e080  addiu       $s1, $v0, -0x1F80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959232));
        if (branch_taken_0x3462fc) {
            ctx->pc = 0x346354u;
            goto label_346354;
        }
    }
    // 0x346304: 0x8e220000  lw          $v0, 0x0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x346304u));
    // 0x346308: 0x50500013  beql        $v0, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x346308u;
    {
        const bool branch_taken_0x346308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x346308) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x346308u;
            // 0x34630c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34630cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346358u;
            goto label_346358;
        }
    }
    // 0x346310: 0xc0d191e  jal         func_346478
    SET_GPR_U32(ctx, 31, 0x346318u);
    if (!runtime->callDirectStatic(rdram, ctx, &mwrsc_WaitSprDmaEnd_0x346478, 0x346478u, 0x346318u)) {
        return;
    }
    ctx->pc = 0x346318u;
label_346318:
    {
        uint64_t bb_r6 = 0;
        // 0x346318: 0x3c060076  lui         $a2, 0x76
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x34631c: 0x24c68c80  addiu       $a2, $a2, -0x7380
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294937728)))));
        // 0x346320: 0x24054000  addiu       $a1, $zero, 0x4000
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        // 0x346324: 0xc0d1926  jal         func_346498
        SET_GPR_U32(ctx, 31, 0x34632Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x346328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346498_0x346498, 0x346498u, 0x34632cu)) {
        return;
    }
label_34632c:
    // 0x34632c: 0xc0d1998  jal         func_346660
    SET_GPR_U32(ctx, 31, 0x346334u);
    // 0x346330: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &MWDMA_WaitEnd_0x346660, 0x346660u, 0x346334u)) {
        return;
    }
    ctx->pc = 0x346334u;
label_346334:
    {
        uint64_t bb_r4 = 0;
        // 0x346334: 0x3c040076  lui         $a0, 0x76
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x346338: 0x2484cc80  addiu       $a0, $a0, -0x3380
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294954112)))));
        // 0x34633c: 0x24054000  addiu       $a1, $zero, 0x4000
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        // 0x346340: 0xc0d195e  jal         func_346578
        SET_GPR_U32(ctx, 31, 0x346348u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x346344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346578_0x346578, 0x346578u, 0x346348u)) {
        return;
    }
label_346348:
    // 0x346348: 0xc0d1998  jal         func_346660
    SET_GPR_U32(ctx, 31, 0x346350u);
    // 0x34634c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &MWDMA_WaitEnd_0x346660, 0x346660u, 0x346350u)) {
        return;
    }
label_346350:
    // 0x346350: 0xae300000  sw          $s0, 0x0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16), 0x346350u);
label_346354:
    // 0x346354: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x346354u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x346354u));
label_346358:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x346358: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x346358u));
        // 0x34635c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34635Cu));
    }
    // 0x346360: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x346364: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346368u;
}