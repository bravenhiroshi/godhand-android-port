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

// Function: SyncDCache
// Address: 0x3b0510 - 0x3b0598
void SyncDCache_0x3b0510(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SyncDCache_0x3b0510");
#endif

    if (__builtin_expect(ctx->pc != 0x3b0510u, 0)) {
        switch (ctx->pc) {
            case 0x3b0548u: goto label_3b0548;
            case 0x3b055cu: goto label_3b055c;
            default: break;
        }
    }

    ctx->pc = 0x3b0510u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b0510: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b0514: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0514u);
        // 0x3b0518: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0518u);
        // 0x3b051c: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0520: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0520u);
        // 0x3b0524: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0528: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0528u);
        // 0x3b052c: 0x40106000  mfc0        $s0, Status
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ctx->cop0_status))));
        // 0x3b0530: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x3b0534: 0x2028024  and         $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b0538: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b0538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0538) {
            ctx->pc = 0x3B0548u;
            goto label_3b0548;
        }
    }
    // 0x3b0540: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x3B0548u);
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b0548u)) {
        return;
    }
    ctx->pc = 0x3B0548u;
label_3b0548:
    {
        uint64_t bb_r4 = 0;
        // 0x3b0548: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b054c: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65472));
        // 0x3b0550: 0x2242824  and         $a1, $s1, $a0
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & bb_r4);
        // 0x3b0554: 0xc0ec11a  jal         func_3B0468
        SET_GPR_U32(ctx, 31, 0x3B055Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b0558: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->pc = 0x3B0468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0468u, 0x3B0554u, 0x3B055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b055c:
    // 0x3b055c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3b055cu;
    {
        const bool branch_taken_0x3b055c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B055Cu;
        // 0x3b0560: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b0560u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b055c) {
            ctx->pc = 0x3B0578u;
            goto label_3b0578;
        }
    }
    ctx->pc = 0x3B0564u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b0564: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B0564u));
        // 0x3b0568: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B0568u));
        // 0x3b056c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B056Cu));
    }
    // 0x3b0570: 0x80ed8fc  j           func_3B63F0
    // 0x3b0574: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->pc = 0x3B63F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B63F0u, 0x3B0570u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B0578u;
label_3b0578:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b0578: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B0578u));
        // 0x3b057c: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B057Cu));
        // 0x3b0580: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B0580u));
    }
    // 0x3b0584: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b0588: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B058Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3b058c: 0x0  nop
        // NOP
        // 0x3b0590: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & GPR_U64(ctx, 2)));
        // 0x3b0594: 0x0  nop
        // NOP
        ctx->pc = 0x3b0598u;
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
}