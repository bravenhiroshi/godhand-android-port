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

// Function: SFHDS_IsSfdHeader
// Address: 0x34d1b8 - 0x34d210
void SFHDS_IsSfdHeader_0x34d1b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SFHDS_IsSfdHeader_0x34d1b8");
#endif

    if (__builtin_expect(ctx->pc != 0x34d1b8u, 0)) {
        switch (ctx->pc) {
            case 0x34d1ccu: goto label_34d1cc;
            case 0x34d1e4u: goto label_34d1e4;
            case 0x34d1f8u: goto label_34d1f8;
            default: break;
        }
    }

    ctx->pc = 0x34d1b8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34d1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34d1bc: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34D1BCu);
        // 0x34d1c0: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34D1C0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34d1c4: 0xc0d7584  jal         func_35D610
    SET_GPR_U32(ctx, 31, 0x34D1CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &SFH_Create_0x35d610, 0x35d610u, 0x34d1ccu)) {
        return;
    }
label_34d1cc:
    // 0x34d1cc: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34d1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1d4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x34d1d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x34d1d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34d1d4) {
            ctx->pc = 0x34D1FCu;
            goto label_34d1fc;
        }
    }
    // 0x34d1dc: 0xc0d760a  jal         func_35D828
    SET_GPR_U32(ctx, 31, 0x34D1E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &SFH_IsSfdHeader_0x35d828, 0x35d828u, 0x34d1e4u)) {
        return;
    }
label_34d1e4:
    // 0x34d1e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d1e8: 0x8fa30000  lw          $v1, 0x0($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34d1e8u));
    // 0x34d1ec: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x34d1ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x34d1f0: 0xc0d75b6  jal         func_35D6D8
    SET_GPR_U32(ctx, 31, 0x34D1F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D1F0u;
    // 0x34d1f4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x34d1f4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SFH_Destroy_0x35d6d8, 0x35d6d8u, 0x34d1f8u)) {
        return;
    }
label_34d1f8:
    // 0x34d1f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x34d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34d1f8u));
label_34d1fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34d1fc: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34D1FCu));
        // 0x34d200: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34D200u));
    }
    // 0x34d204: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34d208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34d20c: 0x0  nop
    // NOP
    ctx->pc = 0x34d210u;
}