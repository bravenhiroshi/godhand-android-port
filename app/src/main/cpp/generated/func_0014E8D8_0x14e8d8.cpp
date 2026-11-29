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

// Function: func_0014E8D8
// Address: 0x14e8d8 - 0x14e928
void func_0014E8D8_0x14e8d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014E8D8_0x14e8d8");
#endif

    if (__builtin_expect(ctx->pc != 0x14e8d8u, 0)) {
        switch (ctx->pc) {
            case 0x14e8fcu: goto label_14e8fc;
            case 0x14e914u: goto label_14e914;
            default: break;
        }
    }

    ctx->pc = 0x14e8d8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14e8d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x14e8dc: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x14e8e0: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E8E0u);
        // 0x14e8e4: 0x8c6256e8  lw          $v0, 0x56E8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7856E8u));
        // 0x14e8e8: 0x247056e8  addiu       $s0, $v1, 0x56E8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22248));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14e8ec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14e8ecu;
    {
        const bool branch_taken_0x14e8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8ECu;
        // 0x14e8f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x14e8f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8ec) {
            ctx->pc = 0x14E914u;
            goto label_14e914;
        }
    }
    // 0x14e8f4: 0xc05394e  jal         func_14E538
    SET_GPR_U32(ctx, 31, 0x14E8FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014E538_0x14e538, 0x14e538u, 0x14e8fcu)) {
        return;
    }
    ctx->pc = 0x14E8FCu;
label_14e8fc:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x14e8fc: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x14e900: 0x3c060078  lui         $a2, 0x78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x14e904: 0x24a5eb60  addiu       $a1, $a1, -0x14A0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294962016)))));
        // 0x14e908: 0x24c656d8  addiu       $a2, $a2, 0x56D8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 22232)))));
        // 0x14e90c: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x14E914u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x14e910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x14e914u)) {
        return;
    }
    ctx->pc = 0x14E914u;
label_14e914:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14e914: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e918: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14E918u));
        // 0x14e91c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14E91Cu));
    }
    // 0x14e920: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14e924: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E928u;
}