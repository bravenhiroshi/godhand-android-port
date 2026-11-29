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

// Function: func_002A84A8
// Address: 0x2a84a8 - 0x2a8578
void func_002A84A8_0x2a84a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A84A8_0x2a84a8");
#endif

    if (__builtin_expect(ctx->pc != 0x2a84a8u, 0)) {
        switch (ctx->pc) {
            case 0x2a84e8u: goto label_2a84e8;
            case 0x2a850cu: goto label_2a850c;
            case 0x2a851cu: goto label_2a851c;
            case 0x2a854cu: goto label_2a854c;
            default: break;
        }
    }

    ctx->pc = 0x2a84a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a84a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2a84ac: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84ACu);
        // 0x2a84b0: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84B0u);
        // 0x2a84b4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a84b8: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84B8u);
        // 0x2a84bc: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84BCu);
        // 0x2a84c0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84C0u);
        // 0x2a84c4: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84C4u);
        // 0x2a84c8: 0x8e33042c  lw          $s3, 0x42C($s1)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1068), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A84C8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2a84cc: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2a84cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x2a84d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a84cc) {
            ctx->pc = 0x2A8530u;
            goto label_2a8530;
        }
    }
    ctx->pc = 0x2A84D4u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2a84d4: 0x96630014  lhu         $v1, 0x14($s3)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 20), ctx->pc = 0x2A84D4u));
        // 0x2a84d8: 0x96620016  lhu         $v0, 0x16($s3)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 22), ctx->pc = 0x2A84D8u));
    }
    // 0x2a84dc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2a84dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a84e0: 0x2638021  addu        $s0, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        if (branch_taken_0x2a84dc) {
            ctx->pc = 0x2A8530u;
            goto label_2a8530;
        }
    }
    // 0x2a84e4: 0x2414ffff  addiu       $s4, $zero, -0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a84e8:
    // 0x2a84e8: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2a84e8u));
    // 0x2a84ec: 0x50b4000c  beql        $a1, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x2a84ecu;
    {
        const bool branch_taken_0x2a84ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        if (branch_taken_0x2a84ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A84ECu;
            // 0x2a84f0: 0x96620016  lhu         $v0, 0x16($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 22), 0x2a84f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A84F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x2a84f4: 0x9202000a  lbu         $v0, 0xA($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 10), ctx->pc = 0x2A84F4u))));
        // 0x2a84f8: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a84fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2a84fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a8500: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a84fc) {
            ctx->pc = 0x2A8514u;
            goto label_2a8514;
        }
    }
    // 0x2a8504: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x2A850Cu);
    // 0x2a8508: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x2a850cu)) {
        return;
    }
label_2a850c:
    // 0x2a850c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2a850cu;
    {
        const bool branch_taken_0x2a850c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A850Cu;
        // 0x2a8510: 0x96620016  lhu         $v0, 0x16($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 22), 0x2a8510u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a850c) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
label_2a8514:
    // 0x2a8514: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x2A851Cu);
    // 0x2a8518: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x2a851cu)) {
        return;
    }
label_2a851c:
    // 0x2a851c: 0x96620016  lhu         $v0, 0x16($s3)
    ctx->pc = 0x2a851cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 22), 0x2a851cu));
label_2a8520:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a8520: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2a8524: 0x242102b  sltu        $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r18 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a8528: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x2a8528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2a852c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x2a8528) {
            ctx->pc = 0x2A84E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a84e8;
        }
    }
label_2a8530:
    // 0x2a8530: 0x86250570  lh          $a1, 0x570($s1)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1392), 0x2a8530u));
    // 0x2a8534: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2a8534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a8538: 0x10b00005  beq         $a1, $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2a8538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        // 0x2a853c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2a8538) {
            ctx->pc = 0x2A8550u;
            goto label_2a8550;
        }
    }
    // 0x2a8540: 0x8e260574  lw          $a2, 0x574($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1396), 0x2a8540u));
    // 0x2a8544: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x2A854Cu);
    // 0x2a8548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x2a854cu)) {
        return;
    }
label_2a854c:
    // 0x2a854c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2a8550:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a8550: 0xa6300570  sh          $s0, 0x570($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 1392), (uint16_t)GPR_U32(ctx, 16), ctx->pc = 0x2A8550u);
        // 0x2a8554: 0xae220574  sw          $v0, 0x574($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1396), GPR_U32(ctx, 2), ctx->pc = 0x2A8554u);
        // 0x2a8558: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2A8558u));
        // 0x2a855c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2A855Cu));
        // 0x2a8560: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2A8560u));
        // 0x2a8564: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2A8564u));
        // 0x2a8568: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2A8568u));
        // 0x2a856c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2A856Cu));
    }
    // 0x2a8570: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a8574: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8578u;
}