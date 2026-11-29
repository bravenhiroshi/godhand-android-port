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

// Function: func_003257C8
// Address: 0x3257c8 - 0x325818
void func_003257C8_0x3257c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003257C8_0x3257c8");
#endif

    ctx->pc = 0x3257c8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x3257c8: 0x3c03003d  lui         $v1, 0x3D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3257cc: 0x3c04003d  lui         $a0, 0x3D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3257d0: 0x3c05003d  lui         $a1, 0x3D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3257d4: 0x3c06003d  lui         $a2, 0x3D
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3257d8: 0x3c07003d  lui         $a3, 0x3D
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3257dc: 0x3c08003d  lui         $t0, 0x3D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3257e0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3257e4: 0x24638158  addiu       $v1, $v1, -0x7EA8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934872)))));
        // 0x3257e8: 0x24848168  addiu       $a0, $a0, -0x7E98
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934888)))));
        // 0x3257ec: 0x24a58178  addiu       $a1, $a1, -0x7E88
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294934904)))));
        // 0x3257f0: 0x24c68188  addiu       $a2, $a2, -0x7E78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294934920)))));
        // 0x3257f4: 0x24e78198  addiu       $a3, $a3, -0x7E68
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294934936)))));
        // 0x3257f8: 0x250881a8  addiu       $t0, $t0, -0x7E58
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294934952)))));
        // 0x3257fc: 0xfc620000  sd          $v0, 0x0($v1)
        do { uint64_t _value = static_cast<uint64_t>(bb_r2); ps2TraceGuestWrite(rdram, 0x3C8158u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C8158u, _value); } while (0);
        // 0x325800: 0xfc820000  sd          $v0, 0x0($a0)
        do { uint64_t _value = static_cast<uint64_t>(bb_r2); ps2TraceGuestWrite(rdram, 0x3C8168u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C8168u, _value); } while (0);
        // 0x325804: 0xfca20000  sd          $v0, 0x0($a1)
        do { uint64_t _value = static_cast<uint64_t>(bb_r2); ps2TraceGuestWrite(rdram, 0x3C8178u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C8178u, _value); } while (0);
        // 0x325808: 0xfcc20000  sd          $v0, 0x0($a2)
        do { uint64_t _value = static_cast<uint64_t>(bb_r2); ps2TraceGuestWrite(rdram, 0x3C8188u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C8188u, _value); } while (0);
        // 0x32580c: 0xfce20000  sd          $v0, 0x0($a3)
        do { uint64_t _value = static_cast<uint64_t>(bb_r2); ps2TraceGuestWrite(rdram, 0x3C8198u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C8198u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x325810: 0x3e00008  jr          $ra
    ctx->pc = 0x325810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325810u;
        // 0x325814: 0xfd020000  sd          $v0, 0x0($t0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2), 0x325814u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325818u;
}