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

// Function: InitObjectSetVtable_4EFA0_2FFE10
// Address: 0x2ffe10 - 0x2ffe50
void InitObjectSetVtable_4EFA0_2FFE10_0x2ffe10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("InitObjectSetVtable_4EFA0_2FFE10_0x2ffe10");
#endif

    if (__builtin_expect(ctx->pc != 0x2ffe10u, 0)) {
        switch (ctx->pc) {
            case 0x2ffe2cu: goto label_2ffe2c;
            default: break;
        }
    }

    ctx->pc = 0x2ffe10u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ffe10: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2ffe14: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FFE14u);
        // 0x2ffe18: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ffe1c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ffe1cu;
    {
        const bool branch_taken_0x2ffe1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE1Cu;
        // 0x2ffe20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2ffe20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffe1c) {
            ctx->pc = 0x2FFE38u;
            goto label_2ffe38;
        }
    }
    // 0x2ffe24: 0xc0bef32  jal         func_2FBCC8
    SET_GPR_U32(ctx, 31, 0x2FFE2Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &InitObject_2FBCC8_0x2fbcc8, 0x2fbcc8u, 0x2ffe2cu)) {
        return;
    }
    ctx->pc = 0x2FFE2Cu;
label_2ffe2c:
    {
        uint64_t bb_r3 = 0;
        // 0x2ffe2c: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2ffe30: 0x2463efa0  addiu       $v1, $v1, -0x1060
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963104)))));
        // 0x2ffe34: 0xae0300f0  sw          $v1, 0xF0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2FFE34u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2ffe38:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ffe38: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ffe3c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2FFE3Cu));
        // 0x2ffe40: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2FFE40u));
    }
    // 0x2ffe44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ffe48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ffe4c: 0x0  nop
    // NOP
    ctx->pc = 0x2ffe50u;
}