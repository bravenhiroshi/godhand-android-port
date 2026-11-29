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

// Function: func_0031D658
// Address: 0x31d658 - 0x31d6e8
void func_0031D658_0x31d658(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031D658_0x31d658");
#endif

    if (__builtin_expect(ctx->pc != 0x31d658u, 0)) {
        switch (ctx->pc) {
            case 0x31d690u: goto label_31d690;
            case 0x31d6b0u: goto label_31d6b0;
            default: break;
        }
    }

    ctx->pc = 0x31d658u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31d658: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x31d65c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D65Cu);
        // 0x31d660: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D660u);
        // 0x31d664: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d668: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D668u);
        // 0x31d66c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d670: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D670u);
        // 0x31d674: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D674u);
        // 0x31d678: 0x96220008  lhu         $v0, 0x8($s1)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D678u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31d67c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x31d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31d680: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x31d67c) {
            ctx->pc = 0x31D6C4u;
            goto label_31d6c4;
        }
    }
    ctx->pc = 0x31D684u;
    {
        uint64_t bb_r18 = 0;
        // 0x31d684: 0x26320010  addiu       $s2, $s1, 0x10
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 16)))));
        // 0x31d688: 0x8e440000  lw          $a0, 0x0($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x31D688u));
        // 0x31d68c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_31d690:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x31d690: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d694: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d698: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x31d69c: 0x912021  addu        $a0, $a0, $s1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 17))))));
        // 0x31d6a0: 0x26520004  addiu       $s2, $s2, 0x4
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4)))));
        // 0x31d6a4: 0x8c850000  lw          $a1, 0x0($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x31D6A4u));
        // 0x31d6a8: 0xc0c74f4  jal         func_31D3D0
        SET_GPR_U32(ctx, 31, 0x31D6B0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x31d6ac: 0xa42821  addu        $a1, $a1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D3D0_0x31d3d0, 0x31d3d0u, 0x31d6b0u)) {
        return;
    }
    ctx->pc = 0x31D6B0u;
label_31d6b0:
    {
        uint64_t bb_r2 = 0;
        // 0x31d6b0: 0x96220008  lhu         $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x31D6B0u))));
        // 0x31d6b4: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31d6b8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x31d6b8u;
    {
        const bool branch_taken_0x31d6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d6b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D6B8u;
            // 0x31d6bc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x31d6bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d690;
        }
    }
    // 0x31d6c0: 0x96220008  lhu         $v0, 0x8($s1)
    ctx->pc = 0x31d6c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 8), 0x31d6c0u));
label_31d6c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31d6c4: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x31D6C4u));
        // 0x31d6c8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31D6C8u));
        // 0x31d6cc: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31D6CCu));
        // 0x31d6d0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31D6D0u));
        // 0x31d6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31D6D4u));
    }
    // 0x31d6d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31d6dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D6E0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31d6e0: 0x27bd0090  addiu       $sp, $sp, 0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144)))));
        // 0x31d6e4: 0x0  nop
        // NOP
        ctx->pc = 0x31d6e8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}