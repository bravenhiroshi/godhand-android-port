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

// Function: func_001E6BE8
// Address: 0x1e6be8 - 0x1e6c80
void func_001E6BE8_0x1e6be8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6BE8_0x1e6be8");
#endif

    if (__builtin_expect(ctx->pc != 0x1e6be8u, 0)) {
        switch (ctx->pc) {
            case 0x1e6c40u: goto label_1e6c40;
            case 0x1e6c4cu: goto label_1e6c4c;
            case 0x1e6c60u: goto label_1e6c60;
            case 0x1e6c6cu: goto label_1e6c6c;
            default: break;
        }
    }

    ctx->pc = 0x1e6be8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e6be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1e6bec: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E6BECu);
        // 0x1e6bf0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E6BF0u);
        // 0x1e6bf4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e6bf8: 0x960303e0  lhu         $v1, 0x3E0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 992), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E6BF8u))));
        // 0x1e6bfc: 0x30628000  andi        $v0, $v1, 0x8000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e6c00: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1e6c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e6c04: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x1e6c00) {
            ctx->pc = 0x1E6C6Cu;
            goto label_1e6c6c;
        }
    }
    ctx->pc = 0x1E6C08u;
    {
        uint64_t bb_r2 = 0;
        // 0x1e6c08: 0x30623fff  andi        $v0, $v1, 0x3FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383));
        // 0x1e6c0c: 0x2c420008  sltiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e6c10: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1e6c10u;
    {
        const bool branch_taken_0x1e6c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C10u;
        // 0x1e6c14: 0xa60303e0  sh          $v1, 0x3E0($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 992), (uint16_t)GPR_U32(ctx, 3), 0x1e6c14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c10) {
            ctx->pc = 0x1E6C6Cu;
            goto label_1e6c6c;
        }
    }
    ctx->pc = 0x1E6C18u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1e6c18: 0x31027  nor         $v0, $zero, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x1e6c1c: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        // 0x1e6c20: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x1e6c24: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x1e6c28: 0x30434000  andi        $v1, $v0, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e6c2c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1e6c2cu;
    {
        const bool branch_taken_0x1e6c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C2Cu;
        // 0x1e6c30: 0xa60203e0  sh          $v0, 0x3E0($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 992), (uint16_t)GPR_U32(ctx, 2), 0x1e6c30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c2c) {
            ctx->pc = 0x1E6C54u;
            goto label_1e6c54;
        }
    }
    // 0x1e6c34: 0x8e0403c8  lw          $a0, 0x3C8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 968), 0x1e6c34u));
    // 0x1e6c38: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E6C40u);
    // 0x1e6c3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6c40u)) {
        return;
    }
label_1e6c40:
    // 0x1e6c40: 0x8e0403cc  lw          $a0, 0x3CC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 972), 0x1e6c40u));
    // 0x1e6c44: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E6C4Cu);
    // 0x1e6c48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6c4cu)) {
        return;
    }
label_1e6c4c:
    // 0x1e6c4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1e6c4cu;
    {
        const bool branch_taken_0x1e6c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C4Cu;
        // 0x1e6c50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e6c50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c4c) {
            ctx->pc = 0x1E6C70u;
            goto label_1e6c70;
        }
    }
label_1e6c54:
    // 0x1e6c54: 0x8e0403c8  lw          $a0, 0x3C8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 968), 0x1e6c54u));
    // 0x1e6c58: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E6C60u);
    // 0x1e6c5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6c60u)) {
        return;
    }
label_1e6c60:
    // 0x1e6c60: 0x8e0403cc  lw          $a0, 0x3CC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 972), 0x1e6c60u));
    // 0x1e6c64: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E6C6Cu);
    // 0x1e6c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6c6cu)) {
        return;
    }
label_1e6c6c:
    // 0x1e6c6c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e6c6cu));
label_1e6c70:
    // 0x1e6c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6c70u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e6c70u));
    // 0x1e6c74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e6c78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e6c7c: 0x0  nop
    // NOP
    ctx->pc = 0x1e6c80u;
}