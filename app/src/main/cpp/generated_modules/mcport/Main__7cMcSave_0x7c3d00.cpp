#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: Main__7cMcSave
// Address: 0x7c3d00 - 0x7c3dc8
void Main__7cMcSave_0x7c3d00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Main__7cMcSave_0x7c3d00");
#endif

    if (__builtin_expect(ctx->pc != 0x7c3d00u, 0)) {
        switch (ctx->pc) {
            case 0x7c3d18u: goto label_7c3d18;
            case 0x7c3d28u: goto label_7c3d28;
            case 0x7c3d54u: goto label_7c3d54;
            case 0x7c3d64u: goto label_7c3d64;
            case 0x7c3d74u: goto label_7c3d74;
            case 0x7c3d84u: goto label_7c3d84;
            case 0x7c3d94u: goto label_7c3d94;
            case 0x7c3da0u: goto label_7c3da0;
            default: break;
        }
    }


    ctx->pc = 0x7c3d00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7c3d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x7c3d04: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3D04u);
        // 0x7c3d08: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3D08u);
        // 0x7c3d0c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3D0Cu);
        // 0x7c3d10: 0xc1f0e88  jal         func_7C3A20
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7C3D18u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7c3d14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Initialize__7cMcSave_0x7c3a20, 0x7C3A20u, 0x7C3D18u)) {
        return;
    }
label_7c3d18:
    // 0x7c3d18: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x7c3d1c: 0xae000118  sw          $zero, 0x118($s0)
    ctx->pc = 0x7c3d1cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0), 0x7c3d1cu);
    // 0x7c3d20: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x7c3d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c3d24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c3d20) {
            ctx->pc = 0x7C3DA0u;
            goto label_7c3da0;
        }
    }
label_7c3d28:
    // 0x7c3d28: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x7c3d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7c3d2c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x7c3d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c3d30: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7c3d2c) {
            ctx->pc = 0x7C3D94u;
            goto label_7c3d94;
        }
    }
    ctx->pc = 0x7C3D34u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c3d34: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c3d38: 0x24420b90  addiu       $v0, $v0, 0xB90
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2960)))));
        // 0x7c3d3c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c3d40: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C3D40u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c3d44: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C3D4Cu: goto label_7c3d4c;
            case 0x7C3D5Cu: goto label_7c3d5c;
            case 0x7C3D6Cu: goto label_7c3d6c;
            case 0x7C3D7Cu: goto label_7c3d7c;
            case 0x7C3D8Cu: goto label_7c3d8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3D44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c3d4c:
    // 0x7c3d4c: 0xc1f0f72  jal         func_7C3DC8
    SET_GPR_U32(ctx, 31, 0x7C3D54u);
    // 0x7c3d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &modeInit__7cMcSave_0x7c3dc8, 0x7C3DC8u, 0x7C3D54u)) {
        return;
    }
    ctx->pc = 0x7C3D54u;
label_7c3d54:
    // 0x7c3d54: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7c3d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c3d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c3d54) {
            ctx->pc = 0x7C3D98u;
            goto label_7c3d98;
        }
    }
label_7c3d5c:
    // 0x7c3d5c: 0xc1f0f86  jal         func_7C3E18
    SET_GPR_U32(ctx, 31, 0x7C3D64u);
    // 0x7c3d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &modeFadeInWait__7cMcSave_0x7c3e18, 0x7C3E18u, 0x7C3D64u)) {
        return;
    }
    ctx->pc = 0x7C3D64u;
label_7c3d64:
    // 0x7c3d64: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7c3d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c3d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c3d64) {
            ctx->pc = 0x7C3D98u;
            goto label_7c3d98;
        }
    }
label_7c3d6c:
    // 0x7c3d6c: 0xc1f0fb0  jal         func_7C3EC0
    SET_GPR_U32(ctx, 31, 0x7C3D74u);
    // 0x7c3d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &modeMain__7cMcSave_0x7c3ec0, 0x7C3EC0u, 0x7C3D74u)) {
        return;
    }
    ctx->pc = 0x7C3D74u;
label_7c3d74:
    // 0x7c3d74: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7c3d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c3d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c3d74) {
            ctx->pc = 0x7C3D98u;
            goto label_7c3d98;
        }
    }
label_7c3d7c:
    // 0x7c3d7c: 0xc1f0fd2  jal         func_7C3F48
    SET_GPR_U32(ctx, 31, 0x7C3D84u);
    // 0x7c3d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &modeFadeOutWait__7cMcSave_0x7c3f48, 0x7C3F48u, 0x7C3D84u)) {
        return;
    }
    ctx->pc = 0x7C3D84u;
label_7c3d84:
    // 0x7c3d84: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7c3d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c3d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c3d84) {
            ctx->pc = 0x7C3D98u;
            goto label_7c3d98;
        }
    }
label_7c3d8c:
    // 0x7c3d8c: 0xc1f0fe8  jal         func_7C3FA0
    SET_GPR_U32(ctx, 31, 0x7C3D94u);
    // 0x7c3d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &modeExit__7cMcSave_0x7c3fa0, 0x7C3FA0u, 0x7C3D94u)) {
        return;
    }
label_7c3d94:
    // 0x7c3d94: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c3d98:
    // 0x7c3d98: 0xc1f22ca  jal         func_7C8B28
    SET_GPR_U32(ctx, 31, 0x7C3DA0u);
    // 0x7c3d9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Sleep__6cMcSysi_0x7c8b28, 0x7C8B28u, 0x7C3DA0u)) {
        return;
    }
    ctx->pc = 0x7C3DA0u;
label_7c3da0:
    {
        uint64_t bb_r2 = 0;
        // 0x7c3da0: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7c3da4: 0x24427a84  addiu       $v0, $v0, 0x7A84
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31364)))));
        // 0x7c3da8: 0x8c430004  lw          $v1, 0x4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A88u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c3dac: 0x462ffde  bltzl       $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x7c3dacu;
    {
        const bool branch_taken_0x7c3dac = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x7c3dac) {
            ctx->pc = 0x7C3DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C3DACu;
            // 0x7c3db0: 0x8e030118  lw          $v1, 0x118($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 280), 0x7c3db0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C3D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7c3d28;
        }
    }
    ctx->pc = 0x7C3DB4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c3db4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C3DB4u));
        // 0x7c3db8: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C3DB8u));
        // 0x7c3dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7C3DBCu));
    }
    // 0x7c3dc0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c3dc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3DC8u;
}
} // namespace gh_mcport
