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

// Function: func_001D94D0
// Address: 0x1d94d0 - 0x1d9ca0
void func_001D94D0_0x1d94d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D94D0_0x1d94d0");
#endif

    if (__builtin_expect(ctx->pc != 0x1d94d0u, 0)) {
        switch (ctx->pc) {
            case 0x1d9544u: goto label_1d9544;
            case 0x1d9578u: goto label_1d9578;
            case 0x1d95d0u: goto label_1d95d0;
            case 0x1d95f8u: goto label_1d95f8;
            case 0x1d961cu: goto label_1d961c;
            case 0x1d9628u: goto label_1d9628;
            case 0x1d965cu: goto label_1d965c;
            case 0x1d9678u: goto label_1d9678;
            case 0x1d96dcu: goto label_1d96dc;
            case 0x1d97d8u: goto label_1d97d8;
            case 0x1d98d0u: goto label_1d98d0;
            case 0x1d99c8u: goto label_1d99c8;
            case 0x1d9ac0u: goto label_1d9ac0;
            case 0x1d9b90u: goto label_1d9b90;
            case 0x1d9bacu: goto label_1d9bac;
            case 0x1d9bd8u: goto label_1d9bd8;
            case 0x1d9c74u: goto label_1d9c74;
            default: break;
        }
    }

    ctx->pc = 0x1d94d0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d94d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1d94d4: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94D4u);
        // 0x1d94d8: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94D8u);
        // 0x1d94dc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d94e0: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94E0u);
        // 0x1d94e4: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94E4u);
        // 0x1d94e8: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94E8u);
        // 0x1d94ec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94ECu);
        // 0x1d94f0: 0x92233025  lbu         $v1, 0x3025($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 12325), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D94F0u))));
        // 0x1d94f4: 0x2c62000f  sltiu       $v0, $v1, 0xF
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d94f8: 0x104001e1  beqz        $v0, . + 4 + (0x1E1 << 2)
    {
        const bool branch_taken_0x1d94f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d94fc: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1d94f8) {
            ctx->pc = 0x1D9C80u;
            goto label_1d9c80;
        }
    }
    ctx->pc = 0x1D9500u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1d9500: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1d9504: 0x2442b2b0  addiu       $v0, $v0, -0x4D50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947504)))));
        // 0x1d9508: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1d950c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D950Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9510: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D9518u: goto label_1d9518;
            case 0x1D955Cu: goto label_1d955c;
            case 0x1D95E4u: goto label_1d95e4;
            case 0x1D9680u: goto label_1d9680;
            case 0x1D96ECu: goto label_1d96ec;
            case 0x1D977Cu: goto label_1d977c;
            case 0x1D97E4u: goto label_1d97e4;
            case 0x1D9874u: goto label_1d9874;
            case 0x1D98DCu: goto label_1d98dc;
            case 0x1D996Cu: goto label_1d996c;
            case 0x1D99D4u: goto label_1d99d4;
            case 0x1D9A64u: goto label_1d9a64;
            case 0x1D9ACCu: goto label_1d9acc;
            case 0x1D9B7Cu: goto label_1d9b7c;
            case 0x1D9BF4u: goto label_1d9bf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9510u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D9518u;
label_1d9518:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d9518: 0x8e223004  lw          $v0, 0x3004($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12292), ctx->pc = 0x1D9518u)))));
        // 0x1d951c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d9520: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d9524: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d9528: 0x8c470000  lw          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D9528u));
        // 0x1d952c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9530: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9534: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9538: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d953c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1D9544u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d9540: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d9544u)) {
        return;
    }
    ctx->pc = 0x1D9544u;
label_1d9544:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d9544: 0x92233025  lbu         $v1, 0x3025($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), ctx->pc = 0x1D9544u))));
        // 0x1d9548: 0x2402000f  addiu       $v0, $zero, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 15)))));
        // 0x1d954c: 0xae22302c  sw          $v0, 0x302C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D954Cu);
        // 0x1d9550: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9554: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x1d9554u;
    {
        const bool branch_taken_0x1d9554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9554u;
        // 0x1d9558: 0xa2233025  sb          $v1, 0x3025($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 12325), (uint8_t)GPR_U32(ctx, 3), 0x1d9558u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9554) {
            ctx->pc = 0x1D9C80u;
            goto label_1d9c80;
        }
    }
    ctx->pc = 0x1D955Cu;
