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

// Function: func_00304BF8
// Address: 0x304bf8 - 0x304c48
void func_00304BF8_0x304bf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00304BF8_0x304bf8");
#endif

    if (__builtin_expect(ctx->pc != 0x304bf8u, 0)) {
        switch (ctx->pc) {
            case 0x304c3cu: goto label_304c3c;
            default: break;
        }
    }

    ctx->pc = 0x304bf8u;

    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x304bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x304bfc: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x304c00: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304C00u);
        // 0x304c04: 0x8cc50108  lw          $a1, 0x108($a2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 264), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x304C04u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x304c08: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x304c08u;
    {
        const bool branch_taken_0x304c08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x304c08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304C08u;
            // 0x304c0c: 0x90a302f4  lbu         $v1, 0x2F4($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 756), 0x304c0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304C18u;
            goto label_304c18;
        }
    }
    ctx->pc = 0x304C10u;
    // 0x304c10: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x304c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x304c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x304c10) {
            ctx->pc = 0x304C3Cu;
            goto label_304c3c;
        }
    }
    ctx->pc = 0x304C18u;
label_304c18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x304c18: 0xc0202d  daddu       $a0, $a2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x304c1c: 0xacc30240  sw          $v1, 0x240($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 576), static_cast<uint32_t>(bb_r3), ctx->pc = 0x304C1Cu);
        // 0x304c20: 0x90a202f5  lbu         $v0, 0x2F5($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 757), ctx->pc = 0x304C20u))));
        // 0x304c24: 0xacc20244  sw          $v0, 0x244($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 580), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x304C24u);
        // 0x304c28: 0x90a302f6  lbu         $v1, 0x2F6($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x304C28u))));
        // 0x304c2c: 0xacc30248  sw          $v1, 0x248($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 584), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x304C2Cu);
        // 0x304c30: 0x90a202f7  lbu         $v0, 0x2F7($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 759), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x304C30u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x304c34: 0xc0c0e88  jal         func_303A20
    SET_GPR_U32(ctx, 31, 0x304C3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304C34u;
    // 0x304c38: 0xacc2024c  sw          $v0, 0x24C($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 588), GPR_U32(ctx, 2), 0x304c38u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00303A20_0x303a20, 0x303a20u, 0x304c3cu)) {
        return;
    }
label_304c3c:
    // 0x304c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304c3cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x304c3cu));
    // 0x304c40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x304c44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304C48u;
}