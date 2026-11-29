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
// Function: debugSetPlayMode__9cEventEnv14eEventPlayMode
// Address: 0x7ad628 - 0x7ad700
void debugSetPlayMode__9cEventEnv14eEventPlayMode_0x7ad628(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("debugSetPlayMode__9cEventEnv14eEventPlayMode_0x7ad628");
#endif

    if (__builtin_expect(ctx->pc != 0x7ad628u, 0)) {
        switch (ctx->pc) {
            case 0x7ad648u: goto label_7ad648;
            case 0x7ad65cu: goto label_7ad65c;
            case 0x7ad670u: goto label_7ad670;
            case 0x7ad6e0u: goto label_7ad6e0;
            case 0x7ad6f0u: goto label_7ad6f0;
            default: break;
        }
    }


    ctx->pc = 0x7ad628u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7ad628: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7ad62c: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x7ad630: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AD630u);
        // 0x7ad634: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ad638: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AD638u);
        // 0x7ad63c: 0xae05000c  sw          $a1, 0xC($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AD63Cu);
        // 0x7ad640: 0xc1eba4a  jal         func_7AE928
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7AD648u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7ad644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &setNextFrame__9cEventEnvif_0x7ae928, 0x7AE928u, 0x7AD648u)) {
        return;
    }
    ctx->pc = 0x7AD648u;
label_7ad648:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ad648: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7AD648u));
        // 0x7ad64c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ad650: 0x8e040004  lw          $a0, 0x4($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x7AD650u));
        // 0x7ad654: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x7AD65Cu);
    }
    // 0x7ad658: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &::memset_0x3a52f0, 0x3A52F0u, 0x7AD65Cu)) {
        return;
    }
label_7ad65c:
    // 0x7ad65c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7ad65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7ad65cu));
    // 0x7ad660: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ad660 = (GPR_S64(ctx, 3) <= 0);
        // 0x7ad664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ad660) {
            ctx->pc = 0x7AD694u;
            goto label_7ad694;
        }
    }
    // 0x7ad668: 0x8e020004  lw          $v0, 0x4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7ad668u));
    // 0x7ad66c: 0x0  nop
    ctx->pc = 0x7ad66cu;
    // NOP
label_7ad670:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7ad670: 0x51900  sll         $v1, $a1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 4)))));
        // 0x7ad674: 0x24a40001  addiu       $a0, $a1, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x7ad678: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7ad67c: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ad680: 0xa0640001  sb          $a0, 0x1($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AD680u);
        // 0x7ad684: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7AD684u)))));
        // 0x7ad688: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7ad68c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7ad68cu;
    {
        const bool branch_taken_0x7ad68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ad68c) {
            ctx->pc = 0x7AD690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD68Cu;
            // 0x7ad690: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7ad690u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ad670;
        }
    }
    ctx->pc = 0x7AD694u;
label_7ad694:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ad694: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7AD694u)))));
        // 0x7ad698: 0x240400ff  addiu       $a0, $zero, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x7ad69c: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AD69Cu)))));
        // 0x7ad6a0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ad6a4: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x7ad6a8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x7ad6ac: 0xa044fff1  sb          $a0, -0xF($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294967281), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AD6ACu);
        // 0x7ad6b0: 0x8e03000c  lw          $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7AD6B0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ad6b4: 0x10650008  beq         $v1, $a1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7ad6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        // 0x7ad6b8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x7ad6b4) {
            ctx->pc = 0x7AD6D8u;
            goto label_7ad6d8;
        }
    }
    // 0x7ad6bc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7ad6bcu;
    {
        const bool branch_taken_0x7ad6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ad6bc) {
            ctx->pc = 0x7AD6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD6BCu;
            // 0x7ad6c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ad6c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD6F4u;
            goto label_7ad6f4;
        }
    }
    // 0x7ad6c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7ad6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ad6c8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7ad6c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ad6c8) {
            ctx->pc = 0x7AD6E8u;
            goto label_7ad6e8;
        }
    }
    // 0x7ad6d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7ad6d0u;
    {
        const bool branch_taken_0x7ad6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD6D0u;
        // 0x7ad6d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ad6d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad6d0) {
            ctx->pc = 0x7AD6F4u;
            goto label_7ad6f4;
        }
    }
label_7ad6d8:
    // 0x7ad6d8: 0xc1eb5c0  jal         func_7AD700
    SET_GPR_U32(ctx, 31, 0x7AD6E0u);
    // 0x7ad6dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugSetPlayModeEdit0__9cEventEnv_0x7ad700, 0x7AD700u, 0x7AD6E0u)) {
        return;
    }
label_7ad6e0:
    // 0x7ad6e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7ad6e0u;
    {
        const bool branch_taken_0x7ad6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD6E0u;
        // 0x7ad6e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ad6e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad6e0) {
            ctx->pc = 0x7AD6F4u;
            goto label_7ad6f4;
        }
    }
label_7ad6e8:
    // 0x7ad6e8: 0xc1eb624  jal         func_7AD890
    SET_GPR_U32(ctx, 31, 0x7AD6F0u);
    // 0x7ad6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugSetPlaymodeEdit1__9cEventEnv_0x7ad890, 0x7AD890u, 0x7AD6F0u)) {
        return;
    }
label_7ad6f0:
    // 0x7ad6f0: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ad6f0u));
label_7ad6f4:
    // 0x7ad6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad6f4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ad6f4u));
    // 0x7ad6f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ad6fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD700u;
}
} // namespace gh_event