label_1d955c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x1d955c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9560: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x1d9564: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x1d9568: 0x24468170  addiu       $a2, $v0, -0x7E90
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934896));
        // 0x1d956c: 0x26243004  addiu       $a0, $s1, 0x3004
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12292));
        // 0x1d9570: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d9574: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d9578:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d9578: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x1D9578u)))));
        // 0x1d957c: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D957Cu))));
        // 0x1d9580: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9584: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9588: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1d9588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9588) {
            // 0x1d958c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
            ctx->pc = 0x1D95C4u;
            goto label_1d95c4;
        }
    }
    ctx->pc = 0x1D9590u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        const float bb_f2 = ctx->f[2];
        // 0x1d9590: 0xc620302c  lwc1        $f0, 0x302C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12332), ctx->pc = 0x1D9590u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d9594: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x1d9598: 0xc4c10000  lwc1        $f1, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->f[0] = bb_f0; ctx->pc = 0x1D9598u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1d959c: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1D959Cu)))));
        // 0x1d95a0: 0x46001001  sub.s       $f0, $f2, $f0
        bb_f0 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x1d95a4: 0x8c4300f0  lw          $v1, 0xF0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1D95A4u)))));
        // 0x1d95a8: 0x0  nop
        // NOP
        // 0x1d95ac: 0x0  nop
        // NOP
        // 0x1d95b0: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x1d95b4: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x1d95b8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x1d95bc: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1D95BCu); }
        // 0x1d95c0: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1d95c4:
    // 0x1d95c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1d95c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1d95c8: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    {
        const bool branch_taken_0x1d95c8 = (GPR_S64(ctx, 5) >= 0);
        // 0x1d95cc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x1d95c8) {
            ctx->pc = 0x1D9578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9578;
        }
    }
label_1d95d0:
    // 0x1d95d0: 0x8e22302c  lw          $v0, 0x302C($s1)
    ctx->pc = 0x1d95d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12332), 0x1d95d0u));
    // 0x1d95d4: 0x10400183  beqz        $v0, . + 4 + (0x183 << 2)
    {
        const bool branch_taken_0x1d95d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d95d8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d95d4) {
            ctx->pc = 0x1D9BE4u;
            goto label_1d9be4;
        }
    }
    // 0x1d95dc: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    ctx->pc = 0x1d95dcu;
    {
        const bool branch_taken_0x1d95dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95DCu;
        // 0x1d95e0: 0xae22302c  sw          $v0, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 2), 0x1d95e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d95dc) {
            ctx->pc = 0x1D9C80u;
            goto label_1d9c80;
        }
    }
    ctx->pc = 0x1D95E4u;
label_1d95e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = 0;
        // 0x1d95e4: 0x26223004  addiu       $v0, $s1, 0x3004
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 12292)))));
        // 0x1d95e8: 0x3c140057  lui         $s4, 0x57
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)87 << 16));
        // 0x1d95ec: 0x40902d  daddu       $s2, $v0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1d95f0: 0x24130004  addiu       $s3, $zero, 0x4
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d95f4: 0x240802d  daddu       $s0, $s2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_1d95f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d95f8: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1D95F8u)))));
        // 0x1d95fc: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D95FCu))));
        // 0x1d9600: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9604: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9608: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1d9608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9608) {
            // 0x1d960c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
            ctx->pc = 0x1D9660u;
            goto label_1d9660;
        }
    }
    // 0x1d9610: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9614: 0xc076f86  jal         func_1DBE18
    SET_GPR_U32(ctx, 31, 0x1D961Cu);
    // 0x1d9618: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DBE18_0x1dbe18, 0x1dbe18u, 0x1d961cu)) {
        return;
    }
label_1d961c:
    // 0x1d961c: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d961cu));
    // 0x1d9620: 0xc075bb2  jal         func_1D6EC8
    SET_GPR_U32(ctx, 31, 0x1D9628u);
    // 0x1d9624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6EC8_0x1d6ec8, 0x1d6ec8u, 0x1d9628u)) {
        return;
    }
    ctx->pc = 0x1D9628u;
label_1d9628:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d9628: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x1D9628u)))));
        // 0x1d962c: 0x26858160  addiu       $a1, $s4, -0x7EA0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934880));
        // 0x1d9630: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D9630u)))));
        // 0x1d9634: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D9634u)))));
        // 0x1d9638: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x1d963c: 0xac820250  sw          $v0, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D963Cu);
        // 0x1d9640: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D9640u)))));
        // 0x1d9644: 0x8c660000  lw          $a2, 0x0($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D9644u)))));
        // 0x1d9648: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D9648u)))));
        // 0x1d964c: 0x84440070  lh          $a0, 0x70($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D964Cu)))));
        // 0x1d9650: 0x8c430074  lw          $v1, 0x74($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1D9650u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1d9654: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D965Cu);
        // 0x1d9658: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1D9654u, 0x1D965Cu, "JALR")) {
            return;
        }
    }
label_1d965c:
    // 0x1d965c: 0x26520004  addiu       $s2, $s2, 0x4
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_1d9660:
    // 0x1d9660: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1d9660u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x1d9664: 0x661ffe4  bgez        $s3, . + 4 + (-0x1C << 2)
    {
        const bool branch_taken_0x1d9664 = (GPR_S64(ctx, 19) >= 0);
        // 0x1d9668: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x1d9664) {
            ctx->pc = 0x1D95F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d95f8;
        }
    }
    // 0x1d966c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9670: 0xc077afa  jal         func_1DEBE8
    SET_GPR_U32(ctx, 31, 0x1D9678u);
    // 0x1d9674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_56_1DEBE8_0x1debe8, 0x1debe8u, 0x1d9678u)) {
        return;
    }
