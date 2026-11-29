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

// Function: func_00359080
// Address: 0x359080 - 0x359168
void func_00359080_0x359080(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00359080_0x359080");
#endif

    if (__builtin_expect(ctx->pc != 0x359080u, 0)) {
        switch (ctx->pc) {
            case 0x3590b0u: goto label_3590b0;
            case 0x3590c4u: goto label_3590c4;
            case 0x3590dcu: goto label_3590dc;
            case 0x3590fcu: goto label_3590fc;
            case 0x359118u: goto label_359118;
            case 0x359138u: goto label_359138;
            default: break;
        }
    }

    ctx->pc = 0x359080u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x359080: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x359084: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x359088: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x359088u);
        // 0x35908c: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x359090: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x359090u);
        // 0x359094: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x359098: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x359098u);
        // 0x35909c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3590a0: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3590A0u);
        // 0x3590a4: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3590A4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3590a8: 0xc0d37b2  jal         func_34DEC8
    SET_GPR_U32(ctx, 31, 0x3590B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3590A8u;
    // 0x3590ac: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), 0x3590acu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj34D8_SetGlobalEE0B8_IfField48_0x34dec8, 0x34dec8u, 0x3590b0u)) {
        return;
    }
    ctx->pc = 0x3590B0u;
label_3590b0:
    // 0x3590b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3590b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3590b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3590b0) {
            ctx->pc = 0x3590D0u;
            goto label_3590d0;
        }
    }
    // 0x3590b8: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x3590bc: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x3590C4u);
    // 0x3590c0: 0x34a5013a  ori         $a1, $a1, 0x13A (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)314);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x3590c4u)) {
        return;
    }
    ctx->pc = 0x3590C4u;
label_3590c4:
    // 0x3590c4: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x3590c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3590c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3590c4) {
            ctx->pc = 0x35914Cu;
            goto label_35914c;
        }
    }
    // 0x3590cc: 0x0  nop
    // NOP
label_3590d0:
    // 0x3590d0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3590d4: 0xc0d6486  jal         func_359218
    SET_GPR_U32(ctx, 31, 0x3590DCu);
    // 0x3590d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &SetFieldIfUnset_359218_0x359218, 0x359218u, 0x3590dcu)) {
        return;
    }
    ctx->pc = 0x3590DCu;
label_3590dc:
    // 0x3590dc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3590dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3590e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3590dc) {
            ctx->pc = 0x35914Cu;
            goto label_35914c;
        }
    }
    // 0x3590e4: 0x240402d  daddu       $t0, $s2, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3590e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3590ec: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3590f0: 0x2406000b  addiu       $a2, $zero, 0xB
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3590f4: 0xc0d70b4  jal         func_35C2D0
    SET_GPR_U32(ctx, 31, 0x3590FCu);
    // 0x3590f8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035C2D0_0x35c2d0, 0x35c2d0u, 0x3590fcu)) {
        return;
    }
label_3590fc:
    // 0x3590fc: 0x3c03003f  lui         $v1, 0x3F
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x359100: 0x8c62e304  lw          $v0, -0x1CFC($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3EE304u));
    // 0x359104: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x359104u;
    {
        const bool branch_taken_0x359104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359104) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359104u;
            // 0x359108: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x359108u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35911Cu;
            goto label_35911c;
        }
    }
    // 0x35910c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x35910cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x35910cu));
    // 0x359110: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359118u);
        // 0x359114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x359110u, 0x359118u, "JALR")) {
            return;
        }
    }
label_359118:
    // 0x359118: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x359118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x359118u));
label_35911c:
    // 0x35911c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x35911c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x359120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35911c) {
            ctx->pc = 0x35914Cu;
            goto label_35914c;
        }
    }
    // 0x359124: 0x8e030968  lw          $v1, 0x968($s0)
    ctx->pc = 0x359124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2408), 0x359124u));
    // 0x359128: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x359128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x359128) {
            // 0x35912c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->pc = 0x359144u;
            goto label_359144;
        }
    }
    // 0x359130: 0xc0d6e96  jal         func_35BA58
    SET_GPR_U32(ctx, 31, 0x359138u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035BA58_0x35ba58, 0x35ba58u, 0x359138u)) {
        return;
    }
    ctx->pc = 0x359138u;
label_359138:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x359138: 0x8e030968  lw          $v1, 0x968($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2408), ctx->pc = 0x359138u)))));
        // 0x35913c: 0xfe023780  sd          $v0, 0x3780($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14208), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35913Cu);
        // 0x359140: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_359144:
    // 0x359144: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x359148: 0xae030968  sw          $v1, 0x968($s0)
    ctx->pc = 0x359148u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2408), GPR_U32(ctx, 3), 0x359148u);
label_35914c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35914c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35914Cu));
        // 0x359150: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x359150u));
        // 0x359154: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x359154u));
        // 0x359158: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x359158u));
    }
    // 0x35915c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x359160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35915Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x359164: 0x0  nop
    // NOP
    ctx->pc = 0x359168u;
}