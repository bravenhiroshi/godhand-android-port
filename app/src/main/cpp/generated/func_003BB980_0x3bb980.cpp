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

// Function: func_003BB980
// Address: 0x3bb980 - 0x3bba10
void func_003BB980_0x3bb980(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003BB980_0x3bb980");
#endif

    if (__builtin_expect(ctx->pc != 0x3bb980u, 0)) {
        switch (ctx->pc) {
            case 0x3bb9a8u: goto label_3bb9a8;
            case 0x3bb9ccu: goto label_3bb9cc;
            default: break;
        }
    }

    ctx->pc = 0x3bb980u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3bb980: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3bb984: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3BB984u);
        // 0x3bb988: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3BB988u);
        // 0x3bb98c: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3bb990: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3BB990u);
        // 0x3bb994: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3bb998: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3bb99c: 0x12320015  beq         $s1, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x3bb99cu;
    {
        const bool branch_taken_0x3bb99c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x3BB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB99Cu;
        // 0x3bb9a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x3bb9a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb99c) {
            ctx->pc = 0x3BB9F4u;
            goto label_3bb9f4;
        }
    }
    // 0x3bb9a4: 0x0  nop
    ctx->pc = 0x3bb9a4u;
    // NOP
label_3bb9a8:
    // 0x3bb9a8: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3bb9a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bb9a8) {
            // 0x3bb9ac: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->pc = 0x3BB9ECu;
            goto label_3bb9ec;
        }
    }
    ctx->pc = 0x3BB9B0u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x3bb9b0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x3BB9B0u)))));
        // 0x3bb9b4: 0x2464fff0  addiu       $a0, $v1, -0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967280)))));
        // 0x3bb9b8: 0x8c82000c  lw          $v0, 0xC($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3BB9B8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3bb9bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3bb9bcu;
    {
        const bool branch_taken_0x3bb9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bb9bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BB9BCu;
            // 0x3bb9c0: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x3bb9c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BB9D4u;
            goto label_3bb9d4;
        }
    }
    // 0x3bb9c4: 0xc0eec16  jal         func_3BB058
    SET_GPR_U32(ctx, 31, 0x3BB9CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003BB058_0x3bb058, 0x3bb058u, 0x3bb9ccu)) {
        return;
    }
    ctx->pc = 0x3BB9CCu;
label_3bb9cc:
    // 0x3bb9cc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3bb9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3bb9d0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3bb9cc) {
            ctx->pc = 0x3BB9DCu;
            goto label_3bb9dc;
        }
    }
    ctx->pc = 0x3BB9D4u;
label_3bb9d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3bb9d4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3bb9d8: 0xac820008  sw          $v0, 0x8($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3BB9D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3bb9dc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3bb9dc: 0xae030000  sw          $v1, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 3), ctx->pc = 0x3BB9DCu);
        // 0x3bb9e0: 0x92220004  lbu         $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x3BB9E0u))));
        // 0x3bb9e4: 0xa2020004  sb          $v0, 0x4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3BB9E4u);
        // 0x3bb9e8: 0x26310008  addiu       $s1, $s1, 0x8
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_3bb9ec:
    // 0x3bb9ec: 0x1632ffee  bne         $s1, $s2, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x3bb9ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        // 0x3bb9f0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        if (branch_taken_0x3bb9ec) {
            ctx->pc = 0x3BB9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3bb9a8;
        }
    }
    ctx->pc = 0x3BB9F4u;
label_3bb9f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3bb9f4: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3bb9f8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3BB9F8u));
        // 0x3bb9fc: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3BB9FCu));
        // 0x3bba00: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3BBA00u));
        // 0x3bba04: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3BBA04u));
    }
    // 0x3bba08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3bba0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBA10u;
}