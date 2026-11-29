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

// Function: func_00347868
// Address: 0x347868 - 0x347908
void func_00347868_0x347868(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00347868_0x347868");
#endif

    if (__builtin_expect(ctx->pc != 0x347868u, 0)) {
        switch (ctx->pc) {
            case 0x34787cu: goto label_34787c;
            case 0x3478b0u: goto label_3478b0;
            case 0x3478bcu: goto label_3478bc;
            case 0x3478c4u: goto label_3478c4;
            case 0x3478ccu: goto label_3478cc;
            case 0x3478e8u: goto label_3478e8;
            case 0x3478f0u: goto label_3478f0;
            default: break;
        }
    }

    ctx->pc = 0x347868u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x347868: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x34786c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34786Cu);
        // 0x347870: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x347870u);
        // 0x347874: 0xc0d1a0a  jal         func_346828
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34787Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x347878: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField0OrZero_346828_0x346828, 0x346828u, 0x34787cu)) {
        return;
    }
label_34787c:
    // 0x34787c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347880: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x347880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347884: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x347884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x347888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x347884) {
            ctx->pc = 0x3478A8u;
            goto label_3478a8;
        }
    }
    ctx->pc = 0x34788Cu;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34788c: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x347890: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x347890u));
        // 0x347894: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x347894u));
        // 0x347898: 0x24848f10  addiu       $a0, $a0, -0x70F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294938384)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x34789c: 0x80d22f8  j           func_348BE0
    // 0x3478a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x348BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348BE0u, 0x34789Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3478a4: 0x0  nop
    // NOP
label_3478a8:
    // 0x3478a8: 0xc0d1f96  jal         func_347E58
    SET_GPR_U32(ctx, 31, 0x3478B0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00347E58_0x347e58, 0x347e58u, 0x3478b0u)) {
        return;
    }
label_3478b0:
    // 0x3478b0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3478b4: 0xc0d1750  jal         func_345D40
    SET_GPR_U32(ctx, 31, 0x3478BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3478B4u;
    // 0x3478b8: 0x8e0501c0  lw          $a1, 0x1C0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 448), 0x3478b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward345D58_345D40_0x345d40, 0x345d40u, 0x3478bcu)) {
        return;
    }
label_3478bc:
    // 0x3478bc: 0xc0d1840  jal         func_346100
    SET_GPR_U32(ctx, 31, 0x3478C4u);
    // 0x3478c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346100_0x346100, 0x346100u, 0x3478c4u)) {
        return;
    }
label_3478c4:
    // 0x3478c4: 0xc0cd62e  jal         func_3358B8
    SET_GPR_U32(ctx, 31, 0x3478CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3478C4u;
    // 0x3478c8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x3478c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003358B8_0x3358b8, 0x3358b8u, 0x3478ccu)) {
        return;
    }
label_3478cc:
    // 0x3478cc: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3478ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 444), 0x3478ccu));
    // 0x3478d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3478d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3478d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3478d0) {
            ctx->pc = 0x3478E8u;
            goto label_3478e8;
        }
    }
    ctx->pc = 0x3478D8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3478d8: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x3478D8u)))));
        // 0x3478dc: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3478DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3478e0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3478E8u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3478E0u, 0x3478E8u, "JALR")) {
            return;
        }
    }
label_3478e8:
    // 0x3478e8: 0xc0d0bfe  jal         func_342FF8
    SET_GPR_U32(ctx, 31, 0x3478F0u);
    // 0x3478ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00342FF8_0x342ff8, 0x342ff8u, 0x3478f0u)) {
        return;
    }
    ctx->pc = 0x3478F0u;
label_3478f0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3478f0: 0xae0002d4  sw          $zero, 0x2D4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 724), GPR_U32(ctx, 0), ctx->pc = 0x3478F0u);
        // 0x3478f4: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3478F4u));
        // 0x3478f8: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3478F8u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3478fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x347900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3478FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x347904: 0x0  nop
    // NOP
    ctx->pc = 0x347908u;
}