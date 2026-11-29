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

// Function: func_00156508
// Address: 0x156508 - 0x156550
void func_00156508_0x156508(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00156508_0x156508");
#endif

    ctx->pc = 0x156508u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        // 0x156508: 0x80102d  daddu       $v0, $a0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x15650c: 0x23b80  sll         $a3, $v0, 14
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 14)))));
        // 0x156510: 0x3c041f80  lui         $a0, 0x1F80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8064 << 16)))));
        // 0x156514: 0x3c052800  lui         $a1, 0x2800
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10240 << 16));
        // 0x156518: 0x872024  and         $a0, $a0, $a3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r7));
        // 0x15651c: 0x3c067fff  lui         $a2, 0x7FFF
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x156520: 0x852020  add         $a0, $a0, $a1
    ctx->pc = 0x156520u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x156524: 0x63202  srl         $a2, $a2, 8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 8)))));
        // 0x156528: 0xc73024  and         $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r7));
        // 0x15652c: 0x73880  sll         $a3, $a3, 2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 2)))));
        // 0x156530: 0xc43025  or          $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r4));
        // 0x156534: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x156538: 0x872024  and         $a0, $a0, $a3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r7));
        // 0x15653c: 0xc43825  or          $a3, $a2, $a0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r6 | bb_r4));
        // 0x156540: 0x44870000  mtc1        $a3, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x156544: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x15654c: 0x0  nop
    // NOP
    ctx->pc = 0x156550u;
}