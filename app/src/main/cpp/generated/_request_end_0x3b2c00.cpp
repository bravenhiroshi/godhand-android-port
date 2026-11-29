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

// Function: _request_end
// Address: 0x3b2c00 - 0x3b2cd0
void _request_end_0x3b2c00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_request_end_0x3b2c00");
#endif

    if (__builtin_expect(ctx->pc != 0x3b2c00u, 0)) {
        switch (ctx->pc) {
            case 0x3b2c74u: goto label_3b2c74;
            case 0x3b2ca8u: goto label_3b2ca8;
            case 0x3b2cb0u: goto label_3b2cb0;
            default: break;
        }
    }

    ctx->pc = 0x3b2c00u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b2c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b2c04: 0x3c028000  lui         $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3b2c08: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2C08u);
        // 0x3b2c0c: 0x3442000a  ori         $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)10));
        // 0x3b2c10: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2C10u);
        // 0x3b2c14: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b2c18: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2C18u);
        // 0x3b2c1c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2C1Cu);
        // 0x3b2c20: 0x8e430020  lw          $v1, 0x20($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B2C20u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b2c24: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3b2c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x3b2c28: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x3b2c24) {
            ctx->pc = 0x3B2C4Cu;
            goto label_3b2c4c;
        }
    }
    // 0x3b2c2c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3b2c2cu;
    {
        const bool branch_taken_0x3b2c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C2Cu;
        // 0x3b2c30: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 28), 0x3b2c30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2c2c) {
            ctx->pc = 0x3B2C94u;
            goto label_3b2c94;
        }
    }
    ctx->pc = 0x3B2C34u;
    {
        uint64_t bb_r2 = 0;
        // 0x3b2c34: 0x3c028000  lui         $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3b2c38: 0x34420009  ori         $v0, $v0, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)9));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b2c3c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3b2c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3b2c3c) {
            ctx->pc = 0x3B2C84u;
            goto label_3b2c84;
        }
    }
    // 0x3b2c44: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3b2c44u;
    {
        const bool branch_taken_0x3b2c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C44u;
        // 0x3b2c48: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3b2c48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2c44) {
            ctx->pc = 0x3B2C98u;
            goto label_3b2c98;
        }
    }
    ctx->pc = 0x3B2C4Cu;
label_3b2c4c:
    {
        uint64_t bb_r17 = 0;
        // 0x3b2c4c: 0x8e51001c  lw          $s1, 0x1C($s2)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 28), ctx->pc = 0x3B2C4Cu)))));
        // 0x3b2c50: 0x8e22001c  lw          $v0, 0x1C($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B2C50u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b2c54: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3b2c54u;
    {
        const bool branch_taken_0x3b2c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2c54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2C54u;
            // 0x3b2c58: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3b2c58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2C98u;
            goto label_3b2c98;
        }
    }
    ctx->pc = 0x3B2C5Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x3b2c5c: 0x8e220018  lw          $v0, 0x18($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), ctx->pc = 0x3B2C5Cu)))));
        // 0x3b2c60: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b2c64: 0x40e02d  daddu       $gp, $v0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b2c68: 0x8e22001c  lw          $v0, 0x1C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B2C68u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3b2c6c: 0x40f809  jalr        $v0
    ctx->pc = 0x3b2c6cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B2C74u);
        ctx->pc = 0x3B2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C6Cu;
        // 0x3b2c70: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x3b2c70u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B2C6Cu, 0x3B2C74u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2C74u;
label_3b2c74:
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x3b2c74: 0x380182d  daddu       $v1, $gp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b2c78: 0x200e02d  daddu       $gp, $s0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3b2c7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3b2c7cu;
    {
        const bool branch_taken_0x3b2c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2C7Cu;
        // 0x3b2c80: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 28), 0x3b2c80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2c7c) {
            ctx->pc = 0x3B2C94u;
            goto label_3b2c94;
        }
    }
    ctx->pc = 0x3B2C84u;
label_3b2c84:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3b2c84: 0x8e420024  lw          $v0, 0x24($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), ctx->pc = 0x3B2C84u)))));
        // 0x3b2c88: 0xae220024  sw          $v0, 0x24($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B2C88u);
        // 0x3b2c8c: 0x8e430028  lw          $v1, 0x28($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B2C8Cu)))));
        // 0x3b2c90: 0xae230014  sw          $v1, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B2C90u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b2c94:
    // 0x3b2c94: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3b2c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3b2c94u));
label_3b2c98:
    // 0x3b2c98: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b2c98 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x3b2c98) {
            ctx->pc = 0x3B2CA8u;
            goto label_3b2ca8;
        }
    }
    // 0x3b2ca0: 0xc0ebf34  jal         func_3AFCD0
    SET_GPR_U32(ctx, 31, 0x3B2CA8u);
    if (!runtime->callDirectStatic(rdram, ctx, &iSignalSema_0x3afcd0, 0x3afcd0u, 0x3b2ca8u)) {
        return;
    }
label_3b2ca8:
    // 0x3b2ca8: 0xc0ecadc  jal         func_3B2B70
    SET_GPR_U32(ctx, 31, 0x3B2CB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2CA8u;
    // 0x3b2cac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3b2cacu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B2B70_0x3b2b70, 0x3b2b70u, 0x3b2cb0u)) {
        return;
    }
    ctx->pc = 0x3B2CB0u;
label_3b2cb0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b2cb0: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), ctx->pc = 0x3B2CB0u);
        // 0x3b2cb4: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B2CB4u));
        // 0x3b2cb8: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B2CB8u));
        // 0x3b2cbc: 0xdfb10010  ld          $s1, 0x10($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B2CBCu)));
        // 0x3b2cc0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B2CC0u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b2cc4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b2cc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b2ccc: 0x0  nop
    // NOP
    ctx->pc = 0x3b2cd0u;
}