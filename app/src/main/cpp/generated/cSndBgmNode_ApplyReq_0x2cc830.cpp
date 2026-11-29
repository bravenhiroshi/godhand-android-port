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

// Function: cSndBgmNode_ApplyReq
// Address: 0x2cc830 - 0x2cc900
void cSndBgmNode_ApplyReq_0x2cc830(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSndBgmNode_ApplyReq_0x2cc830");
#endif

    if (__builtin_expect(ctx->pc != 0x2cc830u, 0)) {
        switch (ctx->pc) {
            case 0x2cc8a8u: goto label_2cc8a8;
            case 0x2cc8b8u: goto label_2cc8b8;
            default: break;
        }
    }

    ctx->pc = 0x2cc830u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cc830: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2cc834: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC834u);
        // 0x2cc838: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC838u);
        // 0x2cc83c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cc840: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC840u);
        // 0x2cc844: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cc848: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC848u);
        // 0x2cc84c: 0x8e430008  lw          $v1, 0x8($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC84Cu));
        // 0x2cc850: 0x8e240094  lw          $a0, 0x94($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 148), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC850u)))));
        // 0x2cc854: 0xae260098  sw          $a2, 0x98($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CC854u);
        // 0x2cc858: 0x2c820006  sltiu       $v0, $a0, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cc85c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2cc85cu;
    {
        const bool branch_taken_0x2cc85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC85Cu;
        // 0x2cc860: 0xae23009c  sw          $v1, 0x9C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 3), 0x2cc860u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc85c) {
            ctx->pc = 0x2CC8E0u;
            goto label_2cc8e0;
        }
    }
    ctx->pc = 0x2CC864u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2cc864: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2cc868: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2cc86c: 0x2442ced0  addiu       $v0, $v0, -0x3130
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954704)))));
        // 0x2cc870: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2cc874: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CC874u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2cc878: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CC880u: goto label_2cc880;
            case 0x2CC894u: goto label_2cc894;
            case 0x2CC8C0u: goto label_2cc8c0;
            case 0x2CC8D4u: goto label_2cc8d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC878u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CC880u;
label_2cc880:
    {
        uint64_t bb_r4 = 0;
        // 0x2cc880: 0x9642000c  lhu         $v0, 0xC($s2)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 12), ctx->pc = 0x2CC880u));
        // 0x2cc884: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2cc888: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2cc88c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2cc88cu;
    {
        const bool branch_taken_0x2cc88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC88Cu;
        // 0x2cc890: 0xae2200ac  sw          $v0, 0xAC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2), 0x2cc890u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc88c) {
            ctx->pc = 0x2CC8B0u;
            goto label_2cc8b0;
        }
    }
    ctx->pc = 0x2CC894u;
label_2cc894:
    {
        uint64_t bb_r16 = 0;
        // 0x2cc894: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2cc898: 0x9645000c  lhu         $a1, 0xC($s2)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 12), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2CC898u));
        // 0x2cc89c: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x2cc8a0: 0xc0b4166  jal         func_2D0598
        SET_GPR_U32(ctx, 31, 0x2CC8A8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2cc8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmEntryPtr_0x2d0598, 0x2d0598u, 0x2cc8a8u)) {
        return;
    }
label_2cc8a8:
    // 0x2cc8a8: 0xae2200a8  sw          $v0, 0xA8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2), 0x2cc8a8u);
    // 0x2cc8ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cc8b0:
    // 0x2cc8b0: 0xc0b415e  jal         func_2D0578
    SET_GPR_U32(ctx, 31, 0x2CC8B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC8B0u;
    // 0x2cc8b4: 0x9645000e  lhu         $a1, 0xE($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 14), 0x2cc8b4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmLinkPtr_0x2d0578, 0x2d0578u, 0x2cc8b8u)) {
        return;
    }
label_2cc8b8:
    // 0x2cc8b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2cc8b8u;
    {
        const bool branch_taken_0x2cc8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC8B8u;
        // 0x2cc8bc: 0xae2200a4  sw          $v0, 0xA4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2), 0x2cc8bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc8b8) {
            ctx->pc = 0x2CC8E0u;
            goto label_2cc8e0;
        }
    }
    ctx->pc = 0x2CC8C0u;
label_2cc8c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2cc8c0: 0x9642000c  lhu         $v0, 0xC($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), ctx->pc = 0x2CC8C0u))));
        // 0x2cc8c4: 0xa62200a0  sh          $v0, 0xA0($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 160), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CC8C4u);
        // 0x2cc8c8: 0x9643000e  lhu         $v1, 0xE($s2)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CC8C8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cc8cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2cc8ccu;
    {
        const bool branch_taken_0x2cc8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC8CCu;
        // 0x2cc8d0: 0xa62300a2  sh          $v1, 0xA2($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 162), (uint16_t)GPR_U32(ctx, 3), 0x2cc8d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc8cc) {
            ctx->pc = 0x2CC8E0u;
            goto label_2cc8e0;
        }
    }
label_2cc8d4:
    // 0x2cc8d4: 0xae200094  sw          $zero, 0x94($s1)
    ctx->pc = 0x2cc8d4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 0), 0x2cc8d4u);
    // 0x2cc8d8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2cc8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cc8dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cc8d8) {
            ctx->pc = 0x2CC8E4u;
            goto label_2cc8e4;
        }
    }
label_2cc8e0:
    // 0x2cc8e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cc8e4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cc8e4: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2CC8E4u));
        // 0x2cc8e8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CC8E8u));
        // 0x2cc8ec: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CC8ECu));
        // 0x2cc8f0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2CC8F0u));
    }
    // 0x2cc8f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cc8f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2cc8fc: 0x0  nop
    // NOP
    ctx->pc = 0x2cc900u;
}