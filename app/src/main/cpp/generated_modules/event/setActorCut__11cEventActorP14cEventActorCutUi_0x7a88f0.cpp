#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: setActorCut__11cEventActorP14cEventActorCutUi
// Address: 0x7a88f0 - 0x7a8998
void setActorCut__11cEventActorP14cEventActorCutUi_0x7a88f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setActorCut__11cEventActorP14cEventActorCutUi_0x7a88f0");
#endif

    if (__builtin_expect(ctx->pc != 0x7a88f0u, 0)) {
        switch (ctx->pc) {
            case 0x7a8940u: goto label_7a8940;
            case 0x7a8960u: goto label_7a8960;
            default: break;
        }
    }


    ctx->pc = 0x7a88f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a88f0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7a88f4: 0x3c03007b  lui         $v1, 0x7B
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)123 << 16));
        // 0x7a88f8: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A88F8u);
        // 0x7a88fc: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A88FCu);
        // 0x7a8900: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8904: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8904u);
        // 0x7a8908: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a890c: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A890Cu);
        // 0x7a8910: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8910u);
        // 0x7a8914: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8918: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8918u);
        // 0x7a891c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A891Cu);
        // 0x7a8920: 0xae050010  sw          $a1, 0x10($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8920u);
        // 0x7a8924: 0x8e020004  lw          $v0, 0x4($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8924u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a8928: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7a8928u;
    {
        const bool branch_taken_0x7a8928 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x7A892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8928u;
        // 0x7a892c: 0x8c725288  lw          $s2, 0x5288($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 21128), 0x7a892cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8928) {
            ctx->pc = 0x7A8970u;
            goto label_7a8970;
        }
    }
    ctx->pc = 0x7A8930u;
    {
        uint64_t bb_r19 = 0;
        uint64_t bb_r21 = 0;
        // 0x7a8930: 0x2415001c  addiu       $s5, $zero, 0x1C
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x7a8934: 0x982d  daddu       $s3, $zero, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7a8938: 0x2751018  mult        $v0, $s3, $s5
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r19)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r21)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x7a893c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_7a8940:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x7a8940: 0x8e050010  lw          $a1, 0x10($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x7A8940u));
        // 0x7a8944: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8948: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a894c: 0x280382d  daddu       $a3, $s4, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8950: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x7a8954: 0x2729821  addu        $s3, $s3, $s2
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r18))))));
        // 0x7a8958: 0xc1ea266  jal         func_7A8998
        SET_GPR_U32(ctx, 31, 0x7A8960u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x7a895c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &mapActorCut__11cEventActorP14cEventActorCutiUi_0x7a8998, 0x7A8998u, 0x7A8960u)) {
        return;
    }
    ctx->pc = 0x7A8960u;
label_7a8960:
    {
        uint64_t bb_r2 = 0;
        // 0x7a8960: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x7A8960u)))));
        // 0x7a8964: 0x222102a  slt         $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a8968: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x7a8968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a896c: 0x2751018  mult        $v0, $s3, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x7a8968) {
            ctx->pc = 0x7A8940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a8940;
        }
    }
    ctx->pc = 0x7A8970u;
label_7a8970:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a8970: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7A8970u));
        // 0x7a8974: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7A8974u));
        // 0x7a8978: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7A8978u));
        // 0x7a897c: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7A897Cu));
        // 0x7a8980: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7A8980u));
        // 0x7a8984: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7A8984u));
        // 0x7a8988: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7A8988u));
    }
    // 0x7a898c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a8990: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A898Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7a8994: 0x0  nop
    // NOP
    ctx->pc = 0x7a8998u;
}
} // namespace gh_event