label_1d9678:
    // 0x1d9678: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x1d9678u;
    {
        const bool branch_taken_0x1d9678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9678u;
        // 0x1d967c: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d967cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9678) {
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D9680u;
label_1d9680:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x1d9680: 0x8e273004  lw          $a3, 0x3004($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12292), ctx->pc = 0x1D9680u)))));
        // 0x1d9684: 0x9ce20004  lwu         $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9684u))));
        // 0x1d9688: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d968c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d9690: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1d9690u;
    {
        const bool branch_taken_0x1d9690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9690) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9690u;
            // 0x1d9694: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9694u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D96E0u;
            goto label_1d96e0;
        }
    }
    ctx->pc = 0x1D9698u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1d9698: 0x8ce70000  lw          $a3, 0x0($a3)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1D9698u)))));
        // 0x1d969c: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1d96a0: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x1d96a4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d96a8: 0x8ce20250  lw          $v0, 0x250($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D96A8u)))));
        // 0x1d96ac: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d96b0: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d96b4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d96b8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1d96bc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d96c0: 0xace20250  sw          $v0, 0x250($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D96C0u);
        // 0x1d96c4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d96c8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d96cc: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d96d0: 0x8e223004  lw          $v0, 0x3004($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12292), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D96D0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d96d4: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1D96DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96D4u;
    // 0x1d96d8: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1d96d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d96dcu)) {
        return;
    }
label_1d96dc:
    // 0x1d96dc: 0x92223025  lbu         $v0, 0x3025($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d96dcu));
label_1d96e0:
    // 0x1d96e0: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d96e4: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x1d96e4u;
    {
        const bool branch_taken_0x1d96e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D96E4u;
        // 0x1d96e8: 0xae23302c  sw          $v1, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 3), 0x1d96e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d96e4) {
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D96ECu;
label_1d96ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d96ec: 0x8e243004  lw          $a0, 0x3004($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12292), ctx->pc = 0x1D96ECu)))));
        // 0x1d96f0: 0x9c820004  lwu         $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D96F0u))));
        // 0x1d96f4: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d96f8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d96fc: 0x5440013a  bnel        $v0, $zero, . + 4 + (0x13A << 2)
    ctx->pc = 0x1d96fcu;
    {
        const bool branch_taken_0x1d96fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d96fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D96FCu;
            // 0x1d9700: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9700u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D9704u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x1d9704: 0xc622302c  lwc1        $f2, 0x302C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), ctx->pc = 0x1D9704u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1d9708: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x1d970c: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x1d9710: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x1d9714: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9718: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d971c: 0xc4458160  lwc1        $f5, -0x7EA0($v0)
        { uint32_t bits = FAST_READ32(0x568160u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1d9720: 0x24658170  addiu       $a1, $v1, -0x7E90
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934896));
        // 0x1d9724: 0x46022081  sub.s       $f2, $f4, $f2
        bb_f2 = FPU_SUB_S(bb_f4, bb_f2);
        // 0x1d9728: 0xc4618170  lwc1        $f1, -0x7E90($v1)
        { uint32_t bits = FAST_READ32(0x568170u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1d972c: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D972Cu)))));
        // 0x1d9730: 0x24428160  addiu       $v0, $v0, -0x7EA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934880)))));
        // 0x1d9734: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x1d9738: 0xc4430004  lwc1        $f3, 0x4($v0)
        { uint32_t bits = FAST_READ32(0x568164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1d973c: 0x0  nop
        // NOP
        // 0x1d9740: 0x0  nop
        // NOP
        // 0x1d9744: 0x46041083  div.s       $f2, $f2, $f4
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f4);
        // 0x1d9748: 0xc4a00004  lwc1        $f0, 0x4($a1)
        { uint32_t bits = FAST_READ32(0x568174u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d974c: 0x8c8300f0  lw          $v1, 0xF0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D974Cu)))));
        // 0x1d9750: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x1d9754: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1d9758: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1d975c: 0x46050840  add.s       $f1, $f1, $f5
        bb_f1 = FPU_ADD_S(bb_f1, bb_f5);
        // 0x1d9760: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x1d9764: 0xe4610000  swc1        $f1, 0x0($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9764u); }
        // 0x1d9768: 0x8e223004  lw          $v0, 0x3004($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12292), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9768u)))));
        // 0x1d976c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D976Cu)))));
        // 0x1d9770: 0x8c6400f0  lw          $a0, 0xF0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9770u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x1d9774: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1d9774u;
    {
        const bool branch_taken_0x1d9774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9774u;
        // 0x1d9778: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x1d9778u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9774) {
            ctx->pc = 0x1D95D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d95d0;
        }
    }
    ctx->pc = 0x1D977Cu;
