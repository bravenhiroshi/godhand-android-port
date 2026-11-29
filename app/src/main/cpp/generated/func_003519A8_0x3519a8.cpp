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

// Function: func_003519A8
// Address: 0x3519a8 - 0x351a08
void func_003519A8_0x3519a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003519A8_0x3519a8");
#endif

    if (__builtin_expect(ctx->pc != 0x3519a8u, 0)) {
        switch (ctx->pc) {
            case 0x3519d4u: goto label_3519d4;
            case 0x3519e8u: goto label_3519e8;
            default: break;
        }
    }

    ctx->pc = 0x3519a8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3519a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3519ac: 0x80182d  daddu       $v1, $a0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3519b0: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r16, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3519B0u);
        // 0x3519b4: 0x24700d6c  addiu       $s0, $v1, 0xD6C
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 3436)))));
        // 0x3519b8: 0xffbf0038  sd          $ra, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3519B8u);
        // 0x3519bc: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3519c0: 0x8c650d98  lw          $a1, 0xD98($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 3480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3519C0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3519c4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3519c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x3519c8: 0x24640d9c  addiu       $a0, $v1, 0xD9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3484));
        if (branch_taken_0x3519c4) {
            ctx->pc = 0x3519F4u;
            goto label_3519f4;
        }
    }
    // 0x3519cc: 0xc0d4aa8  jal         func_352AA0
    SET_GPR_U32(ctx, 31, 0x3519D4u);
    // 0x3519d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00352AA0_0x352aa0, 0x352aa0u, 0x3519d4u)) {
        return;
    }
    ctx->pc = 0x3519D4u;
label_3519d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3519d4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3519d8: 0x27a50020  addiu       $a1, $sp, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x3519dc: 0x27a60024  addiu       $a2, $sp, 0x24
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 36));
    }
    // 0x3519e0: 0xc0d6c3a  jal         func_35B0E8
    SET_GPR_U32(ctx, 31, 0x3519E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3519E0u;
    // 0x3519e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x3519e4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SFTIM_Tc2Time_0x35b0e8, 0x35b0e8u, 0x3519e8u)) {
        return;
    }
    ctx->pc = 0x3519E8u;
label_3519e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3519e8: 0x8e030024  lw          $v1, 0x24($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), ctx->pc = 0x3519E8u)))));
        // 0x3519ec: 0x8fa20020  lw          $v0, 0x20($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3519ECu)))));
        // 0x3519f0: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3519f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3519f4: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3519F4u));
        // 0x3519f8: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x3519F8u));
    }
    // 0x3519fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x351a00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3519FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x351a04: 0x0  nop
    // NOP
    ctx->pc = 0x351a08u;
}