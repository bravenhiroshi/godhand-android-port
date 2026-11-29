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

// Function: func_003391F8
// Address: 0x3391f8 - 0x3392f8
void func_003391F8_0x3391f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003391F8_0x3391f8");
#endif

    if (__builtin_expect(ctx->pc != 0x3391f8u, 0)) {
        switch (ctx->pc) {
            case 0x3392c8u: goto label_3392c8;
            case 0x3392e8u: goto label_3392e8;
            default: break;
        }
    }

    ctx->pc = 0x3391f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3391f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3391fc: 0x80402d  daddu       $t0, $a0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x339200: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339200u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339204: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x339204 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x339208: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x339204) {
            ctx->pc = 0x339228u;
            goto label_339228;
        }
    }
    ctx->pc = 0x33920Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33920c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339210: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339214: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339214u));
        // 0x339218: 0x24845a10  addiu       $a0, $a0, 0x5A10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23056)))));
        // 0x33921c: 0x24a55920  addiu       $a1, $a1, 0x5920
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22816)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339220: 0x80ce292  j           func_338A48
    // 0x339224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x338A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A48u, 0x339220u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339228:
    // 0x339228: 0x8d020004  lw          $v0, 0x4($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 4), 0x339228u));
    // 0x33922c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x33922cu;
    {
        const bool branch_taken_0x33922c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33922c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33922Cu;
            // 0x339230: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x339230u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339250u;
            goto label_339250;
        }
    }
    ctx->pc = 0x339234u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x339234: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339238: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33923c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33923Cu));
        // 0x339240: 0x24845a20  addiu       $a0, $a0, 0x5A20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23072)))));
        // 0x339244: 0x24a55950  addiu       $a1, $a1, 0x5950
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22864)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339248: 0x80ce292  j           func_338A48
    // 0x33924c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x338A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A48u, 0x339248u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339250:
    // 0x339250: 0x18c00026  blez        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x339250u;
    {
        const bool branch_taken_0x339250 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x339254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339250u;
        // 0x339254: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339254u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339250) {
            ctx->pc = 0x3392ECu;
            goto label_3392ec;
        }
    }
    // 0x339258: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x339258u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x339258u));
    // 0x33925c: 0x11200023  beqz        $t1, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x33925c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x33925c) {
            ctx->pc = 0x3392ECu;
            goto label_3392ec;
        }
    }
    ctx->pc = 0x339264u;
    // 0x339264: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x339264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x339268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x339264) {
            ctx->pc = 0x3392B0u;
            goto label_3392b0;
        }
    }
    // 0x33926c: 0x54a20018  bnel        $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x33926cu;
    {
        const bool branch_taken_0x33926c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x33926c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33926Cu;
            // 0x339270: 0x8d02001c  lw          $v0, 0x1C($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 28), 0x339270u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3392D0u;
            goto label_3392d0;
        }
    }
    ctx->pc = 0x339274u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x339274: 0x8d040010  lw          $a0, 0x10($t0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), ctx->pc = 0x339274u));
        // 0x339278: 0x8d05000c  lw          $a1, 0xC($t0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), ctx->pc = 0x339278u));
        // 0x33927c: 0x862023  subu        $a0, $a0, $a2
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r6)));
        // 0x339280: 0x8d060014  lw          $a2, 0x14($t0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), ctx->pc = 0x339280u)))));
        // 0x339284: 0x28820000  slti        $v0, $a0, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x339288: 0x8d070018  lw          $a3, 0x18($t0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339288u));
        // 0x33928c: 0x2200b  movn        $a0, $zero, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        // 0x339290: 0x1263023  subu        $a2, $t1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r6))))));
        // 0x339294: 0xad040010  sw          $a0, 0x10($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339294u);
        // 0x339298: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339298u)))));
        // 0x33929c: 0xa22821  addu        $a1, $a1, $v0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2)));
        // 0x3392a0: 0xe5182a  slt         $v1, $a3, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x3392a4: 0xe3280b  movn        $a1, $a3, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3392a8: 0x10860010  beq         $a0, $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x3392a8u;
    {
        const bool branch_taken_0x3392a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x3392ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392A8u;
        // 0x3392ac: 0xad05000c  sw          $a1, 0xC($t0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 5), 0x3392acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3392a8) {
            ctx->pc = 0x3392ECu;
            goto label_3392ec;
        }
    }
label_3392b0:
    // 0x3392b0: 0x8d02001c  lw          $v0, 0x1C($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 28), 0x3392b0u));
    // 0x3392b4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3392b4u;
    {
        const bool branch_taken_0x3392b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3392b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3392B4u;
            // 0x3392b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3392b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3392ECu;
            goto label_3392ec;
        }
    }
    // 0x3392bc: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x3392bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 32), 0x3392bcu));
    // 0x3392c0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3392C8u);
        // 0x3392c4: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3392C0u, 0x3392C8u, "JALR")) {
            return;
        }
    }
label_3392c8:
    // 0x3392c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3392c8u;
    {
        const bool branch_taken_0x3392c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392C8u;
        // 0x3392cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3392ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3392c8) {
            ctx->pc = 0x3392ECu;
            goto label_3392ec;
        }
    }
label_3392d0:
    // 0x3392d0: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x3392d0u);
    // 0x3392d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3392d4u;
    {
        const bool branch_taken_0x3392d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3392D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392D4u;
        // 0x3392d8: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0), 0x3392d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3392d4) {
            ctx->pc = 0x3392E8u;
            goto label_3392e8;
        }
    }
    // 0x3392dc: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x3392dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 32), 0x3392dcu));
    // 0x3392e0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3392E8u);
        // 0x3392e4: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3392E0u, 0x3392E8u, "JALR")) {
            return;
        }
    }
label_3392e8:
    // 0x3392e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3392e8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3392e8u));
label_3392ec:
    // 0x3392ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3392f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3392ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3392f4: 0x0  nop
    // NOP
    ctx->pc = 0x3392f8u;
}