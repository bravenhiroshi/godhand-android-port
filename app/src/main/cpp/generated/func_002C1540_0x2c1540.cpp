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

// Function: func_002C1540
// Address: 0x2c1540 - 0x2c1618
void func_002C1540_0x2c1540(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C1540_0x2c1540");
#endif

    if (__builtin_expect(ctx->pc != 0x2c1540u, 0)) {
        switch (ctx->pc) {
            case 0x2c1588u: goto label_2c1588;
            case 0x2c15a8u: goto label_2c15a8;
            case 0x2c15e0u: goto label_2c15e0;
            default: break;
        }
    }

    ctx->pc = 0x2c1540u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2c1540: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x2c1544: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1544u);
        // 0x2c1548: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c154c: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C154Cu);
        // 0x2c1550: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1550u);
        // 0x2c1554: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1554u);
        // 0x2c1558: 0x3c11fbff  lui         $s1, 0xFBFF
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64511 << 16));
        // 0x2c155c: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C155Cu);
        // 0x2c1560: 0x3c12f7ff  lui         $s2, 0xF7FF
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)63487 << 16));
        // 0x2c1564: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1564u);
        // 0x2c1568: 0x3c137fff  lui         $s3, 0x7FFF
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32767 << 16));
        // 0x2c156c: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C156Cu);
        // 0x2c1570: 0x3c14bfff  lui         $s4, 0xBFFF
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)49151 << 16));
        // 0x2c1574: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1574u);
        // 0x2c1578: 0x3c10fdff  lui         $s0, 0xFDFF
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65023 << 16));
        // 0x2c157c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C157Cu);
        // 0x2c1580: 0xc0b0c30  jal         func_2C30C0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2C1588u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2c1584: 0x3694ffff  ori         $s4, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getUnitList_0x2c30c0, 0x2c30c0u, 0x2c1588u)) {
        return;
    }
    ctx->pc = 0x2C1588u;
label_2c1588:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2c1588: 0x3c178000  lui         $s7, 0x8000
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)32768 << 16));
        // 0x2c158c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1590: 0x3c164000  lui         $s6, 0x4000
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
        // 0x2c1594: 0x3673ffff  ori         $s3, $s3, 0xFFFF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)65535));
        // 0x2c1598: 0x3652ffff  ori         $s2, $s2, 0xFFFF
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)65535));
        // 0x2c159c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x2c15a0: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2c15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c15a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x2c15a0) {
            ctx->pc = 0x2C15D8u;
            goto label_2c15d8;
        }
    }
    ctx->pc = 0x2C15A8u;
label_2c15a8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2c15a8: 0x541024  and         $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 20)));
        // 0x2c15ac: 0x562025  or          $a0, $v0, $s6
        SET_GPR_U64(ctx, 4, bb_r2 | GPR_U64(ctx, 22));
        // 0x2c15b0: 0x571824  and         $v1, $v0, $s7
        SET_GPR_U64(ctx, 3, bb_r2 & GPR_U64(ctx, 23));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c15b4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2c15b4u;
    {
        const bool branch_taken_0x2c15b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15B4u;
        // 0x2c15b8: 0xaca20050  sw          $v0, 0x50($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 2), 0x2c15b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c15b4) {
            ctx->pc = 0x2C15C0u;
            goto label_2c15c0;
        }
    }
    // 0x2c15bc: 0xaca40050  sw          $a0, 0x50($a1)
    ctx->pc = 0x2c15bcu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 4), 0x2c15bcu);
label_2c15c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2c15c0: 0x8ca20050  lw          $v0, 0x50($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 80), ctx->pc = 0x2C15C0u)))));
        // 0x2c15c4: 0x531024  and         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 19)));
        // 0x2c15c8: 0x521024  and         $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 18)));
        // 0x2c15cc: 0x511024  and         $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 17)));
        // 0x2c15d0: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 16)));
        // 0x2c15d4: 0xaca20050  sw          $v0, 0x50($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 80), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C15D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2c15d8:
    // 0x2c15d8: 0xc0b0c32  jal         func_2C30C8
    SET_GPR_U32(ctx, 31, 0x2C15E0u);
    // 0x2c15dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getNextUnit_0x2c30c8, 0x2c30c8u, 0x2c15e0u)) {
        return;
    }
label_2c15e0:
    // 0x2c15e0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c15e4: 0x54a0fff0  bnel        $a1, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2c15e4u;
    {
        const bool branch_taken_0x2c15e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c15e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C15E4u;
            // 0x2c15e8: 0x8ca20050  lw          $v0, 0x50($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 80), 0x2c15e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C15A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c15a8;
        }
    }
    ctx->pc = 0x2C15ECu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c15ec: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2C15ECu));
        // 0x2c15f0: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2C15F0u));
        // 0x2c15f4: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2C15F4u));
        // 0x2c15f8: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2C15F8u));
        // 0x2c15fc: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2C15FCu));
        // 0x2c1600: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2C1600u));
        // 0x2c1604: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2C1604u));
        // 0x2c1608: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C1608u));
        // 0x2c160c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C160Cu));
    }
    // 0x2c1610: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c1614: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1618u;
}