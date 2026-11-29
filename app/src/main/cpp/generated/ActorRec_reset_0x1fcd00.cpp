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

// Function: ActorRec_reset
// Address: 0x1fcd00 - 0x1fcdb8
void ActorRec_reset_0x1fcd00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ActorRec_reset_0x1fcd00");
#endif

    if (__builtin_expect(ctx->pc != 0x1fcd00u, 0)) {
        switch (ctx->pc) {
            case 0x1fcda0u: goto label_1fcda0;
            default: break;
        }
    }

    ctx->pc = 0x1fcd00u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcd00: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1fcd04: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1fcd08: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x1fcd0c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD0Cu);
        // 0x1fcd10: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fcd14: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD14u);
        // 0x1fcd18: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD18u);
        // 0x1fcd1c: 0x26020010  addiu       $v0, $s0, 0x10
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        // 0x1fcd20: 0xa200004a  sb          $zero, 0x4A($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD20u);
        // 0x1fcd24: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD24u);
        // 0x1fcd28: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD28u);
        // 0x1fcd2c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCD2Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1fcd30: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1fcd30u;
    {
        const bool branch_taken_0x1fcd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1FCD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD30u;
        // 0x1fcd34: 0xe7a2000c  swc1        $f2, 0xC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1fcd34u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd30) {
            ctx->pc = 0x1FCD4Cu;
            goto label_1fcd4c;
        }
    }
    ctx->pc = 0x1FCD38u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1fcd38: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FCD38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fcd3c: 0xe6010010  swc1        $f1, 0x10($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1FCD3Cu); }
        // 0x1fcd40: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1FCD40u); }
        // 0x1fcd44: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1FCD44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fcd48: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCD48u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1fcd4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcd4c: 0xe7a2000c  swc1        $f2, 0xC($sp)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, ctx->pc = 0x1FCD4Cu); }
        // 0x1fcd50: 0x26020020  addiu       $v0, $s0, 0x20
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        // 0x1fcd54: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x1FCD54u);
        // 0x1fcd58: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), ctx->pc = 0x1FCD58u);
    }
    // 0x1fcd5c: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1fcd5cu;
    {
        const bool branch_taken_0x1fcd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1FCD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD5Cu;
        // 0x1fcd60: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1fcd60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd5c) {
            ctx->pc = 0x1FCD78u;
            goto label_1fcd78;
        }
    }
    ctx->pc = 0x1FCD64u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1fcd64: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FCD64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fcd68: 0xe6010020  swc1        $f1, 0x20($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1FCD68u); }
        // 0x1fcd6c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1FCD6Cu); }
        // 0x1fcd70: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1FCD70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fcd74: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCD74u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1fcd78:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1fcd78: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1fcd7c: 0xae000030  sw          $zero, 0x30($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), GPR_U32(ctx, 0), ctx->pc = 0x1FCD7Cu);
        // 0x1fcd80: 0xae000038  sw          $zero, 0x38($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), GPR_U32(ctx, 0), ctx->pc = 0x1FCD80u);
        // 0x1fcd84: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fcd88: 0xae00003c  sw          $zero, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), GPR_U32(ctx, 0), ctx->pc = 0x1FCD88u);
        // 0x1fcd8c: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1fcd90: 0xa6000044  sh          $zero, 0x44($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x1FCD90u);
        // 0x1fcd94: 0xa6000046  sh          $zero, 0x46($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 70), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x1FCD94u);
    }
    // 0x1fcd98: 0xc07f662  jal         func_1FD988
    SET_GPR_U32(ctx, 31, 0x1FCDA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCD98u;
    // 0x1fcd9c: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2), 0x1fcd9cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD988_0x1fd988, 0x1fd988u, 0x1fcda0u)) {
        return;
    }
    ctx->pc = 0x1FCDA0u;
label_1fcda0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcda0: 0xae00004c  sw          $zero, 0x4C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0), ctx->pc = 0x1FCDA0u);
        // 0x1fcda4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FCDA4u));
        // 0x1fcda8: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FCDA8u));
    }
    // 0x1fcdac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fcdb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fcdb4: 0x0  nop
    // NOP
    ctx->pc = 0x1fcdb8u;
}