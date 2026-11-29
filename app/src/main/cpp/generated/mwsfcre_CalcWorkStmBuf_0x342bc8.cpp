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

// Function: mwsfcre_CalcWorkStmBuf
// Address: 0x342bc8 - 0x342cb0
void mwsfcre_CalcWorkStmBuf_0x342bc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("mwsfcre_CalcWorkStmBuf_0x342bc8");
#endif

    ctx->pc = 0x342bc8u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x342bc8: 0x8c8d0014  lw          $t5, 0x14($a0)
        SET_GPR_S32(ctx, 13, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x342BC8u));
        // 0x342bcc: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x342bd0: 0x8c8e0000  lw          $t6, 0x0($a0)
        SET_GPR_S32(ctx, 14, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x342BD0u));
        // 0x342bd4: 0x240b0002  addiu       $t3, $zero, 0x2
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x342bd8: 0xd102a  slt         $v0, $zero, $t5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0));
        // 0x342bdc: 0xa0782d  daddu       $t7, $a1, $zero
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x342be0: 0xc0c02d  daddu       $t8, $a2, $zero
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x342be4: 0x62680a  movz        $t5, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 3));
        // 0x342be8: 0xe0c82d  daddu       $t9, $a3, $zero
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x342bec: 0x15cb000c  bne         $t6, $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x342becu;
    {
        const bool branch_taken_0x342bec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 11));
        ctx->pc = 0x342BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BECu;
        // 0x342bf0: 0x8c8c0004  lw          $t4, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x342bf0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342bec) {
            ctx->pc = 0x342C20u;
            goto label_342c20;
        }
    }
    ctx->pc = 0x342BF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x342bf4: 0x25843fff  addiu       $a0, $t4, 0x3FFF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 16383));
        // 0x342bf8: 0x29830000  slti        $v1, $t4, 0x0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x342bfc: 0x83600b  movn        $t4, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 4));
        // 0x342c00: 0xc1383  sra         $v0, $t4, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 12), 14)))));
        // 0x342c04: 0x4d1018  mult        $v0, $v0, $t5
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x342c08: 0x212c0  sll         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x342c0c: 0xade20000  sw          $v0, 0x0($t7)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 15), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x342C0Cu);
        // 0x342c10: 0xaf000000  sw          $zero, 0x0($t8)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x342C10u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x342c14: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x342c14u;
    {
        const bool branch_taken_0x342c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342C14u;
        // 0x342c18: 0xaf200000  sw          $zero, 0x0($t9) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 0), 0x342c18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x342c14) {
            ctx->pc = 0x342C58u;
            goto label_342c58;
        }
    }
    // 0x342c1c: 0x0  nop
    // NOP
label_342c20:
    // 0x342c20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x342c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x342c24: 0x15c20010  bne         $t6, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x342c24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        // 0x342c28: 0x29830000  slti        $v1, $t4, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)0) ? 1 : 0);
        if (branch_taken_0x342c24) {
            ctx->pc = 0x342C68u;
            goto label_342c68;
        }
    }
    ctx->pc = 0x342C2Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x342c2c: 0x29820000  slti        $v0, $t4, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x342c30: 0x25843fff  addiu       $a0, $t4, 0x3FFF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 16383));
        // 0x342c34: 0x82600b  movn        $t4, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 4));
        // 0x342c38: 0xc1b83  sra         $v1, $t4, 14
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 12), 14)))));
        // 0x342c3c: 0x6d1018  mult        $v0, $v1, $t5
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x342c40: 0x31a80  sll         $v1, $v1, 10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 10)))));
        // 0x342c44: 0x24630800  addiu       $v1, $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2048)))));
        // 0x342c48: 0x212c0  sll         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x342c4c: 0xade20000  sw          $v0, 0x0($t7)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 15), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x342C4Cu);
        // 0x342c50: 0xaf000000  sw          $zero, 0x0($t8)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x342C50u);
        // 0x342c54: 0xaf230000  sw          $v1, 0x0($t9)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 25), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x342C54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_342c58:
    // 0x342c58: 0xad000000  sw          $zero, 0x0($t0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0), 0x342c58u);
    // 0x342c5c: 0xad200000  sw          $zero, 0x0($t1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0), 0x342c5cu);
    // 0x342c60: 0x3e00008  jr          $ra
    ctx->pc = 0x342c60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342C60u;
        // 0x342c64: 0xad400000  sw          $zero, 0x0($t2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0), 0x342c64u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342C68u;
label_342c68:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x342c68: 0x25843fff  addiu       $a0, $t4, 0x3FFF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 16383));
        // 0x342c6c: 0x83600b  movn        $t4, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 4));
        // 0x342c70: 0x24055dcc  addiu       $a1, $zero, 0x5DCC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 24012)))));
        // 0x342c74: 0xc1383  sra         $v0, $t4, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 12), 14)))));
        // 0x342c78: 0x24065f0c  addiu       $a2, $zero, 0x5F0C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 24332)))));
        // 0x342c7c: 0x4d1818  mult        $v1, $v0, $t5
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x342c80: 0x21280  sll         $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 10)))));
        // 0x342c84: 0x340781c0  ori         $a3, $zero, 0x81C0
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33216);
        // 0x342c88: 0x24420800  addiu       $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2048)))));
        // 0x342c8c: 0x31ac0  sll         $v1, $v1, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 11)))));
        // 0x342c90: 0xade30000  sw          $v1, 0x0($t7)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 15), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x342C90u);
        // 0x342c94: 0xaf000000  sw          $zero, 0x0($t8)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x342C94u);
        // 0x342c98: 0xaf220000  sw          $v0, 0x0($t9)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 25), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x342C98u);
        // 0x342c9c: 0xad050000  sw          $a1, 0x0($t0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 8), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x342C9Cu);
        // 0x342ca0: 0xad260000  sw          $a2, 0x0($t1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 9), 0), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x342CA0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x342ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x342ca4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CA4u;
        // 0x342ca8: 0xad470000  sw          $a3, 0x0($t2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 7), 0x342ca8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x342cac: 0x0  nop
    // NOP
    ctx->pc = 0x342cb0u;
}