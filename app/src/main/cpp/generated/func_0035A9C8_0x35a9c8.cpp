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

// Function: func_0035A9C8
// Address: 0x35a9c8 - 0x35aa40
void func_0035A9C8_0x35a9c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035A9C8_0x35a9c8");
#endif

    if (__builtin_expect(ctx->pc != 0x35a9c8u, 0)) {
        switch (ctx->pc) {
            case 0x35aa20u: goto label_35aa20;
            default: break;
        }
    }

    ctx->pc = 0x35a9c8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35a9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x35a9cc: 0x24830118  addiu       $v1, $a0, 0x118
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 280)))));
        // 0x35a9d0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35A9D0u);
        // 0x35a9d4: 0x248400ec  addiu       $a0, $a0, 0xEC
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 236)))));
        // 0x35a9d8: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35A9D8u);
        // 0x35a9dc: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35A9DCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35a9e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35a9e0u;
    {
        const bool branch_taken_0x35a9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9E0u;
        // 0x35a9e4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2), 0x35a9e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9e0) {
            ctx->pc = 0x35A9F8u;
            goto label_35a9f8;
        }
    }
    // 0x35a9e8: 0x8c660028  lw          $a2, 0x28($v1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 40), 0x35a9e8u));
    // 0x35a9ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x35a9ecu;
    {
        const bool branch_taken_0x35a9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9ECu;
        // 0x35a9f0: 0x8c700024  lw          $s0, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x35a9f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9ec) {
            ctx->pc = 0x35AA18u;
            goto label_35aa18;
        }
    }
    // 0x35a9f4: 0x0  nop
    // NOP
label_35a9f8:
    // 0x35a9f8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x35a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 36), 0x35a9f8u));
    // 0x35a9fc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x35a9fc = (GPR_S64(ctx, 2) < 0);
        // 0x35aa00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35a9fc) {
            ctx->pc = 0x35AA10u;
            goto label_35aa10;
        }
    }
    // 0x35aa04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x35aa04u;
    {
        const bool branch_taken_0x35aa04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA04u;
        // 0x35aa08: 0x8c860028  lw          $a2, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x35aa08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa04) {
            ctx->pc = 0x35AA18u;
            goto label_35aa18;
        }
    }
    // 0x35aa0c: 0x0  nop
    ctx->pc = 0x35aa0cu;
    // NOP
label_35aa10:
    // 0x35aa10: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35aa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35aa14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x35aa10) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
label_35aa18:
    // 0x35aa18: 0xc0db248  jal         func_36C920
    SET_GPR_U32(ctx, 31, 0x35AA20u);
    // 0x35aa1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C920_0x36c920, 0x36c920u, 0x35aa20u)) {
        return;
    }
label_35aa20:
    // 0x35aa20: 0x3c03003f  lui         $v1, 0x3F
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x35aa24: 0x3c04003f  lui         $a0, 0x3F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x35aa28: 0xac70e314  sw          $s0, -0x1CEC($v1)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3EE314u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EE314u, _value); } while (0);
    // 0x35aa2c: 0xac82e318  sw          $v0, -0x1CE8($a0)
    ctx->pc = 0x35aa2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3EE318u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EE318u, _value); } while (0);
label_35aa30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35aa30: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35AA30u));
        // 0x35aa34: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35AA34u));
    }
    // 0x35aa38: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35aa3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35AA40u;
}