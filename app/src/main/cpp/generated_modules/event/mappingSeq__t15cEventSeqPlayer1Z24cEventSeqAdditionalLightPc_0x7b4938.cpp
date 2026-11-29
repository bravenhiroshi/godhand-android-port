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
// Function: mappingSeq__t15cEventSeqPlayer1Z24cEventSeqAdditionalLightPc
// Address: 0x7b4938 - 0x7b4a00
void mappingSeq__t15cEventSeqPlayer1Z24cEventSeqAdditionalLightPc_0x7b4938(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("mappingSeq__t15cEventSeqPlayer1Z24cEventSeqAdditionalLightPc_0x7b4938");
#endif

    if (__builtin_expect(ctx->pc != 0x7b4938u, 0)) {
        switch (ctx->pc) {
            case 0x7b4960u: goto label_7b4960;
            case 0x7b4978u: goto label_7b4978;
            case 0x7b4988u: goto label_7b4988;
            case 0x7b499cu: goto label_7b499c;
            case 0x7b49acu: goto label_7b49ac;
            case 0x7b49b8u: goto label_7b49b8;
            case 0x7b49c4u: goto label_7b49c4;
            case 0x7b49d0u: goto label_7b49d0;
            default: break;
        }
    }


    ctx->pc = 0x7b4938u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b4938: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x7b493c: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B493Cu);
        // 0x7b4940: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b4944: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4944u);
        // 0x7b4948: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4948u);
        // 0x7b494c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B494Cu);
        // 0x7b4950: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4950u);
        // 0x7b4954: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4954u);
        // 0x7b4958: 0xc1ec756  jal         func_7B1D58
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B4960u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b495c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &setName__21cEventSeqPlayerCommonPc_0x7b1d58, 0x7B1D58u, 0x7B4960u)) {
        return;
    }
label_7b4960:
    // 0x7b4960: 0x8e220014  lw          $v0, 0x14($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 20), 0x7b4960u));
    // 0x7b4964: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7b4964u;
    {
        const bool branch_taken_0x7b4964 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x7B4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4964u;
        // 0x7b4968: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x7b4968u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4964) {
            ctx->pc = 0x7B49E0u;
            goto label_7b49e0;
        }
    }
    // 0x7b496c: 0x3c14007b  lui         $s4, 0x7B
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)123 << 16));
    // 0x7b4970: 0x3c13007b  lui         $s3, 0x7B
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)123 << 16));
    // 0x7b4974: 0x0  nop
    // NOP
label_7b4978:
    // 0x7b4978: 0x96050000  lhu         $a1, 0x0($s0)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x7b4978u));
    // 0x7b497c: 0x26845280  addiu       $a0, $s4, 0x5280
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 21120));
    // 0x7b4980: 0xc1eba7e  jal         func_7AE9F8
    SET_GPR_U32(ctx, 31, 0x7B4988u);
    // 0x7b4984: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &replaceObjId__9cEventEnv6eObjId_0x7ae9f8, 0x7AE9F8u, 0x7B4988u)) {
        return;
    }
    ctx->pc = 0x7B4988u;
label_7b4988:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b4988: 0xa6020000  sh          $v0, 0x0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), (uint16_t)GPR_U32(ctx, 2), ctx->pc = 0x7B4988u);
        // 0x7b498c: 0x266458d8  addiu       $a0, $s3, 0x58D8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 22744));
        // 0x7b4990: 0x92060002  lbu         $a2, 0x2($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), ctx->pc = 0x7B4990u));
        // 0x7b4994: 0xc1ec0fe  jal         func_7B03F8
        SET_GPR_U32(ctx, 31, 0x7B499Cu);
    }
    // 0x7b4998: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &getObjIndex__C12cEventMotionUsUc_0x7b03f8, 0x7B03F8u, 0x7B499Cu)) {
        return;
    }
    ctx->pc = 0x7B499Cu;
label_7b499c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b499c: 0xa2020005  sb          $v0, 0x5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x7B499Cu);
        // 0x7b49a0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b49a4: 0xc1ec75e  jal         func_7B1D78
        SET_GPR_U32(ctx, 31, 0x7B49ACu);
    }
    // 0x7b49a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &checkParentObj__21cEventSeqPlayerCommonP9cEventSeq_0x7b1d78, 0x7B1D78u, 0x7B49ACu)) {
        return;
    }
label_7b49ac:
    // 0x7b49ac: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b49b0: 0xc1ec796  jal         func_7B1E58
    SET_GPR_U32(ctx, 31, 0x7B49B8u);
    // 0x7b49b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &checkOverCut__21cEventSeqPlayerCommonP9cEventSeq_0x7b1e58, 0x7B1E58u, 0x7B49B8u)) {
        return;
    }
label_7b49b8:
    // 0x7b49b8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b49bc: 0xc1ec7cc  jal         func_7B1F30
    SET_GPR_U32(ctx, 31, 0x7B49C4u);
    // 0x7b49c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &checkNotMotion__21cEventSeqPlayerCommonP9cEventSeq_0x7b1f30, 0x7B1F30u, 0x7B49C4u)) {
        return;
    }
label_7b49c4:
    // 0x7b49c4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b49c8: 0xc1ec86c  jal         func_7B21B0
    SET_GPR_U32(ctx, 31, 0x7B49D0u);
    // 0x7b49cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &checkOverMotion__21cEventSeqPlayerCommonP9cEventSeq_0x7b21b0, 0x7B21B0u, 0x7B49D0u)) {
        return;
    }
    ctx->pc = 0x7B49D0u;
label_7b49d0:
    {
        uint64_t bb_r2 = 0;
        // 0x7b49d0: 0x8e220014  lw          $v0, 0x14($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), ctx->pc = 0x7B49D0u)))));
        // 0x7b49d4: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b49d8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    {
        const bool branch_taken_0x7b49d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7b49dc: 0x26100044  addiu       $s0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        if (branch_taken_0x7b49d8) {
            ctx->pc = 0x7B4978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b4978;
        }
    }
    ctx->pc = 0x7B49E0u;
label_7b49e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b49e0: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7B49E0u));
        // 0x7b49e4: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B49E4u));
        // 0x7b49e8: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B49E8u));
        // 0x7b49ec: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B49ECu));
        // 0x7b49f0: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B49F0u));
        // 0x7b49f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B49F4u));
    }
    // 0x7b49f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b49fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B49F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4A00u;
}
} // namespace gh_event
