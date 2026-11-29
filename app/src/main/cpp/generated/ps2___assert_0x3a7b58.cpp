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

// Function: __assert
// Address: 0x3a7b58 - 0x3a7b88
void ps2___assert_0x3a7b58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___assert_0x3a7b58");
#endif

    if (__builtin_expect(ctx->pc != 0x3a7b58u, 0)) {
        switch (ctx->pc) {
            case 0x3a7b80u: goto label_3a7b80;
            default: break;
        }
    }

    ctx->pc = 0x3a7b58u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3a7b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3a7b5c: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x3a7b60: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A7B60u);
        // 0x3a7b64: 0xa0402d  daddu       $t0, $a1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a7b68: 0x8c43a62c  lw          $v1, -0x59D4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FA62Cu)))));
        // 0x3a7b6c: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a7b70: 0x3c050046  lui         $a1, 0x46
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a7b74: 0x8c64000c  lw          $a0, 0xC($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A7B74u)))));
        // 0x3a7b78: 0xc0eb862  jal         func_3AE188
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3A7B80u))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3a7b7c: 0x24a5f5c0  addiu       $a1, $a1, -0xA40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
    if (!runtime->callDirectStatic(rdram, ctx, &fiprintf_0x3ae188, 0x3ae188u, 0x3a7b80u)) {
        return;
    }
label_3a7b80:
    // 0x3a7b80: 0xc0e9ed2  jal         func_3A7B48
    SET_GPR_U32(ctx, 31, 0x3A7B88u);
    if (!runtime->callDirectStatic(rdram, ctx, &abort_0x3a7b48, 0x3a7b48u, 0x3a7b88u)) {
        return;
    }
    ctx->pc = 0x3A7B88u;
}