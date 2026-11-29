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

// Function: func_001FDEA8
// Address: 0x1fdea8 - 0x1fdf88
void func_001FDEA8_0x1fdea8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FDEA8_0x1fdea8");
#endif

    if (__builtin_expect(ctx->pc != 0x1fdea8u, 0)) {
        switch (ctx->pc) {
            case 0x1fdec8u: goto label_1fdec8;
            case 0x1fded0u: goto label_1fded0;
            case 0x1fdee8u: goto label_1fdee8;
            case 0x1fdef4u: goto label_1fdef4;
            case 0x1fdf28u: goto label_1fdf28;
            case 0x1fdf30u: goto label_1fdf30;
            case 0x1fdf50u: goto label_1fdf50;
            case 0x1fdf58u: goto label_1fdf58;
            default: break;
        }
    }

    ctx->pc = 0x1fdea8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdea8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1fdeac: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDEACu);
        // 0x1fdeb0: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdeb4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDEB4u);
        // 0x1fdeb8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDEB8u);
        // 0x1fdebc: 0x240802d  daddu       $s0, $s2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdec0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDEC0u);
        // 0x1fdec4: 0x26513c00  addiu       $s1, $s2, 0x3C00
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 15360));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1fdec8:
    // 0x1fdec8: 0xc07f36e  jal         func_1FCDB8
    SET_GPR_U32(ctx, 31, 0x1FDED0u);
    // 0x1fdecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FCDB8_0x1fcdb8, 0x1fcdb8u, 0x1fded0u)) {
        return;
    }
    ctx->pc = 0x1FDED0u;
label_1fded0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1fded0: 0x26100060  addiu       $s0, $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 96)))));
        // 0x1fded4: 0x211102b  sltu        $v0, $s0, $s1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r16 < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1fded8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1fded8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fded8) {
            ctx->pc = 0x1FDEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdec8;
        }
    }
    // 0x1fdee0: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdee4: 0x26503c00  addiu       $s0, $s2, 0x3C00
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 15360));
label_1fdee8:
    // 0x1fdee8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdeec: 0xc07f37a  jal         func_1FCDE8
    SET_GPR_U32(ctx, 31, 0x1FDEF4u);
    // 0x1fdef0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ResetObjectFields_1FCDE8_0x1fcde8, 0x1fcde8u, 0x1fdef4u)) {
        return;
    }
label_1fdef4:
    // 0x1fdef4: 0x2e220100  sltiu       $v0, $s1, 0x100
    ctx->pc = 0x1fdef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fdef8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1fdef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fdefc: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        if (branch_taken_0x1fdef8) {
            ctx->pc = 0x1FDEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdee8;
        }
    }
    ctx->pc = 0x1FDF00u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1fdf00: 0x3402ac00  ori         $v0, $zero, 0xAC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44032));
        // 0x1fdf04: 0x3403ac60  ori         $v1, $zero, 0xAC60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44128));
        // 0x1fdf08: 0x2421021  addu        $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r2))))));
        // 0x1fdf0c: 0x2431821  addu        $v1, $s2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r3))))));
        // 0x1fdf10: 0xa0400049  sb          $zero, 0x49($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 73), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDF10u);
        // 0x1fdf14: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1fdf18: 0xa0600049  sb          $zero, 0x49($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 73), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FDF18u);
        // 0x1fdf1c: 0x24919b80  addiu       $s1, $a0, -0x6480
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941568));
        // 0x1fdf20: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdf24: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1fdf28:
    // 0x1fdf28: 0xc07f1fe  jal         func_1FC7F8
    SET_GPR_U32(ctx, 31, 0x1FDF30u);
    // 0x1fdf2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_20_24_28_30_1FC7F8_0x1fc7f8, 0x1fc7f8u, 0x1fdf30u)) {
        return;
    }
    ctx->pc = 0x1FDF30u;
label_1fdf30:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1fdf30: 0xa630002c  sh          $s0, 0x2C($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)static_cast<uint32_t>(bb_r16), ctx->pc = 0x1FDF30u);
        // 0x1fdf34: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1fdf38: 0x2e0200a0  sltiu       $v0, $s0, 0xA0
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)160) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1fdf3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1fdf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fdf40: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        if (branch_taken_0x1fdf3c) {
            ctx->pc = 0x1FDF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdf28;
        }
    }
    ctx->pc = 0x1FDF44u;
    {
        uint64_t bb_r2 = 0;
        // 0x1fdf44: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1fdf48: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdf4c: 0x2450c380  addiu       $s0, $v0, -0x3C80
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294951808));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1fdf50:
    // 0x1fdf50: 0xc07f1fe  jal         func_1FC7F8
    SET_GPR_U32(ctx, 31, 0x1FDF58u);
    // 0x1fdf54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_20_24_28_30_1FC7F8_0x1fc7f8, 0x1fc7f8u, 0x1fdf58u)) {
        return;
    }
    ctx->pc = 0x1FDF58u;
label_1fdf58:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1fdf58: 0xa611002c  sh          $s1, 0x2C($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)static_cast<uint32_t>(bb_r17), ctx->pc = 0x1FDF58u);
        // 0x1fdf5c: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x1fdf60: 0x2e220200  sltiu       $v0, $s1, 0x200
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1fdf64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1fdf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fdf68: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        if (branch_taken_0x1fdf64) {
            ctx->pc = 0x1FDF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdf50;
        }
    }
    ctx->pc = 0x1FDF6Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdf6c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1FDF6Cu));
        // 0x1fdf70: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FDF70u));
        // 0x1fdf74: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FDF74u));
        // 0x1fdf78: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FDF78u));
    }
    // 0x1fdf7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fdf80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fdf84: 0x0  nop
    // NOP
    ctx->pc = 0x1fdf88u;
}