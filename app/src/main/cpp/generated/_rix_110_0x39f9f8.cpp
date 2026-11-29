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

// Function: _rix_110
// Address: 0x39f9f8 - 0x39fad0
void _rix_110_0x39f9f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_rix_110_0x39f9f8");
#endif

    if (__builtin_expect(ctx->pc != 0x39f9f8u, 0)) {
        switch (ctx->pc) {
            case 0x39fa24u: goto label_39fa24;
            default: break;
        }
    }

    ctx->pc = 0x39f9f8u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r9 = 0;
        // 0x39f9f8: 0x8c8e0000  lw          $t6, 0x0($a0)
        SET_GPR_S32(ctx, 14, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x39F9F8u));
        // 0x39f9fc: 0x8c850014  lw          $a1, 0x14($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x39F9FCu));
        // 0x39fa00: 0x8c860018  lw          $a2, 0x18($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), ctx->pc = 0x39FA00u));
        // 0x39fa04: 0x8c890010  lw          $t1, 0x10($a0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x39FA04u)))));
        // 0x39fa08: 0x8c8d0004  lw          $t5, 0x4($a0)
        SET_GPR_S32(ctx, 13, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39FA08u));
        // 0x39fa0c: 0x8c870008  lw          $a3, 0x8($a0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39FA0Cu));
        // 0x39fa10: 0x7000cce9  pnor        $t9, $zero, $zero
        SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x39fa14: 0x7019cbf6  psrlh       $t9, $t9, 15
        SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
        // 0x39fa18: 0x24180001  addiu       $t8, $zero, 0x1
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39fa1c: 0x94040  sll         $t0, $t1, 1
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(static_cast<uint32_t>(bb_r9), 1));
        // 0x39fa20: 0x240bffff  addiu       $t3, $zero, -0x1
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_39fa24:
    // 0x39fa24: 0x78aa0000  lq          $t2, 0x0($a1)
    SET_GPR_VEC(ctx, 10, READ128_PC(ADD32(GPR_U32(ctx, 5), 0), 0x39fa24u));
    // 0x39fa28: 0x78cf0000  lq          $t7, 0x0($a2)
    SET_GPR_VEC(ctx, 15, READ128_PC(ADD32(GPR_U32(ctx, 6), 0), 0x39fa28u));
    // 0x39fa2c: 0x5b80000  mtsab       $t5, 0x0
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x39fa30: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x39fa34: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x39fa38: 0x70025688  pextlb      $t2, $zero, $v0
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x39fa3c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x39fa3cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x39fa40: 0x70027ea8  pextub      $t7, $zero, $v0
        SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
        // 0x39fa44: 0x7180000  mtsab       $t8, 0x0
        ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
        // 0x39fa48: 0x70621ee8  qfsrv       $v1, $v1, $v0
        SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
        // 0x39fa4c: 0x70031688  pextlb      $v0, $zero, $v1
        SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
        // 0x39fa50: 0x70031ea8  pextub      $v1, $zero, $v1
        SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
        // 0x39fa54: 0x71425108  paddh       $t2, $t2, $v0
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
        // 0x39fa58: 0x71e37908  paddh       $t7, $t7, $v1
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
        // 0x39fa5c: 0x71591108  paddh       $v0, $t2, $t9
        SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
        // 0x39fa60: 0x71f91908  paddh       $v1, $t7, $t9
        SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
        // 0x39fa64: 0x70021076  psrlh       $v0, $v0, 1
        SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
        // 0x39fa68: 0x70031876  psrlh       $v1, $v1, 1
        SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
        // 0x39fa6c: 0x79ca0000  lq          $t2, 0x0($t6)
        SET_GPR_VEC(ctx, 10, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), ctx->pc = 0x39FA6Cu));
        // 0x39fa70: 0x79cf0010  lq          $t7, 0x10($t6)
        SET_GPR_VEC(ctx, 15, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 16), ctx->pc = 0x39FA70u));
        // 0x39fa74: 0x704a1108  paddh       $v0, $v0, $t2
        SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
        // 0x39fa78: 0x706f1908  paddh       $v1, $v1, $t7
        SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
        // 0x39fa7c: 0x70595108  paddh       $t2, $v0, $t9
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
        // 0x39fa80: 0x700a1076  psrlh       $v0, $t2, 1
        SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
        // 0x39fa84: 0x70605188  pcgth       $t2, $v1, $zero
        SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
        // 0x39fa88: 0x700a53f6  psrlh       $t2, $t2, 15
        SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
        // 0x39fa8c: 0x706a5108  paddh       $t2, $v1, $t2
        SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
        // 0x39fa90: 0x700a1876  psrlh       $v1, $t2, 1
        SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
        // 0x39fa94: 0x7dc20000  sq          $v0, 0x0($t6)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), GPR_VEC(ctx, 2), ctx->pc = 0x39FA94u);
        // 0x39fa98: 0x7dc30010  sq          $v1, 0x10($t6)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 16), GPR_VEC(ctx, 3), ctx->pc = 0x39FA98u);
        // 0x39fa9c: 0xa92821  addu        $a1, $a1, $t1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r9))))));
        // 0x39faa0: 0xc93021  addu        $a2, $a2, $t1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r9))))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x39faa4: 0x1ce0ffdf  bgtz        $a3, . + 4 + (-0x21 << 2)
    {
        const bool branch_taken_0x39faa4 = (GPR_S64(ctx, 7) > 0);
        // 0x39faa8: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        if (branch_taken_0x39faa4) {
            ctx->pc = 0x39FA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39fa24;
        }
    }
    ctx->pc = 0x39FAACu;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        // 0x39faac: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x39fab0: 0x24c60080  addiu       $a2, $a2, 0x80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 128)))));
        // 0x39fab4: 0x8c87000c  lw          $a3, 0xC($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 12), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39FAB4u)))));
        // 0x39fab8: 0x1676024  and         $t4, $t3, $a3
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & bb_r7);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x39fabc: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    {
        const bool branch_taken_0x39fabc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        // 0x39fac0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39fabc) {
            ctx->pc = 0x39FA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39fa24;
        }
    }
    ctx->pc = 0x39FAC4u;
    // 0x39fac4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39facc: 0x0  nop
    // NOP
    ctx->pc = 0x39fad0u;
}