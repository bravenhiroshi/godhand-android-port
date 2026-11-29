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

// Function: func_00330CF0
// Address: 0x330cf0 - 0x330d58
void func_00330CF0_0x330cf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330CF0_0x330cf0");
#endif

    if (__builtin_expect(ctx->pc != 0x330cf0u, 0)) {
        switch (ctx->pc) {
            case 0x330d10u: goto label_330d10;
            case 0x330d30u: goto label_330d30;
            case 0x330d40u: goto label_330d40;
            default: break;
        }
    }

    ctx->pc = 0x330cf0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x330cf4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330CF4u);
        // 0x330cf8: 0x24100003  addiu       $s0, $zero, 0x3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x330cfc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x330cfcu;
    {
        const bool branch_taken_0x330cfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x330D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330CFCu;
        // 0x330d00: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x330d00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330cfc) {
            ctx->pc = 0x330D18u;
            goto label_330d18;
        }
    }
    // 0x330d04: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330d08: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330D10u);
    // 0x330d0c: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330d10u)) {
        return;
    }
    ctx->pc = 0x330D10u;
label_330d10:
    // 0x330d10: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x330d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330d14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x330d10) {
            ctx->pc = 0x330D44u;
            goto label_330d44;
        }
    }
    ctx->pc = 0x330D18u;
label_330d18:
    {
        uint64_t bb_r2 = 0;
        // 0x330d18: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x330D18u)))));
        // 0x330d1c: 0x8c42002c  lw          $v0, 0x2C($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x330D1Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x330d20: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x330d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330d20) {
            // 0x330d24: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x330D38u;
            goto label_330d38;
        }
    }
    // 0x330d28: 0x40f809  jalr        $v0
    ctx->pc = 0x330d28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330D30u);
        ctx->pc = 0x330D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330D28u;
        // 0x330d2c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x330d2cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330D28u, 0x330D30u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x330D30u;
label_330d30:
    // 0x330d30: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x330d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330d34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330d30) {
            ctx->pc = 0x330D40u;
            goto label_330d40;
        }
    }
label_330d38:
    // 0x330d38: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330D40u);
    // 0x330d3c: 0x24843450  addiu       $a0, $a0, 0x3450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13392));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330d40u)) {
        return;
    }
label_330d40:
    // 0x330d40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x330d40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_330d44:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330d44: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x330D44u));
        // 0x330d48: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x330D48u));
    }
    // 0x330d4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x330d54: 0x0  nop
    // NOP
    ctx->pc = 0x330d58u;
}