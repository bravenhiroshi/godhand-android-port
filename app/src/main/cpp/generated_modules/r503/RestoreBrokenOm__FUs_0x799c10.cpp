#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r503_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r503
{
// Function: RestoreBrokenOm__FUs
// Address: 0x799c10 - 0x799cf0
void RestoreBrokenOm__FUs_0x799c10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("RestoreBrokenOm__FUs_0x799c10");
#endif

    if (__builtin_expect(ctx->pc != 0x799c10u, 0)) {
        switch (ctx->pc) {
            case 0x799c48u: goto label_799c48;
            case 0x799c58u: goto label_799c58;
            case 0x799c70u: goto label_799c70;
            case 0x799ca8u: goto label_799ca8;
            case 0x799cb8u: goto label_799cb8;
            default: break;
        }
    }


    ctx->pc = 0x799c10u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799c10: 0x27bdfe90  addiu       $sp, $sp, -0x170
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966928)))));
        // 0x799c14: 0x7fb00160  sq          $s0, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C14u);
        // 0x799c18: 0x7fb20140  sq          $s2, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C18u);
        // 0x799c1c: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799c20: 0x7fb30130  sq          $s3, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C20u);
        // 0x799c24: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        // 0x799c28: 0x7fb40120  sq          $s4, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C28u);
        // 0x799c2c: 0x3a0982d  daddu       $s3, $sp, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c30: 0x7fb50110  sq          $s5, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C30u);
        // 0x799c34: 0x3094ffff  andi        $s4, $a0, 0xFFFF
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        // 0x799c38: 0x7fb10150  sq          $s1, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C38u);
        // 0x799c3c: 0x3c15007a  lui         $s5, 0x7A
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)122 << 16));
        // 0x799c40: 0xffbf0100  sd          $ra, 0x100($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799C40u);
        // 0x799c44: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_799c48:
    // 0x799c48: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799c4c: 0x26a59f28  addiu       $a1, $s5, -0x60D8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942504));
    // 0x799c50: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x799C58u);
    // 0x799c54: 0x26110001  addiu       $s1, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::func_003A6C58_0x3a6c58, 0x3A6C58u, 0x799C58u)) {
        return;
    }
label_799c58:
    // 0x799c58: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799c5c: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x799c5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799c5cu));
    // 0x799c60: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799c60) {
            ctx->pc = 0x799C98u;
            goto label_799c98;
        }
    }
    ctx->pc = 0x799C68u;
    {
        uint64_t bb_r5 = 0;
        // 0x799c68: 0x260282d  daddu       $a1, $s3, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799c6c: 0x80a20000  lb          $v0, 0x0($a1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799C6Cu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_799c70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x799c70: 0x620c0  sll         $a0, $a2, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 3)))));
        // 0x799c74: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x799c78: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x799c7c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799c80: 0x28c30008  slti        $v1, $a2, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x799c84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799c88: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        if (branch_taken_0x799c84) {
            ctx->pc = 0x799C98u;
            goto label_799c98;
        }
    }
    // 0x799c8c: 0x80a20000  lb          $v0, 0x0($a1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x799c8cu));
    // 0x799c90: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799c90u;
    {
        const bool branch_taken_0x799c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799c90) {
            ctx->pc = 0x799C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799C90u;
            // 0x799c94: 0x80a20000  lb          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x799c94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799c70;
        }
    }
label_799c98:
    // 0x799c98: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799c98u));
    // 0x799c9c: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ca0: 0xc0b14a2  jal         func_2C5288
    SET_GPR_U32(ctx, 31, 0x799CA8u);
    // 0x799ca4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isOmBreak_2C5288_0x2c5288, 0x2C5288u, 0x799CA8u)) {
        return;
    }
label_799ca8:
    // 0x799ca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x799ca8u;
    {
        const bool branch_taken_0x799ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CA8u;
        // 0x799cac: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799cacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ca8) {
            ctx->pc = 0x799CB8u;
            goto label_799cb8;
        }
    }
    // 0x799cb0: 0xc0b14c6  jal         func_2C5318
    SET_GPR_U32(ctx, 31, 0x799CB8u);
    // 0x799cb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setOmBreak_2C5318_0x2c5318, 0x2C5318u, 0x799CB8u)) {
        return;
    }
    ctx->pc = 0x799CB8u;
label_799cb8:
    {
        uint64_t bb_r16 = 0;
        // 0x799cb8: 0x220802d  daddu       $s0, $s1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799cbc: 0x2a02001c  slti        $v0, $s0, 0x1C
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)28) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x799cc0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    {
        const bool branch_taken_0x799cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799cc4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799cc0) {
            ctx->pc = 0x799C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799c48;
        }
    }
    ctx->pc = 0x799CC8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799cc8: 0x7bb00160  lq          $s0, 0x160($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x799CC8u));
        // 0x799ccc: 0x7bb10150  lq          $s1, 0x150($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x799CCCu));
        // 0x799cd0: 0x7bb20140  lq          $s2, 0x140($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x799CD0u));
        // 0x799cd4: 0x7bb30130  lq          $s3, 0x130($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x799CD4u));
        // 0x799cd8: 0x7bb40120  lq          $s4, 0x120($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x799CD8u));
        // 0x799cdc: 0x7bb50110  lq          $s5, 0x110($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x799CDCu));
        // 0x799ce0: 0xdfbf0100  ld          $ra, 0x100($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x799CE0u));
    }
    // 0x799ce4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799ce8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799cec: 0x0  nop
    // NOP
    ctx->pc = 0x799cf0u;
}
} // namespace gh_r503
