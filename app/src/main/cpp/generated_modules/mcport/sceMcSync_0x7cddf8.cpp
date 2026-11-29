#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: sceMcSync
// Address: 0x7cddf8 - 0x7cdec0
void sceMcSync_0x7cddf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMcSync_0x7cddf8");
#endif

    if (__builtin_expect(ctx->pc != 0x7cddf8u, 0)) {
        switch (ctx->pc) {
            case 0x7cde44u: goto label_7cde44;
            case 0x7cde5cu: goto label_7cde5c;
            case 0x7cde94u: goto label_7cde94;
            default: break;
        }
    }


    ctx->pc = 0x7cddf8u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cddf8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7cddfc: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDDFCu);
        // 0x7cde00: 0x3c13007d  lui         $s3, 0x7D
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cde04: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDE04u);
        // 0x7cde08: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDE08u);
        // 0x7cde0c: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cde10: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDE10u);
        // 0x7cde14: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cde18: 0x8e6207b0  lw          $v0, 0x7B0($s3)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7D07B0u));
        // 0x7cde1c: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7cde20: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDE20u);
        // 0x7cde24: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CDE24u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cde28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7cde28u;
    {
        const bool branch_taken_0x7cde28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDE28u;
        // 0x7cde2c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x7cde2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cde28) {
            ctx->pc = 0x7CDE38u;
            goto label_7cde38;
        }
    }
    ctx->pc = 0x7CDE30u;
    // 0x7cde30: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x7cde30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cde34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x7cde30) {
            ctx->pc = 0x7CDE98u;
            goto label_7cde98;
        }
    }
label_7cde38:
    // 0x7cde38: 0x3c11007d  lui         $s1, 0x7D
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)125 << 16));
    // 0x7cde3c: 0xc0ebf3c  jal         func_3AFCF0
    SET_GPR_U32(ctx, 31, 0x7CDE44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE3Cu;
    // 0x7cde40: 0x8e2407b8  lw          $a0, 0x7B8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1976), 0x7cde40u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::PollSema_0x3afcf0, 0x3AFCF0u, 0x7CDE44u)) {
        return;
    }
    ctx->pc = 0x7CDE44u;
label_7cde44:
    // 0x7cde44: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7cde44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x7cde48: 0x28500000  slti        $s0, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
        if (branch_taken_0x7cde44) {
            ctx->pc = 0x7CDE5Cu;
            goto label_7cde5c;
        }
    }
    // 0x7cde4c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7cde4cu;
    {
        const bool branch_taken_0x7cde4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDE4Cu;
        // 0x7cde50: 0x8e2407b8  lw          $a0, 0x7B8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1976), 0x7cde50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cde4c) {
            ctx->pc = 0x7CDE5Cu;
            goto label_7cde5c;
        }
    }
    // 0x7cde54: 0xc0ebf38  jal         func_3AFCE0
    SET_GPR_U32(ctx, 31, 0x7CDE5Cu);
    // 0x7cde58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::WaitSema_0x3afce0, 0x3AFCE0u, 0x7CDE5Cu)) {
        return;
    }
    ctx->pc = 0x7CDE5Cu;
label_7cde5c:
    // 0x7cde5c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7cde5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x7cde60: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x7cde5c) {
            ctx->pc = 0x7CDE6Cu;
            goto label_7cde6c;
        }
    }
    ctx->pc = 0x7CDE64u;
    {
        uint64_t bb_r2 = 0;
        // 0x7cde64: 0x8e6207b0  lw          $v0, 0x7B0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1968), ctx->pc = 0x7CDE64u)))));
        // 0x7cde68: 0xae820000  sw          $v0, 0x0($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CDE68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7cde6c:
    // 0x7cde6c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7cde6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7cde70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7cde6c) {
            ctx->pc = 0x7CDE98u;
            goto label_7cde98;
        }
    }
    // 0x7cde74: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x7cde74u;
    {
        const bool branch_taken_0x7cde74 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDE74u;
        // 0x7cde78: 0xae6007b0  sw          $zero, 0x7B0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 1968), GPR_U32(ctx, 0), 0x7cde78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cde74) {
            ctx->pc = 0x7CDE88u;
            goto label_7cde88;
        }
    }
    ctx->pc = 0x7CDE7Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x7cde7c: 0x3c02007d  lui         $v0, 0x7D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        // 0x7cde80: 0x8c432f40  lw          $v1, 0x2F40($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7D2F40u)))));
        // 0x7cde84: 0xaea30000  sw          $v1, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CDE84u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7cde88:
    // 0x7cde88: 0x3c02007d  lui         $v0, 0x7D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
    // 0x7cde8c: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x7CDE94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE8Cu;
    // 0x7cde90: 0x8c4407b4  lw          $a0, 0x7B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1972), 0x7cde90u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::SignalSema_0x3afcc0, 0x3AFCC0u, 0x7CDE94u)) {
        return;
    }
label_7cde94:
    // 0x7cde94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cde94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cde98:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cde98: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7CDE98u));
        // 0x7cde9c: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7CDE9Cu));
        // 0x7cdea0: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7CDEA0u));
        // 0x7cdea4: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7CDEA4u));
        // 0x7cdea8: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7CDEA8u));
        // 0x7cdeac: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CDEACu));
        // 0x7cdeb0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7CDEB0u));
    }
    // 0x7cdeb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cdeb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CDEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7cdebc: 0x0  nop
    // NOP
    ctx->pc = 0x7cdec0u;
}
} // namespace gh_mcport
