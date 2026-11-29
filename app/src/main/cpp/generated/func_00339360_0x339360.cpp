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

// Function: func_00339360
// Address: 0x339360 - 0x339430
void func_00339360_0x339360(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00339360_0x339360");
#endif

    if (__builtin_expect(ctx->pc != 0x339360u, 0)) {
        switch (ctx->pc) {
            case 0x3393bcu: goto label_3393bc;
            case 0x33940cu: goto label_33940c;
            default: break;
        }
    }

    ctx->pc = 0x339360u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339360: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x339364: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339364u);
        // 0x339368: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33936c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33936Cu);
        // 0x339370: 0xe0902d  daddu       $s2, $a3, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x339374: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339374u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339378: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x339378u;
    {
        const bool branch_taken_0x339378 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339378u;
        // 0x33937c: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31), 0x33937cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339378) {
            ctx->pc = 0x339398u;
            goto label_339398;
        }
    }
    ctx->pc = 0x339380u;
    {
        uint64_t bb_r4 = 0;
        // 0x339380: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339384: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x339388: 0x24845a30  addiu       $a0, $a0, 0x5A30
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23088)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33938c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x33938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x339390: 0x24a55920  addiu       $a1, $a1, 0x5920 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22816));
        if (branch_taken_0x33938c) {
            ctx->pc = 0x3393B4u;
            goto label_3393b4;
        }
    }
    // 0x339394: 0x0  nop
    // NOP
label_339398:
    // 0x339398: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x339398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x339398u));
    // 0x33939c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x33939c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33939c) {
            ctx->pc = 0x3393C8u;
            goto label_3393c8;
        }
    }
    ctx->pc = 0x3393A4u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x3393a4: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x3393a8: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x3393ac: 0x24845a40  addiu       $a0, $a0, 0x5A40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23104)))));
        // 0x3393b0: 0x24a55950  addiu       $a1, $a1, 0x5950
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22864)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3393b4:
    // 0x3393b4: 0xc0ce292  jal         func_338A48
    SET_GPR_U32(ctx, 31, 0x3393BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00338A48_0x338a48, 0x338a48u, 0x3393bcu)) {
        return;
    }
    ctx->pc = 0x3393BCu;
label_3393bc:
    // 0x3393bc: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3393bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3393c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3393bc) {
            ctx->pc = 0x339418u;
            goto label_339418;
        }
    }
    // 0x3393c4: 0x0  nop
    ctx->pc = 0x3393c4u;
    // NOP
label_3393c8:
    // 0x3393c8: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3393c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x3393cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3393c8) {
            ctx->pc = 0x33940Cu;
            goto label_33940c;
        }
    }
    // 0x3393d0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3393d4: 0x54a20008  bnel        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3393d4u;
    {
        const bool branch_taken_0x3393d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3393d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3393D4u;
            // 0x3393d8: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 28), 0x3393d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3393F8u;
            goto label_3393f8;
        }
    }
    ctx->pc = 0x3393DCu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3393dc: 0x8c84000c  lw          $a0, 0xC($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), ctx->pc = 0x3393DCu)))));
        // 0x3393e0: 0x91102a  slt         $v0, $a0, $s1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3393e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3393e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3393e8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3393e4) {
            ctx->pc = 0x33940Cu;
            goto label_33940c;
        }
    }
    ctx->pc = 0x3393ECu;
    // 0x3393ec: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3393ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3393f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3393ec) {
            ctx->pc = 0x33940Cu;
            goto label_33940c;
        }
    }
    // 0x3393f4: 0x0  nop
    ctx->pc = 0x3393f4u;
    // NOP
label_3393f8:
    // 0x3393f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3393f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3393fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3393f8) {
            ctx->pc = 0x33940Cu;
            goto label_33940c;
        }
    }
    // 0x339400: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x339400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 32), 0x339400u));
    // 0x339404: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33940Cu);
        // 0x339408: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339404u, 0x33940Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33940Cu;
label_33940c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33940c: 0x2111026  xor         $v0, $s0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 ^ GPR_U64(ctx, 17)));
        // 0x339410: 0xae500000  sw          $s0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339410u);
        // 0x339414: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_339418:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339418: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x339418u));
        // 0x33941c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33941Cu));
        // 0x339420: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x339420u));
        // 0x339424: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x339424u));
    }
    // 0x339428: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33942c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339430u;
}