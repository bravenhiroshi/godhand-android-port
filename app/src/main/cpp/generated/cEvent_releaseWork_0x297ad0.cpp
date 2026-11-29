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

// Function: cEvent_releaseWork
// Address: 0x297ad0 - 0x297b20
void cEvent_releaseWork_0x297ad0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEvent_releaseWork_0x297ad0");
#endif

    if (__builtin_expect(ctx->pc != 0x297ad0u, 0)) {
        switch (ctx->pc) {
            case 0x297af8u: goto label_297af8;
            case 0x297b00u: goto label_297b00;
            case 0x297b0cu: goto label_297b0c;
            default: break;
        }
    }

    ctx->pc = 0x297ad0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x297ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x297ad4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x297AD4u);
        // 0x297ad8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x297AD8u);
        // 0x297adc: 0x90820009  lbu         $v0, 0x9($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 9), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x297ADCu))));
        // 0x297ae0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x297ae4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x297ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x297ae8: 0x3c100000  lui         $s0, 0x0 (Delay Slot)
        /* runtime-relocated */ SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)((uint32_t)(FAST_READ32(0x297AE8u) & 0xFFFFu)) << 16));
        if (branch_taken_0x297ae4) {
            ctx->pc = 0x297B0Cu;
            goto label_297b0c;
        }
    }
    // 0x297aec: 0x26100000  addiu       $s0, $s0, 0x0
    ctx->pc = 0x297aecu;
    /* runtime-relocated */ SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), ((uint32_t)(int32_t)(int16_t)(FAST_READ32(0x297AECu) & 0xFFFFu))));
    // 0x297af0: 0xc000000  jal         func_000000
    {
        const uint32_t jumpTarget = ((FAST_READ32(0x297AF0u) & 0x03FFFFFFu) << 2) | 0x0u;
        SET_GPR_U32(ctx, 31, 0x297AF8u);
        // 0x297af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x297AF0u, 0x297AF8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x297AF8u;
label_297af8:
    // 0x297af8: 0xc000000  jal         func_000000
    {
        const uint32_t jumpTarget = ((FAST_READ32(0x297AF8u) & 0x03FFFFFFu) << 2) | 0x0u;
        SET_GPR_U32(ctx, 31, 0x297B00u);
        // 0x297afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x297AF8u, 0x297B00u, "JALR")) {
            return;
        }
    }
label_297b00:
    // 0x297b00: 0x3c040000  lui         $a0, 0x0
    ctx->pc = 0x297b00u;
    /* runtime-relocated */ SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)((uint32_t)(FAST_READ32(0x297B00u) & 0xFFFFu)) << 16));
    // 0x297b04: 0xc000000  jal         func_000000
    {
        const uint32_t jumpTarget = ((FAST_READ32(0x297B04u) & 0x03FFFFFFu) << 2) | 0x0u;
        SET_GPR_U32(ctx, 31, 0x297B0Cu);
        // 0x297b08: 0x24840000  addiu       $a0, $a0, 0x0 (Delay Slot)
        /* runtime-relocated */ SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), ((uint32_t)(int32_t)(int16_t)(FAST_READ32(0x297B08u) & 0xFFFFu))));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x297B04u, 0x297B0Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x297B0Cu;
label_297b0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x297b0c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x297B0Cu));
        // 0x297b10: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x297B10u));
    }
    // 0x297b14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x297b18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x297b1c: 0x0  nop
    // NOP
    ctx->pc = 0x297b20u;
}