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

// Function: espSys_getEffT32Addr
// Address: 0x3060b0 - 0x306140
void espSys_getEffT32Addr_0x3060b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("espSys_getEffT32Addr_0x3060b0");
#endif

    if (__builtin_expect(ctx->pc != 0x3060b0u, 0)) {
        switch (ctx->pc) {
            case 0x3060d8u: goto label_3060d8;
            case 0x3060e8u: goto label_3060e8;
            default: break;
        }
    }

    ctx->pc = 0x3060b0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3060b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3060b4: 0x24020048  addiu       $v0, $zero, 0x48
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        // 0x3060b8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3060B8u);
        // 0x3060bc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3060BCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3060c0: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3060c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x3060c4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3060c0) {
            ctx->pc = 0x3060E0u;
            goto label_3060e0;
        }
    }
    // 0x3060c8: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3060cc: 0x8c442388  lw          $a0, 0x2388($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2388u));
    // 0x3060d0: 0xc0ab372  jal         func_2ACDC8
    SET_GPR_U32(ctx, 31, 0x3060D8u);
    // 0x3060d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDManager_getTexAddr_0x2acdc8, 0x2acdc8u, 0x3060d8u)) {
        return;
    }
label_3060d8:
    // 0x3060d8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3060d8u;
    {
        const bool branch_taken_0x3060d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3060DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3060D8u;
        // 0x3060dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3060dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3060d8) {
            ctx->pc = 0x306128u;
            goto label_306128;
        }
    }
label_3060e0:
    // 0x3060e0: 0xc0c1636  jal         func_3058D8
    SET_GPR_U32(ctx, 31, 0x3060E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003058D8_0x3058d8, 0x3058d8u, 0x3060e8u)) {
        return;
    }
    ctx->pc = 0x3060E8u;
label_3060e8:
    // 0x3060e8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3060e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3060e8) {
            // 0x3060ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x306124u;
            goto label_306124;
        }
    }
    // 0x3060f0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3060f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x3060f0u));
    // 0x3060f4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3060f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3060f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3060f4) {
            ctx->pc = 0x306124u;
            goto label_306124;
        }
    }
    ctx->pc = 0x3060FCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3060fc: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x3060FCu)))));
        // 0x306100: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x306104: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x306104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x306108: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x306104) {
            ctx->pc = 0x306114u;
            goto label_306114;
        }
    }
    ctx->pc = 0x30610Cu;
    // 0x30610c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x306110: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x30610c) {
            ctx->pc = 0x306124u;
            goto label_306124;
        }
    }
    ctx->pc = 0x306114u;
label_306114:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x306114: 0x441021  addu        $v0, $v0, $a0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r4)));
        // 0x306118: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->pc = 0x306118u)))));
        // 0x30611c: 0x641021  addu        $v0, $v1, $a0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4)));
        // 0x306120: 0x3100a  movz        $v0, $zero, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_306124:
    // 0x306124: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x306124u));
label_306128:
    // 0x306128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x306128u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x306128u));
    // 0x30612c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x306130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306134u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x306134: 0x0  nop
        // NOP
        // 0x306138: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x30613c: 0x0  nop
        // NOP
        ctx->pc = 0x306140u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}