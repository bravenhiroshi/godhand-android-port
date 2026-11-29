#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: func_007CB7F8
// Address: 0x7cb7f8 - 0x7cb8d0
void func_007CB7F8_0x7cb7f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007CB7F8_0x7cb7f8");
#endif

    if (__builtin_expect(ctx->pc != 0x7cb7f8u, 0)) {
        switch (ctx->pc) {
            case 0x7cb830u: goto label_7cb830;
            default: break;
        }
    }



    // 0x7cb7f8: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x7cb7f8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cb7fc: 0x11a00032  beqz        $t5, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x7cb7fc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        // 0x7cb800: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x7cb7fc) {
            ctx->pc = 0x7CB8C8u;
            goto label_7cb8c8;
        }
    }
    ctx->pc = 0x7CB804u;
    {
        uint64_t bb_r2 = 0;
        // 0x7cb804: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7cb808: 0x8da30000  lw          $v1, 0x0($t5)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 13), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CB808u));
        // 0x7cb80c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7cb810: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x7cb810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x7cb814: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7cb810) {
            ctx->pc = 0x7CB8ACu;
            goto label_7cb8ac;
        }
    }
    ctx->pc = 0x7CB818u;
    {
        uint64_t bb_r9 = 0;
        // 0x7cb818: 0x3c09ffff  lui         $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7cb81c: 0x240c000c  addiu       $t4, $zero, 0xC
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x7cb820: 0x240bffff  addiu       $t3, $zero, -0x1
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7cb824: 0x3529ffff  ori         $t1, $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)65535));
        // 0x7cb828: 0x1a0302d  daddu       $a2, $t5, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7cb82c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_7cb830:
    {
        uint64_t bb_r7 = 0;
        // 0x7cb830: 0x8cc70000  lw          $a3, 0x0($a2)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x7CB830u)))));
        // 0x7cb834: 0x87102b  sltu        $v0, $a0, $a3
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)bb_r7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7cb838: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7cb838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb838) {
            ctx->pc = 0x7CB884u;
            goto label_7cb884;
        }
    }
    ctx->pc = 0x7CB840u;
    {
        uint64_t bb_r5 = 0;
        // 0x7cb840: 0x8cc50004  lw          $a1, 0x4($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 4), ctx->pc = 0x7CB840u)))));
        // 0x7cb844: 0x85102b  sltu        $v0, $a0, $a1
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)bb_r5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7cb848: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7cb848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cb848) {
            ctx->pc = 0x7CB884u;
            goto label_7cb884;
        }
    }
    ctx->pc = 0x7CB850u;
    // 0x7cb850: 0x110b000a  beq         $t0, $t3, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7cb850 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        // 0x7cb854: 0x10c1018  mult        $v0, $t0, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x7cb850) {
            ctx->pc = 0x7CB87Cu;
            goto label_7cb87c;
        }
    }
    ctx->pc = 0x7CB858u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x7cb858: 0x4d1821  addu        $v1, $v0, $t5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 13))))));
        // 0x7cb85c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CB85Cu)))));
        // 0x7cb860: 0x45102b  sltu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7cb864: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7cb864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb864) {
            // 0x7cb868: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
            ctx->pc = 0x7CB8A0u;
            goto label_7cb8a0;
        }
    }
    ctx->pc = 0x7CB86Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x7cb86c: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x7CB86Cu)))));
        // 0x7cb870: 0xe2102b  sltu        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 7) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7cb874: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7cb874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb874) {
            // 0x7cb878: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
            ctx->pc = 0x7CB8A0u;
            goto label_7cb8a0;
        }
    }
    ctx->pc = 0x7CB87Cu;
label_7cb87c:
    // 0x7cb87c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7cb87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cb880: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7cb87c) {
            ctx->pc = 0x7CB89Cu;
            goto label_7cb89c;
        }
    }
    ctx->pc = 0x7CB884u;
label_7cb884:
    // 0x7cb884: 0x5020006  bltzl       $t0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7cb884 = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x7cb884) {
            // 0x7cb888: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
            ctx->pc = 0x7CB8A0u;
            goto label_7cb8a0;
        }
    }
    ctx->pc = 0x7CB88Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x7cb88c: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x7CB88Cu)))));
        // 0x7cb890: 0x82102b  sltu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 4) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7cb894: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7cb894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7cb898: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x7cb894) {
            ctx->pc = 0x7CB8B0u;
            goto label_7cb8b0;
        }
    }
label_7cb89c:
    // 0x7cb89c: 0x24c6000c  addiu       $a2, $a2, 0xC
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
label_7cb8a0:
    // 0x7cb8a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7cb8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7cb8a0u));
    // 0x7cb8a4: 0x1449ffe2  bne         $v0, $t1, . + 4 + (-0x1E << 2)
    {
        const bool branch_taken_0x7cb8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        // 0x7cb8a8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        if (branch_taken_0x7cb8a4) {
            ctx->pc = 0x7CB830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7cb830;
        }
    }
label_7cb8ac:
    // 0x7cb8ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7cb8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7cb8b0:
    // 0x7cb8b0: 0x11020005  beq         $t0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7cb8b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        // 0x7cb8b4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x7cb8b0) {
            ctx->pc = 0x7CB8C8u;
            goto label_7cb8c8;
        }
    }
    ctx->pc = 0x7CB8B8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7cb8b8: 0x1031018  mult        $v0, $t0, $v1
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7cb8bc: 0x4d1821  addu        $v1, $v0, $t5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 13))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7cb8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7cb8c0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB8C0u;
        // 0x7cb8c4: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x7cb8c4u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CB8C8u;
label_7cb8c8:
    // 0x7cb8c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cb8cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CB8D0u;
}
} // namespace gh_mcport
