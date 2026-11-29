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

// Function: CutCmd_resolveCuts
// Address: 0x2b2bd8 - 0x2b2c98
void CutCmd_resolveCuts_0x2b2bd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CutCmd_resolveCuts_0x2b2bd8");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2bd8u, 0)) {
        switch (ctx->pc) {
            case 0x2b2c2cu: goto label_2b2c2c;
            case 0x2b2c58u: goto label_2b2c58;
            case 0x2b2c74u: goto label_2b2c74;
            case 0x2b2c7cu: goto label_2b2c7c;
            default: break;
        }
    }

    ctx->pc = 0x2b2bd8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2bd8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2b2bdc: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2b2be0: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2b2be4: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2b2be8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2BE8u);
        // 0x2b2bec: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2BECu);
        // 0x2b2bf0: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2bf4: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b2bf8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2b2bf8u;
    {
        const bool branch_taken_0x2b2bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2BF8u;
        // 0x2b2bfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2b2bfcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2bf8) {
            ctx->pc = 0x2B2C08u;
            goto label_2b2c08;
        }
    }
    ctx->pc = 0x2B2C00u;
    // 0x2b2c00: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x2b2c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b2c04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b2c00) {
            ctx->pc = 0x2B2C84u;
            goto label_2b2c84;
        }
    }
    ctx->pc = 0x2B2C08u;
label_2b2c08:
    {
        uint64_t bb_r4 = 0;
        // 0x2b2c08: 0x8e24008c  lw          $a0, 0x8C($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 140), ctx->pc = 0x2B2C08u)))));
        // 0x2b2c0c: 0x240300ff  addiu       $v1, $zero, 0xFF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2b2c10: 0x94820002  lhu         $v0, 0x2($a0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2C10u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b2c14: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2b2c14u;
    {
        const bool branch_taken_0x2b2c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b2c14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2C14u;
            // 0x2b2c18: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 2), 0x2b2c18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2C34u;
            goto label_2b2c34;
        }
    }
    ctx->pc = 0x2B2C1Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2b2c1c: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2b2c20: 0x24446af0  addiu       $a0, $v0, 0x6AF0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27376));
        // 0x2b2c24: 0xc0a5ee6  jal         func_297B98
        SET_GPR_U32(ctx, 31, 0x2B2C2Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b2c28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x297B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B98u, 0x2B2C24u, 0x2B2C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2b2c2c:
    // 0x2b2c2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2b2c2cu;
    {
        const bool branch_taken_0x2b2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C2Cu;
        // 0x2b2c30: 0xa2220044  sb          $v0, 0x44($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 2), 0x2b2c30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c2c) {
            ctx->pc = 0x2B2C3Cu;
            goto label_2b2c3c;
        }
    }
label_2b2c34:
    // 0x2b2c34: 0x3c100058  lui         $s0, 0x58
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x2b2c38: 0xa2220044  sb          $v0, 0x44($s1)
    ctx->pc = 0x2b2c38u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 2), 0x2b2c38u);
label_2b2c3c:
    {
        uint64_t bb_r4 = 0;
        // 0x2b2c3c: 0x240300ff  addiu       $v1, $zero, 0xFF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2b2c40: 0x8e24008c  lw          $a0, 0x8C($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 140), ctx->pc = 0x2B2C40u)))));
        // 0x2b2c44: 0x94820004  lhu         $v0, 0x4($a0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2C44u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b2c48: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2b2c48u;
    {
        const bool branch_taken_0x2b2c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b2c48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2C48u;
            // 0x2b2c4c: 0x90820004  lbu         $v0, 0x4($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 4), 0x2b2c4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2C60u;
            goto label_2b2c60;
        }
    }
    // 0x2b2c50: 0xc0a5ee6  jal         func_297B98
    SET_GPR_U32(ctx, 31, 0x2B2C58u);
    // 0x2b2c54: 0x26046af0  addiu       $a0, $s0, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 27376));
    ctx->pc = 0x297B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B98u, 0x2B2C50u, 0x2B2C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2b2c58:
    // 0x2b2c58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2b2c58u;
    {
        const bool branch_taken_0x2b2c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C58u;
        // 0x2b2c5c: 0xa222004c  sb          $v0, 0x4C($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 76), (uint8_t)GPR_U32(ctx, 2), 0x2b2c5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c58) {
            ctx->pc = 0x2B2C64u;
            goto label_2b2c64;
        }
    }
label_2b2c60:
    // 0x2b2c60: 0xa222004c  sb          $v0, 0x4C($s1)
    ctx->pc = 0x2b2c60u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 76), (uint8_t)GPR_U32(ctx, 2), 0x2b2c60u);
label_2b2c64:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b2c64: 0x26106af0  addiu       $s0, $s0, 0x6AF0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 27376)))));
        // 0x2b2c68: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2c6c: 0xc0a5eea  jal         func_297BA8
        SET_GPR_U32(ctx, 31, 0x2B2C74u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2b2c70: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00297BA8_0x297ba8, 0x297ba8u, 0x2b2c74u)) {
        return;
    }
label_2b2c74:
    // 0x2b2c74: 0xc0a5ee6  jal         func_297B98
    SET_GPR_U32(ctx, 31, 0x2B2C7Cu);
    // 0x2b2c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x297B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B98u, 0x2B2C74u, 0x2B2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C7Cu;
label_2b2c7c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2b2c7c: 0x92230044  lbu         $v1, 0x44($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 68), ctx->pc = 0x2B2C7Cu))));
        // 0x2b2c80: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2b2c84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2c84: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B2C84u));
        // 0x2b2c88: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B2C88u));
        // 0x2b2c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B2C8Cu));
    }
    // 0x2b2c90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2C98u;
}