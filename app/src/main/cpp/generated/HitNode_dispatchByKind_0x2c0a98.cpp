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

// Function: HitNode_dispatchByKind
// Address: 0x2c0a98 - 0x2c0b38
void HitNode_dispatchByKind_0x2c0a98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("HitNode_dispatchByKind_0x2c0a98");
#endif

    if (__builtin_expect(ctx->pc != 0x2c0a98u, 0)) {
        switch (ctx->pc) {
            case 0x2c0b00u: goto label_2c0b00;
            case 0x2c0b10u: goto label_2c0b10;
            case 0x2c0b20u: goto label_2c0b20;
            default: break;
        }
    }

    ctx->pc = 0x2c0a98u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c0a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2c0a9c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c0aa0: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2c0aa0u;
    {
        const bool branch_taken_0x2c0aa0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0AA0u;
        // 0x2c0aa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2c0aa4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0aa0) {
            ctx->pc = 0x2C0ABCu;
            goto label_2c0abc;
        }
    }
    ctx->pc = 0x2C0AA8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c0aa8: 0x90820029  lbu         $v0, 0x29($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 41), ctx->pc = 0x2C0AA8u))));
        // 0x2c0aac: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x2c0ab0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c0ab4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x2c0ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c0ab8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c0ab4) {
            ctx->pc = 0x2C0B28u;
            goto label_2c0b28;
        }
    }
    ctx->pc = 0x2C0ABCu;
label_2c0abc:
    {
        uint64_t bb_r2 = 0;
        // 0x2c0abc: 0x90820029  lbu         $v0, 0x29($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 41), ctx->pc = 0x2C0ABCu))));
        // 0x2c0ac0: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2c0ac4: 0x30460006  andi        $a2, $v0, 0x6
        SET_GPR_U64(ctx, 6, bb_r2 & (uint64_t)(uint16_t)6);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c0ac8: 0x10c3000f  beq         $a2, $v1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2c0ac8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        // 0x2c0acc: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x2c0ac8) {
            ctx->pc = 0x2C0B08u;
            goto label_2c0b08;
        }
    }
    ctx->pc = 0x2C0AD0u;
    // 0x2c0ad0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2c0ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c0ad4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2c0ad0) {
            ctx->pc = 0x2C0AE8u;
            goto label_2c0ae8;
        }
    }
    ctx->pc = 0x2C0AD8u;
    // 0x2c0ad8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2c0ad8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2c0adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c0ad8) {
            ctx->pc = 0x2C0AF8u;
            goto label_2c0af8;
        }
    }
    // 0x2c0ae0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2c0ae0u;
    {
        const bool branch_taken_0x2c0ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0AE0u;
        // 0x2c0ae4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c0ae4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0ae0) {
            ctx->pc = 0x2C0B2Cu;
            goto label_2c0b2c;
        }
    }
    ctx->pc = 0x2C0AE8u;
label_2c0ae8:
    // 0x2c0ae8: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2c0ae8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        // 0x2c0aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c0ae8) {
            ctx->pc = 0x2C0B18u;
            goto label_2c0b18;
        }
    }
    // 0x2c0af0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2c0af0u;
    {
        const bool branch_taken_0x2c0af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0AF0u;
        // 0x2c0af4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c0af4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0af0) {
            ctx->pc = 0x2C0B2Cu;
            goto label_2c0b2c;
        }
    }
label_2c0af8:
    // 0x2c0af8: 0xc0b02ce  jal         func_2C0B38
    SET_GPR_U32(ctx, 31, 0x2C0B00u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C0B38_0x2c0b38, 0x2c0b38u, 0x2c0b00u)) {
        return;
    }
label_2c0b00:
    // 0x2c0b00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2c0b00u;
    {
        const bool branch_taken_0x2c0b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0B00u;
        // 0x2c0b04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c0b04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0b00) {
            ctx->pc = 0x2C0B2Cu;
            goto label_2c0b2c;
        }
    }
label_2c0b08:
    // 0x2c0b08: 0xc0b030a  jal         func_2C0C28
    SET_GPR_U32(ctx, 31, 0x2C0B10u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C0C28_0x2c0c28, 0x2c0c28u, 0x2c0b10u)) {
        return;
    }
label_2c0b10:
    // 0x2c0b10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2c0b10u;
    {
        const bool branch_taken_0x2c0b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0B10u;
        // 0x2c0b14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c0b14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0b10) {
            ctx->pc = 0x2C0B2Cu;
            goto label_2c0b2c;
        }
    }
label_2c0b18:
    // 0x2c0b18: 0xc0b032c  jal         func_2C0CB0
    SET_GPR_U32(ctx, 31, 0x2C0B20u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C0CB0_0x2c0cb0, 0x2c0cb0u, 0x2c0b20u)) {
        return;
    }
label_2c0b20:
    // 0x2c0b20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2c0b20u;
    {
        const bool branch_taken_0x2c0b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0B20u;
        // 0x2c0b24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c0b24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0b20) {
            ctx->pc = 0x2C0B2Cu;
            goto label_2c0b2c;
        }
    }
label_2c0b28:
    // 0x2c0b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0b28u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c0b28u));
label_2c0b2c:
    // 0x2c0b2c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c0b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c0b34: 0x0  nop
    // NOP
    ctx->pc = 0x2c0b38u;
}