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

// Function: func_0034B4B8
// Address: 0x34b4b8 - 0x34b508
void func_0034B4B8_0x34b4b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034B4B8_0x34b4b8");
#endif

    if (__builtin_expect(ctx->pc != 0x34b4b8u, 0)) {
        switch (ctx->pc) {
            case 0x34b4dcu: goto label_34b4dc;
            case 0x34b4ecu: goto label_34b4ec;
            default: break;
        }
    }

    ctx->pc = 0x34b4b8u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34b4b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x34b4bc: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34B4BCu);
        // 0x34b4c0: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34b4c4: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34B4C4u);
        // 0x34b4c8: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34b4cc: 0x27a60004  addiu       $a2, $sp, 0x4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4)))));
        // 0x34b4d0: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34B4D0u);
        // 0x34b4d4: 0xc0d6d6e  jal         func_35B5B8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34B4DCu))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34b4d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035B5B8_0x35b5b8, 0x35b5b8u, 0x34b4dcu)) {
        return;
    }
label_34b4dc:
    // 0x34b4dc: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34b4dcu));
    // 0x34b4e0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b4e4: 0xc0db248  jal         func_36C920
    SET_GPR_U32(ctx, 31, 0x34B4ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4E4u;
    // 0x34b4e8: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x34b4e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C920_0x36c920, 0x36c920u, 0x34b4ecu)) {
        return;
    }
    ctx->pc = 0x34B4ECu;
label_34b4ec:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34b4ec: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 2), ctx->pc = 0x34B4ECu);
        // 0x34b4f0: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34B4F0u));
        // 0x34b4f4: 0xdfb10018  ld          $s1, 0x18($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34B4F4u)));
        // 0x34b4f8: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34B4F8u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x34b4fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34b500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34b504: 0x0  nop
    // NOP
    ctx->pc = 0x34b508u;
}