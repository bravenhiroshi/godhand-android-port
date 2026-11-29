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
// Function: quitPlay__12cEventCamera
// Address: 0x7acdd0 - 0x7acec0
void quitPlay__12cEventCamera_0x7acdd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("quitPlay__12cEventCamera_0x7acdd0");
#endif

    if (__builtin_expect(ctx->pc != 0x7acdd0u, 0)) {
        switch (ctx->pc) {
            case 0x7ace00u: goto label_7ace00;
            case 0x7ace24u: goto label_7ace24;
            case 0x7ace48u: goto label_7ace48;
            case 0x7ace68u: goto label_7ace68;
            case 0x7ace88u: goto label_7ace88;
            case 0x7ace9cu: goto label_7ace9c;
            case 0x7acea4u: goto label_7acea4;
            default: break;
        }
    }


    ctx->pc = 0x7acdd0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7acdd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7acdd4: 0x3c02007b  lui         $v0, 0x7B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7acdd8: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ACDD8u);
        // 0x7acddc: 0x3c054000  lui         $a1, 0x4000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
        // 0x7acde0: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ACDE0u);
        // 0x7acde4: 0x24505280  addiu       $s0, $v0, 0x5280
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 21120));
        // 0x7acde8: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7acdec: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ACDECu);
        // 0x7acdf0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ACDF0u);
        // 0x7acdf4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ACDF4u);
        // 0x7acdf8: 0xc1ed280  jal         func_7B4A00
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7ACE00u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7acdfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &flagCk__C9cEventEnvQ29cEventEnv5eFlag_0x7b4a00, 0x7B4A00u, 0x7ACE00u)) {
        return;
    }
label_7ace00:
    // 0x7ace00: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7ace04: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x7ace04u;
    {
        const bool branch_taken_0x7ace04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ace04) {
            ctx->pc = 0x7ACE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACE04u;
            // 0x7ace08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7ace08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACEA8u;
            goto label_7acea8;
        }
    }
    ctx->pc = 0x7ACE0Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x7ace0c: 0x8e050008  lw          $a1, 0x8($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7ACE0Cu)))));
        // 0x7ace10: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ace14: 0x3c11005d  lui         $s1, 0x5D
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)93 << 16));
        // 0x7ace18: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x7ace1c: 0xc1eb3b0  jal         func_7ACEC0
        SET_GPR_U32(ctx, 31, 0x7ACE24u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7ace20: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMotionAddr__C12cEventCamerai_0x7acec0, 0x7ACEC0u, 0x7ACE24u)) {
        return;
    }
    ctx->pc = 0x7ACE24u;
label_7ace24:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ace24: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x7ace28: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ace2c: 0x8e440000  lw          $a0, 0x0($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x7ACE2Cu));
        // 0x7ace30: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ace34: 0x94500004  lhu         $s0, 0x4($v0)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x7ACE34u));
        // 0x7ace38: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ace3c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ace40: 0xc04e42e  jal         func_1390B8
        SET_GPR_U32(ctx, 31, 0x7ACE48u);
    }
    // 0x7ace44: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cMotCamera_setMotion_0x1390b8, 0x1390B8u, 0x7ACE48u)) {
        return;
    }
    ctx->pc = 0x7ACE48u;
label_7ace48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x7ace48: 0x2610ffff  addiu       $s0, $s0, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        // 0x7ace4c: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7ACE4Cu)))));
        // 0x7ace50: 0x44900000  mtc1        $s0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r16); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7ace54: 0x0  nop
        // NOP
        // 0x7ace58: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x7ace5c: 0xe44003a8  swc1        $f0, 0x3A8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 936), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x7ACE5Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
    }
    // 0x7ace60: 0xc04e180  jal         func_138600
    SET_GPR_U32(ctx, 31, 0x7ACE68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACE60u;
    // 0x7ace64: 0x8e24aff0  lw          $a0, -0x5010($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946800), 0x7ace64u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCamera_move_0x138600, 0x138600u, 0x7ACE68u)) {
        return;
    }
    ctx->pc = 0x7ACE68u;
label_7ace68:
    {
        uint64_t bb_r2 = 0;
        // 0x7ace68: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x7ace6c: 0x90626b34  lbu         $v0, 0x6B34($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x586B34u))));
        // 0x7ace70: 0x211fa  dsrl        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ace74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7ace74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ace78: 0x3c040046  lui         $a0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x7ace74) {
            ctx->pc = 0x7ACE90u;
            goto label_7ace90;
        }
    }
    // 0x7ace7c: 0x8e64aff0  lw          $a0, -0x5010($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294946800), 0x7ace7cu));
    // 0x7ace80: 0xc04e08e  jal         func_138238
    SET_GPR_U32(ctx, 31, 0x7ACE88u);
    // 0x7ace84: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCamera_setMode_0x138238, 0x138238u, 0x7ACE88u)) {
        return;
    }
    ctx->pc = 0x7ACE88u;
label_7ace88:
    // 0x7ace88: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7ace88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ace88) {
            ctx->pc = 0x7ACE9Cu;
            goto label_7ace9c;
        }
    }
label_7ace90:
    // 0x7ace90: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ace94: 0xc04e350  jal         func_138D40
    SET_GPR_U32(ctx, 31, 0x7ACE9Cu);
    // 0x7ace98: 0x24843050  addiu       $a0, $a0, 0x3050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12368));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCamManager_setPlCamera_0x138d40, 0x138D40u, 0x7ACE9Cu)) {
        return;
    }
label_7ace9c:
    // 0x7ace9c: 0xc04e14a  jal         func_138528
    SET_GPR_U32(ctx, 31, 0x7ACEA4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACE9Cu;
    // 0x7acea0: 0x8e64aff0  lw          $a0, -0x5010($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294946800), 0x7acea0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCamera_resetVib_0x138528, 0x138528u, 0x7ACEA4u)) {
        return;
    }
label_7acea4:
    // 0x7acea4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7acea4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7acea4u));
label_7acea8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7acea8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7ACEA8u));
        // 0x7aceac: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7ACEACu));
        // 0x7aceb0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7ACEB0u));
        // 0x7aceb4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7ACEB4u));
    }
    // 0x7aceb8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7acebc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACEC0u;
}
} // namespace gh_event
