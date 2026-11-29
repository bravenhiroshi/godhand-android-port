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

// Function: _rix_000
// Address: 0x39f0e8 - 0x39f160
void _rix_000_0x39f0e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_rix_000_0x39f0e8");
#endif

    if (__builtin_expect(ctx->pc != 0x39f0e8u, 0)) {
        switch (ctx->pc) {
            case 0x39f10cu: goto label_39f10c;
            default: break;
        }
    }

    ctx->pc = 0x39f0e8u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = 0;
        uint64_t bb_r12 = 0;
        // 0x39f0e8: 0x8c8e0000  lw          $t6, 0x0($a0)
        SET_GPR_S32(ctx, 14, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x39F0E8u));
        // 0x39f0ec: 0x8c850014  lw          $a1, 0x14($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x39F0ECu));
        // 0x39f0f0: 0x8c860018  lw          $a2, 0x18($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), ctx->pc = 0x39F0F0u));
        // 0x39f0f4: 0x8c8c0010  lw          $t4, 0x10($a0)
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x39F0F4u)))));
        // 0x39f0f8: 0x8c880004  lw          $t0, 0x4($a0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x39F0F8u)))));
        // 0x39f0fc: 0x8c870008  lw          $a3, 0x8($a0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x39F0FCu));
        // 0x39f100: 0x5180000  mtsab       $t0, 0x0
        ctx->sa = ((static_cast<uint32_t>(bb_r8) ^ (uint32_t)0) & 0xF) << 3;
        // 0x39f104: 0xc5840  sll         $t3, $t4, 1
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(static_cast<uint32_t>(bb_r12), 1));
        // 0x39f108: 0x240fffff  addiu       $t7, $zero, -0x1
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
label_39f10c:
    // 0x39f10c: 0x78a80000  lq          $t0, 0x0($a1)
    SET_GPR_VEC(ctx, 8, READ128_PC(ADD32(GPR_U32(ctx, 5), 0), 0x39f10cu));
    // 0x39f110: 0x78c90000  lq          $t1, 0x0($a2)
    SET_GPR_VEC(ctx, 9, READ128_PC(ADD32(GPR_U32(ctx, 6), 0), 0x39f110u));
    // 0x39f114: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x39f114u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x39f118: 0xac2821  addu        $a1, $a1, $t4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r12))))));
        // 0x39f11c: 0xcc3021  addu        $a2, $a2, $t4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r12))))));
        // 0x39f120: 0x712856e8  qfsrv       $t2, $t1, $t0
        SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
        // 0x39f124: 0x700a4688  pextlb      $t0, $zero, $t2
        SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        // 0x39f128: 0x700a4ea8  pextub      $t1, $zero, $t2
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        // 0x39f12c: 0x7dc80000  sq          $t0, 0x0($t6)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), GPR_VEC(ctx, 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39F12Cu);
        // 0x39f130: 0x7dc90010  sq          $t1, 0x10($t6)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 16), GPR_VEC(ctx, 9), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39F130u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x39f134: 0x1ce0fff5  bgtz        $a3, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x39f134 = (GPR_S64(ctx, 7) > 0);
        // 0x39f138: 0x1cb7021  addu        $t6, $t6, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
        if (branch_taken_0x39f134) {
            ctx->pc = 0x39F10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39f10c;
        }
    }
    ctx->pc = 0x39F13Cu;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        // 0x39f13c: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x39f140: 0x24c60080  addiu       $a2, $a2, 0x80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 128)))));
        // 0x39f144: 0x8c87000c  lw          $a3, 0xC($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 12), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39F144u)))));
        // 0x39f148: 0x1e75024  and         $t2, $t7, $a3
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) & bb_r7);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39f14c: 0x1540ffef  bnez        $t2, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x39f14c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        // 0x39f150: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39f14c) {
            ctx->pc = 0x39F10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39f10c;
        }
    }
    ctx->pc = 0x39F154u;
    // 0x39f154: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39f15c: 0x0  nop
    // NOP
    ctx->pc = 0x39f160u;
}