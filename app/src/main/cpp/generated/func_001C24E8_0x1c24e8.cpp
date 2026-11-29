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

// Function: func_001C24E8
// Address: 0x1c24e8 - 0x1c2558
void func_001C24E8_0x1c24e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C24E8_0x1c24e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1c24e8u, 0)) {
        switch (ctx->pc) {
            case 0x1c2530u: goto label_1c2530;
            case 0x1c2548u: goto label_1c2548;
            default: break;
        }
    }

    ctx->pc = 0x1c24e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c24e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1c24ec: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1c24f0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C24F0u);
        // 0x1c24f4: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x1c24f8: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1c24fc: 0xa0a202f6  sb          $v0, 0x2F6($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C24FCu);
        // 0x1c2500: 0x9ca305b0  lwu         $v1, 0x5B0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2500u))));
        // 0x1c2504: 0xa0a40660  sb          $a0, 0x660($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1632), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2504u);
        // 0x1c2508: 0x3197b  dsra        $v1, $v1, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> 5));
        // 0x1c250c: 0xa0a002f4  sb          $zero, 0x2F4($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C250Cu);
        // 0x1c2510: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x1c2514: 0xa0a002f5  sb          $zero, 0x2F5($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2514u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1c2518: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1c2518u;
    {
        const bool branch_taken_0x1c2518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2518u;
        // 0x1c251c: 0xaca00630  sw          $zero, 0x630($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 1584), GPR_U32(ctx, 0), 0x1c251cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2518) {
            ctx->pc = 0x1C2538u;
            goto label_1c2538;
        }
    }
    ctx->pc = 0x1C2520u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1c2520: 0x3c040057  lui         $a0, 0x57
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        // 0x1c2524: 0x94a50662  lhu         $a1, 0x662($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1634), ctx->pc = 0x1C2524u))));
        // 0x1c2528: 0xc07ecb6  jal         func_1FB2D8
        SET_GPR_U32(ctx, 31, 0x1C2530u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1c252c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_freeItem_0x1fb2d8, 0x1fb2d8u, 0x1c2530u)) {
        return;
    }
label_1c2530:
    // 0x1c2530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1c2530u;
    {
        const bool branch_taken_0x1c2530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2530u;
        // 0x1c2534: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c2534u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2530) {
            ctx->pc = 0x1C254Cu;
            goto label_1c254c;
        }
    }
    ctx->pc = 0x1C2538u;
label_1c2538:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1c2538: 0x3c04005f  lui         $a0, 0x5F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
        // 0x1c253c: 0xdca50538  ld          $a1, 0x538($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1336), ctx->pc = 0x1C253Cu)));
        // 0x1c2540: 0xc0afb2c  jal         func_2BECB0
        SET_GPR_U32(ctx, 31, 0x1C2548u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1c2544: 0x24848658  addiu       $a0, $a0, -0x79A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936152));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BECB0_0x2becb0, 0x2becb0u, 0x1c2548u)) {
        return;
    }
label_1c2548:
    // 0x1c2548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2548u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c2548u));
label_1c254c:
    // 0x1c254c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c2550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C254Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1c2554: 0x0  nop
    // NOP
    ctx->pc = 0x1c2558u;
}