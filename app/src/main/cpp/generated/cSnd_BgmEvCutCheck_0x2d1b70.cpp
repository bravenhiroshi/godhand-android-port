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

// Function: cSnd_BgmEvCutCheck
// Address: 0x2d1b70 - 0x2d1c78
void cSnd_BgmEvCutCheck_0x2d1b70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEvCutCheck_0x2d1b70");
#endif

    if (__builtin_expect(ctx->pc != 0x2d1b70u, 0)) {
        switch (ctx->pc) {
            case 0x2d1ba0u: goto label_2d1ba0;
            case 0x2d1ba8u: goto label_2d1ba8;
            case 0x2d1bc0u: goto label_2d1bc0;
            case 0x2d1bccu: goto label_2d1bcc;
            case 0x2d1be8u: goto label_2d1be8;
            case 0x2d1bf0u: goto label_2d1bf0;
            case 0x2d1bfcu: goto label_2d1bfc;
            case 0x2d1c30u: goto label_2d1c30;
            default: break;
        }
    }

    ctx->pc = 0x2d1b70u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2d1b70: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2d1b74: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B74u);
        // 0x2d1b78: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B78u);
        // 0x2d1b7c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1b80: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1b84: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B84u);
        // 0x2d1b88: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B88u);
        // 0x2d1b8c: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B8Cu);
        // 0x2d1b90: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B90u);
        // 0x2d1b94: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1B94u);
        // 0x2d1b98: 0xc0b4b66  jal         func_2D2D98
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2D1BA0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2d1b9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmData_0x2d2d98, 0x2d2d98u, 0x2d1ba0u)) {
        return;
    }
label_2d1ba0:
    // 0x2d1ba0: 0xc0b3fda  jal         func_2CFF68
    SET_GPR_U32(ctx, 31, 0x2D1BA8u);
    // 0x2d1ba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_IsReady_0x2cff68, 0x2cff68u, 0x2d1ba8u)) {
        return;
    }
    ctx->pc = 0x2D1BA8u;
label_2d1ba8:
    // 0x2d1ba8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d1ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d1bac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1ba8) {
            ctx->pc = 0x2D1BB8u;
            goto label_2d1bb8;
        }
    }
    ctx->pc = 0x2D1BB0u;
    // 0x2d1bb0: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x2d1bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d1bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2d1bb0) {
            ctx->pc = 0x2D1C50u;
            goto label_2d1c50;
        }
    }
label_2d1bb8:
    // 0x2d1bb8: 0xc0b4b66  jal         func_2D2D98
    SET_GPR_U32(ctx, 31, 0x2D1BC0u);
    // 0x2d1bbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmData_0x2d2d98, 0x2d2d98u, 0x2d1bc0u)) {
        return;
    }
label_2d1bc0:
    // 0x2d1bc0: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1bc4: 0xc0b413e  jal         func_2D04F8
    SET_GPR_U32(ctx, 31, 0x2D1BCCu);
    // 0x2d1bc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_GetHeadPtr_0x2d04f8, 0x2d04f8u, 0x2d1bccu)) {
        return;
    }
    ctx->pc = 0x2D1BCCu;
label_2d1bcc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = 0;
        // 0x2d1bcc: 0x40902d  daddu       $s2, $v0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d1bd0: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2D1BD0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2d1bd4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2d1bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d1bd8: 0x24150080  addiu       $s5, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        if (branch_taken_0x2d1bd4) {
            ctx->pc = 0x2D1C4Cu;
            goto label_2d1c4c;
        }
    }
    // 0x2d1bdc: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1be0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1be4: 0x0  nop
    // NOP
label_2d1be8:
    // 0x2d1be8: 0xc0b4b66  jal         func_2D2D98
    SET_GPR_U32(ctx, 31, 0x2D1BF0u);
    // 0x2d1bec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmData_0x2d2d98, 0x2d2d98u, 0x2d1bf0u)) {
        return;
    }
label_2d1bf0:
    // 0x2d1bf0: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1bf4: 0xc0b414a  jal         func_2D0528
    SET_GPR_U32(ctx, 31, 0x2D1BFCu);
    // 0x2d1bf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_GetTblPtr_0x2d0528, 0x2d0528u, 0x2d1bfcu)) {
        return;
    }
label_2d1bfc:
    // 0x2d1bfc: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1c00: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2d1c00u;
    {
        const bool branch_taken_0x2d1c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1c00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1C00u;
            // 0x2d1c04: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x2d1c04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1C3Cu;
            goto label_2d1c3c;
        }
    }
    // 0x2d1c08: 0x9062000b  lbu         $v0, 0xB($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 11), 0x2d1c08u));
    // 0x2d1c0c: 0x5055000b  beql        $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x2d1c0cu;
    {
        const bool branch_taken_0x2d1c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x2d1c0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1C0Cu;
            // 0x2d1c10: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x2d1c10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1C3Cu;
            goto label_2d1c3c;
        }
    }
    // 0x2d1c14: 0x90620011  lbu         $v0, 0x11($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 17), 0x2d1c14u));
    // 0x2d1c18: 0x54530008  bnel        $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d1c18u;
    {
        const bool branch_taken_0x2d1c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2d1c18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1C18u;
            // 0x2d1c1c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x2d1c1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1C3Cu;
            goto label_2d1c3c;
        }
    }
    // 0x2d1c20: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1c24: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1c28: 0xc0b4774  jal         func_2D1DD0
    SET_GPR_U32(ctx, 31, 0x2D1C30u);
    // 0x2d1c2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvIsReady_0x2d1dd0, 0x2d1dd0u, 0x2d1c30u)) {
        return;
    }
    ctx->pc = 0x2D1C30u;
label_2d1c30:
    // 0x2d1c30: 0x14540007  bne         $v0, $s4, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2d1c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        // 0x2d1c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1c30) {
            ctx->pc = 0x2D1C50u;
            goto label_2d1c50;
        }
    }
    // 0x2d1c38: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2d1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x2d1c38u));
label_2d1c3c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2d1c3c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x2d1c40: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2d1c44: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x2d1c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d1c48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1c44) {
            ctx->pc = 0x2D1BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1be8;
        }
    }
label_2d1c4c:
    // 0x2d1c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d1c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d1c50:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d1c50: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2D1C50u));
        // 0x2d1c54: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2D1C54u));
        // 0x2d1c58: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2D1C58u));
        // 0x2d1c5c: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D1C5Cu));
        // 0x2d1c60: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D1C60u));
        // 0x2d1c64: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D1C64u));
        // 0x2d1c68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D1C68u));
    }
    // 0x2d1c6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d1c70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d1c74: 0x0  nop
    // NOP
    ctx->pc = 0x2d1c78u;
}