label_1d977c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x1d977c: 0x8e273008  lw          $a3, 0x3008($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12296), ctx->pc = 0x1D977Cu)))));
        // 0x1d9780: 0x9ce20004  lwu         $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9780u))));
        // 0x1d9784: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9788: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d978c: 0x54400116  bnel        $v0, $zero, . + 4 + (0x116 << 2)
    ctx->pc = 0x1d978cu;
    {
        const bool branch_taken_0x1d978c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d978c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D978Cu;
            // 0x1d9790: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9790u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D9794u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1d9794: 0x8ce70000  lw          $a3, 0x0($a3)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1D9794u)))));
        // 0x1d9798: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1d979c: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x1d97a0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d97a4: 0x8ce20250  lw          $v0, 0x250($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D97A4u)))));
        // 0x1d97a8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d97ac: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d97b0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d97b4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1d97b8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d97bc: 0xace20250  sw          $v0, 0x250($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D97BCu);
        // 0x1d97c0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d97c4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d97c8: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d97cc: 0x8e223008  lw          $v0, 0x3008($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D97CCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d97d0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1D97D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97D0u;
    // 0x1d97d4: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1d97d4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d97d8u)) {
        return;
    }
label_1d97d8:
    // 0x1d97d8: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d97dc: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x1d97dcu;
    {
        const bool branch_taken_0x1d97dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97DCu;
        // 0x1d97e0: 0xae23302c  sw          $v1, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 3), 0x1d97e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97dc) {
            ctx->pc = 0x1D9BE4u;
            goto label_1d9be4;
        }
    }
    ctx->pc = 0x1D97E4u;
label_1d97e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d97e4: 0x8e243008  lw          $a0, 0x3008($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12296), ctx->pc = 0x1D97E4u)))));
        // 0x1d97e8: 0x9c820004  lwu         $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D97E8u))));
        // 0x1d97ec: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d97f0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d97f4: 0x544000fc  bnel        $v0, $zero, . + 4 + (0xFC << 2)
    ctx->pc = 0x1d97f4u;
    {
        const bool branch_taken_0x1d97f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d97f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D97F4u;
            // 0x1d97f8: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d97f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D97FCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x1d97fc: 0xc622302c  lwc1        $f2, 0x302C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), ctx->pc = 0x1D97FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1d9800: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x1d9804: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x1d9808: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x1d980c: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9810: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9814: 0x24638170  addiu       $v1, $v1, -0x7E90
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934896)))));
        // 0x1d9818: 0xc4458160  lwc1        $f5, -0x7EA0($v0)
        { uint32_t bits = FAST_READ32(0x568160u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1d981c: 0x46022081  sub.s       $f2, $f4, $f2
        bb_f2 = FPU_SUB_S(bb_f4, bb_f2);
        // 0x1d9820: 0xc4610010  lwc1        $f1, 0x10($v1)
        { uint32_t bits = FAST_READ32(0x568180u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1d9824: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9824u)))));
        // 0x1d9828: 0x24428160  addiu       $v0, $v0, -0x7EA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934880)))));
        // 0x1d982c: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x1d9830: 0xc4430004  lwc1        $f3, 0x4($v0)
        { uint32_t bits = FAST_READ32(0x568164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1d9834: 0x0  nop
        // NOP
        // 0x1d9838: 0x0  nop
        // NOP
        // 0x1d983c: 0x46041083  div.s       $f2, $f2, $f4
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f4);
        // 0x1d9840: 0xc4600014  lwc1        $f0, 0x14($v1)
        { uint32_t bits = FAST_READ32(0x568184u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d9844: 0x8c8500f0  lw          $a1, 0xF0($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9844u)))));
        // 0x1d9848: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x1d984c: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1d9850: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1d9854: 0x46050840  add.s       $f1, $f1, $f5
        bb_f1 = FPU_ADD_S(bb_f1, bb_f5);
        // 0x1d9858: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x1d985c: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D985Cu); }
        // 0x1d9860: 0x8e223008  lw          $v0, 0x3008($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12296), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9860u)))));
        // 0x1d9864: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9864u)))));
        // 0x1d9868: 0x8c6400f0  lw          $a0, 0xF0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9868u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x1d986c: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x1d986cu;
    {
        const bool branch_taken_0x1d986c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D986Cu;
        // 0x1d9870: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x1d9870u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d986c) {
            ctx->pc = 0x1D95D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d95d0;
        }
    }
    ctx->pc = 0x1D9874u;
label_1d9874:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x1d9874: 0x8e27300c  lw          $a3, 0x300C($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12300), ctx->pc = 0x1D9874u)))));
        // 0x1d9878: 0x9ce20004  lwu         $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9878u))));
        // 0x1d987c: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9880: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d9884: 0x544000d8  bnel        $v0, $zero, . + 4 + (0xD8 << 2)
    ctx->pc = 0x1d9884u;
    {
        const bool branch_taken_0x1d9884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9884) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9884u;
            // 0x1d9888: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9888u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D988Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1d988c: 0x8ce70000  lw          $a3, 0x0($a3)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1D988Cu)))));
        // 0x1d9890: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1d9894: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x1d9898: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d989c: 0x8ce20250  lw          $v0, 0x250($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D989Cu)))));
        // 0x1d98a0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d98a4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d98a8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d98ac: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1d98b0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d98b4: 0xace20250  sw          $v0, 0x250($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D98B4u);
        // 0x1d98b8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d98bc: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d98c0: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d98c4: 0x8e22300c  lw          $v0, 0x300C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D98C4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d98c8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1D98D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98C8u;
    // 0x1d98cc: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1d98ccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d98d0u)) {
        return;
    }
