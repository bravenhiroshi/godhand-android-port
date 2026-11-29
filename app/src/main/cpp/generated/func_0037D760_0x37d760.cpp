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

// Function: func_0037D760
// Address: 0x37d760 - 0x37d820
void func_0037D760_0x37d760(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037D760_0x37d760");
#endif

    if (__builtin_expect(ctx->pc != 0x37d760u, 0)) {
        switch (ctx->pc) {
            case 0x37d7a4u: goto label_37d7a4;
            case 0x37d7ccu: goto label_37d7cc;
            default: break;
        }
    }

    ctx->pc = 0x37d760u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37d760: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x37d764: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D764u);
        // 0x37d768: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D768u);
        // 0x37d76c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D76Cu);
        // 0x37d770: 0x8482001a  lh          $v0, 0x1A($a0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D770u));
        // 0x37d774: 0x84910018  lh          $s1, 0x18($a0)
        SET_GPR_S32(ctx, 17, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D774u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37d778: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37d778 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x37d77c: 0x511023  subu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        if (branch_taken_0x37d778) {
            ctx->pc = 0x37D788u;
            goto label_37d788;
        }
    }
    ctx->pc = 0x37D780u;
    // 0x37d780: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x37d780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37d784: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37d780) {
            ctx->pc = 0x37D80Cu;
            goto label_37d80c;
        }
    }
    ctx->pc = 0x37D788u;
label_37d788:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x37d788: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37d78c: 0x28403  sra         $s0, $v0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x37d790: 0x2a030011  slti        $v1, $s0, 0x11
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x37d794: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x37d794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d794) {
            ctx->pc = 0x37D7C4u;
            goto label_37d7c4;
        }
    }
    // 0x37d79c: 0xc0ddfe8  jal         func_377FA0
    SET_GPR_U32(ctx, 31, 0x37D7A4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377FA0_0x377fa0, 0x377fa0u, 0x37d7a4u)) {
        return;
    }
    ctx->pc = 0x37D7A4u;
label_37d7a4:
    {
        uint64_t bb_r3 = 0;
        // 0x37d7a4: 0x26030001  addiu       $v1, $s0, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 1)))));
        // 0x37d7a8: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37d7ac: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x37d7acu;
    {
        const bool branch_taken_0x37d7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d7ac) {
            ctx->pc = 0x37D7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D7ACu;
            // 0x37d7b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D7B4u;
            goto label_37d7b4;
        }
    }
    ctx->pc = 0x37D7B4u;
label_37d7b4:
    {
        uint64_t bb_r4 = 0;
        // 0x37d7b4: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x37d7b8: 0x42400  sll         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 16)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37d7bc: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x37d7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37d7c0: 0x41403  sra         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 16));
        if (branch_taken_0x37d7bc) {
            ctx->pc = 0x37D800u;
            goto label_37d800;
        }
    }
label_37d7c4:
    // 0x37d7c4: 0xc0ddfe8  jal         func_377FA0
    SET_GPR_U32(ctx, 31, 0x37D7CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377FA0_0x377fa0, 0x377fa0u, 0x37d7ccu)) {
        return;
    }
    ctx->pc = 0x37D7CCu;
label_37d7cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37d7cc: 0x24030011  addiu       $v1, $zero, 0x11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 17)))));
        // 0x37d7d0: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x37d7d4: 0x43001b  divu        $zero, $v0, $v1
        { uint32_t divisor = static_cast<uint32_t>(bb_r3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r2); } }
        // 0x37d7d8: 0x90202a  slt         $a0, $a0, $s0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r16)) ? 1 : 0));
        // 0x37d7dc: 0x2602000f  addiu       $v0, $s0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 15)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37d7e0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x37d7e0u;
    {
        const bool branch_taken_0x37d7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d7e0) {
            ctx->pc = 0x37D7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D7E0u;
            // 0x37d7e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D7E8u;
            goto label_37d7e8;
        }
    }
    ctx->pc = 0x37D7E8u;
label_37d7e8:
    {
        uint64_t bb_r5 = 0;
        // 0x37d7e8: 0x204100b  movn        $v0, $s0, $a0
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
        // 0x37d7ec: 0x21103  sra         $v0, $v0, 4
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        // 0x37d7f0: 0x2810  mfhi        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->hi));
        // 0x37d7f4: 0xa22818  mult        $a1, $a1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37d7f8: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x37d7fc: 0x51403  sra         $v0, $a1, 16
        SET_GPR_S32(ctx, 2, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_37d800:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x37d800: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x37d804: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37d808: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37d80c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37d80c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37D80Cu));
        // 0x37d810: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37D810u));
        // 0x37d814: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37D814u));
    }
    // 0x37d818: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37d81c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D820u;
}