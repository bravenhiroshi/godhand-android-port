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

// Function: func_001672F0
// Address: 0x1672f0 - 0x167328
void func_001672F0_0x1672f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001672F0_0x1672f0");
#endif

    if (__builtin_expect(ctx->pc != 0x1672f0u, 0)) {
        switch (ctx->pc) {
            case 0x167304u: goto label_167304;
            case 0x16730cu: goto label_16730c;
            default: break;
        }
    }

    ctx->pc = 0x1672f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1672f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1672f4: 0x3c040057  lui         $a0, 0x57
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        // 0x1672f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1672F8u);
        // 0x1672fc: 0xc07f1b2  jal         func_1FC6C8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x167304u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x167300: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_clearStateBit0_0x1fc6c8, 0x1fc6c8u, 0x167304u)) {
        return;
    }
label_167304:
    // 0x167304: 0xc0dd5c0  jal         func_375700
    SET_GPR_U32(ctx, 31, 0x16730Cu);
    // 0x167308: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetGlobalToggle_375700_0x375700, 0x375700u, 0x16730cu)) {
        return;
    }
    ctx->pc = 0x16730Cu;
label_16730c:
    {
        uint64_t bb_r2 = 0;
        // 0x16730c: 0x3c03005f  lui         $v1, 0x5F
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
        // 0x167310: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x167314: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x167314u));
        // 0x167318: 0xa06285f8  sb          $v0, -0x7A08($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x5E85F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5E85F8u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16731c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x167320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16731Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x167324: 0x0  nop
    // NOP
    ctx->pc = 0x167328u;
}