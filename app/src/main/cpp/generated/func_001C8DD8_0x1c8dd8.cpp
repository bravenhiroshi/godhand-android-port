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

// Function: func_001C8DD8
// Address: 0x1c8dd8 - 0x1c8e50
void func_001C8DD8_0x1c8dd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C8DD8_0x1c8dd8");
#endif

    if (__builtin_expect(ctx->pc != 0x1c8dd8u, 0)) {
        switch (ctx->pc) {
            case 0x1c8e00u: goto label_1c8e00;
            case 0x1c8e24u: goto label_1c8e24;
            case 0x1c8e3cu: goto label_1c8e3c;
            default: break;
        }
    }

    ctx->pc = 0x1c8dd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c8dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1c8ddc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C8DDCu);
        // 0x1c8de0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C8DE0u);
        // 0x1c8de4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c8de8: 0x8e050600  lw          $a1, 0x600($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C8DE8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1c8dec: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1c8decu;
    {
        const bool branch_taken_0x1c8dec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8dec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8DECu;
            // 0x1c8df0: 0x92020640  lbu         $v0, 0x640($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1600), 0x1c8df0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8E14u;
            goto label_1c8e14;
        }
    }
    // 0x1c8df4: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c8df8: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x1C8E00u);
    // 0x1c8dfc: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1c8e00u)) {
        return;
    }
    ctx->pc = 0x1C8E00u;
label_1c8e00:
    // 0x1c8e00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c8e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c8e04: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1c8e00) {
            ctx->pc = 0x1C8E10u;
            goto label_1c8e10;
        }
    }
    ctx->pc = 0x1C8E08u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c8e08: 0xae000600  sw          $zero, 0x600($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), GPR_U32(ctx, 0), ctx->pc = 0x1C8E08u);
        // 0x1c8e0c: 0xae020604  sw          $v0, 0x604($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), GPR_U32(ctx, 2), ctx->pc = 0x1C8E0Cu);
    }
label_1c8e10:
    // 0x1c8e10: 0x92020640  lbu         $v0, 0x640($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1600), 0x1c8e10u));
label_1c8e14:
    // 0x1c8e14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1c8e14u;
    {
        const bool branch_taken_0x1c8e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8e14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8E14u;
            // 0x1c8e18: 0x8e020214  lw          $v0, 0x214($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x1c8e18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8E2Cu;
            goto label_1c8e2c;
        }
    }
    // 0x1c8e1c: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x1C8E24u);
    // 0x1c8e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x1c8e24u)) {
        return;
    }
label_1c8e24:
    // 0x1c8e24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1c8e24u;
    {
        const bool branch_taken_0x1c8e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8E24u;
        // 0x1c8e28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c8e28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8e24) {
            ctx->pc = 0x1C8E40u;
            goto label_1c8e40;
        }
    }
    ctx->pc = 0x1C8E2Cu;
label_1c8e2c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1c8e2c: 0x844400a0  lh          $a0, 0xA0($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 160), ctx->pc = 0x1C8E2Cu));
        // 0x1c8e30: 0x8c4300a4  lw          $v1, 0xA4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 164), ctx->pc = 0x1C8E30u));
    }
    // 0x1c8e34: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C8E3Cu);
        // 0x1c8e38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C8E34u, 0x1C8E3Cu, "JALR")) {
            return;
        }
    }
label_1c8e3c:
    // 0x1c8e3c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c8e3cu));
label_1c8e40:
    // 0x1c8e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c8e40u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c8e40u));
    // 0x1c8e44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c8e48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1c8e4c: 0x0  nop
    // NOP
    ctx->pc = 0x1c8e50u;
}