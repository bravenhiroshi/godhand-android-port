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

// Function: func_0037A5F0
// Address: 0x37a5f0 - 0x37a668
void func_0037A5F0_0x37a5f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037A5F0_0x37a5f0");
#endif

    if (__builtin_expect(ctx->pc != 0x37a5f0u, 0)) {
        switch (ctx->pc) {
            case 0x37a610u: goto label_37a610;
            case 0x37a640u: goto label_37a640;
            case 0x37a650u: goto label_37a650;
            default: break;
        }
    }

    ctx->pc = 0x37a5f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x37a5f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x37a5f4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A5F4u);
        // 0x37a5f8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37a5fc: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A5FCu);
        // 0x37a600: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A600u);
        // 0x37a604: 0x263000cc  addiu       $s0, $s1, 0xCC
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 204));
        // 0x37a608: 0xc0e1d0c  jal         func_387430
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x37A610u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x37a60c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00387430_0x387430, 0x387430u, 0x37a610u)) {
        return;
    }
label_37a610:
    // 0x37a610: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x37a610u;
    {
        const bool branch_taken_0x37a610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37a610) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37A610u;
            // 0x37a614: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37a614u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37A654u;
            goto label_37a654;
        }
    }
    // 0x37a618: 0x8e030040  lw          $v1, 0x40($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x37a618u));
    // 0x37a61c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x37a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x37a620: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37a620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x37a624: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37a620) {
            ctx->pc = 0x37A638u;
            goto label_37a638;
        }
    }
    // 0x37a628: 0x82030007  lb          $v1, 0x7($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x37a628u));
    // 0x37a62c: 0x2402002f  addiu       $v0, $zero, 0x2F
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x37a630: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x37a630u;
    {
        const bool branch_taken_0x37a630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x37A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A630u;
        // 0x37a634: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37a634u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a630) {
            ctx->pc = 0x37A654u;
            goto label_37a654;
        }
    }
label_37a638:
    // 0x37a638: 0xc0e1be8  jal         func_386FA0
    SET_GPR_U32(ctx, 31, 0x37A640u);
    // 0x37a63c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00386FA0_0x386fa0, 0x386fa0u, 0x37a640u)) {
        return;
    }
label_37a640:
    // 0x37a640: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37a640u;
    {
        const bool branch_taken_0x37a640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A640u;
        // 0x37a644: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2), 0x37a644u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a640) {
            ctx->pc = 0x37A650u;
            goto label_37a650;
        }
    }
    // 0x37a648: 0xc0e1c38  jal         func_3870E0
    SET_GPR_U32(ctx, 31, 0x37A650u);
    // 0x37a64c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003870E0_0x3870e0, 0x3870e0u, 0x37a650u)) {
        return;
    }
label_37a650:
    // 0x37a650: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37a650u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37a650u));
label_37a654:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37a654: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37A654u));
        // 0x37a658: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37A658u));
    }
    // 0x37a65c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37a660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37a664: 0x0  nop
    // NOP
    ctx->pc = 0x37a668u;
}