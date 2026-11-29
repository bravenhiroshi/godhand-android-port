#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r400_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r400
{
// Function: R400PreInit__Fv
// Address: 0x799220 - 0x799268
void R400PreInit__Fv_0x799220(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R400PreInit__Fv_0x799220");
#endif

    if (__builtin_expect(ctx->pc != 0x799220u, 0)) {
        switch (ctx->pc) {
            case 0x79925cu: goto label_79925c;
            default: break;
        }
    }


    ctx->pc = 0x799220u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799220: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x799224: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x799228: 0x8c437a30  lw          $v1, 0x7A30($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A30u)))));
        // 0x79922c: 0x3c040020  lui         $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x799230: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799234: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x799234u;
    {
        const bool branch_taken_0x799234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x799238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799234u;
        // 0x799238: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x799238u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799234) {
            ctx->pc = 0x79925Cu;
            goto label_79925c;
        }
    }
    ctx->pc = 0x79923Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x79923c: 0x3c02005f  lui         $v0, 0x5F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        // 0x799240: 0x8c438658  lw          $v1, -0x79A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x799244: 0x8c640004  lw          $a0, 0x4($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799244u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799248: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x799248u;
    {
        const bool branch_taken_0x799248 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x79924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799248u;
        // 0x79924c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79924cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799248) {
            ctx->pc = 0x799260u;
            goto label_799260;
        }
    }
    // 0x799250: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x799254: 0xc0a557c  jal         func_2955F0
    SET_GPR_U32(ctx, 31, 0x79925Cu);
    // 0x799258: 0x24846ab0  addiu       $a0, $a0, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_stopEmSet1Time_0x2955f0, 0x2955F0u, 0x79925Cu)) {
        return;
    }
label_79925c:
    // 0x79925c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79925cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79925cu));
label_799260:
    // 0x799260: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799268u;
}
} // namespace gh_r400
