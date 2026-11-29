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

// Function: cMovieTrack_start
// Address: 0x2d3ba8 - 0x2d3c78
void cMovieTrack_start_0x2d3ba8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cMovieTrack_start_0x2d3ba8");
#endif

    if (__builtin_expect(ctx->pc != 0x2d3ba8u, 0)) {
        switch (ctx->pc) {
            case 0x2d3bf4u: goto label_2d3bf4;
            case 0x2d3c00u: goto label_2d3c00;
            case 0x2d3c10u: goto label_2d3c10;
            case 0x2d3c2cu: goto label_2d3c2c;
            case 0x2d3c48u: goto label_2d3c48;
            case 0x2d3c58u: goto label_2d3c58;
            default: break;
        }
    }

    ctx->pc = 0x2d3ba8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d3ba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2d3bac: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3BACu);
        // 0x2d3bb0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3BB0u);
        // 0x2d3bb4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3bb8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3BB8u);
        // 0x2d3bbc: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3bc0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3BC0u);
        // 0x2d3bc4: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3BC4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d3bc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2d3bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d3bcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d3bc8) {
            ctx->pc = 0x2D3BD4u;
            goto label_2d3bd4;
        }
    }
    // 0x2d3bd0: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3bd4:
    // 0x2d3bd4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3bd8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2d3bd8u;
    {
        const bool branch_taken_0x2d3bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3bd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3BD8u;
            // 0x2d3bdc: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x2d3bdcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3BE8u;
            goto label_2d3be8;
        }
    }
    ctx->pc = 0x2D3BE0u;
    // 0x2d3be0: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2d3be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d3be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d3be0) {
            ctx->pc = 0x2D3C5Cu;
            goto label_2d3c5c;
        }
    }
label_2d3be8:
    // 0x2d3be8: 0x26110064  addiu       $s1, $s0, 0x64
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x2d3bec: 0xc0e95f1  jal         func_3A57C4
    SET_GPR_U32(ctx, 31, 0x2D3BF4u);
    // 0x2d3bf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A57C4_0x3a57c4, 0x3a57c4u, 0x2d3bf4u)) {
        return;
    }
label_2d3bf4:
    // 0x2d3bf4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3bf8: 0xc0b4f1e  jal         func_2D3C78
    SET_GPR_U32(ctx, 31, 0x2D3C00u);
    // 0x2d3bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D3C78_0x2d3c78, 0x2d3c78u, 0x2d3c00u)) {
        return;
    }
    ctx->pc = 0x2D3C00u;
label_2d3c00:
    // 0x2d3c00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2d3c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d3c04: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2d3c00) {
            ctx->pc = 0x2D3C18u;
            goto label_2d3c18;
        }
    }
    // 0x2d3c08: 0xc0b4dc4  jal         func_2D3710
    SET_GPR_U32(ctx, 31, 0x2D3C10u);
    // 0x2d3c0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FreeResourceNode_2D3710_0x2d3710, 0x2d3710u, 0x2d3c10u)) {
        return;
    }
    ctx->pc = 0x2D3C10u;
label_2d3c10:
    // 0x2d3c10: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2d3c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d3c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d3c10) {
            ctx->pc = 0x2D3C5Cu;
            goto label_2d3c5c;
        }
    }
    ctx->pc = 0x2D3C18u;
label_2d3c18:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d3c18: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3c1c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3c20: 0x24840d40  addiu       $a0, $a0, 0xD40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3392)))));
        // 0x2d3c24: 0xc07fe70  jal         func_1FF9C0
        SET_GPR_U32(ctx, 31, 0x2D3C2Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d3c28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FindEntryValue_1FF9C0_0x1ff9c0, 0x1ff9c0u, 0x2d3c2cu)) {
        return;
    }
    ctx->pc = 0x2D3C2Cu;
label_2d3c2c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2d3c2c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3c30: 0x8e02003c  lw          $v0, 0x3C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 60), ctx->pc = 0x2D3C30u)))));
        // 0x2d3c34: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d3c38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d3c38u;
    {
        const bool branch_taken_0x2d3c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3C38u;
        // 0x2d3c3c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2d3c3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3c38) {
            ctx->pc = 0x2D3C50u;
            goto label_2d3c50;
        }
    }
    // 0x2d3c40: 0xc0d1ef0  jal         func_347BC0
    SET_GPR_U32(ctx, 31, 0x2D3C48u);
    // 0x2d3c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00347BC0_0x347bc0, 0x347bc0u, 0x2d3c48u)) {
        return;
    }
    ctx->pc = 0x2D3C48u;
label_2d3c48:
    // 0x2d3c48: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2d3c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d3c4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2d3c48) {
            ctx->pc = 0x2D3C5Cu;
            goto label_2d3c5c;
        }
    }
label_2d3c50:
    // 0x2d3c50: 0xc0d181e  jal         func_346078
    SET_GPR_U32(ctx, 31, 0x2D3C58u);
    // 0x2d3c54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346078_0x346078, 0x346078u, 0x2d3c58u)) {
        return;
    }
label_2d3c58:
    // 0x2d3c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3c5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d3c5c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D3C5Cu));
        // 0x2d3c60: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D3C60u));
        // 0x2d3c64: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D3C64u));
        // 0x2d3c68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D3C68u));
    }
    // 0x2d3c6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d3c70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d3c74: 0x0  nop
    // NOP
    ctx->pc = 0x2d3c78u;
}