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

// Function: func_00338FD8
// Address: 0x338fd8 - 0x3390b8
void func_00338FD8_0x338fd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00338FD8_0x338fd8");
#endif

    if (__builtin_expect(ctx->pc != 0x338fd8u, 0)) {
        switch (ctx->pc) {
            case 0x3390a8u: goto label_3390a8;
            default: break;
        }
    }

    ctx->pc = 0x338fd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x338fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x338fdc: 0x80402d  daddu       $t0, $a0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x338fe0: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x338fe0u;
    {
        const bool branch_taken_0x338fe0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x338FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FE0u;
        // 0x338fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x338fe4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338fe0) {
            ctx->pc = 0x339008u;
            goto label_339008;
        }
    }
    ctx->pc = 0x338FE8u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x338fe8: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x338fec: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x338ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x338FF0u));
        // 0x338ff4: 0x248459d0  addiu       $a0, $a0, 0x59D0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 22992)))));
        // 0x338ff8: 0x24a55920  addiu       $a1, $a1, 0x5920
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22816)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x338ffc: 0x80ce292  j           func_338A48
    // 0x339000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x338A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A48u, 0x338FFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x339004: 0x0  nop
    // NOP
label_339008:
    // 0x339008: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x339008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 4), 0x339008u));
    // 0x33900c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33900c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x339010: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x33900c) {
            ctx->pc = 0x339030u;
            goto label_339030;
        }
    }
    ctx->pc = 0x339014u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        // 0x339014: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339018: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339018u));
        // 0x33901c: 0x248459e0  addiu       $a0, $a0, 0x59E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23008)))));
        // 0x339020: 0x24a55950  addiu       $a1, $a1, 0x5950
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22864)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339024: 0x80ce292  j           func_338A48
    // 0x339028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x338A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A48u, 0x339024u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x33902c: 0x0  nop
    ctx->pc = 0x33902cu;
    // NOP
label_339030:
    // 0x339030: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x339030 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x339034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x339030) {
            ctx->pc = 0x339048u;
            goto label_339048;
        }
    }
    // 0x339038: 0xace00000  sw          $zero, 0x0($a3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0), 0x339038u);
    // 0x33903c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x33903cu;
    {
        const bool branch_taken_0x33903c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33903Cu;
        // 0x339040: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0), 0x339040u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33903c) {
            ctx->pc = 0x3390A8u;
            goto label_3390a8;
        }
    }
    // 0x339044: 0x0  nop
    // NOP
label_339048:
    // 0x339048: 0x54a20011  bnel        $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x339048u;
    {
        const bool branch_taken_0x339048 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x339048) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339048u;
            // 0x33904c: 0x8d02001c  lw          $v0, 0x1C($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 28), 0x33904cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339090u;
            goto label_339090;
        }
    }
    ctx->pc = 0x339050u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x339050: 0x8d02000c  lw          $v0, 0xC($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), ctx->pc = 0x339050u));
        // 0x339054: 0x8d050014  lw          $a1, 0x14($t0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), ctx->pc = 0x339054u)))));
        // 0x339058: 0x46182a  slt         $v1, $v0, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0));
        // 0x33905c: 0xc3100a  movz        $v0, $a2, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        // 0x339060: 0xace20004  sw          $v0, 0x4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339060u);
        // 0x339064: 0x8d040010  lw          $a0, 0x10($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339064u)))));
        // 0x339068: 0x8d03000c  lw          $v1, 0xC($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339068u)))));
        // 0x33906c: 0x821021  addu        $v0, $a0, $v0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x339070: 0xa42821  addu        $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x339074: 0xad020010  sw          $v0, 0x10($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339074u);
        // 0x339078: 0xace50000  sw          $a1, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339078u);
        // 0x33907c: 0x8ce20004  lw          $v0, 0x4($a3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33907Cu));
        // 0x339080: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339084: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x339084u;
    {
        const bool branch_taken_0x339084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339084u;
        // 0x339088: 0xad03000c  sw          $v1, 0xC($t0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3), 0x339088u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339084) {
            ctx->pc = 0x3390A8u;
            goto label_3390a8;
        }
    }
    // 0x33908c: 0x0  nop
    // NOP
label_339090:
    // 0x339090: 0xace00000  sw          $zero, 0x0($a3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0), 0x339090u);
    // 0x339094: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x339094u;
    {
        const bool branch_taken_0x339094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339094u;
        // 0x339098: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0), 0x339098u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339094) {
            ctx->pc = 0x3390A8u;
            goto label_3390a8;
        }
    }
    // 0x33909c: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x33909cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 32), 0x33909cu));
    // 0x3390a0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3390A8u);
        // 0x3390a4: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3390A0u, 0x3390A8u, "JALR")) {
            return;
        }
    }
label_3390a8:
    // 0x3390a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3390a8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3390a8u));
    // 0x3390ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3390b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3390ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3390b4: 0x0  nop
    // NOP
    ctx->pc = 0x3390b8u;
}