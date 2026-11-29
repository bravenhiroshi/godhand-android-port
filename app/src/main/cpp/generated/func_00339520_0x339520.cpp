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

// Function: func_00339520
// Address: 0x339520 - 0x339550
void func_00339520_0x339520(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00339520_0x339520");
#endif

    if (__builtin_expect(ctx->pc != 0x339520u, 0)) {
        switch (ctx->pc) {
            case 0x339530u: goto label_339530;
            case 0x339538u: goto label_339538;
            case 0x339540u: goto label_339540;
            default: break;
        }
    }

    ctx->pc = 0x339520u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339520: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x339524: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339524u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339528: 0xc0ce27e  jal         func_3389F8
    SET_GPR_U32(ctx, 31, 0x339530u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_3389F8_0x3389f8, 0x3389f8u, 0x339530u)) {
        return;
    }
label_339530:
    // 0x339530: 0xc0ce554  jal         func_339550
    SET_GPR_U32(ctx, 31, 0x339538u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00339550_0x339550, 0x339550u, 0x339538u)) {
        return;
    }
label_339538:
    // 0x339538: 0xc0ce284  jal         func_338A10
    SET_GPR_U32(ctx, 31, 0x339540u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_338A10_0x338a10, 0x338a10u, 0x339540u)) {
        return;
    }
label_339540:
    // 0x339540: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339540u));
    // 0x339544: 0x80ce272  j           func_3389C8
    // 0x339548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x3389C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3389C8u, 0x339544u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x33954c: 0x0  nop
    // NOP
    ctx->pc = 0x339550u;
}