label_1d98d0:
    // 0x1d98d0: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d98d4: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x1d98d4u;
    {
        const bool branch_taken_0x1d98d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D98D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98D4u;
        // 0x1d98d8: 0xae23302c  sw          $v1, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 3), 0x1d98d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98d4) {
            ctx->pc = 0x1D9BE4u;
            goto label_1d9be4;
        }
    }
    ctx->pc = 0x1D98DCu;
label_1d98dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d98dc: 0x8e24300c  lw          $a0, 0x300C($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12300), ctx->pc = 0x1D98DCu)))));
        // 0x1d98e0: 0x9c820004  lwu         $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D98E0u))));
        // 0x1d98e4: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d98e8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d98ec: 0x544000be  bnel        $v0, $zero, . + 4 + (0xBE << 2)
    ctx->pc = 0x1d98ecu;
    {
        const bool branch_taken_0x1d98ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d98ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D98ECu;
            // 0x1d98f0: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d98f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D98F4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x1d98f4: 0xc622302c  lwc1        $f2, 0x302C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), ctx->pc = 0x1D98F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1d98f8: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x1d98fc: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x1d9900: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x1d9904: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9908: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d990c: 0x24638170  addiu       $v1, $v1, -0x7E90
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934896)))));
        // 0x1d9910: 0xc4458160  lwc1        $f5, -0x7EA0($v0)
        { uint32_t bits = FAST_READ32(0x568160u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1d9914: 0x46022081  sub.s       $f2, $f4, $f2
        bb_f2 = FPU_SUB_S(bb_f4, bb_f2);
        // 0x1d9918: 0xc4610020  lwc1        $f1, 0x20($v1)
        { uint32_t bits = FAST_READ32(0x568190u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1d991c: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D991Cu)))));
        // 0x1d9920: 0x24428160  addiu       $v0, $v0, -0x7EA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934880)))));
        // 0x1d9924: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x1d9928: 0xc4430004  lwc1        $f3, 0x4($v0)
        { uint32_t bits = FAST_READ32(0x568164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1d992c: 0x0  nop
        // NOP
        // 0x1d9930: 0x0  nop
        // NOP
        // 0x1d9934: 0x46041083  div.s       $f2, $f2, $f4
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f4);
        // 0x1d9938: 0xc4600024  lwc1        $f0, 0x24($v1)
        { uint32_t bits = FAST_READ32(0x568194u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d993c: 0x8c8500f0  lw          $a1, 0xF0($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D993Cu)))));
        // 0x1d9940: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x1d9944: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1d9948: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1d994c: 0x46050840  add.s       $f1, $f1, $f5
        bb_f1 = FPU_ADD_S(bb_f1, bb_f5);
        // 0x1d9950: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x1d9954: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9954u); }
        // 0x1d9958: 0x8e22300c  lw          $v0, 0x300C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12300), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9958u)))));
        // 0x1d995c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D995Cu)))));
        // 0x1d9960: 0x8c6400f0  lw          $a0, 0xF0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9960u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x1d9964: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
    ctx->pc = 0x1d9964u;
    {
        const bool branch_taken_0x1d9964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9964u;
        // 0x1d9968: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x1d9968u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9964) {
            ctx->pc = 0x1D95D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d95d0;
        }
    }
    ctx->pc = 0x1D996Cu;
label_1d996c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x1d996c: 0x8e273010  lw          $a3, 0x3010($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12304), ctx->pc = 0x1D996Cu)))));
        // 0x1d9970: 0x9ce20004  lwu         $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9970u))));
        // 0x1d9974: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9978: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d997c: 0x5440009a  bnel        $v0, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x1d997cu;
    {
        const bool branch_taken_0x1d997c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d997c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D997Cu;
            // 0x1d9980: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9980u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D9984u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1d9984: 0x8ce70000  lw          $a3, 0x0($a3)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1D9984u)))));
        // 0x1d9988: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1d998c: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x1d9990: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d9994: 0x8ce20250  lw          $v0, 0x250($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9994u)))));
        // 0x1d9998: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d999c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d99a0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d99a4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1d99a8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d99ac: 0xace20250  sw          $v0, 0x250($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D99ACu);
        // 0x1d99b0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d99b4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d99b8: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d99bc: 0x8e223010  lw          $v0, 0x3010($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D99BCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d99c0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1D99C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99C0u;
    // 0x1d99c4: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1d99c4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d99c8u)) {
        return;
    }
