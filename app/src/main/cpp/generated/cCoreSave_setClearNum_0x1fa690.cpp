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

// Function: cCoreSave_setClearNum
// Address: 0x1fa690 - 0x1fa6c0
void cCoreSave_setClearNum_0x1fa690(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCoreSave_setClearNum_0x1fa690");
#endif


    // 0x1fa690: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1fa690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x1fa690u));
    // 0x1fa694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1fa694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fa698: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        if (branch_taken_0x1fa694) {
            ctx->pc = 0x1FA6B8u;
            goto label_1fa6b8;
        }
    }
    ctx->pc = 0x1FA69Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1fa69c: 0xa4450010  sh          $a1, 0x10($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), (uint16_t)GPR_U32(ctx, 5), ctx->pc = 0x1FA69Cu);
        // 0x1fa6a0: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1FA6A0u)))));
        // 0x1fa6a4: 0x94820010  lhu         $v0, 0x10($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FA6A4u))));
        // 0x1fa6a8: 0x2c420064  sltiu       $v0, $v0, 0x64
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1fa6ac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1fa6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fa6b0: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        if (branch_taken_0x1fa6ac) {
            ctx->pc = 0x1FA6B8u;
            goto label_1fa6b8;
        }
    }
    // 0x1fa6b4: 0xa4820010  sh          $v0, 0x10($a0)
    ctx->pc = 0x1fa6b4u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 2), 0x1fa6b4u);
label_1fa6b8:
    // 0x1fa6b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA6C0u;
}