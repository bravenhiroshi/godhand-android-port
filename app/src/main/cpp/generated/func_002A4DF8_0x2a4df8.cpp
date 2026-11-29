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

// Function: func_002A4DF8
// Address: 0x2a4df8 - 0x2a4e58
void func_002A4DF8_0x2a4df8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A4DF8_0x2a4df8");
#endif

    if (__builtin_expect(ctx->pc != 0x2a4df8u, 0)) {
        switch (ctx->pc) {
            case 0x2a4e0cu: goto label_2a4e0c;
            case 0x2a4e18u: goto label_2a4e18;
            case 0x2a4e44u: goto label_2a4e44;
            default: break;
        }
    }

    ctx->pc = 0x2a4df8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2a4df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2a4dfc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A4DFCu);
        // 0x2a4e00: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A4E00u);
        // 0x2a4e04: 0xc0a93b6  jal         func_2A4ED8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2A4E0Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2a4e08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4ED8_0x2a4ed8, 0x2a4ed8u, 0x2a4e0cu)) {
        return;
    }
label_2a4e0c:
    // 0x2a4e0c: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e10: 0xc0b84f6  jal         func_2E13D8
    SET_GPR_U32(ctx, 31, 0x2A4E18u);
    // 0x2a4e14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Moji_size_set_0x2e13d8, 0x2e13d8u, 0x2a4e18u)) {
        return;
    }
    ctx->pc = 0x2A4E18u;
label_2a4e18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a4e18: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2a4e1c: 0x3c080045  lui         $t0, 0x45
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2a4e20: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a4e24: 0x2508acf0  addiu       $t0, $t0, -0x5310
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294946032)))));
        // 0x2a4e28: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x2a4e2c: 0x24040028  addiu       $a0, $zero, 0x28
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        // 0x2a4e30: 0x8e09208c  lw          $t1, 0x208C($s0)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8332), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2A4E30u));
        // 0x2a4e34: 0x2405012c  addiu       $a1, $zero, 0x12C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        // 0x2a4e38: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4e3c: 0xc0b836a  jal         func_2E0DA8
        SET_GPR_U32(ctx, 31, 0x2A4E44u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a4e40: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &DebugPrintfWrapper_0x2e0da8, 0x2e0da8u, 0x2a4e44u)) {
        return;
    }
    ctx->pc = 0x2A4E44u;
label_2a4e44:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a4e44: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2A4E44u));
        // 0x2a4e48: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2A4E48u));
    }
    // 0x2a4e4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a4e50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2a4e54: 0x0  nop
    // NOP
    ctx->pc = 0x2a4e58u;
}