label_1d99c8:
    // 0x1d99c8: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d99cc: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x1d99ccu;
    {
        const bool branch_taken_0x1d99cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99CCu;
        // 0x1d99d0: 0xae23302c  sw          $v1, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 3), 0x1d99d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d99cc) {
            ctx->pc = 0x1D9BE4u;
            goto label_1d9be4;
        }
    }
    ctx->pc = 0x1D99D4u;
label_1d99d4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d99d4: 0x8e243010  lw          $a0, 0x3010($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12304), ctx->pc = 0x1D99D4u)))));
        // 0x1d99d8: 0x9c820004  lwu         $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D99D8u))));
        // 0x1d99dc: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d99e0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d99e4: 0x54400080  bnel        $v0, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x1d99e4u;
    {
        const bool branch_taken_0x1d99e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d99e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D99E4u;
            // 0x1d99e8: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d99e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D99ECu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x1d99ec: 0xc622302c  lwc1        $f2, 0x302C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), ctx->pc = 0x1D99ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1d99f0: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x1d99f4: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x1d99f8: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x1d99fc: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9a00: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9a04: 0x24638170  addiu       $v1, $v1, -0x7E90
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934896)))));
        // 0x1d9a08: 0xc4458160  lwc1        $f5, -0x7EA0($v0)
        { uint32_t bits = FAST_READ32(0x568160u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1d9a0c: 0x46022081  sub.s       $f2, $f4, $f2
        bb_f2 = FPU_SUB_S(bb_f4, bb_f2);
        // 0x1d9a10: 0xc4610030  lwc1        $f1, 0x30($v1)
        { uint32_t bits = FAST_READ32(0x5681A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1d9a14: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9A14u)))));
        // 0x1d9a18: 0x24428160  addiu       $v0, $v0, -0x7EA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934880)))));
        // 0x1d9a1c: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x1d9a20: 0xc4430004  lwc1        $f3, 0x4($v0)
        { uint32_t bits = FAST_READ32(0x568164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1d9a24: 0x0  nop
        // NOP
        // 0x1d9a28: 0x0  nop
        // NOP
        // 0x1d9a2c: 0x46041083  div.s       $f2, $f2, $f4
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f4);
        // 0x1d9a30: 0xc4600034  lwc1        $f0, 0x34($v1)
        { uint32_t bits = FAST_READ32(0x5681A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d9a34: 0x8c8500f0  lw          $a1, 0xF0($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9A34u)))));
        // 0x1d9a38: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x1d9a3c: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1d9a40: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1d9a44: 0x46050840  add.s       $f1, $f1, $f5
        bb_f1 = FPU_ADD_S(bb_f1, bb_f5);
        // 0x1d9a48: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x1d9a4c: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9A4Cu); }
        // 0x1d9a50: 0x8e223010  lw          $v0, 0x3010($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12304), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9A50u)))));
        // 0x1d9a54: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9A54u)))));
        // 0x1d9a58: 0x8c6400f0  lw          $a0, 0xF0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9A58u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x1d9a5c: 0x1000fedc  b           . + 4 + (-0x124 << 2)
    ctx->pc = 0x1d9a5cu;
    {
        const bool branch_taken_0x1d9a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A5Cu;
        // 0x1d9a60: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x1d9a60u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a5c) {
            ctx->pc = 0x1D95D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d95d0;
        }
    }
    ctx->pc = 0x1D9A64u;
label_1d9a64:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x1d9a64: 0x8e273014  lw          $a3, 0x3014($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12308), ctx->pc = 0x1D9A64u)))));
        // 0x1d9a68: 0x9ce20004  lwu         $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9A68u))));
        // 0x1d9a6c: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9a70: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d9a74: 0x5440005c  bnel        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x1d9a74u;
    {
        const bool branch_taken_0x1d9a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9a74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9A74u;
            // 0x1d9a78: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9a78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D9A7Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1d9a7c: 0x8ce70000  lw          $a3, 0x0($a3)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1D9A7Cu)))));
        // 0x1d9a80: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1d9a84: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x1d9a88: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d9a8c: 0x8ce20250  lw          $v0, 0x250($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9A8Cu)))));
        // 0x1d9a90: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d9a94: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d9a98: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9a9c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1d9aa0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9aa4: 0xace20250  sw          $v0, 0x250($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9AA4u);
        // 0x1d9aa8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9aac: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9ab0: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9ab4: 0x8e223014  lw          $v0, 0x3014($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12308), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1D9AB4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d9ab8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1D9AC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AB8u;
    // 0x1d9abc: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1d9abcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d9ac0u)) {
        return;
    }
label_1d9ac0:
    // 0x1d9ac0: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d9ac4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1d9ac4u;
    {
        const bool branch_taken_0x1d9ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9AC4u;
        // 0x1d9ac8: 0xae23302c  sw          $v1, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 3), 0x1d9ac8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ac4) {
            ctx->pc = 0x1D9BE4u;
            goto label_1d9be4;
        }
    }
    ctx->pc = 0x1D9ACCu;
