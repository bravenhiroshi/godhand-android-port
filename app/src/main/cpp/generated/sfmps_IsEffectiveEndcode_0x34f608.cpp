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

// Function: sfmps_IsEffectiveEndcode
// Address: 0x34f608 - 0x34f658
void sfmps_IsEffectiveEndcode_0x34f608(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sfmps_IsEffectiveEndcode_0x34f608");
#endif

    if (__builtin_expect(ctx->pc != 0x34f608u, 0)) {
        switch (ctx->pc) {
            case 0x34f62cu: goto label_34f62c;
            case 0x34f63cu: goto label_34f63c;
            default: break;
        }
    }

    ctx->pc = 0x34f608u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f608: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x34f60c: 0x3c030008  lui         $v1, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        // 0x34f610: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F610u);
        // 0x34f614: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f618: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F618u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34f61c: 0x14a3000a  bne         $a1, $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x34f61c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        // 0x34f620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f61c) {
            ctx->pc = 0x34F648u;
            goto label_34f648;
        }
    }
    // 0x34f624: 0xc0d3352  jal         func_34CD48
    SET_GPR_U32(ctx, 31, 0x34F62Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &SFCON_IsEndcodeSkip_0x34cd48, 0x34cd48u, 0x34f62cu)) {
        return;
    }
    ctx->pc = 0x34F62Cu;
label_34f62c:
    // 0x34f62c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34f62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x34f630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f62c) {
            ctx->pc = 0x34F644u;
            goto label_34f644;
        }
    }
    // 0x34f634: 0xc0d335a  jal         func_34CD68
    SET_GPR_U32(ctx, 31, 0x34F63Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &SFCON_IsSystemEndcodeSkip_0x34cd68, 0x34cd68u, 0x34f63cu)) {
        return;
    }
    ctx->pc = 0x34F63Cu;
label_34f63c:
    // 0x34f63c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x34f63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f63c) {
            // 0x34f640: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x34F648u;
            goto label_34f648;
        }
    }
label_34f644:
    // 0x34f644: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34f644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f648:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f648: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34F648u));
        // 0x34f64c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34F64Cu));
    }
    // 0x34f650: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34f654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F658u;
}