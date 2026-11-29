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

// Function: UpdatePendingFlags_376820
// Address: 0x376820 - 0x3768b0
void UpdatePendingFlags_376820_0x376820(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdatePendingFlags_376820_0x376820");
#endif

    if (__builtin_expect(ctx->pc != 0x376820u, 0)) {
        switch (ctx->pc) {
            case 0x37684cu: goto label_37684c;
            case 0x37685cu: goto label_37685c;
            case 0x37686cu: goto label_37686c;
            case 0x376884u: goto label_376884;
            case 0x37689cu: goto label_37689c;
            default: break;
        }
    }

    ctx->pc = 0x376820u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x376820: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x376824: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376824u);
        // 0x376828: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376828u);
        // 0x37682c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x376830: 0x96020012  lhu         $v0, 0x12($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376830u))));
        // 0x376834: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x376838: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x376838u;
    {
        const bool branch_taken_0x376838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x376838) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x376838u;
            // 0x37683c: 0x96020012  lhu         $v0, 0x12($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 18), 0x37683cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x376870u;
            goto label_376870;
        }
    }
    // 0x376840: 0x86040020  lh          $a0, 0x20($s0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 32), 0x376840u));
    // 0x376844: 0xc0de02c  jal         func_3780B0
    SET_GPR_U32(ctx, 31, 0x37684Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376844u;
    // 0x376848: 0x86050018  lh          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 24), 0x376848u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003780B0_0x3780b0, 0x3780b0u, 0x37684cu)) {
        return;
    }
    ctx->pc = 0x37684Cu;
label_37684c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37684c: 0x86040022  lh          $a0, 0x22($s0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 34), ctx->pc = 0x37684Cu));
        // 0x376850: 0x86050018  lh          $a1, 0x18($s0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x376850u));
    }
    // 0x376854: 0xc0de02c  jal         func_3780B0
    SET_GPR_U32(ctx, 31, 0x37685Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376854u;
    // 0x376858: 0xa6020024  sh          $v0, 0x24($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2), 0x376858u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003780B0_0x3780b0, 0x3780b0u, 0x37685cu)) {
        return;
    }
    ctx->pc = 0x37685Cu;
label_37685c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37685c: 0xa6020026  sh          $v0, 0x26($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 38), (uint16_t)GPR_U32(ctx, 2), ctx->pc = 0x37685Cu);
        // 0x376860: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x376864: 0xc0ddb4a  jal         func_376D28
        SET_GPR_U32(ctx, 31, 0x37686Cu);
    }
    // 0x376868: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00376D28_0x376d28, 0x376d28u, 0x37686cu)) {
        return;
    }
label_37686c:
    // 0x37686c: 0x96020012  lhu         $v0, 0x12($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 18), 0x37686cu));
label_376870:
    // 0x376870: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x376870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x376874: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x376874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x376878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x376874) {
            ctx->pc = 0x376884u;
            goto label_376884;
        }
    }
    // 0x37687c: 0xc0ddb4a  jal         func_376D28
    SET_GPR_U32(ctx, 31, 0x376884u);
    // 0x376880: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00376D28_0x376d28, 0x376d28u, 0x376884u)) {
        return;
    }
    ctx->pc = 0x376884u;
label_376884:
    {
        uint64_t bb_r2 = 0;
        // 0x376884: 0x96020012  lhu         $v0, 0x12($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 18), ctx->pc = 0x376884u))));
        // 0x376888: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37688c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37688c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x376890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37688c) {
            ctx->pc = 0x37689Cu;
            goto label_37689c;
        }
    }
    // 0x376894: 0xc0ddb4a  jal         func_376D28
    SET_GPR_U32(ctx, 31, 0x37689Cu);
    // 0x376898: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00376D28_0x376d28, 0x376d28u, 0x37689cu)) {
        return;
    }
    ctx->pc = 0x37689Cu;
label_37689c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37689c: 0xa6000012  sh          $zero, 0x12($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x37689Cu);
        // 0x3768a0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3768A0u));
        // 0x3768a4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3768A4u));
    }
    // 0x3768a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3768ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3768A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3768B0u;
}