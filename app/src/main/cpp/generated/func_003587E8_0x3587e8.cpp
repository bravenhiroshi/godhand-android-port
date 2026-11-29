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

// Function: func_003587E8
// Address: 0x3587e8 - 0x358888
void func_003587E8_0x3587e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003587E8_0x3587e8");
#endif

    if (__builtin_expect(ctx->pc != 0x3587e8u, 0)) {
        switch (ctx->pc) {
            case 0x3587fcu: goto label_3587fc;
            case 0x358828u: goto label_358828;
            case 0x358830u: goto label_358830;
            case 0x358838u: goto label_358838;
            case 0x358840u: goto label_358840;
            case 0x358850u: goto label_358850;
            default: break;
        }
    }

    ctx->pc = 0x3587e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3587e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3587ec: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3587ECu);
        // 0x3587f0: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3587F0u);
        // 0x3587f4: 0xc0d37b2  jal         func_34DEC8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3587FCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3587f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj34D8_SetGlobalEE0B8_IfField48_0x34dec8, 0x34dec8u, 0x3587fcu)) {
        return;
    }
label_3587fc:
    // 0x3587fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3587fcu;
    {
        const bool branch_taken_0x3587fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x358800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587FCu;
        // 0x358800: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 8), 0x358800u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3587fc) {
            ctx->pc = 0x358820u;
            goto label_358820;
        }
    }
    ctx->pc = 0x358804u;
    {
        uint64_t bb_r5 = 0;
        // 0x358804: 0x3c05ff00  lui         $a1, 0xFF00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x358808: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x358808u));
        // 0x35880c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x358810: 0x34a50131  ori         $a1, $a1, 0x131
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)305));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x358814: 0x80d375c  j           func_34DD70
    // 0x358818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x34DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD70u, 0x358814u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x35881c: 0x0  nop
    // NOP
label_358820:
    // 0x358820: 0xc0d6270  jal         func_3589C0
    SET_GPR_U32(ctx, 31, 0x358828u);
    // 0x358824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003589C0_0x3589c0, 0x3589c0u, 0x358828u)) {
        return;
    }
label_358828:
    // 0x358828: 0xc0d3426  jal         func_34D098
    SET_GPR_U32(ctx, 31, 0x358830u);
    // 0x35882c: 0x26040078  addiu       $a0, $s0, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034D098_0x34d098, 0x34d098u, 0x358830u)) {
        return;
    }
label_358830:
    // 0x358830: 0xc0d2f56  jal         func_34BD58
    SET_GPR_U32(ctx, 31, 0x358838u);
    // 0x358834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SFBUF_DestroySj_0x34bd58, 0x34bd58u, 0x358838u)) {
        return;
    }
label_358838:
    // 0x358838: 0xc0d6222  jal         func_358888
    SET_GPR_U32(ctx, 31, 0x358840u);
    // 0x35883c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00358888_0x358888, 0x358888u, 0x358840u)) {
        return;
    }
    ctx->pc = 0x358840u;
label_358840:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x358840: 0x24040007  addiu       $a0, $zero, 0x7
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x358844: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x358848: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x35884c: 0x2443e2c4  addiu       $v1, $v0, -0x1D3C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294959812));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_358850:
    // 0x358850: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x358850u));
    // 0x358854: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x358854u;
    {
        const bool branch_taken_0x358854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x358854) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x358854u;
            // 0x358858: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x358858u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x35885Cu;
            goto label_35885c;
        }
    }
    ctx->pc = 0x35885Cu;
label_35885c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x35885c: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x358860: 0x0  nop
        // NOP
        // 0x358864: 0x0  nop
        // NOP
        // 0x358868: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x35886c: 0x481fff8  bgez        $a0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x35886c = (GPR_S64(ctx, 4) >= 0);
        // 0x358870: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x35886c) {
            ctx->pc = 0x358850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_358850;
        }
    }
    ctx->pc = 0x358874u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x358874: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x358874u));
        // 0x358878: 0xa0102d  daddu       $v0, $a1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x35887c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35887Cu));
    }
    // 0x358880: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x358884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358888u;
}