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

// Function: ModeObj_update
// Address: 0x2e2800 - 0x2e28d0
void ModeObj_update_0x2e2800(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ModeObj_update_0x2e2800");
#endif

    if (__builtin_expect(ctx->pc != 0x2e2800u, 0)) {
        switch (ctx->pc) {
            case 0x2e2814u: goto label_2e2814;
            case 0x2e2854u: goto label_2e2854;
            case 0x2e2864u: goto label_2e2864;
            case 0x2e2874u: goto label_2e2874;
            case 0x2e2884u: goto label_2e2884;
            default: break;
        }
    }

    ctx->pc = 0x2e2800u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2e2800: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2e2804: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E2804u);
        // 0x2e2808: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E2808u);
        // 0x2e280c: 0xc0befb4  jal         func_2FBED0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2E2814u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2e2810: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FBED0_0x2fbed0, 0x2fbed0u, 0x2e2814u)) {
        return;
    }
    ctx->pc = 0x2E2814u;
label_2e2814:
    {
        uint64_t bb_r2 = 0;
        // 0x2e2814: 0x920202cc  lbu         $v0, 0x2CC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 716), ctx->pc = 0x2E2814u))));
        // 0x2e2818: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x2e281c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e2820: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2e2820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2e2824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2e2820) {
            ctx->pc = 0x2E288Cu;
            goto label_2e288c;
        }
    }
    // 0x2e2828: 0x8e0302c4  lw          $v1, 0x2C4($s0)
    ctx->pc = 0x2e2828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 708), 0x2e2828u));
    // 0x2e282c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2e282c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e282c) {
            ctx->pc = 0x2E285Cu;
            goto label_2e285c;
        }
    }
    ctx->pc = 0x2E2834u;
    // 0x2e2834: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2e2834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2e2838: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2e2834) {
            ctx->pc = 0x2E284Cu;
            goto label_2e284c;
        }
    }
    ctx->pc = 0x2E283Cu;
    // 0x2e283c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2e283c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e283c) {
            ctx->pc = 0x2E286Cu;
            goto label_2e286c;
        }
    }
    ctx->pc = 0x2E2844u;
    // 0x2e2844: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2e2844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2844) {
            ctx->pc = 0x2E287Cu;
            goto label_2e287c;
        }
    }
label_2e284c:
    // 0x2e284c: 0xc0b8b14  jal         func_2E2C50
    SET_GPR_U32(ctx, 31, 0x2E2854u);
    // 0x2e2850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Pos_followGround_0x2e2c50, 0x2e2c50u, 0x2e2854u)) {
        return;
    }
label_2e2854:
    // 0x2e2854: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2e2854u;
    {
        const bool branch_taken_0x2e2854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2854u;
        // 0x2e2858: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2e2858u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2854) {
            ctx->pc = 0x2E28C4u;
            goto label_2e28c4;
        }
    }
label_2e285c:
    // 0x2e285c: 0xc0b8b50  jal         func_2E2D40
    SET_GPR_U32(ctx, 31, 0x2E2864u);
    // 0x2e2860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dropTestB_0x2e2d40, 0x2e2d40u, 0x2e2864u)) {
        return;
    }
label_2e2864:
    // 0x2e2864: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2e2864u;
    {
        const bool branch_taken_0x2e2864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2864u;
        // 0x2e2868: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2e2868u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2864) {
            ctx->pc = 0x2E28C4u;
            goto label_2e28c4;
        }
    }
label_2e286c:
    // 0x2e286c: 0xc0b8b80  jal         func_2E2E00
    SET_GPR_U32(ctx, 31, 0x2E2874u);
    // 0x2e2870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E2E00_0x2e2e00, 0x2e2e00u, 0x2e2874u)) {
        return;
    }
label_2e2874:
    // 0x2e2874: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2e2874u;
    {
        const bool branch_taken_0x2e2874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2874u;
        // 0x2e2878: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2e2878u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2874) {
            ctx->pc = 0x2E28C4u;
            goto label_2e28c4;
        }
    }
label_2e287c:
    // 0x2e287c: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x2E2884u);
    // 0x2e2880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x2e2884u)) {
        return;
    }
label_2e2884:
    // 0x2e2884: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2e2884u;
    {
        const bool branch_taken_0x2e2884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2884u;
        // 0x2e2888: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2e2888u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2884) {
            ctx->pc = 0x2E28C4u;
            goto label_2e28c4;
        }
    }
    ctx->pc = 0x2E288Cu;
label_2e288c:
    {
        uint64_t bb_r2 = 0;
        // 0x2e288c: 0x8e0202cc  lw          $v0, 0x2CC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 716), ctx->pc = 0x2E288Cu)))));
        // 0x2e2890: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e2894: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2e2894u;
    {
        const bool branch_taken_0x2e2894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2894) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2894u;
            // 0x2e2898: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2e2898u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E28C4u;
            goto label_2e28c4;
        }
    }
    // 0x2e289c: 0x920202d5  lbu         $v0, 0x2D5($s0)
    ctx->pc = 0x2e289cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 725), 0x2e289cu));
    // 0x2e28a0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2e28a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e28a0) {
            // 0x2e28a4: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->pc = 0x2E28A8u;
            goto label_2e28a8;
        }
    }
    ctx->pc = 0x2E28A8u;
label_2e28a8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2e28a8: 0xa202024c  sb          $v0, 0x24C($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 588), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x2E28A8u);
        // 0x2e28ac: 0x8e0302cc  lw          $v1, 0x2CC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 716), ctx->pc = 0x2E28ACu)))));
        // 0x2e28b0: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2e28b4: 0x3442fffb  ori         $v0, $v0, 0xFFFB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65531));
        // 0x2e28b8: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2e28bc: 0xae0302cc  sw          $v1, 0x2CC($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 716), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E28BCu);
        // 0x2e28c0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E28C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2e28c4:
    // 0x2e28c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e28c4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2e28c4u));
    // 0x2e28c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e28cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E28C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E28D0u;
}