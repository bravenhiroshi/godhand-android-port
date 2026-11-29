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

// Function: func_002B04C0
// Address: 0x2b04c0 - 0x2b0610
void func_002B04C0_0x2b04c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B04C0_0x2b04c0");
#endif

    if (__builtin_expect(ctx->pc != 0x2b04c0u, 0)) {
        switch (ctx->pc) {
            case 0x2b05a0u: goto label_2b05a0;
            default: break;
        }
    }

    ctx->pc = 0x2b04c0u;

    {
        uint64_t bb_r3 = 0;
        // 0x2b04c0: 0x94a30000  lhu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x2B04C0u))));
        // 0x2b04c4: 0x313c2  srl         $v0, $v1, 15
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(static_cast<uint32_t>(bb_r3), 15));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b04c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2b04c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b04cc: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b04c8) {
            ctx->pc = 0x2B04D8u;
            goto label_2b04d8;
        }
    }
    ctx->pc = 0x2B04D0u;
    // 0x2b04d0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b04d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B04D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B04D8u;
label_2b04d8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b04d8: 0x3063ff00  andi        $v1, $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65280));
        // 0x2b04dc: 0x3402b300  ori         $v0, $zero, 0xB300
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45824);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b04e0: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x2b04e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b04e4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x2b04e0) {
            ctx->pc = 0x2B0584u;
            goto label_2b0584;
        }
    }
    ctx->pc = 0x2B04E8u;
    // 0x2b04e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b04e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b04ec: 0x3402b700  ori         $v0, $zero, 0xB700 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46848);
        if (branch_taken_0x2b04e8) {
            ctx->pc = 0x2B050Cu;
            goto label_2b050c;
        }
    }
    // 0x2b04f0: 0x3402b000  ori         $v0, $zero, 0xB000
    ctx->pc = 0x2b04f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45056);
    // 0x2b04f4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2b04f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b04f8: 0x3402b200  ori         $v0, $zero, 0xB200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45568);
        if (branch_taken_0x2b04f4) {
            ctx->pc = 0x2B0540u;
            goto label_2b0540;
        }
    }
    ctx->pc = 0x2B04FCu;
    // 0x2b04fc: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2b04fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b04fc) {
            ctx->pc = 0x2B0568u;
            goto label_2b0568;
        }
    }
    ctx->pc = 0x2B0504u;
    // 0x2b0504: 0x10000040  b           . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x2b0504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0504) {
            ctx->pc = 0x2B0608u;
            goto label_2b0608;
        }
    }
    ctx->pc = 0x2B050Cu;
label_2b050c:
    // 0x2b050c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x2b050c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0510: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x2b050c) {
            ctx->pc = 0x2B05D8u;
            goto label_2b05d8;
        }
    }
    ctx->pc = 0x2B0514u;
    // 0x2b0514: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b0514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b0518: 0x3402b800  ori         $v0, $zero, 0xB800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47104);
        if (branch_taken_0x2b0514) {
            ctx->pc = 0x2B0530u;
            goto label_2b0530;
        }
    }
    // 0x2b051c: 0x3402b600  ori         $v0, $zero, 0xB600
    ctx->pc = 0x2b051cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46592);
    // 0x2b0520: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x2b0520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b0520) {
            ctx->pc = 0x2B05B8u;
            goto label_2b05b8;
        }
    }
    ctx->pc = 0x2B0528u;
    // 0x2b0528: 0x10000037  b           . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x2b0528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0528) {
            ctx->pc = 0x2B0608u;
            goto label_2b0608;
        }
    }
    ctx->pc = 0x2B0530u;
label_2b0530:
    // 0x2b0530: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x2b0530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0534: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b0530) {
            ctx->pc = 0x2B05ECu;
            goto label_2b05ec;
        }
    }
    ctx->pc = 0x2B0538u;
    // 0x2b0538: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x2b0538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0538) {
            ctx->pc = 0x2B0608u;
            goto label_2b0608;
        }
    }
    ctx->pc = 0x2B0540u;
label_2b0540:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2b0540: 0x94a30002  lhu         $v1, 0x2($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 2), ctx->pc = 0x2B0540u))));
        // 0x2b0544: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2b0548: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x2b054c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2b0550: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b0554: 0x0  nop
        // NOP
        // 0x2b0558: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2b055c: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2b0560: 0x3e00008  jr          $ra
    ctx->pc = 0x2b0560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0560u;
        // 0x2b0564: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), bits, 0x2b0564u); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0568u;
label_2b0568:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2b0568: 0x94a30002  lhu         $v1, 0x2($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 2), ctx->pc = 0x2B0568u))));
        // 0x2b056c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2b0570: 0x94a40004  lhu         $a0, 0x4($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B0570u))));
        // 0x2b0574: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x2b0578: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b057c: 0x3e00008  jr          $ra
    ctx->pc = 0x2b057cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B057Cu;
        // 0x2b0580: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3), 0x2b0580u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B057Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0584u;
label_2b0584:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x2b0584: 0x8ce4004c  lw          $a0, 0x4C($a3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 76), ctx->pc = 0x2B0584u)))));
        // 0x2b0588: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x2b058c: 0x8ce30050  lw          $v1, 0x50($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B058Cu)))));
        // 0x2b0590: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b0594: 0x822018  mult        $a0, $a0, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2b0598: 0x24a523b0  addiu       $a1, $a1, 0x23B0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 9136)))));
        // 0x2b059c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2b05a0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b05a0: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2b05a4: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x2b05a8: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 5))))));
        // 0x2b05ac: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B05ACu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b05b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2b05b0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B05B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05B0u;
        // 0x2b05b4: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4), 0x2b05b4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B05B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B05B8u;
label_2b05b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2b05b8: 0x8ce4004c  lw          $a0, 0x4C($a3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 76), ctx->pc = 0x2B05B8u)))));
        // 0x2b05bc: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x2b05c0: 0x94a30002  lhu         $v1, 0x2($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B05C0u))));
        // 0x2b05c4: 0x822018  mult        $a0, $a0, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2b05c8: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b05cc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b05d0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x2b05d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b05d4: 0x24a523b0  addiu       $a1, $a1, 0x23B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9136));
        if (branch_taken_0x2b05d0) {
            ctx->pc = 0x2B05A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b05a0;
        }
    }
    ctx->pc = 0x2B05D8u;
label_2b05d8:
    {
        uint64_t bb_r3 = 0;
        // 0x2b05d8: 0x8cc30008  lw          $v1, 0x8($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 8), ctx->pc = 0x2B05D8u)))));
        // 0x2b05dc: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2b05e0: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b05e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2b05e4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B05E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05E4u;
        // 0x2b05e8: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3), 0x2b05e8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B05E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B05ECu;
label_2b05ec:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b05ec: 0x8cc40008  lw          $a0, 0x8($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 8), ctx->pc = 0x2B05ECu)))));
        // 0x2b05f0: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2b05f4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65534));
        // 0x2b05f8: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2b05fc: 0x832024  and         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r3));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b0600: 0x3e00008  jr          $ra
    ctx->pc = 0x2b0600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0600u;
        // 0x2b0604: 0xacc40008  sw          $a0, 0x8($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4), 0x2b0604u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0608u;
label_2b0608:
    // 0x2b0608: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0610u;
}