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

// Function: func_001FD9D8
// Address: 0x1fd9d8 - 0x1fdaf0
void func_001FD9D8_0x1fd9d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FD9D8_0x1fd9d8");
#endif

    if (__builtin_expect(ctx->pc != 0x1fd9d8u, 0)) {
        switch (ctx->pc) {
            case 0x1fda28u: goto label_1fda28;
            case 0x1fda3cu: goto label_1fda3c;
            case 0x1fda54u: goto label_1fda54;
            case 0x1fda74u: goto label_1fda74;
            case 0x1fdaa0u: goto label_1fdaa0;
            default: break;
        }
    }

    ctx->pc = 0x1fd9d8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fd9d8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x1fd9dc: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD9DCu);
        // 0x1fd9e0: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD9E0u);
        // 0x1fd9e4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd9e8: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD9E8u);
        // 0x1fd9ec: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd9f0: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD9F0u);
        // 0x1fd9f4: 0xe0982d  daddu       $s3, $a3, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd9f8: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD9F8u);
        // 0x1fd9fc: 0x100a02d  daddu       $s4, $t0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fda00: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDA00u);
        // 0x1fda04: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDA04u);
        // 0x1fda08: 0x82020049  lb          $v0, 0x49($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 73), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDA08u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1fda0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1fda0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fda10: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1fda0c) {
            ctx->pc = 0x1FDA44u;
            goto label_1fda44;
        }
    }
    ctx->pc = 0x1FDA14u;
    {
        uint64_t bb_r3 = 0;
        // 0x1fda14: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x1FDA14u)))));
        // 0x1fda18: 0x84640010  lh          $a0, 0x10($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDA18u));
        // 0x1fda1c: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDA1Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fda20: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FDA28u);
        // 0x1fda24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1FDA20u, 0x1FDA28u, "JALR")) {
            return;
        }
    }
label_1fda28:
    // 0x1fda28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fda28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda2c: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x1fda2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1fda30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fda2c) {
            ctx->pc = 0x1FDACCu;
            goto label_1fdacc;
        }
    }
    // 0x1fda34: 0xc07f642  jal         func_1FD908
    SET_GPR_U32(ctx, 31, 0x1FDA3Cu);
    // 0x1fda38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD908_0x1fd908, 0x1fd908u, 0x1fda3cu)) {
        return;
    }
    ctx->pc = 0x1FDA3Cu;
label_1fda3c:
    // 0x1fda3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1fda3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fda3c) {
            ctx->pc = 0x1FDA4Cu;
            goto label_1fda4c;
        }
    }
    ctx->pc = 0x1FDA44u;
label_1fda44:
    // 0x1fda44: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1fda44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1fda48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fda44) {
            ctx->pc = 0x1FDACCu;
            goto label_1fdacc;
        }
    }
label_1fda4c:
    // 0x1fda4c: 0xc07f642  jal         func_1FD908
    SET_GPR_U32(ctx, 31, 0x1FDA54u);
    // 0x1fda50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD908_0x1fd908, 0x1fd908u, 0x1fda54u)) {
        return;
    }
label_1fda54:
    // 0x1fda54: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda58: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda5c: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda60: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda64: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda68: 0x280482d  daddu       $t1, $s4, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda6c: 0xc07f262  jal         func_1FC988
    SET_GPR_U32(ctx, 31, 0x1FDA74u);
    // 0x1fda70: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &KeyFollower_attach_0x1fc988, 0x1fc988u, 0x1fda74u)) {
        return;
    }
    ctx->pc = 0x1FDA74u;
label_1fda74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1fda74: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fda78: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fda7c: 0x50820014  beql        $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1fda7cu;
    {
        const bool branch_taken_0x1fda7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fda7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDA7Cu;
            // 0x1fda80: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1fda80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDAD0u;
            goto label_1fdad0;
        }
    }
    // 0x1fda84: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x1fda84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x1fda84u));
    // 0x1fda88: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1fda88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fda8c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1fda88) {
            ctx->pc = 0x1FDAC4u;
            goto label_1fdac4;
        }
    }
    // 0x1fda90: 0x8c620024  lw          $v0, 0x24($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fda90u));
    // 0x1fda94: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1fda94u;
    {
        const bool branch_taken_0x1fda94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fda94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDA94u;
            // 0x1fda98: 0xac710024  sw          $s1, 0x24($v1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17), 0x1fda98u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDABCu;
            goto label_1fdabc;
        }
    }
    // 0x1fda9c: 0x8c630024  lw          $v1, 0x24($v1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fda9cu));
label_1fdaa0:
    // 0x1fdaa0: 0x8c620024  lw          $v0, 0x24($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdaa0u));
    // 0x1fdaa4: 0x0  nop
    // NOP
    // 0x1fdaa8: 0x0  nop
    // NOP
    // 0x1fdaac: 0x0  nop
    // NOP
    // 0x1fdab0: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1fdab0u;
    {
        const bool branch_taken_0x1fdab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdab0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDAB0u;
            // 0x1fdab4: 0x8c630024  lw          $v1, 0x24($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdab4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdaa0;
        }
    }
    // 0x1fdab8: 0xac710024  sw          $s1, 0x24($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17), 0x1fdab8u);
label_1fdabc:
    // 0x1fdabc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1fdabcu;
    {
        const bool branch_taken_0x1fdabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDABCu;
        // 0x1fdac0: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3), 0x1fdac0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdabc) {
            ctx->pc = 0x1FDAC8u;
            goto label_1fdac8;
        }
    }
label_1fdac4:
    // 0x1fdac4: 0xae11003c  sw          $s1, 0x3C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17), 0x1fdac4u);
label_1fdac8:
    // 0x1fdac8: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fdacc:
    // 0x1fdacc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1fdaccu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1fdaccu));
label_1fdad0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdad0: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1FDAD0u));
        // 0x1fdad4: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1FDAD4u));
        // 0x1fdad8: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1FDAD8u));
        // 0x1fdadc: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FDADCu));
        // 0x1fdae0: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FDAE0u));
        // 0x1fdae4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FDAE4u));
    }
    // 0x1fdae8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fdaec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDAF0u;
}