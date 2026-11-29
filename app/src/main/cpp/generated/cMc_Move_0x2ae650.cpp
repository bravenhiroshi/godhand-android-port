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

// Function: cMc_Move
// Address: 0x2ae650 - 0x2ae718
void cMc_Move_0x2ae650(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cMc_Move_0x2ae650");
#endif

    if (__builtin_expect(ctx->pc != 0x2ae650u, 0)) {
        switch (ctx->pc) {
            case 0x2ae674u: goto label_2ae674;
            case 0x2ae67cu: goto label_2ae67c;
            case 0x2ae688u: goto label_2ae688;
            case 0x2ae694u: goto label_2ae694;
            case 0x2ae6b8u: goto label_2ae6b8;
            case 0x2ae6e8u: goto label_2ae6e8;
            default: break;
        }
    }

    ctx->pc = 0x2ae650u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ae650: 0x3c02005d  lui         $v0, 0x5D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        // 0x2ae654: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2ae658: 0x8c44aff0  lw          $a0, -0x5010($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAFF0u));
        // 0x2ae65c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE65Cu);
        // 0x2ae660: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE660u);
        // 0x2ae664: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE664u);
        // 0x2ae668: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE668u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ae66c: 0xc04e180  jal         func_138600
    SET_GPR_U32(ctx, 31, 0x2AE674u);
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_move_0x138600, 0x138600u, 0x2ae674u)) {
        return;
    }
label_2ae674:
    // 0x2ae674: 0xc0c3c8a  jal         func_30F228
    SET_GPR_U32(ctx, 31, 0x2AE67Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &MoveEffect_0x30f228, 0x30f228u, 0x2ae67cu)) {
        return;
    }
label_2ae67c:
    // 0x2ae67c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ae680: 0xc0abbea  jal         func_2AEFA8
    SET_GPR_U32(ctx, 31, 0x2AE688u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE680u;
    // 0x2ae684: 0x8c4423a4  lw          $a0, 0x23A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9124), 0x2ae684u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessage_updateAll_0x2aefa8, 0x2aefa8u, 0x2ae688u)) {
        return;
    }
label_2ae688:
    // 0x2ae688: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ae68c: 0xc050396  jal         func_140E58
    SET_GPR_U32(ctx, 31, 0x2AE694u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE68Cu;
    // 0x2ae690: 0x8c44d6e8  lw          $a0, -0x2918($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294956776), 0x2ae690u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140E58_0x140e58, 0x140e58u, 0x2ae694u)) {
        return;
    }
    ctx->pc = 0x2AE694u;
label_2ae694:
    {
        uint64_t bb_r3 = 0;
        // 0x2ae694: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x2ae698: 0x8c434c58  lw          $v1, 0x4C58($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C58u)))));
        // 0x2ae69c: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2AE69Cu));
        // 0x2ae6a0: 0x8c700004  lw          $s0, 0x4($v1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2AE6A0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ae6a4: 0x12040015  beq         $s0, $a0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2ae6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        // 0x2ae6a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ae6a4) {
            ctx->pc = 0x2AE6FCu;
            goto label_2ae6fc;
        }
    }
    // 0x2ae6ac: 0x3c118000  lui         $s1, 0x8000
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x2ae6b0: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2ae6b0u));
    // 0x2ae6b4: 0x0  nop
    ctx->pc = 0x2ae6b4u;
    // NOP
label_2ae6b8:
    {
        uint64_t bb_r3 = 0;
        // 0x2ae6b8: 0x8ca30250  lw          $v1, 0x250($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 592), ctx->pc = 0x2AE6B8u)))));
        // 0x2ae6bc: 0x30628000  andi        $v0, $v1, 0x8000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ae6c0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ae6c0u;
    {
        const bool branch_taken_0x2ae6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae6c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE6C0u;
            // 0x2ae6c4: 0x8e434c58  lw          $v1, 0x4C58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 19544), 0x2ae6c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE6ECu;
            goto label_2ae6ec;
        }
    }
    // 0x2ae6c8: 0x711024  and         $v0, $v1, $s1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x2ae6cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ae6ccu;
    {
        const bool branch_taken_0x2ae6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE6CCu;
        // 0x2ae6d0: 0x8e434c58  lw          $v1, 0x4C58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 19544), 0x2ae6d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae6cc) {
            ctx->pc = 0x2AE6ECu;
            goto label_2ae6ec;
        }
    }
    ctx->pc = 0x2AE6D4u;
    {
        uint64_t bb_r2 = 0;
        // 0x2ae6d4: 0x8ca20214  lw          $v0, 0x214($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x2AE6D4u)))));
        // 0x2ae6d8: 0x84440050  lh          $a0, 0x50($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2AE6D8u));
        // 0x2ae6dc: 0x8c430054  lw          $v1, 0x54($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2AE6DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ae6e0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2AE6E8u);
        // 0x2ae6e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2AE6E0u, 0x2AE6E8u, "JALR")) {
            return;
        }
    }
label_2ae6e8:
    // 0x2ae6e8: 0x8e434c58  lw          $v1, 0x4C58($s2)
    ctx->pc = 0x2ae6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 19544), 0x2ae6e8u));
label_2ae6ec:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2ae6ec: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x2ae6f0: 0x8c620008  lw          $v0, 0x8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2AE6F0u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2ae6f4: 0x5602fff0  bnel        $s0, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2ae6f4u;
    {
        const bool branch_taken_0x2ae6f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae6f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE6F4u;
            // 0x2ae6f8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2ae6f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae6b8;
        }
    }
    ctx->pc = 0x2AE6FCu;
label_2ae6fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ae6fc: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2AE6FCu));
        // 0x2ae700: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2AE700u));
        // 0x2ae704: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2AE704u));
        // 0x2ae708: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2AE708u));
    }
    // 0x2ae70c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ae710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ae714: 0x0  nop
    // NOP
    ctx->pc = 0x2ae718u;
}