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

// Function: func_002B45F8
// Address: 0x2b45f8 - 0x2b4690
void func_002B45F8_0x2b45f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B45F8_0x2b45f8");
#endif

    if (__builtin_expect(ctx->pc != 0x2b45f8u, 0)) {
        switch (ctx->pc) {
            case 0x2b4620u: goto label_2b4620;
            case 0x2b4654u: goto label_2b4654;
            case 0x2b4664u: goto label_2b4664;
            default: break;
        }
    }

    ctx->pc = 0x2b45f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b45f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2b45fc: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B45FCu);
        // 0x2b4600: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4600u);
        // 0x2b4604: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b4608: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4608u);
        // 0x2b460c: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        // 0x2b4610: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4610u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b4614: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2b4614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b4618: 0x34128000  ori         $s2, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        if (branch_taken_0x2b4614) {
            ctx->pc = 0x2B465Cu;
            goto label_2b465c;
        }
    }
    // 0x2b461c: 0x0  nop
    ctx->pc = 0x2b461cu;
    // NOP
label_2b4620:
    {
        uint64_t bb_r3 = 0;
        // 0x2b4620: 0x96030000  lhu         $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2B4620u))));
        // 0x2b4624: 0x313c2  srl         $v0, $v1, 15
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(static_cast<uint32_t>(bb_r3), 15));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b4628: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b4628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b462c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b4628) {
            ctx->pc = 0x2B464Cu;
            goto label_2b464c;
        }
    }
    // 0x2b4630: 0x3062ff00  andi        $v0, $v1, 0xFF00
    ctx->pc = 0x2b4630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x2b4634: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2b4634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2b4634) {
            ctx->pc = 0x2B4644u;
            goto label_2b4644;
        }
    }
    ctx->pc = 0x2B463Cu;
    // 0x2b463c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2b463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b4640: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b463c) {
            ctx->pc = 0x2B466Cu;
            goto label_2b466c;
        }
    }
    ctx->pc = 0x2B4644u;
label_2b4644:
    // 0x2b4644: 0x10520009  beq         $v0, $s2, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2b4644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        // 0x2b4648: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b4644) {
            ctx->pc = 0x2B466Cu;
            goto label_2b466c;
        }
    }
label_2b464c:
    // 0x2b464c: 0xc0abc7e  jal         func_2AF1F8
    SET_GPR_U32(ctx, 31, 0x2B4654u);
    if (!runtime->callDirectStatic(rdram, ctx, &cMessCommon_getCodeSize_0x2af1f8, 0x2af1f8u, 0x2b4654u)) {
        return;
    }
    ctx->pc = 0x2B4654u;
label_2b4654:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b4654: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b4658: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_2b465c:
    // 0x2b465c: 0xc0abc86  jal         func_2AF218
    SET_GPR_U32(ctx, 31, 0x2B4664u);
    // 0x2b4660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF218_0x2af218, 0x2af218u, 0x2b4664u)) {
        return;
    }
    ctx->pc = 0x2B4664u;
label_2b4664:
    // 0x2b4664: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x2b4664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b4668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b4664) {
            ctx->pc = 0x2B4620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4620;
        }
    }
    ctx->pc = 0x2B466Cu;
label_2b466c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b466c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2B466Cu));
        // 0x2b4670: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B4670u));
        // 0x2b4674: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B4674u));
        // 0x2b4678: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B4678u));
    }
    // 0x2b467c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b4680: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B467Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4684u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b4684: 0x0  nop
        // NOP
        // 0x2b4688: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x2b468c: 0x0  nop
        // NOP
        ctx->pc = 0x2b4690u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}