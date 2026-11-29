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

// Function: func_003835A0
// Address: 0x3835a0 - 0x383690
void func_003835A0_0x3835a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003835A0_0x3835a0");
#endif

    if (__builtin_expect(ctx->pc != 0x3835a0u, 0)) {
        switch (ctx->pc) {
            case 0x3835d8u: goto label_3835d8;
            case 0x3835fcu: goto label_3835fc;
            case 0x383610u: goto label_383610;
            case 0x383630u: goto label_383630;
            case 0x383654u: goto label_383654;
            case 0x38365cu: goto label_38365c;
            case 0x383668u: goto label_383668;
            case 0x383674u: goto label_383674;
            default: break;
        }
    }

    ctx->pc = 0x3835a0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3835a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3835a4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3835A4u);
        // 0x3835a8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3835A8u);
        // 0x3835ac: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3835b0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3835B0u);
        // 0x3835b4: 0x92020003  lbu         $v0, 0x3($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 3), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3835B4u))));
        // 0x3835b8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3835bc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3835bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3835c0: 0x261100a4  addiu       $s1, $s0, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
        if (branch_taken_0x3835bc) {
            ctx->pc = 0x383618u;
            goto label_383618;
        }
    }
    // 0x3835c4: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3835c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x3835c4u));
    // 0x3835c8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3835c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3835cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3835c8) {
            ctx->pc = 0x3835E0u;
            goto label_3835e0;
        }
    }
    // 0x3835d0: 0xc0cb716  jal         func_32DC58
    SET_GPR_U32(ctx, 31, 0x3835D8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DC58_0x32dc58, 0x32dc58u, 0x3835d8u)) {
        return;
    }
label_3835d8:
    // 0x3835d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3835d8u;
    {
        const bool branch_taken_0x3835d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3835DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835D8u;
        // 0x3835dc: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2), 0x3835dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3835d8) {
            ctx->pc = 0x3835E4u;
            goto label_3835e4;
        }
    }
label_3835e0:
    // 0x3835e0: 0xae020030  sw          $v0, 0x30($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2), 0x3835e0u);
label_3835e4:
    // 0x3835e4: 0x8e020030  lw          $v0, 0x30($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x3835e4u));
    // 0x3835e8: 0x4400024  bltz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3835e8u;
    {
        const bool branch_taken_0x3835e8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x3835ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835E8u;
        // 0x3835ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3835ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3835e8) {
            ctx->pc = 0x38367Cu;
            goto label_38367c;
        }
    }
    // 0x3835f0: 0x8e240020  lw          $a0, 0x20($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x3835f0u));
    // 0x3835f4: 0xc0cb734  jal         func_32DCD0
    SET_GPR_U32(ctx, 31, 0x3835FCu);
    // 0x3835f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DCD0_0x32dcd0, 0x32dcd0u, 0x3835fcu)) {
        return;
    }
    ctx->pc = 0x3835FCu;
label_3835fc:
    // 0x3835fc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x3835fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x383600: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3835fc) {
            ctx->pc = 0x383678u;
            goto label_383678;
        }
    }
    // 0x383604: 0x26250014  addiu       $a1, $s1, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x383608: 0xc0ca858  jal         func_32A160
    SET_GPR_U32(ctx, 31, 0x383610u);
    // 0x38360c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A160_0x32a160, 0x32a160u, 0x383610u)) {
        return;
    }
label_383610:
    // 0x383610: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x383610u;
    {
        const bool branch_taken_0x383610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383610u;
        // 0x383614: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x383614u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383610) {
            ctx->pc = 0x38367Cu;
            goto label_38367c;
        }
    }
    ctx->pc = 0x383618u;
label_383618:
    {
        uint64_t bb_r17 = 0;
        // 0x383618: 0x26110034  addiu       $s1, $s0, 0x34
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 52)))));
        // 0x38361c: 0x8e240030  lw          $a0, 0x30($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38361Cu));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x383620: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x383620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x383624: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x383620) {
            ctx->pc = 0x383638u;
            goto label_383638;
        }
    }
    // 0x383628: 0xc0ca7e6  jal         func_329F98
    SET_GPR_U32(ctx, 31, 0x383630u);
    if (!runtime->callDirectStatic(rdram, ctx, &GuardedCall_00329FD0_329F98_0x329f98, 0x329f98u, 0x383630u)) {
        return;
    }
label_383630:
    // 0x383630: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x383630u;
    {
        const bool branch_taken_0x383630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383630u;
        // 0x383634: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2), 0x383634u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x383630) {
            ctx->pc = 0x38363Cu;
            goto label_38363c;
        }
    }
label_383638:
    // 0x383638: 0xae020030  sw          $v0, 0x30($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2), 0x383638u);
label_38363c:
    // 0x38363c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x38363cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x38363cu));
    // 0x383640: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x383640 = (GPR_S64(ctx, 2) < 0);
        // 0x383644: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        if (branch_taken_0x383640) {
            ctx->pc = 0x383678u;
            goto label_383678;
        }
    }
    // 0x383648: 0x8e240030  lw          $a0, 0x30($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 48), 0x383648u));
    // 0x38364c: 0xc0ca858  jal         func_32A160
    SET_GPR_U32(ctx, 31, 0x383654u);
    // 0x383650: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A160_0x32a160, 0x32a160u, 0x383654u)) {
        return;
    }
label_383654:
    // 0x383654: 0xc0cadb8  jal         func_32B6E0
    SET_GPR_U32(ctx, 31, 0x38365Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383654u;
    // 0x383658: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 48), 0x383658u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032B6E0_0x32b6e0, 0x32b6e0u, 0x38365cu)) {
        return;
    }
label_38365c:
    // 0x38365c: 0x8e240030  lw          $a0, 0x30($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 48), 0x38365cu));
    // 0x383660: 0xc0cab84  jal         func_32AE10
    SET_GPR_U32(ctx, 31, 0x383668u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383660u;
    // 0x383664: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2), 0x383664u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032AE10_0x32ae10, 0x32ae10u, 0x383668u)) {
        return;
    }
label_383668:
    // 0x383668: 0x8e240030  lw          $a0, 0x30($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 48), 0x383668u));
    // 0x38366c: 0xc0cb430  jal         func_32D0C0
    SET_GPR_U32(ctx, 31, 0x383674u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38366Cu;
    // 0x383670: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 24), bits, 0x383670u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032D0C0_0x32d0c0, 0x32d0c0u, 0x383674u)) {
        return;
    }
label_383674:
    // 0x383674: 0xae22001c  sw          $v0, 0x1C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2), 0x383674u);
label_383678:
    // 0x383678: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x383678u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x383678u));
label_38367c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38367c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x38367Cu));
        // 0x383680: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x383680u));
    }
    // 0x383684: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x383688: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38368c: 0x0  nop
    // NOP
    ctx->pc = 0x383690u;
}