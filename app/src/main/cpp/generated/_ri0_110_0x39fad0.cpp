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

// Function: _ri0_110
// Address: 0x39fad0 - 0x39fba0
void _ri0_110_0x39fad0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_ri0_110_0x39fad0");
#endif

    if (__builtin_expect(ctx->pc != 0x39fad0u, 0)) {
        switch (ctx->pc) {
            case 0x39faf8u: goto label_39faf8;
            case 0x39fb00u: goto label_39fb00;
            default: break;
        }
    }

    ctx->pc = 0x39fad0u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39fad0: 0x8c8e0000  lw          $t6, 0x0($a0)
        SET_GPR_S32(ctx, 14, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x39FAD0u));
        // 0x39fad4: 0x8c850014  lw          $a1, 0x14($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x39FAD4u));
        // 0x39fad8: 0x8c860018  lw          $a2, 0x18($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), ctx->pc = 0x39FAD8u));
        // 0x39fadc: 0x8c830010  lw          $v1, 0x10($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x39FADCu)))));
        // 0x39fae0: 0x8c8d0004  lw          $t5, 0x4($a0)
        SET_GPR_S32(ctx, 13, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39FAE0u));
        // 0x39fae4: 0x7000cce9  pnor        $t9, $zero, $zero
        SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x39fae8: 0x7019cbf6  psrlh       $t9, $t9, 15
        SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
        // 0x39faec: 0x24180001  addiu       $t8, $zero, 0x1
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39faf0: 0x240cffff  addiu       $t4, $zero, -0x1
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x39faf4: 0x31040  sll         $v0, $v1, 1
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_39faf8:
    // 0x39faf8: 0x8c870008  lw          $a3, 0x8($a0)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x39faf8u));
    // 0x39fafc: 0x240bffff  addiu       $t3, $zero, -0x1
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_39fb00:
    // 0x39fb00: 0xdca80000  ld          $t0, 0x0($a1)
    SET_GPR_U64(ctx, 8, READ64_PC(ADD32(GPR_U32(ctx, 5), 0), 0x39fb00u));
    // 0x39fb04: 0xdcc90000  ld          $t1, 0x0($a2)
    SET_GPR_U64(ctx, 9, READ64_PC(ADD32(GPR_U32(ctx, 6), 0), 0x39fb04u));
    // 0x39fb08: 0x71284389  pcpyld      $t0, $t1, $t0
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x39fb0c: 0x5b80000  mtsab       $t5, 0x0
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x39fb10: 0x710846e8  qfsrv       $t0, $t0, $t0
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x39fb14: 0x70084e88  pextlb      $t1, $zero, $t0
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x39fb18: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x39fb18u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x39fb1c: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x39fb20: 0xc33021  addu        $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r3))))));
        // 0x39fb24: 0x7180000  mtsab       $t8, 0x0
        ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
        // 0x39fb28: 0x700856e8  qfsrv       $t2, $zero, $t0
        SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
        // 0x39fb2c: 0x700a4688  pextlb      $t0, $zero, $t2
        SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        // 0x39fb30: 0x71285108  paddh       $t2, $t1, $t0
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        // 0x39fb34: 0x71595108  paddh       $t2, $t2, $t9
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
        // 0x39fb38: 0x700a5076  psrlh       $t2, $t2, 1
        SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
        // 0x39fb3c: 0x79c80000  lq          $t0, 0x0($t6)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39FB3Cu));
        // 0x39fb40: 0x71485108  paddh       $t2, $t2, $t0
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
        // 0x39fb44: 0x71404988  pcgth       $t1, $t2, $zero
        SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
        // 0x39fb48: 0x70094bf6  psrlh       $t1, $t1, 15
        SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
        // 0x39fb4c: 0x71495108  paddh       $t2, $t2, $t1
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
        // 0x39fb50: 0x700a5076  psrlh       $t2, $t2, 1
        SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
        // 0x39fb54: 0x7dca0000  sq          $t2, 0x0($t6)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), GPR_VEC(ctx, 10), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39FB54u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x39fb58: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x39fb58 = (GPR_S64(ctx, 7) > 0);
        // 0x39fb5c: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        if (branch_taken_0x39fb58) {
            ctx->pc = 0x39FB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39fb00;
        }
    }
    ctx->pc = 0x39FB60u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        // 0x39fb60: 0x24a50140  addiu       $a1, $a1, 0x140
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 320)))));
        // 0x39fb64: 0x24c60140  addiu       $a2, $a2, 0x140
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 320)))));
        // 0x39fb68: 0x8c87000c  lw          $a3, 0xC($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 12), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39FB68u)))));
        // 0x39fb6c: 0x1675024  and         $t2, $t3, $a3
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & bb_r7);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39fb70: 0x1540ffe3  bnez        $t2, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x39fb70 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        // 0x39fb74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39fb70) {
            ctx->pc = 0x39FB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39fb00;
        }
    }
    ctx->pc = 0x39FB78u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r14 = 0;
        // 0x39fb78: 0x8c8e0000  lw          $t6, 0x0($a0)
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x39FB78u)))));
        // 0x39fb7c: 0x8c850014  lw          $a1, 0x14($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); ctx->pc = 0x39FB7Cu)))));
        // 0x39fb80: 0x8c860018  lw          $a2, 0x18($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); ctx->pc = 0x39FB80u)))));
        // 0x39fb84: 0x25ce0080  addiu       $t6, $t6, 0x80
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r14), 128)))));
        // 0x39fb88: 0x24a50040  addiu       $a1, $a1, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 64)))));
        // 0x39fb8c: 0x24c60040  addiu       $a2, $a2, 0x40
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 64)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14));
    }
    // 0x39fb90: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    {
        const bool branch_taken_0x39fb90 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        // 0x39fb94: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39fb90) {
            ctx->pc = 0x39FAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39faf8;
        }
    }
    ctx->pc = 0x39FB98u;
    // 0x39fb98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FBA0u;
}