label_1d9acc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d9acc: 0x8e243014  lw          $a0, 0x3014($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12308), ctx->pc = 0x1D9ACCu)))));
        // 0x1d9ad0: 0x9c820004  lwu         $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D9AD0u))));
        // 0x1d9ad4: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9ad8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d9adc: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x1d9adcu;
    {
        const bool branch_taken_0x1d9adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9adc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9ADCu;
            // 0x1d9ae0: 0x92223025  lbu         $v0, 0x3025($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9ae0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
    ctx->pc = 0x1D9AE4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x1d9ae4: 0xc622302c  lwc1        $f2, 0x302C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), ctx->pc = 0x1D9AE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1d9ae8: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x1d9aec: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x1d9af0: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x1d9af4: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9af8: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d9afc: 0x24638170  addiu       $v1, $v1, -0x7E90
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934896)))));
        // 0x1d9b00: 0xc4458160  lwc1        $f5, -0x7EA0($v0)
        { uint32_t bits = FAST_READ32(0x568160u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1d9b04: 0x46022081  sub.s       $f2, $f4, $f2
        bb_f2 = FPU_SUB_S(bb_f4, bb_f2);
        // 0x1d9b08: 0xc4610040  lwc1        $f1, 0x40($v1)
        { uint32_t bits = FAST_READ32(0x5681B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1d9b0c: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B0Cu)))));
        // 0x1d9b10: 0x24428160  addiu       $v0, $v0, -0x7EA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934880)))));
        // 0x1d9b14: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x1d9b18: 0xc4430004  lwc1        $f3, 0x4($v0)
        { uint32_t bits = FAST_READ32(0x568164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1d9b1c: 0x0  nop
        // NOP
        // 0x1d9b20: 0x0  nop
        // NOP
        // 0x1d9b24: 0x46041083  div.s       $f2, $f2, $f4
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f4);
        // 0x1d9b28: 0xc4600044  lwc1        $f0, 0x44($v1)
        { uint32_t bits = FAST_READ32(0x5681B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d9b2c: 0x8c8500f0  lw          $a1, 0xF0($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B2Cu)))));
        // 0x1d9b30: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x1d9b34: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1d9b38: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1d9b3c: 0x46050840  add.s       $f1, $f1, $f5
        bb_f1 = FPU_ADD_S(bb_f1, bb_f5);
        // 0x1d9b40: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x1d9b44: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B44u); }
        // 0x1d9b48: 0x8e223014  lw          $v0, 0x3014($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12308), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B48u)))));
        // 0x1d9b4c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B4Cu)))));
        // 0x1d9b50: 0x8c6400f0  lw          $a0, 0xF0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B50u)))));
        // 0x1d9b54: 0xe4820004  swc1        $f2, 0x4($a0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B54u); }
        // 0x1d9b58: 0x8e22302c  lw          $v0, 0x302C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12332), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x1D9B58u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x1d9b5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d9b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d9b60: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d9b5c) {
            ctx->pc = 0x1D9B74u;
            goto label_1d9b74;
        }
    }
    // 0x1d9b64: 0x92223025  lbu         $v0, 0x3025($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9b64u));
    // 0x1d9b68: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d9b6c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1d9b6cu;
    {
        const bool branch_taken_0x1d9b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B6Cu;
        // 0x1d9b70: 0xae23302c  sw          $v1, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 3), 0x1d9b70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b6c) {
            ctx->pc = 0x1D9BE8u;
            goto label_1d9be8;
        }
    }
label_1d9b74:
    // 0x1d9b74: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1d9b74u;
    {
        const bool branch_taken_0x1d9b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B74u;
        // 0x1d9b78: 0xae22302c  sw          $v0, 0x302C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12332), GPR_U32(ctx, 2), 0x1d9b78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b74) {
            ctx->pc = 0x1D9C80u;
            goto label_1d9c80;
        }
    }
    ctx->pc = 0x1D9B7Cu;
label_1d9b7c:
    {
        uint64_t bb_r16 = 0;
        // 0x1d9b7c: 0x3c130060  lui         $s3, 0x60
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)96 << 16));
        // 0x1d9b80: 0x26303004  addiu       $s0, $s1, 0x3004
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 12292)))));
        // 0x1d9b84: 0x24120004  addiu       $s2, $zero, 0x4
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d9b88: 0x8e040000  lw          $a0, 0x0($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1D9B88u));
        // 0x1d9b8c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_1d9b90:
    {
        uint64_t bb_r2 = 0;
        // 0x1d9b90: 0x9c820004  lwu         $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x1D9B90u))));
        // 0x1d9b94: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1d9b98: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d9b9c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1d9b9cu;
    {
        const bool branch_taken_0x1d9b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9b9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9B9Cu;
            // 0x1d9ba0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d9ba0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9BB0u;
            goto label_1d9bb0;
        }
    }
    // 0x1d9ba4: 0xc075b74  jal         func_1D6DD0
    SET_GPR_U32(ctx, 31, 0x1D9BACu);
    // 0x1d9ba8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6DD0_0x1d6dd0, 0x1d6dd0u, 0x1d9bacu)) {
        return;
    }
