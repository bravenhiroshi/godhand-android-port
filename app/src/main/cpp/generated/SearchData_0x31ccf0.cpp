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

// Function: SearchData
// Address: 0x31ccf0 - 0x31cdc0
void SearchData_0x31ccf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SearchData_0x31ccf0");
#endif

    if (__builtin_expect(ctx->pc != 0x31ccf0u, 0)) {
        switch (ctx->pc) {
            case 0x31cd2cu: goto label_31cd2c;
            case 0x31cd60u: goto label_31cd60;
            case 0x31cd6cu: goto label_31cd6c;
            default: break;
        }
    }

    ctx->pc = 0x31ccf0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31ccf0: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x31ccf4: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CCF4u);
        // 0x31ccf8: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CCF8u);
        // 0x31ccfc: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31cd00: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CD00u);
        // 0x31cd04: 0xc0a82d  daddu       $s5, $a2, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31cd08: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CD08u);
        // 0x31cd0c: 0xa0b02d  daddu       $s6, $a1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31cd10: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CD10u);
        // 0x31cd14: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CD14u);
        // 0x31cd18: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31CD18u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31cd1c: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x31cd1cu;
    {
        const bool branch_taken_0x31cd1c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD1Cu;
        // 0x31cd20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x31cd20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd1c) {
            ctx->pc = 0x31CD40u;
            goto label_31cd40;
        }
    }
    ctx->pc = 0x31CD24u;
    // 0x31cd24: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x31cd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31cd28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31cd24) {
            ctx->pc = 0x31CD94u;
            goto label_31cd94;
        }
    }
    ctx->pc = 0x31CD2Cu;
label_31cd2c:
    {
        uint64_t bb_r3 = 0;
        // 0x31cd2c: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x31cd30: 0x731821  addu        $v1, $v1, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 19))))));
        // 0x31cd34: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31CD34u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31cd38: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x31cd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31cd3c: 0x531021  addu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        if (branch_taken_0x31cd38) {
            ctx->pc = 0x31CD94u;
            goto label_31cd94;
        }
    }
    ctx->pc = 0x31CD40u;
label_31cd40:
    {
        uint64_t bb_r18 = 0;
        // 0x31cd40: 0x8e720000  lw          $s2, 0x0($s3)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x31CD40u)))));
        // 0x31cd44: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31cd48: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31cd4c: 0x121080  sll         $v0, $s2, 2
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(static_cast<uint32_t>(bb_r18), 2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x31cd50: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x31cd50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x31cd54: 0x2628021  addu        $s0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        if (branch_taken_0x31cd50) {
            ctx->pc = 0x31CD90u;
            goto label_31cd90;
        }
    }
    ctx->pc = 0x31CD58u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31cd58: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x31cd5c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_31cd60:
    // 0x31cd60: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cd64: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x31CD6Cu);
    // 0x31cd68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x31cd6cu)) {
        return;
    }
    ctx->pc = 0x31CD6Cu;
label_31cd6c:
    // 0x31cd6c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31cd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31cd6c) {
            // 0x31cd70: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x31CD84u;
            goto label_31cd84;
        }
    }
    // 0x31cd74: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x31cd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31cd78: 0x1055ffec  beq         $v0, $s5, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x31cd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        // 0x31cd7c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x31cd78) {
            ctx->pc = 0x31CD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cd2c;
        }
    }
    // 0x31cd80: 0x26310001  addiu       $s1, $s1, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_31cd84:
    // 0x31cd84: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x31cd84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31cd88: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x31cd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31cd8c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x31cd88) {
            ctx->pc = 0x31CD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31cd60;
        }
    }
label_31cd90:
    // 0x31cd90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31cd90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31cd94:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31cd94: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x31CD94u));
        // 0x31cd98: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x31CD98u));
        // 0x31cd9c: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x31CD9Cu));
        // 0x31cda0: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x31CDA0u));
        // 0x31cda4: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31CDA4u));
        // 0x31cda8: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31CDA8u));
        // 0x31cdac: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31CDACu));
        // 0x31cdb0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31CDB0u));
    }
    // 0x31cdb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31cdb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31cdbc: 0x0  nop
    // NOP
    ctx->pc = 0x31cdc0u;
}