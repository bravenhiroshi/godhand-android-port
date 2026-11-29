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

// Function: buffered__8stdiobufi
// Address: 0x393878 - 0x3938e0
void buffered__8stdiobufi_0x393878(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("buffered__8stdiobufi_0x393878");
#endif

    if (__builtin_expect(ctx->pc != 0x393878u, 0)) {
        switch (ctx->pc) {
            case 0x3938d0u: goto label_3938d0;
            default: break;
        }
    }

    ctx->pc = 0x393878u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x393878: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x39387c: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x393880: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x393880u;
    {
        const bool branch_taken_0x393880 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x393884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393880u;
        // 0x393884: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x393884u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x393880) {
            ctx->pc = 0x3938A4u;
            goto label_3938a4;
        }
    }
    ctx->pc = 0x393888u;
    {
        uint64_t bb_r3 = 0;
        // 0x393888: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->pc = 0x393888u)))));
        // 0x39388c: 0x30620002  andi        $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)2);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x393890: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x393890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x393894: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x393890) {
            ctx->pc = 0x3938D0u;
            goto label_3938d0;
        }
    }
    // 0x393898: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x39389c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x39389cu;
    {
        const bool branch_taken_0x39389c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3938A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39389Cu;
        // 0x3938a0: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2), 0x3938a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39389c) {
            ctx->pc = 0x3938D0u;
            goto label_3938d0;
        }
    }
    ctx->pc = 0x3938A4u;
label_3938a4:
    {
        uint64_t bb_r2 = 0;
        // 0x3938a4: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->pc = 0x3938A4u)))));
        // 0x3938a8: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3938ac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3938acu;
    {
        const bool branch_taken_0x3938ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3938B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3938ACu;
        // 0x3938b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3938b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3938ac) {
            ctx->pc = 0x3938D4u;
            goto label_3938d4;
        }
    }
    ctx->pc = 0x3938B4u;
    {
        uint64_t bb_r3 = 0;
        // 0x3938b4: 0x8ce30050  lw          $v1, 0x50($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 80), ctx->pc = 0x3938B4u)))));
        // 0x3938b8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3938bc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3938c0: 0x84640050  lh          $a0, 0x50($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3938C0u));
        // 0x3938c4: 0x8c620054  lw          $v0, 0x54($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 84), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3938C4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3938c8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3938D0u);
        // 0x3938cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3938C8u, 0x3938D0u, "JALR")) {
            return;
        }
    }
label_3938d0:
    // 0x3938d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3938d0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3938d0u));
label_3938d4:
    // 0x3938d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3938d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3938D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3938dc: 0x0  nop
    // NOP
    ctx->pc = 0x3938e0u;
}