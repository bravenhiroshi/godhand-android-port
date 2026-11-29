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

// Function: func_003398F8
// Address: 0x3398f8 - 0x339a98
void func_003398F8_0x3398f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003398F8_0x3398f8");
#endif

    if (__builtin_expect(ctx->pc != 0x3398f8u, 0)) {
        switch (ctx->pc) {
            case 0x339a88u: goto label_339a88;
            default: break;
        }
    }

    ctx->pc = 0x3398f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3398f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3398fc: 0x80402d  daddu       $t0, $a0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x339900: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339900u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339904: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x339904 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x339908: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x339904) {
            ctx->pc = 0x339928u;
            goto label_339928;
        }
    }
    ctx->pc = 0x33990Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33990c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339910: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339914: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339914u));
        // 0x339918: 0x24845af0  addiu       $a0, $a0, 0x5AF0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23280)))));
        // 0x33991c: 0x24a55a80  addiu       $a1, $a1, 0x5A80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23168)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339920: 0x80ce516  j           func_339458
    // 0x339924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339920u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339928:
    // 0x339928: 0x8d020004  lw          $v0, 0x4($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 4), 0x339928u));
    // 0x33992c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x33992cu;
    {
        const bool branch_taken_0x33992c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33992c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33992Cu;
            // 0x339930: 0x8d040020  lw          $a0, 0x20($t0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 32), 0x339930u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339950u;
            goto label_339950;
        }
    }
    ctx->pc = 0x339934u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x339934: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339938: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33993c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33993Cu));
        // 0x339940: 0x24845b00  addiu       $a0, $a0, 0x5B00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23296)))));
        // 0x339944: 0x24a55ab0  addiu       $a1, $a1, 0x5AB0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23216)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339948: 0x80ce516  j           func_339458
    // 0x33994c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339948u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339950:
    // 0x339950: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x339950u;
    {
        const bool branch_taken_0x339950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x339954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339950u;
        // 0x339954: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339954u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339950) {
            ctx->pc = 0x339970u;
            goto label_339970;
        }
    }
    ctx->pc = 0x339958u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x339958: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33995c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339960: 0x24845b10  addiu       $a0, $a0, 0x5B10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23312)))));
        // 0x339964: 0x24a55b20  addiu       $a1, $a1, 0x5B20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23328)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339968: 0x80ce516  j           func_339458
    // 0x33996c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339968u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x339970u;
label_339970:
    // 0x339970: 0x14a0001f  bnez        $a1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x339970 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x339974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x339970) {
            ctx->pc = 0x3399F0u;
            goto label_3399f0;
        }
    }
    ctx->pc = 0x339978u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x339978: 0x8d020014  lw          $v0, 0x14($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), ctx->pc = 0x339978u));
        // 0x33997c: 0x8d030024  lw          $v1, 0x24($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 36), ctx->pc = 0x33997Cu)))));
        // 0x339980: 0x8d050010  lw          $a1, 0x10($t0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x339980u));
        // 0x339984: 0x821023  subu        $v0, $a0, $v0
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x339988: 0x431021  addu        $v0, $v0, $v1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r3)));
        // 0x33998c: 0x8d06001c  lw          $a2, 0x1C($t0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33998Cu)))));
        // 0x339990: 0xa2182a  slt         $v1, $a1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x339994: 0xa3100b  movn        $v0, $a1, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x339998: 0x49202a  slt         $a0, $v0, $t1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0));
        // 0x33999c: 0x124100a  movz        $v0, $t1, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
        // 0x3399a0: 0xace20004  sw          $v0, 0x4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3399A0u);
        // 0x3399a4: 0x8d040014  lw          $a0, 0x14($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3399A4u)))));
        // 0x3399a8: 0x8d030020  lw          $v1, 0x20($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3399A8u)))));
        // 0x3399ac: 0x821021  addu        $v0, $a0, $v0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x3399b0: 0xc43021  addu        $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r4))))));
        // 0x3399b4: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x3399b8: 0xace60000  sw          $a2, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3399B8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3399bc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3399bcu;
    {
        const bool branch_taken_0x3399bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3399bc) {
            ctx->pc = 0x3399C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3399BCu;
            // 0x3399c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3399C4u;
            goto label_3399c4;
        }
    }
    ctx->pc = 0x3399C4u;
