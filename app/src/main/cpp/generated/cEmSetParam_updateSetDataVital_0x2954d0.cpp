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

// Function: cEmSetParam_updateSetDataVital
// Address: 0x2954d0 - 0x295510
void cEmSetParam_updateSetDataVital_0x2954d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmSetParam_updateSetDataVital_0x2954d0");
#endif

    if (__builtin_expect(ctx->pc != 0x2954d0u, 0)) {
        switch (ctx->pc) {
            case 0x2954ecu: goto label_2954ec;
            default: break;
        }
    }

    ctx->pc = 0x2954d0u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2954d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2954d4: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x2954d8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2954D8u);
        // 0x2954dc: 0x24848658  addiu       $a0, $a0, -0x79A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294936152)))));
        // 0x2954e0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2954E0u);
        // 0x2954e4: 0xc0afbd8  jal         func_2BEF60
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2954ECu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2954e8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cRoomSave_findEm_0x2bef60, 0x2bef60u, 0x2954ecu)) {
        return;
    }
label_2954ec:
    // 0x2954ec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2954ecu;
    {
        const bool branch_taken_0x2954ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2954ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2954ECu;
            // 0x2954f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2954f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295504u;
            goto label_295504;
        }
    }
    // 0x2954f4: 0x5a000002  blezl       $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2954f4u;
    {
        const bool branch_taken_0x2954f4 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x2954f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2954F4u;
            // 0x2954f8: 0xa4400016  sh          $zero, 0x16($v0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0), 0x2954f8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x295500u;
            goto label_295500;
        }
    }
    // 0x2954fc: 0xa4500016  sh          $s0, 0x16($v0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 16), 0x2954fcu);
label_295500:
    // 0x295500: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x295500u));
label_295504:
    // 0x295504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x295504u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x295504u));
    // 0x295508: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x29550c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295510u;
}