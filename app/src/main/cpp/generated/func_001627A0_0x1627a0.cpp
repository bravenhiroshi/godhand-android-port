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

// Function: func_001627A0
// Address: 0x1627a0 - 0x1627d8
void func_001627A0_0x1627a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001627A0_0x1627a0");
#endif

    if (__builtin_expect(ctx->pc != 0x1627a0u, 0)) {
        switch (ctx->pc) {
            case 0x1627b4u: goto label_1627b4;
            default: break;
        }
    }

    ctx->pc = 0x1627a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1627a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1627a4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1627A4u);
        // 0x1627a8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1627A8u);
        // 0x1627ac: 0xc058534  jal         func_1614D0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1627B4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1627b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_1614D0_0x1614d0, 0x1614d0u, 0x1627b4u)) {
        return;
    }
    ctx->pc = 0x1627B4u;
label_1627b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1627b4: 0xa200005d  sb          $zero, 0x5D($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1627B4u);
        // 0x1627b8: 0xa200005a  sb          $zero, 0x5A($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1627B8u);
        // 0x1627bc: 0xa200005b  sb          $zero, 0x5B($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 91), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1627BCu);
        // 0x1627c0: 0xa200005c  sb          $zero, 0x5C($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1627C0u);
        // 0x1627c4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1627C4u));
        // 0x1627c8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1627C8u));
    }
    // 0x1627cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1627d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1627CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1627d4: 0x0  nop
    // NOP
    ctx->pc = 0x1627d8u;
}