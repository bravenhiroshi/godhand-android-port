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

// Function: func_00312F70
// Address: 0x312f70 - 0x313030
void func_00312F70_0x312f70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00312F70_0x312f70");
#endif

    if (__builtin_expect(ctx->pc != 0x312f70u, 0)) {
        switch (ctx->pc) {
            case 0x312fa8u: goto label_312fa8;
            case 0x312fc4u: goto label_312fc4;
            case 0x312fccu: goto label_312fcc;
            case 0x312fe8u: goto label_312fe8;
            default: break;
        }
    }

    ctx->pc = 0x312f70u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x312f70: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x312f74: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x312f78: 0x8c437a34  lw          $v1, 0x7A34($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x312f7c: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x312f80: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x312F80u);
        // 0x312f84: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x312F84u);
        // 0x312f88: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x312f8c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x312f8cu;
    {
        const bool branch_taken_0x312f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x312F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F8Cu;
        // 0x312f90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x312f90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f8c) {
            ctx->pc = 0x313018u;
            goto label_313018;
        }
    }
    ctx->pc = 0x312F94u;
    {
        uint64_t bb_r6 = 0;
        // 0x312f94: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x312f98: 0x240420e0  addiu       $a0, $zero, 0x20E0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8416));
        // 0x312f9c: 0x24c64c10  addiu       $a2, $a2, 0x4C10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 19472)))));
        // 0x312fa0: 0xc0c3b82  jal         func_30EE08
        SET_GPR_U32(ctx, 31, 0x312FA8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x312fa4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30ee08u, 0x312fa8u)) {
        return;
    }
label_312fa8:
    // 0x312fa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x312fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312fac: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x312fac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x312fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312fac) {
            ctx->pc = 0x313018u;
            goto label_313018;
        }
    }
    // 0x312fb4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312fb8: 0x240620e0  addiu       $a2, $zero, 0x20E0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8416));
    // 0x312fbc: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x312FC4u);
    // 0x312fc0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x312fc4u)) {
        return;
    }
label_312fc4:
    // 0x312fc4: 0xc053a64  jal         func_14E990
    SET_GPR_U32(ctx, 31, 0x312FCCu);
    // 0x312fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_0x14e990, 0x14e990u, 0x312fccu)) {
        return;
    }
    ctx->pc = 0x312FCCu;
label_312fcc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x312fcc: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x312fd0: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x312fd4: 0x2442b6a0  addiu       $v0, $v0, -0x4960
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948512)))));
        // 0x312fd8: 0x260304d0  addiu       $v1, $s0, 0x4D0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1232));
        // 0x312fdc: 0xae020214  sw          $v0, 0x214($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x312FDCu);
        // 0x312fe0: 0x2402002b  addiu       $v0, $zero, 0x2B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 43)))));
        // 0x312fe4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_312fe8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x312fe8: 0xf8600000  sqc2        $vf0, 0x0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x312FE8u);
        // 0x312fec: 0xf8600010  sqc2        $vf0, 0x10($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x312FECu);
        // 0x312ff0: 0xf8600030  sqc2        $vf0, 0x30($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x312FF0u);
        // 0x312ff4: 0xf8600040  sqc2        $vf0, 0x40($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x312FF4u);
        // 0x312ff8: 0xf8600050  sqc2        $vf0, 0x50($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x312FF8u);
        // 0x312ffc: 0xf8600080  sqc2        $vf0, 0x80($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x312FFCu);
        // 0x313000: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x313004: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x313004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x313008: 0x246300a0  addiu       $v1, $v1, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
        if (branch_taken_0x313004) {
            ctx->pc = 0x312FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_312fe8;
        }
    }
    // 0x31300c: 0xfa2020b0  sqc2        $vf0, 0x20B0($s1)
    ctx->pc = 0x31300cu;
    WRITE128_PC(ADD32(GPR_U32(ctx, 17), 8368), _mm_castps_si128(ctx->vu0_vf[0]), 0x31300cu);
    // 0x313010: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x313010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x313014: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x313010) {
            ctx->pc = 0x31301Cu;
            goto label_31301c;
        }
    }
label_313018:
    // 0x313018: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x313018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31301c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31301c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31301Cu));
        // 0x313020: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x313020u));
        // 0x313024: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x313024u));
    }
    // 0x313028: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31302c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313030u;
}