label_1d9bac:
    // 0x1d9bac: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d9bacu));
label_1d9bb0:
    // 0x1d9bb0: 0x2664ee00  addiu       $a0, $s3, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962688));
    // 0x1d9bb4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9bb8: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9bbc: 0x8c470000  lw          $a3, 0x0($v0)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1d9bbcu));
    // 0x1d9bc0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bc4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bc8: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bcc: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bd0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1D9BD8u);
    // 0x1d9bd4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d9bd8u)) {
        return;
    }
label_1d9bd8:
    // 0x1d9bd8: 0x2652ffff  addiu       $s2, $s2, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d9bdc: 0x643ffec  bgezl       $s2, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1d9bdcu;
    {
        const bool branch_taken_0x1d9bdc = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x1d9bdc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9BDCu;
            // 0x1d9be0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1d9be0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9b90;
        }
    }
label_1d9be4:
    // 0x1d9be4: 0x92223025  lbu         $v0, 0x3025($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12325), 0x1d9be4u));
label_1d9be8:
    // 0x1d9be8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d9bec: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1d9becu;
    {
        const bool branch_taken_0x1d9bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BECu;
        // 0x1d9bf0: 0xa2223025  sb          $v0, 0x3025($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 12325), (uint8_t)GPR_U32(ctx, 2), 0x1d9bf0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9bec) {
            ctx->pc = 0x1D9C80u;
            goto label_1d9c80;
        }
    }
    ctx->pc = 0x1D9BF4u;
label_1d9bf4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d9bf4: 0x8e233004  lw          $v1, 0x3004($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12292), ctx->pc = 0x1D9BF4u)))));
        // 0x1d9bf8: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D9BF8u))));
        // 0x1d9bfc: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1d9c00: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9c04: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1d9c04u;
    {
        const bool branch_taken_0x1d9c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C04u;
        // 0x1d9c08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1d9c08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c04) {
            ctx->pc = 0x1D9C84u;
            goto label_1d9c84;
        }
    }
    ctx->pc = 0x1D9C0Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d9c0c: 0x8e233008  lw          $v1, 0x3008($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12296), ctx->pc = 0x1D9C0Cu)))));
        // 0x1d9c10: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D9C10u))));
        // 0x1d9c14: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1d9c18: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9c1c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1d9c1cu;
    {
        const bool branch_taken_0x1d9c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9c1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9C1Cu;
            // 0x1d9c20: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1d9c20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9C88u;
            goto label_1d9c88;
        }
    }
    ctx->pc = 0x1D9C24u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d9c24: 0x8e23300c  lw          $v1, 0x300C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12300), ctx->pc = 0x1D9C24u)))));
        // 0x1d9c28: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D9C28u))));
        // 0x1d9c2c: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1d9c30: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9c34: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1d9c34u;
    {
        const bool branch_taken_0x1d9c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9c34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9C34u;
            // 0x1d9c38: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1d9c38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9C88u;
            goto label_1d9c88;
        }
    }
    ctx->pc = 0x1D9C3Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d9c3c: 0x8e233010  lw          $v1, 0x3010($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12304), ctx->pc = 0x1D9C3Cu)))));
        // 0x1d9c40: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D9C40u))));
        // 0x1d9c44: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1d9c48: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9c4c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1d9c4cu;
    {
        const bool branch_taken_0x1d9c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9c4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9C4Cu;
            // 0x1d9c50: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1d9c50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9C88u;
            goto label_1d9c88;
        }
    }
    ctx->pc = 0x1D9C54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d9c54: 0x8e233014  lw          $v1, 0x3014($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12308), ctx->pc = 0x1D9C54u)))));
        // 0x1d9c58: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D9C58u))));
        // 0x1d9c5c: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1d9c60: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d9c64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1d9c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d9c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d9c64) {
            ctx->pc = 0x1D9C84u;
            goto label_1d9c84;
        }
    }
    // 0x1d9c6c: 0xc077afa  jal         func_1DEBE8
    SET_GPR_U32(ctx, 31, 0x1D9C74u);
    // 0x1d9c70: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_56_1DEBE8_0x1debe8, 0x1debe8u, 0x1d9c74u)) {
        return;
    }
    ctx->pc = 0x1D9C74u;
label_1d9c74:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d9c74: 0x24020008  addiu       $v0, $zero, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x1d9c78: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D9C78u);
        // 0x1d9c7c: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D9C7Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d9c80:
    // 0x1d9c80: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1d9c80u));
label_1d9c84:
    // 0x1d9c84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1d9c84u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1d9c84u));
label_1d9c88:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d9c88: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1D9C88u));
        // 0x1d9c8c: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1D9C8Cu));
        // 0x1d9c90: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D9C90u));
        // 0x1d9c94: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D9C94u));
    }
    // 0x1d9c98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d9c9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9CA0u;
}