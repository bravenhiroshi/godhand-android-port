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

// Function: FxObj_updateStateEffect
// Address: 0x12bb38 - 0x12bbe0
void FxObj_updateStateEffect_0x12bb38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FxObj_updateStateEffect_0x12bb38");
#endif

    if (__builtin_expect(ctx->pc != 0x12bb38u, 0)) {
        switch (ctx->pc) {
            case 0x12bba4u: goto label_12bba4;
            case 0x12bbd0u: goto label_12bbd0;
            default: break;
        }
    }

    ctx->pc = 0x12bb38u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12bb38: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x12bb3c: 0x80382d  daddu       $a3, $a0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12bb40: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12BB40u);
        // 0x12bb44: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x12bb48: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x12bb4c: 0x3404c020  ori         $a0, $zero, 0xC020
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49184));
        // 0x12bb50: 0x426f8  dsll        $a0, $a0, 27
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 27));
        // 0x12bb54: 0xdce302f0  ld          $v1, 0x2F0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12BB54u)));
        // 0x12bb58: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12bb5c: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12bb5cu;
    {
        const bool branch_taken_0x12bb5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x12BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB5Cu;
        // 0x12bb60: 0x8ce315f4  lw          $v1, 0x15F4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 5620), 0x12bb60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb5c) {
            ctx->pc = 0x12BBACu;
            goto label_12bbac;
        }
    }
    // 0x12bb64: 0x30620040  andi        $v0, $v1, 0x40
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x12bb68: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12bb68u;
    {
        const bool branch_taken_0x12bb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB68u;
        // 0x12bb6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x12bb6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb68) {
            ctx->pc = 0x12BBD4u;
            goto label_12bbd4;
        }
    }
    ctx->pc = 0x12BB70u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f12 = 0.0f;
        // 0x12bb70: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x12bb74: 0x34620040  ori         $v0, $v1, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64));
        // 0x12bb78: 0xe0302d  daddu       $a2, $a3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12bb7c: 0xace215f4  sw          $v0, 0x15F4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 5620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[12] = bb_f12; ctx->pc = 0x12BB7Cu);
        // 0x12bb80: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x12bb84: 0x44817800  mtc1        $at, $f15
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
        // 0x12bb88: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12bb8c: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x12bb90: 0x24070004  addiu       $a3, $zero, 0x4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x12bb94: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x12bb98: 0x46006386  mov.s       $f14, $f12
        ctx->f[14] = FPU_MOV_S(bb_f12);
        // 0x12bb9c: 0xc0c1a40  jal         func_306900
        SET_GPR_U32(ctx, 31, 0x12BBA4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[12] = bb_f12;
    }
    // 0x12bba0: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectParts_0x306900, 0x306900u, 0x12bba4u)) {
        return;
    }
label_12bba4:
    // 0x12bba4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x12bba4u;
    {
        const bool branch_taken_0x12bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBA4u;
        // 0x12bba8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x12bba8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bba4) {
            ctx->pc = 0x12BBD4u;
            goto label_12bbd4;
        }
    }
label_12bbac:
    // 0x12bbac: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x12bbacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x12bbb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12bbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12bbb4: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        if (branch_taken_0x12bbb0) {
            ctx->pc = 0x12BBD0u;
            goto label_12bbd0;
        }
    }
    ctx->pc = 0x12BBB8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x12bbb8: 0xe0202d  daddu       $a0, $a3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12bbbc: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        // 0x12bbc0: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x12bbc4: 0xace215f4  sw          $v0, 0x15F4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 5620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12BBC4u);
        // 0x12bbc8: 0xc0c1880  jal         func_306200
        SET_GPR_U32(ctx, 31, 0x12BBD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12bbcc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x12bbd0u)) {
        return;
    }
label_12bbd0:
    // 0x12bbd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bbd0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x12bbd0u));
label_12bbd4:
    // 0x12bbd4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12bbd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12bbdc: 0x0  nop
    // NOP
    ctx->pc = 0x12bbe0u;
}