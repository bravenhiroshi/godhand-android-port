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

// Function: ColiseumBattle_stepEmSelectStart
// Address: 0x1f3d38 - 0x1f3df0
void ColiseumBattle_stepEmSelectStart_0x1f3d38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle_stepEmSelectStart_0x1f3d38");
#endif

    if (__builtin_expect(ctx->pc != 0x1f3d38u, 0)) {
        switch (ctx->pc) {
            case 0x1f3d88u: goto label_1f3d88;
            case 0x1f3d94u: goto label_1f3d94;
            case 0x1f3dd4u: goto label_1f3dd4;
            default: break;
        }
    }

    ctx->pc = 0x1f3d38u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f3d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1f3d3c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1f3d40: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F3D40u);
        // 0x1f3d44: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F3D44u);
        // 0x1f3d48: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f3d4c: 0x8e030008  lw          $v1, 0x8($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F3D4Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f3d50: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1f3d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1f3d54: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1f3d50) {
            ctx->pc = 0x1F3D9Cu;
            goto label_1f3d9c;
        }
    }
    // 0x1f3d58: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1f3d58u;
    {
        const bool branch_taken_0x1f3d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3D58u;
            // 0x1f3d5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1f3d5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3DE4u;
            goto label_1f3de4;
        }
    }
    // 0x1f3d60: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1f3d60u;
    {
        const bool branch_taken_0x1f3d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3D60u;
            // 0x1f3d64: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1f3d64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3DE4u;
            goto label_1f3de4;
        }
    }
    ctx->pc = 0x1F3D68u;
    {
        uint64_t bb_r2 = 0;
        // 0x1f3d68: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1f3d6c: 0x9062748c  lbu         $v0, 0x748C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x1f3d70: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1f3d74: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1f3d78: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1f3d78u;
    {
        const bool branch_taken_0x1f3d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3D78u;
            // 0x1f3d7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1f3d7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3DE4u;
            goto label_1f3de4;
        }
    }
    // 0x1f3d80: 0xc07ce28  jal         func_1F38A0
    SET_GPR_U32(ctx, 31, 0x1F3D88u);
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumEmSelect_close_0x1f38a0, 0x1f38a0u, 0x1f3d88u)) {
        return;
    }
label_1f3d88:
    // 0x1f3d88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3d8c: 0xc07d10a  jal         func_1F4428
    SET_GPR_U32(ctx, 31, 0x1F3D94u);
    // 0x1f3d90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumUi_StartFade_0x1f4428, 0x1f4428u, 0x1f3d94u)) {
        return;
    }
label_1f3d94:
    // 0x1f3d94: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1f3d94u;
    {
        const bool branch_taken_0x1f3d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D94u;
        // 0x1f3d98: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x1f3d98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d94) {
            ctx->pc = 0x1F3DD8u;
            goto label_1f3dd8;
        }
    }
    ctx->pc = 0x1F3D9Cu;
label_1f3d9c:
    {
        uint64_t bb_r2 = 0;
        // 0x1f3d9c: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1f3da0: 0x9062748c  lbu         $v0, 0x748C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x1f3da4: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1f3da8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1f3dac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1f3dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f3db0: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1f3dac) {
            ctx->pc = 0x1F3DE0u;
            goto label_1f3de0;
        }
    }
    ctx->pc = 0x1F3DB4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f3db4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f3db8: 0x24428240  addiu       $v0, $v0, -0x7DC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935104)))));
        // 0x1f3dbc: 0xa4400012  sh          $zero, 0x12($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 18), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F3DBCu);
        // 0x1f3dc0: 0xa4400010  sh          $zero, 0x10($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F3DC0u);
        // 0x1f3dc4: 0x8e030054  lw          $v1, 0x54($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F3DC4u)))));
        // 0x1f3dc8: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f3dcc: 0xc07d138  jal         func_1F44E0
    SET_GPR_U32(ctx, 31, 0x1F3DD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DCCu;
    // 0x1f3dd0: 0xae030054  sw          $v1, 0x54($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3), 0x1f3dd0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F44E0_0x1f44e0, 0x1f44e0u, 0x1f3dd4u)) {
        return;
    }
label_1f3dd4:
    // 0x1f3dd4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1f3dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x1f3dd4u));
label_1f3dd8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1f3dd8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1f3ddc: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F3DDCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1f3de0:
    // 0x1f3de0: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1f3de0u));
label_1f3de4:
    // 0x1f3de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3de4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1f3de4u));
    // 0x1f3de8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f3dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3DF0u;
}