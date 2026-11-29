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

// Function: ColiseumBattle__ctor
// Address: 0x1ee9c8 - 0x1eea38
void ColiseumBattle__ctor_0x1ee9c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle__ctor_0x1ee9c8");
#endif

    if (__builtin_expect(ctx->pc != 0x1ee9c8u, 0)) {
        switch (ctx->pc) {
            case 0x1ee9e4u: goto label_1ee9e4;
            case 0x1ee9f0u: goto label_1ee9f0;
            case 0x1eea00u: goto label_1eea00;
            default: break;
        }
    }

    ctx->pc = 0x1ee9c8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1ee9c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1ee9cc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ee9d0: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EE9D0u);
        // 0x1ee9d4: 0x24060054  addiu       $a2, $zero, 0x54
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        // 0x1ee9d8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EE9D8u);
        // 0x1ee9dc: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1EE9E4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1ee9e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x1ee9e4u)) {
        return;
    }
label_1ee9e4:
    // 0x1ee9e4: 0xae000054  sw          $zero, 0x54($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0), 0x1ee9e4u);
    // 0x1ee9e8: 0xc07c9c2  jal         func_1F2708
    SET_GPR_U32(ctx, 31, 0x1EE9F0u);
    // 0x1ee9ec: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F2708_0x1f2708, 0x1f2708u, 0x1ee9f0u)) {
        return;
    }
    ctx->pc = 0x1EE9F0u;
label_1ee9f0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1ee9f0: 0xae000bac  sw          $zero, 0xBAC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2988), GPR_U32(ctx, 0), ctx->pc = 0x1EE9F0u);
        // 0x1ee9f4: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1ee9f8: 0x26020bd0  addiu       $v0, $s0, 0xBD0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3024));
        // 0x1ee9fc: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    }
label_1eea00:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1eea00: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1EEA00u);
        // 0x1eea04: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x1eea08: 0x0  nop
        // NOP
        // 0x1eea0c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1eea10: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1eea10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x1eea14: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x1eea10) {
            ctx->pc = 0x1EEA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eea00;
        }
    }
    ctx->pc = 0x1EEA18u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1eea18: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eea1c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1EEA1Cu));
        // 0x1eea20: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1EEA20u));
    }
    // 0x1eea24: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1eea28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEA2Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1eea2c: 0x0  nop
        // NOP
        // 0x1eea30: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x1eea34: 0x0  nop
        // NOP
        ctx->pc = 0x1eea38u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}