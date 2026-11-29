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

// Function: func_0036CAB0
// Address: 0x36cab0 - 0x36cb08
void func_0036CAB0_0x36cab0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036CAB0_0x36cab0");
#endif

    if (__builtin_expect(ctx->pc != 0x36cab0u, 0)) {
        switch (ctx->pc) {
            case 0x36cac4u: goto label_36cac4;
            case 0x36cad8u: goto label_36cad8;
            default: break;
        }
    }

    ctx->pc = 0x36cab0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36cab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x36cab4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36CAB4u);
        // 0x36cab8: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36CAB8u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x36cabc: 0xc0db2c2  jal         func_36CB08
    SET_GPR_U32(ctx, 31, 0x36CAC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CB08_0x36cb08, 0x36cb08u, 0x36cac4u)) {
        return;
    }
label_36cac4:
    // 0x36cac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36cac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36cac8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x36cac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x36cacc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36cac8) {
            ctx->pc = 0x36CAF8u;
            goto label_36caf8;
        }
    }
    // 0x36cad0: 0xc0db2d6  jal         func_36CB58
    SET_GPR_U32(ctx, 31, 0x36CAD8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CB58_0x36cb58, 0x36cb58u, 0x36cad8u)) {
        return;
    }
    ctx->pc = 0x36CAD8u;
label_36cad8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x36cad8: 0x3c03003f  lui         $v1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x36cadc: 0x24631ec8  addiu       $v1, $v1, 0x1EC8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 7880)))));
        // 0x36cae0: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x36cae4: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3F1EC8u)))));
        // 0x36cae8: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36caec: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x36caf0: 0xac640000  sw          $a0, 0x0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r4)); ps2TraceGuestWrite(rdram, 0x3F1EC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3F1EC8u, _value); } while (0);
        // 0x36caf4: 0xae050000  sw          $a1, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36CAF4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_36caf8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36caf8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x36CAF8u));
        // 0x36cafc: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x36CAFCu));
    }
    // 0x36cb00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36cb04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CB08u;
}