label_3399c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x3399c4: 0x8d040010  lw          $a0, 0x10($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), ctx->pc = 0x3399C4u)))));
        // 0x3399c8: 0x8d030028  lw          $v1, 0x28($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 40), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3399C8u)))));
        // 0x3399cc: 0x2810  mfhi        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->hi));
        // 0x3399d0: 0xad050014  sw          $a1, 0x14($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3399D0u);
        // 0x3399d4: 0x8ce20004  lw          $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3399D4u)))));
        // 0x3399d8: 0x822023  subu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x3399dc: 0xad040010  sw          $a0, 0x10($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3399DCu);
        // 0x3399e0: 0x8ce20004  lw          $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3399E0u)))));
        // 0x3399e4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3399e8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x3399e8u;
    {
        const bool branch_taken_0x3399e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3399ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3399E8u;
        // 0x3399ec: 0xad030028  sw          $v1, 0x28($t0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 3), 0x3399ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3399e8) {
            ctx->pc = 0x339A88u;
            goto label_339a88;
        }
    }
label_3399f0:
    // 0x3399f0: 0x54a2001f  bnel        $a1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3399f0u;
    {
        const bool branch_taken_0x3399f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3399f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3399F0u;
            // 0x3399f4: 0x8d020038  lw          $v0, 0x38($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 56), 0x3399f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339A70u;
            goto label_339a70;
        }
    }
    ctx->pc = 0x3399F8u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x3399f8: 0x8d020018  lw          $v0, 0x18($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), ctx->pc = 0x3399F8u));
        // 0x3399fc: 0x8d030024  lw          $v1, 0x24($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 36), ctx->pc = 0x3399FCu)))));
        // 0x339a00: 0x8d05000c  lw          $a1, 0xC($t0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x339A00u));
        // 0x339a04: 0x821023  subu        $v0, $a0, $v0
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x339a08: 0x431021  addu        $v0, $v0, $v1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r3)));
        // 0x339a0c: 0x8d06001c  lw          $a2, 0x1C($t0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x339A0Cu)))));
        // 0x339a10: 0xa2182a  slt         $v1, $a1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x339a14: 0xa3100b  movn        $v0, $a1, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x339a18: 0x49202a  slt         $a0, $v0, $t1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0));
        // 0x339a1c: 0x124100a  movz        $v0, $t1, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
        // 0x339a20: 0xace20004  sw          $v0, 0x4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339A20u);
        // 0x339a24: 0x8d040018  lw          $a0, 0x18($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339A24u)))));
        // 0x339a28: 0x8d030020  lw          $v1, 0x20($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339A28u)))));
        // 0x339a2c: 0x821021  addu        $v0, $a0, $v0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x339a30: 0xc43021  addu        $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r4))))));
        // 0x339a34: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x339a38: 0xace60000  sw          $a2, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x339A38u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x339a3c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x339a3cu;
    {
        const bool branch_taken_0x339a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x339a3c) {
            ctx->pc = 0x339A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339A3Cu;
            // 0x339a40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339A44u;
            goto label_339a44;
        }
    }
    ctx->pc = 0x339A44u;
label_339a44:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x339a44: 0x8d04000c  lw          $a0, 0xC($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), ctx->pc = 0x339A44u)))));
        // 0x339a48: 0x8d030030  lw          $v1, 0x30($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 48), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x339A48u)))));
        // 0x339a4c: 0x2810  mfhi        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->hi));
        // 0x339a50: 0xad050018  sw          $a1, 0x18($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339A50u);
        // 0x339a54: 0x8ce20004  lw          $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339A54u)))));
        // 0x339a58: 0x822023  subu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x339a5c: 0xad04000c  sw          $a0, 0xC($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339A5Cu);
        // 0x339a60: 0x8ce20004  lw          $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339A60u)))));
        // 0x339a64: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339a68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x339a68u;
    {
        const bool branch_taken_0x339a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339A68u;
        // 0x339a6c: 0xad030030  sw          $v1, 0x30($t0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 3), 0x339a6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339a68) {
            ctx->pc = 0x339A88u;
            goto label_339a88;
        }
    }
label_339a70:
    // 0x339a70: 0xace00000  sw          $zero, 0x0($a3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0), 0x339a70u);
    // 0x339a74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x339a74u;
    {
        const bool branch_taken_0x339a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339A74u;
        // 0x339a78: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0), 0x339a78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339a74) {
            ctx->pc = 0x339A88u;
            goto label_339a88;
        }
    }
    // 0x339a7c: 0x8d04003c  lw          $a0, 0x3C($t0)
    ctx->pc = 0x339a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 60), 0x339a7cu));
    // 0x339a80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339A88u);
        // 0x339a84: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339A80u, 0x339A88u, "JALR")) {
            return;
        }
    }
label_339a88:
    // 0x339a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x339a88u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339a88u));
    // 0x339a8c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x339a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x339a94: 0x0  nop
    // NOP
    ctx->pc = 0x339a98u;
}