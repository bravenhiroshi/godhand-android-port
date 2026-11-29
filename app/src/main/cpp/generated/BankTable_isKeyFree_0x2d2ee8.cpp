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

// Function: BankTable_isKeyFree
// Address: 0x2d2ee8 - 0x2d2f78
void BankTable_isKeyFree_0x2d2ee8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BankTable_isKeyFree_0x2d2ee8");
#endif

    if (__builtin_expect(ctx->pc != 0x2d2ee8u, 0)) {
        switch (ctx->pc) {
            case 0x2d2f30u: goto label_2d2f30;
            case 0x2d2f38u: goto label_2d2f38;
            default: break;
        }
    }

    ctx->pc = 0x2d2ee8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d2ee8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2d2eec: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2EECu);
        // 0x2d2ef0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2EF0u);
        // 0x2d2ef4: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d2ef8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2EF8u);
        // 0x2d2efc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D2EFCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d2f00: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2d2f00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x2d2f04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2d2f00) {
            ctx->pc = 0x2D2F5Cu;
            goto label_2d2f5c;
        }
    }
    // 0x2d2f08: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d2f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2d2f08u));
    // 0x2d2f0c: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x2d2f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2f0c) {
            // 0x2d2f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x2D2F5Cu;
            goto label_2d2f5c;
        }
    }
    // 0x2d2f14: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x2d2f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 128), 0x2d2f14u));
    // 0x2d2f18: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d2f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x2d2f1c: 0x24900040  addiu       $s0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        if (branch_taken_0x2d2f18) {
            ctx->pc = 0x2D2F28u;
            goto label_2d2f28;
        }
    }
    ctx->pc = 0x2D2F20u;
    // 0x2d2f20: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2d2f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d2f24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d2f20) {
            ctx->pc = 0x2D2F5Cu;
            goto label_2d2f5c;
        }
    }
label_2d2f28:
    // 0x2d2f28: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2f2c: 0x0  nop
    // NOP
label_2d2f30:
    // 0x2d2f30: 0xc0b4c84  jal         func_2D3210
    SET_GPR_U32(ctx, 31, 0x2D2F38u);
    // 0x2d2f34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D3210_0x2d3210, 0x2d3210u, 0x2d2f38u)) {
        return;
    }
    ctx->pc = 0x2D2F38u;
label_2d2f38:
    // 0x2d2f38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2d2f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d2f3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x2d2f38) {
            ctx->pc = 0x2D2F4Cu;
            goto label_2d2f4c;
        }
    }
    // 0x2d2f40: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x2d2f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 128), 0x2d2f40u));
    // 0x2d2f44: 0x10520005  beq         $v0, $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2d2f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        // 0x2d2f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d2f44) {
            ctx->pc = 0x2D2F5Cu;
            goto label_2d2f5c;
        }
    }
label_2d2f4c:
    // 0x2d2f4c: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x2d2f4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d2f50: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2d2f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d2f54: 0x261000c0  addiu       $s0, $s0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
        if (branch_taken_0x2d2f50) {
            ctx->pc = 0x2D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2f30;
        }
    }
    // 0x2d2f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d2f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d2f5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d2f5c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D2F5Cu));
        // 0x2d2f60: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D2F60u));
        // 0x2d2f64: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D2F64u));
        // 0x2d2f68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D2F68u));
    }
    // 0x2d2f6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d2f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d2f74: 0x0  nop
    // NOP
    ctx->pc = 0x2d2f78u;
}