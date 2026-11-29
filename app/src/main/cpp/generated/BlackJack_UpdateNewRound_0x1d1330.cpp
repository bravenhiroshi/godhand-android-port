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

// Function: BlackJack_UpdateNewRound
// Address: 0x1d1330 - 0x1d13b8
void BlackJack_UpdateNewRound_0x1d1330(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BlackJack_UpdateNewRound_0x1d1330");
#endif

    if (__builtin_expect(ctx->pc != 0x1d1330u, 0)) {
        switch (ctx->pc) {
            case 0x1d1354u: goto label_1d1354;
            case 0x1d135cu: goto label_1d135c;
            case 0x1d1368u: goto label_1d1368;
            case 0x1d1374u: goto label_1d1374;
            case 0x1d1380u: goto label_1d1380;
            default: break;
        }
    }

    ctx->pc = 0x1d1330u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d1330: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1d1334: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1334u);
        // 0x1d1338: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1338u);
        // 0x1d133c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1340: 0xae001814  sw          $zero, 0x1814($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 6164), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1340u);
        // 0x1d1344: 0xae001818  sw          $zero, 0x1818($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 6168), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1344u);
        // 0x1d1348: 0xa60017fc  sh          $zero, 0x17FC($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 6140), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1348u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d134c: 0xc07519c  jal         func_1D4670
    SET_GPR_U32(ctx, 31, 0x1D1354u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D134Cu;
    // 0x1d1350: 0xa60017fe  sh          $zero, 0x17FE($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 6142), (uint16_t)GPR_U32(ctx, 0), 0x1d1350u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4670_0x1d4670, 0x1d4670u, 0x1d1354u)) {
        return;
    }
label_1d1354:
    // 0x1d1354: 0xc0754a8  jal         func_1D52A0
    SET_GPR_U32(ctx, 31, 0x1D135Cu);
    // 0x1d1358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &BlackJackId_SetDefaultDisp_0x1d52a0, 0x1d52a0u, 0x1d135cu)) {
        return;
    }
label_1d135c:
    // 0x1d135c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1360: 0xc0755d8  jal         func_1D5760
    SET_GPR_U32(ctx, 31, 0x1D1368u);
    // 0x1d1364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1D5760_0x1d5760, 0x1d5760u, 0x1d1368u)) {
        return;
    }
label_1d1368:
    // 0x1d1368: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1d136c: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1D1374u);
    // 0x1d1370: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1d1374u)) {
        return;
    }
label_1d1374:
    // 0x1d1374: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1378: 0xc0755e0  jal         func_1D5780
    SET_GPR_U32(ctx, 31, 0x1D1380u);
    // 0x1d137c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5780_0x1d5780, 0x1d5780u, 0x1d1380u)) {
        return;
    }
    ctx->pc = 0x1D1380u;
label_1d1380:
    {
        uint64_t bb_r2 = 0;
        // 0x1d1380: 0x9e021800  lwu         $v0, 0x1800($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6144), ctx->pc = 0x1D1380u))));
        // 0x1d1384: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1d1388: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d138c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d138c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d1390: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1d138c) {
            ctx->pc = 0x1D1398u;
            goto label_1d1398;
        }
    }
    // 0x1d1394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d1394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d1398:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d1398: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 6152), GPR_U32(ctx, 0), ctx->pc = 0x1D1398u);
        // 0x1d139c: 0xae021804  sw          $v0, 0x1804($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 6148), GPR_U32(ctx, 2), ctx->pc = 0x1D139Cu);
        // 0x1d13a0: 0xae001800  sw          $zero, 0x1800($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 0), ctx->pc = 0x1D13A0u);
        // 0x1d13a4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D13A4u));
        // 0x1d13a8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D13A8u));
    }
    // 0x1d13ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d13b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D13ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1d13b4: 0x0  nop
    // NOP
    ctx->pc = 0x1d13b8u;
}