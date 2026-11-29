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

// Function: func_00327C30
// Address: 0x327c30 - 0x327d00
void func_00327C30_0x327c30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00327C30_0x327c30");
#endif

    if (__builtin_expect(ctx->pc != 0x327c30u, 0)) {
        switch (ctx->pc) {
            case 0x327c98u: goto label_327c98;
            case 0x327ce8u: goto label_327ce8;
            default: break;
        }
    }

    ctx->pc = 0x327c30u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x327c30: 0x3c0d003d  lui         $t5, 0x3D
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)61 << 16));
        // 0x327c34: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x327c38: 0x8da904c0  lw          $t1, 0x4C0($t5)
        SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3D04C0u));
        // 0x327c3c: 0xa0502d  daddu       $t2, $a1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x327c40: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327C40u);
        // 0x327c44: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x327c48: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327C48u);
        // 0x327c4c: 0x80602d  daddu       $t4, $a0, $zero
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x327c50: 0xc0582d  daddu       $t3, $a2, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x327c54: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x327c58: 0x1920001b  blez        $t1, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x327c58 = (GPR_S64(ctx, 9) <= 0);
        // 0x327c5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x327c58) {
            ctx->pc = 0x327CC8u;
            goto label_327cc8;
        }
    }
    ctx->pc = 0x327C60u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x327c60: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x327c64: 0x3c04003d  lui         $a0, 0x3D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x327c68: 0x244704bc  addiu       $a3, $v0, 0x4BC
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1212));
        // 0x327c6c: 0x248404d0  addiu       $a0, $a0, 0x4D0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1232)))));
        // 0x327c70: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D04BCu)))));
        // 0x327c74: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x327c78: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x327c7c: 0x21140  sll         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x327c80: 0x448021  addu        $s0, $v0, $a0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x327c84: 0x82030000  lb          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x327C84u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x327c88: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x327c88u;
    {
        const bool branch_taken_0x327c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x327C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C88u;
        // 0x327c8c: 0x8da304c0  lw          $v1, 0x4C0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 13), 1216), 0x327c8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327c88) {
            ctx->pc = 0x327CCCu;
            goto label_327ccc;
        }
    }
    ctx->pc = 0x327C90u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x327c90: 0x120302d  daddu       $a2, $t1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x327c94: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_327c98:
    // 0x327c98: 0xa6102a  slt         $v0, $a1, $a2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x327c9c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x327c9cu;
    {
        const bool branch_taken_0x327c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C9Cu;
        // 0x327ca0: 0x8da304c0  lw          $v1, 0x4C0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 13), 1216), 0x327ca0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327c9c) {
            ctx->pc = 0x327CCCu;
            goto label_327ccc;
        }
    }
    ctx->pc = 0x327CA4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x327ca4: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->pc = 0x327CA4u)))));
        // 0x327ca8: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x327cac: 0x21840  sll         $v1, $v0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x327cb0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x327cb4: 0x31940  sll         $v1, $v1, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 5)))));
        // 0x327cb8: 0x648021  addu        $s0, $v1, $a0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 4))))));
        // 0x327cbc: 0x82020000  lb          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x327CBCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x327cc0: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x327cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327cc0) {
            // 0x327cc4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->pc = 0x327C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327c98;
        }
    }
label_327cc8:
    // 0x327cc8: 0x8da304c0  lw          $v1, 0x4C0($t5)
    ctx->pc = 0x327cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 13), 1216), 0x327cc8u));
label_327ccc:
    // 0x327ccc: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x327ccc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        // 0x327cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x327ccc) {
            ctx->pc = 0x327CF0u;
            goto label_327cf0;
        }
    }
    // 0x327cd4: 0x180282d  daddu       $a1, $t4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327cd8: 0x140302d  daddu       $a2, $t2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327cdc: 0x160382d  daddu       $a3, $t3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327ce0: 0xc0c9e94  jal         func_327A50
    SET_GPR_U32(ctx, 31, 0x327CE8u);
    // 0x327ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327A50_0x327a50, 0x327a50u, 0x327ce8u)) {
        return;
    }
    ctx->pc = 0x327CE8u;
label_327ce8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x327ce8: 0xa2000003  sb          $zero, 0x3($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x327CE8u);
        // 0x327cec: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
    }
label_327cf0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x327cf0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x327CF0u));
        // 0x327cf4: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x327CF4u));
    }
    // 0x327cf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x327cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327D00u;
}