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

// Function: func_00384B98
// Address: 0x384b98 - 0x384bc8
void func_00384B98_0x384b98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00384B98_0x384b98");
#endif

    if (__builtin_expect(ctx->pc != 0x384b98u, 0)) {
        switch (ctx->pc) {
            case 0x384bbcu: goto label_384bbc;
            default: break;
        }
    }

    ctx->pc = 0x384b98u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x384b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x384b9c: 0xa0402d  daddu       $t0, $a1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x384ba0: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x384ba4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x384BA4u);
        // 0x384ba8: 0x24e7cd40  addiu       $a3, $a3, -0x32C0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294954304)))));
        // 0x384bac: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x384bb0: 0x24050018  addiu       $a1, $zero, 0x18
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 24)))));
        // 0x384bb4: 0xc0b837a  jal         func_2E0DE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x384BBCu))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x384bb8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x384bbcu)) {
        return;
    }
label_384bbc:
    // 0x384bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384bbcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x384bbcu));
    // 0x384bc0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x384bc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384BC8u;
}