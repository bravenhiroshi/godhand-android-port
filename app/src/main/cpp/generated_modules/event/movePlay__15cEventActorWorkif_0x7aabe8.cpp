#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: movePlay__15cEventActorWorkif
// Address: 0x7aabe8 - 0x7aaca0
void movePlay__15cEventActorWorkif_0x7aabe8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlay__15cEventActorWorkif_0x7aabe8");
#endif

    if (__builtin_expect(ctx->pc != 0x7aabe8u, 0)) {
        switch (ctx->pc) {
            case 0x7aac18u: goto label_7aac18;
            case 0x7aac28u: goto label_7aac28;
            case 0x7aac50u: goto label_7aac50;
            case 0x7aac58u: goto label_7aac58;
            case 0x7aac6cu: goto label_7aac6c;
            case 0x7aac7cu: goto label_7aac7c;
            default: break;
        }
    }


    ctx->pc = 0x7aabe8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aabe8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7aabec: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AABECu);
        // 0x7aabf0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AABF0u);
        // 0x7aabf4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aabf8: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AABF8u); }
        // 0x7aabfc: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aac00: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AAC00u);
        // 0x7aac04: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AAC04u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7aac08: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x7aac08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aac0c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x7aac08) {
            ctx->pc = 0x7AAC84u;
            goto label_7aac84;
        }
    }
    // 0x7aac10: 0xc1eab28  jal         func_7AACA0
    SET_GPR_U32(ctx, 31, 0x7AAC18u);
    if (!runtime->callDirectStatic(rdram, ctx, &movePlaySetMotionParam__15cEventActorWorkif_0x7aaca0, 0x7AACA0u, 0x7AAC18u)) {
        return;
    }
label_7aac18:
    // 0x7aac18: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac1c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7aac20: 0xc1eab94  jal         func_7AAE50
    SET_GPR_U32(ctx, 31, 0x7AAC28u);
    // 0x7aac24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlaySetColorParam__15cEventActorWorkif_0x7aae50, 0x7AAE50u, 0x7AAC28u)) {
        return;
    }
label_7aac28:
    // 0x7aac28: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7aac28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7aac28u));
    // 0x7aac2c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x7aac2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aac30: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x7aac2c) {
            ctx->pc = 0x7AAC74u;
            goto label_7aac74;
        }
    }
    ctx->pc = 0x7AAC34u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aac34: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x7AAC34u)))));
        // 0x7aac38: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7aac3c: 0xa04302f4  sb          $v1, 0x2F4($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 756), (uint8_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AAC3Cu);
        // 0x7aac40: 0xa04002f7  sb          $zero, 0x2F7($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AAC40u);
        // 0x7aac44: 0xa04002f5  sb          $zero, 0x2F5($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AAC44u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aac48: 0xc1eabee  jal         func_7AAFB8
    SET_GPR_U32(ctx, 31, 0x7AAC50u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAC48u;
    // 0x7aac4c: 0xa04002f6  sb          $zero, 0x2F6($v0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 758), (uint8_t)GPR_U32(ctx, 0), 0x7aac4cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayMotion__15cEventActorWork_0x7aafb8, 0x7AAFB8u, 0x7AAC50u)) {
        return;
    }
label_7aac50:
    // 0x7aac50: 0xc1eacb6  jal         func_7AB2D8
    SET_GPR_U32(ctx, 31, 0x7AAC58u);
    // 0x7aac54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayColor__15cEventActorWork_0x7ab2d8, 0x7AB2D8u, 0x7AAC58u)) {
        return;
    }
    ctx->pc = 0x7AAC58u;
label_7aac58:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aac58: 0x3c04007b  lui         $a0, 0x7B
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)123 << 16));
        // 0x7aac5c: 0x8e050000  lw          $a1, 0x0($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x7AAC5Cu));
        // 0x7aac60: 0x92060008  lbu         $a2, 0x8($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7AAC60u));
        // 0x7aac64: 0xc1ebae2  jal         func_7AEB88
        SET_GPR_U32(ctx, 31, 0x7AAC6Cu);
    }
    // 0x7aac68: 0x24845280  addiu       $a0, $a0, 0x5280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21120));
    if (!runtime->callDirectStatic(rdram, ctx, &callExtraPlayMoveObj__9cEventEnvP4cObjUc_0x7aeb88, 0x7AEB88u, 0x7AAC6Cu)) {
        return;
    }
label_7aac6c:
    // 0x7aac6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7aac6cu;
    {
        const bool branch_taken_0x7aac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAC6Cu;
        // 0x7aac70: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7aac70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aac6c) {
            ctx->pc = 0x7AAC80u;
            goto label_7aac80;
        }
    }
label_7aac74:
    // 0x7aac74: 0xc1ead90  jal         func_7AB640
    SET_GPR_U32(ctx, 31, 0x7AAC7Cu);
    // 0x7aac78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlaySuspend__15cEventActorWork_0x7ab640, 0x7AB640u, 0x7AAC7Cu)) {
        return;
    }
label_7aac7c:
    // 0x7aac7c: 0x8e020014  lw          $v0, 0x14($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7aac7cu));
label_7aac80:
    // 0x7aac80: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7aac80u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2), 0x7aac80u);
label_7aac84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aac84: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7AAC84u));
        // 0x7aac88: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7AAC88u));
        // 0x7aac8c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7AAC8Cu));
        // 0x7aac90: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7AAC90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x7aac94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aac98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AAC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7aac9c: 0x0  nop
    // NOP
    ctx->pc = 0x7aaca0u;
}
} // namespace gh_event
