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

// Function: StoreMotionParamsBoth_2609A8
// Address: 0x2609a8 - 0x2609e0
void StoreMotionParamsBoth_2609A8_0x2609a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("StoreMotionParamsBoth_2609A8_0x2609a8");
#endif

    ctx->pc = 0x2609a8u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x2609a8: 0x94c00  sll         $t1, $t1, 16
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 16)))));
        // 0x2609ac: 0xac851888  sw          $a1, 0x1888($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6280), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609ACu);
        // 0x2609b0: 0x94c03  sra         $t1, $t1, 16
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r9)), 16)))));
        // 0x2609b4: 0xac861884  sw          $a2, 0x1884($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6276), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609B4u);
        // 0x2609b8: 0xa4891894  sh          $t1, 0x1894($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6292), (uint16_t)static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609B8u);
        // 0x2609bc: 0xac87188c  sw          $a3, 0x188C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6284), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609BCu);
        // 0x2609c0: 0xac881890  sw          $t0, 0x1890($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6288), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609C0u);
        // 0x2609c4: 0xac851874  sw          $a1, 0x1874($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6260), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609C4u);
        // 0x2609c8: 0xac861870  sw          $a2, 0x1870($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6256), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609C8u);
        // 0x2609cc: 0xac871878  sw          $a3, 0x1878($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6264), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609CCu);
        // 0x2609d0: 0xac88187c  sw          $t0, 0x187C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6268), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2609D0u);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x2609d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2609d4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2609D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609D4u;
        // 0x2609d8: 0xa4891880  sh          $t1, 0x1880($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 6272), (uint16_t)GPR_U32(ctx, 9), 0x2609d8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2609dc: 0x0  nop
    // NOP
    ctx->pc = 0x2609e0u;
}