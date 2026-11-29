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

// Function: func_001BBE68
// Address: 0x1bbe68 - 0x1bbeb8
void func_001BBE68_0x1bbe68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BBE68_0x1bbe68");
#endif

    if (__builtin_expect(ctx->pc != 0x1bbe68u, 0)) {
        switch (ctx->pc) {
            case 0x1bbe8cu: goto label_1bbe8c;
            case 0x1bbea4u: goto label_1bbea4;
            default: break;
        }
    }

    ctx->pc = 0x1bbe68u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bbe68: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1bbe6c: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x1bbe70: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BBE70u);
        // 0x1bbe74: 0x8c626118  lw          $v0, 0x6118($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x786118u));
        // 0x1bbe78: 0x24706118  addiu       $s0, $v1, 0x6118
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 24856));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1bbe7c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1bbe7cu;
    {
        const bool branch_taken_0x1bbe7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE7Cu;
        // 0x1bbe80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1bbe80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbe7c) {
            ctx->pc = 0x1BBEA4u;
            goto label_1bbea4;
        }
    }
    // 0x1bbe84: 0xc06e016  jal         func_1B8058
    SET_GPR_U32(ctx, 31, 0x1BBE8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &GetOrInitGlobal785878_1B8058_0x1b8058, 0x1b8058u, 0x1bbe8cu)) {
        return;
    }
    ctx->pc = 0x1BBE8Cu;
label_1bbe8c:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x1bbe8c: 0x3c050043  lui         $a1, 0x43
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1bbe90: 0x3c060078  lui         $a2, 0x78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x1bbe94: 0x24a59240  addiu       $a1, $a1, -0x6DC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939200)))));
        // 0x1bbe98: 0x24c65878  addiu       $a2, $a2, 0x5878
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 22648)))));
        // 0x1bbe9c: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x1BBEA4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1bbea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x1bbea4u)) {
        return;
    }
    ctx->pc = 0x1BBEA4u;
label_1bbea4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bbea4: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bbea8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1BBEA8u));
        // 0x1bbeac: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1BBEACu));
    }
    // 0x1bbeb0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bbeb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBEB8u;
}