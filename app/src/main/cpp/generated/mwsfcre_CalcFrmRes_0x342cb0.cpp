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

// Function: mwsfcre_CalcFrmRes
// Address: 0x342cb0 - 0x342d00
void mwsfcre_CalcFrmRes_0x342cb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("mwsfcre_CalcFrmRes_0x342cb0");
#endif

    ctx->pc = 0x342cb0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        // 0x342cb0: 0x8c8a0008  lw          $t2, 0x8($a0)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x342CB0u)))));
        // 0x342cb4: 0x8c8b000c  lw          $t3, 0xC($a0)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x342CB4u)))));
        // 0x342cb8: 0xa1fc2  srl         $v1, $t2, 31
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(static_cast<uint32_t>(bb_r10), 31));
        // 0x342cbc: 0x1431821  addu        $v1, $t2, $v1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), GPR_U32(ctx, 3)));
        // 0x342cc0: 0xb27c2  srl         $a0, $t3, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r11), 31)))));
        // 0x342cc4: 0x31843  sra         $v1, $v1, 1
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
        // 0x342cc8: 0x1642021  addu        $a0, $t3, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), static_cast<uint32_t>(bb_r4))))));
        // 0x342ccc: 0x2462001f  addiu       $v0, $v1, 0x1F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
        // 0x342cd0: 0x2463003e  addiu       $v1, $v1, 0x3E
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 62));
        // 0x342cd4: 0x28490000  slti        $t1, $v0, 0x0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x342cd8: 0x42043  sra         $a0, $a0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 1)))));
        // 0x342cdc: 0x69100b  movn        $v0, $v1, $t1
        if (bb_r9 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x342ce0: 0x21143  sra         $v0, $v0, 5
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        // 0x342ce4: 0x21140  sll         $v0, $v0, 5
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        // 0x342ce8: 0xace20000  sw          $v0, 0x0($a3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x342CE8u);
        // 0x342cec: 0xad040000  sw          $a0, 0x0($t0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 8), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x342CECu);
        // 0x342cf0: 0xacaa0000  sw          $t2, 0x0($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x342CF0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x342cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x342cf4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CF4u;
        // 0x342cf8: 0xaccb0000  sw          $t3, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 11), 0x342cf8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x342cfc: 0x0  nop
    // NOP
    ctx->pc = 0x342d00u;
}