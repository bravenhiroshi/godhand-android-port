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

// Function: func_002987F8
// Address: 0x2987f8 - 0x2988a8
void func_002987F8_0x2987f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002987F8_0x2987f8");
#endif

    if (__builtin_expect(ctx->pc != 0x2987f8u, 0)) {
        switch (ctx->pc) {
            case 0x298840u: goto label_298840;
            case 0x29884cu: goto label_29884c;
            case 0x298860u: goto label_298860;
            case 0x298870u: goto label_298870;
            case 0x29887cu: goto label_29887c;
            case 0x29888cu: goto label_29888c;
            case 0x298898u: goto label_298898;
            default: break;
        }
    }

    ctx->pc = 0x2987f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2987f8: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2987fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x298800: 0x46006032  c.eq.s      $f12, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x298804: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x298808: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x298808u;
    {
        const bool branch_taken_0x298808 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298808u;
        // 0x29880c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x29880cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x298808) {
            ctx->pc = 0x298898u;
            goto label_298898;
        }
    }
    // 0x298810: 0x2c820018  sltiu       $v0, $a0, 0x18
    ctx->pc = 0x298810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x298814: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x298814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x298818: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x298814) {
            ctx->pc = 0x298898u;
            goto label_298898;
        }
    }
    ctx->pc = 0x29881Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x29881c: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x298820: 0x2442ab00  addiu       $v0, $v0, -0x5500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945536)))));
        // 0x298824: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x298828: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x298828u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x29882c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x298834u: goto label_298834;
            case 0x298854u: goto label_298854;
            case 0x298898u: goto label_298898;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29882Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_298834:
    // 0x298834: 0x2404001e  addiu       $a0, $zero, 0x1E
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x298838: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x298840u);
    // 0x29883c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x298840u)) {
        return;
    }
label_298840:
    // 0x298840: 0x2404001f  addiu       $a0, $zero, 0x1F
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x298844: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x29884Cu);
    // 0x298848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x29884cu)) {
        return;
    }
label_29884c:
    // 0x29884c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x29884cu;
    {
        const bool branch_taken_0x29884c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29884Cu;
        // 0x298850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x298850u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29884c) {
            ctx->pc = 0x29889Cu;
            goto label_29889c;
        }
    }
label_298854:
    // 0x298854: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x298858: 0xc07f1d0  jal         func_1FC740
    SET_GPR_U32(ctx, 31, 0x298860u);
    // 0x29885c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    ctx->pc = 0x1FC740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC740u, 0x298858u, 0x298860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298860u;
label_298860:
    // 0x298860: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x298860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x298864: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x298860) {
            ctx->pc = 0x298884u;
            goto label_298884;
        }
    }
    // 0x298868: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x298870u);
    // 0x29886c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x298870u)) {
        return;
    }
label_298870:
    // 0x298870: 0x2404001f  addiu       $a0, $zero, 0x1F
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x298874: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x29887Cu);
    // 0x298878: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x29887cu)) {
        return;
    }
label_29887c:
    // 0x29887c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29887cu;
    {
        const bool branch_taken_0x29887c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29887Cu;
        // 0x298880: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x298880u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29887c) {
            ctx->pc = 0x29889Cu;
            goto label_29889c;
        }
    }
label_298884:
    // 0x298884: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x29888Cu);
    // 0x298888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x29888cu)) {
        return;
    }
label_29888c:
    // 0x29888c: 0x2404001f  addiu       $a0, $zero, 0x1F
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x298890: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x298898u);
    // 0x298894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x298898u)) {
        return;
    }
label_298898:
    // 0x298898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x298898u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x298898u));
label_29889c:
    // 0x29889c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2988a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29889Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2988a4: 0x0  nop
    // NOP
    ctx->pc = 0x2988a8u;
}