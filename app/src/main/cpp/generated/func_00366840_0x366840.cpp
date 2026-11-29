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

// Function: func_00366840
// Address: 0x366840 - 0x366918
void func_00366840_0x366840(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00366840_0x366840");
#endif

    if (__builtin_expect(ctx->pc != 0x366840u, 0)) {
        switch (ctx->pc) {
            case 0x366890u: goto label_366890;
            case 0x3668c8u: goto label_3668c8;
            case 0x3668d0u: goto label_3668d0;
            default: break;
        }
    }

    ctx->pc = 0x366840u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r12 = 0;
        // 0x366840: 0x80602d  daddu       $t4, $a0, $zero
        static_cast<void>(bb_r12 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x366844: 0xa0702d  daddu       $t6, $a1, $zero
        SET_GPR_U64(ctx, 14, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x366848: 0x8d830008  lw          $v1, 0x8($t4)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r12), 8), Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x366848u));
        // 0x36684c: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x366850: 0x8d82000c  lw          $v0, 0xC($t4)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r12), 12), Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x366850u));
        // 0x366854: 0x2468000f  addiu       $t0, $v1, 0xF
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        // 0x366858: 0x28650000  slti        $a1, $v1, 0x0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x36685c: 0x2447001f  addiu       $a3, $v0, 0x1F
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
        // 0x366860: 0x28440000  slti        $a0, $v0, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x366864: 0x105180b  movn        $v1, $t0, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
        // 0x366868: 0xe4100b  movn        $v0, $a3, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        // 0x36686c: 0x24143  sra         $t0, $v0, 5
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 5));
        // 0x366870: 0x36903  sra         $t5, $v1, 4
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 3), 4));
        // 0x366874: 0x8cc60000  lw          $a2, 0x0($a2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x366874u)))));
        // 0x366878: 0x87840  sll         $t7, $t0, 1
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        // 0x36687c: 0x8d8a0004  lw          $t2, 0x4($t4)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r12), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x36687Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x366880: 0x19a00023  blez        $t5, . + 4 + (0x23 << 2)
    ctx->pc = 0x366880u;
    {
        const bool branch_taken_0x366880 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x366884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366880u;
        // 0x366884: 0x8dc70004  lw          $a3, 0x4($t6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 14), 4), 0x366884u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366880) {
            ctx->pc = 0x366910u;
            goto label_366910;
        }
    }
    ctx->pc = 0x366888u;
    // 0x366888: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x366888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36688c: 0x10b2018  mult        $a0, $t0, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        if (branch_taken_0x366888) {
            ctx->pc = 0x366898u;
            goto label_366898;
        }
    }
label_366890:
    // 0x366890: 0x8dc70004  lw          $a3, 0x4($t6)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 14), 4), 0x366890u));
    // 0x366894: 0x10b2018  mult        $a0, $t0, $t3
    ctx->pc = 0x366894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_366898:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x366898: 0x1e82821  addu        $a1, $t7, $t0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8))))));
        // 0x36689c: 0x529c0  sll         $a1, $a1, 7
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 7)))));
        // 0x3668a0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3668a4: 0x41040  sll         $v0, $a0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x3668a8: 0x41a80  sll         $v1, $a0, 10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 10)))));
        // 0x3668ac: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x3668b0: 0xe31821  addu        $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r3))))));
        // 0x3668b4: 0x21200  sll         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x3668b8: 0x24670003  addiu       $a3, $v1, 0x3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x3668bc: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3668c0: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3668c0 = (GPR_S64(ctx, 8) <= 0);
        // 0x3668c4: 0x4a2021  addu        $a0, $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
        if (branch_taken_0x3668c0) {
            ctx->pc = 0x366900u;
            goto label_366900;
        }
    }
label_3668c8:
    // 0x3668c8: 0x240500ff  addiu       $a1, $zero, 0xFF
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3668cc: 0x0  nop
    ctx->pc = 0x3668ccu;
    // NOP
label_3668d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x3668d0: 0x90830000  lbu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x3668D0u))));
        // 0x3668d4: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x3668d8: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x3668dc: 0xc31821  addu        $v1, $a2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r3))))));
        // 0x3668e0: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3668E0u))));
        // 0x3668e4: 0xa0e20000  sb          $v0, 0x0($a3)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3668E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3668e8: 0x4a1fff9  bgez        $a1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3668e8 = (GPR_S64(ctx, 5) >= 0);
        // 0x3668ec: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x3668e8) {
            ctx->pc = 0x3668D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3668d0;
        }
    }
    ctx->pc = 0x3668F0u;
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x3668f0: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x3668f4: 0x128102a  slt         $v0, $t1, $t0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x3668f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x3668f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3668fc: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        if (branch_taken_0x3668f8) {
            ctx->pc = 0x3668C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3668c8;
        }
    }
    ctx->pc = 0x366900u;
label_366900:
    {
        uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x366900: 0x256b0001  addiu       $t3, $t3, 0x1
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 1)))));
        // 0x366904: 0x16d102a  slt         $v0, $t3, $t5
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r11) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x366908: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x366908u;
    {
        const bool branch_taken_0x366908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366908) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366908u;
            // 0x36690c: 0x8d8a0004  lw          $t2, 0x4($t4) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 12), 4), 0x36690cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_366890;
        }
    }
    ctx->pc = 0x366910u;
label_366910:
    // 0x366910: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366918u;
}