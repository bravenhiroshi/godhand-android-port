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

// Function: func_003870E0
// Address: 0x3870e0 - 0x387160
void func_003870E0_0x3870e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003870E0_0x3870e0");
#endif

    if (__builtin_expect(ctx->pc != 0x3870e0u, 0)) {
        switch (ctx->pc) {
            case 0x3870fcu: goto label_3870fc;
            case 0x387110u: goto label_387110;
            default: break;
        }
    }

    ctx->pc = 0x3870e0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3870e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3870e4: 0x42400  sll         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x3870e8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3870E8u);
        // 0x3870ec: 0x48403  sra         $s0, $a0, 16
        SET_GPR_S32(ctx, 16, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 16));
        // 0x3870f0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3870F0u);
        // 0x3870f4: 0xc0e1d0c  jal         func_387430
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3870FCu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3870f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00387430_0x387430, 0x387430u, 0x3870fcu)) {
        return;
    }
label_3870fc:
    // 0x3870fc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x3870fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x387100: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x387100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x387104: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x387100) {
            ctx->pc = 0x38714Cu;
            goto label_38714c;
        }
    }
    // 0x387108: 0xc0dde66  jal         func_377998
    SET_GPR_U32(ctx, 31, 0x387110u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377998_0x377998, 0x377998u, 0x387110u)) {
        return;
    }
label_387110:
    // 0x387110: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x387110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387114: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x387114 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x387118: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x387114) {
            ctx->pc = 0x387148u;
            goto label_387148;
        }
    }
    ctx->pc = 0x38711Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x38711c: 0x24040010  addiu       $a0, $zero, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x387120: 0x24050002  addiu       $a1, $zero, 0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x387124: 0x24060002  addiu       $a2, $zero, 0x2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x387128: 0xa4f0000c  sh          $s0, 0xC($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), (uint16_t)GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x387128u);
        // 0x38712c: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x387130: 0xa4e30000  sh          $v1, 0x0($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x387130u);
        // 0x387134: 0xa0e40008  sb          $a0, 0x8($a3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x387134u);
        // 0x387138: 0xa0e50009  sb          $a1, 0x9($a3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 9), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x387138u);
        // 0x38713c: 0xa4e6000a  sh          $a2, 0xA($a3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 10), (uint16_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x38713Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x387140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x387140u;
    {
        const bool branch_taken_0x387140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x387144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387140u;
        // 0x387144: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0), 0x387144u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x387140) {
            ctx->pc = 0x38714Cu;
            goto label_38714c;
        }
    }
label_387148:
    // 0x387148: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x387148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38714c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38714c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38714Cu));
        // 0x387150: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x387150u));
    }
    // 0x387154: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x387158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38715c: 0x0  nop
    // NOP
    ctx->pc = 0x387160u;
}