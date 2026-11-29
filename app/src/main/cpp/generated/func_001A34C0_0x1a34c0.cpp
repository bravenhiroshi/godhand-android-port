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

// Function: func_001A34C0
// Address: 0x1a34c0 - 0x1a37f0
void func_001A34C0_0x1a34c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A34C0_0x1a34c0");
#endif

    if (__builtin_expect(ctx->pc != 0x1a34c0u, 0)) {
        switch (ctx->pc) {
            case 0x1a35b4u: goto label_1a35b4;
            case 0x1a35e8u: goto label_1a35e8;
            case 0x1a3608u: goto label_1a3608;
            case 0x1a3628u: goto label_1a3628;
            case 0x1a363cu: goto label_1a363c;
            case 0x1a3650u: goto label_1a3650;
            case 0x1a3664u: goto label_1a3664;
            case 0x1a3680u: goto label_1a3680;
            case 0x1a36a0u: goto label_1a36a0;
            case 0x1a36b4u: goto label_1a36b4;
            case 0x1a36c8u: goto label_1a36c8;
            case 0x1a36dcu: goto label_1a36dc;
            case 0x1a36f0u: goto label_1a36f0;
            case 0x1a3760u: goto label_1a3760;
            case 0x1a376cu: goto label_1a376c;
            case 0x1a3778u: goto label_1a3778;
            case 0x1a3788u: goto label_1a3788;
            case 0x1a3794u: goto label_1a3794;
            case 0x1a37a0u: goto label_1a37a0;
            case 0x1a37c8u: goto label_1a37c8;
            default: break;
        }
    }

    ctx->pc = 0x1a34c0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1a34c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x1a34c4: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a34c8: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34C8u);
        // 0x1a34cc: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34CCu);
        // 0x1a34d0: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a34d4: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34D4u);
        // 0x1a34d8: 0xe0882d  daddu       $s1, $a3, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a34dc: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34DCu);
        // 0x1a34e0: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a34e4: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34E4u);
        // 0x1a34e8: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a34ec: 0xe7b50098  swc1        $f21, 0x98($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34ECu); }
        // 0x1a34f0: 0xe7b40090  swc1        $f20, 0x90($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34F0u); }
        // 0x1a34f4: 0x926302b4  lbu         $v1, 0x2B4($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A34F4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1a34f8: 0x6400002  bltz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1a34f8u;
    {
        const bool branch_taken_0x1a34f8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1A34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34F8u;
        // 0x1a34fc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1a34fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a34f8) {
            ctx->pc = 0x1A3504u;
            goto label_1a3504;
        }
    }
    // 0x1a3500: 0x243102a  slt         $v0, $s2, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1a3504:
    // 0x1a3504: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3508: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1a3508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a350c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x1a3508) {
            ctx->pc = 0x1A3520u;
            goto label_1a3520;
        }
    }
    ctx->pc = 0x1A3510u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1a3510: 0x8e630278  lw          $v1, 0x278($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 632), ctx->pc = 0x1A3510u)))));
        // 0x1a3514: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1a3518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1a3518u;
    {
        const bool branch_taken_0x1a3518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3518u;
        // 0x1a351c: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1a351cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3518) {
            ctx->pc = 0x1A3524u;
            goto label_1a3524;
        }
    }
label_1a3520:
    // 0x1a3520: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a3520u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3524:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1a3524: 0x8c620154  lw          $v0, 0x154($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 340), ctx->pc = 0x1A3524u)))));
        // 0x1a3528: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a352c: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x1a3530: 0xac620154  sw          $v0, 0x154($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1A3530u);
        // 0x1a3534: 0x926202b4  lbu         $v0, 0x2B4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1A3534u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1a3538: 0x6400003  bltz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1a3538u;
    {
        const bool branch_taken_0x1a3538 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1A353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3538u;
        // 0x1a353c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1a353cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3538) {
            ctx->pc = 0x1A3548u;
            goto label_1a3548;
        }
    }
    ctx->pc = 0x1A3540u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1a3540: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1a3544: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1a3548:
    // 0x1a3548: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a3548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a354c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1a354c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a3550: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x1a354c) {
            ctx->pc = 0x1A3564u;
            goto label_1a3564;
        }
    }
    ctx->pc = 0x1A3554u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1a3554: 0x8e630278  lw          $v1, 0x278($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 632), ctx->pc = 0x1A3554u)))));
        // 0x1a3558: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1a355c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1a355cu;
    {
        const bool branch_taken_0x1a355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A355Cu;
        // 0x1a3560: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1a3560u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a355c) {
            ctx->pc = 0x1A3568u;
            goto label_1a3568;
        }
    }
label_1a3564:
    // 0x1a3564: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a3564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3568:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1a3568: 0x8c620154  lw          $v0, 0x154($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 340), ctx->pc = 0x1A3568u)))));
        // 0x1a356c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a3570: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        // 0x1a3574: 0xac620154  sw          $v0, 0x154($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1A3574u);
        // 0x1a3578: 0x926202b4  lbu         $v0, 0x2B4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1A3578u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1a357c: 0x6400003  bltz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1a357cu;
    {
        const bool branch_taken_0x1a357c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1A3580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A357Cu;
        // 0x1a3580: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1a3580u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a357c) {
            ctx->pc = 0x1A358Cu;
            goto label_1a358c;
        }
    }
    ctx->pc = 0x1A3584u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1a3584: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1a3588: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1a358c:
    // 0x1a358c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a358cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a3590: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1a3590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a3594: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x1a3590) {
            ctx->pc = 0x1A35A8u;
            goto label_1a35a8;
        }
    }
    ctx->pc = 0x1A3598u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1a3598: 0x8e630278  lw          $v1, 0x278($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 632), ctx->pc = 0x1A3598u)))));
        // 0x1a359c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1a35a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1a35a0u;
    {
        const bool branch_taken_0x1a35a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35A0u;
        // 0x1a35a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1a35a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35a0) {
            ctx->pc = 0x1A35ACu;
            goto label_1a35ac;
        }
    }
label_1a35a8:
    // 0x1a35a8: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a35ac:
    // 0x1a35ac: 0xc054074  jal         func_1501D0
    SET_GPR_U32(ctx, 31, 0x1A35B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A35ACu;
    // 0x1a35b0: 0x8e650250  lw          $a1, 0x250($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 592), 0x1a35b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001501D0_0x1501d0, 0x1501d0u, 0x1a35b4u)) {
        return;
    }
    ctx->pc = 0x1A35B4u;
label_1a35b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1a35b4: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1A35B4u));
        // 0x1a35b8: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1A35B8u);
        // 0x1a35bc: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1A35BCu));
        // 0x1a35c0: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1A35C0u);
        // 0x1a35c4: 0x92630d9f  lbu         $v1, 0xD9F($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 3487), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1A35C4u));
        // 0x1a35c8: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1a35cc: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x1a35cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a35cc) {
            ctx->pc = 0x1A366Cu;
            goto label_1a366c;
        }
    }
    ctx->pc = 0x1A35D4u;
    {
        uint64_t bb_r1 = 0;
        // 0x1a35d4: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x1a35d8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1a35dc: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1a35e0: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A35E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a35e8u)) {
        return;
    }
    ctx->pc = 0x1A35E8u;
label_1a35e8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a35e8: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x1A35E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a35ec: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x1a35f0: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x1a35f4: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1a35f8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1a35fc: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a3600: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x1A3608u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3600u;
    // 0x1a3604: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x1a3604u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x1a3608u)) {
        return;
    }
    ctx->pc = 0x1A3608u;
label_1a3608:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1a3608: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x1a360c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1a3610: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1a3614: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[2] = bb_f2; ctx->pc = 0x1A3614u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a3618: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x1a361c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x1a3620: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A3628u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3620u;
    // 0x1a3624: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x1a3624u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a3628u)) {
        return;
    }
    ctx->pc = 0x1A3628u;
label_1a3628:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a3628: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x1a362c: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->f[0] = bb_f0; ctx->pc = 0x1A362Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a3630: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a3634: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A363Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3634u;
    // 0x1a3638: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x1a3638u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a363cu)) {
        return;
    }
    ctx->pc = 0x1A363Cu;
label_1a363c:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a363c: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x1a3640: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->f[0] = bb_f0; ctx->pc = 0x1A3640u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a3644: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a3648: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A3650u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3648u;
    // 0x1a364c: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x1a364cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a3650u)) {
        return;
    }
    ctx->pc = 0x1A3650u;
label_1a3650:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a3650: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x1a3654: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->f[0] = bb_f0; ctx->pc = 0x1A3654u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a3658: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a365c: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A3664u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A365Cu;
    // 0x1a3660: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x1a3660u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a3664u)) {
        return;
    }
    ctx->pc = 0x1A3664u;
label_1a3664:
    // 0x1a3664: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1a3664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1a3668: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        if (branch_taken_0x1a3664) {
            ctx->pc = 0x1A36F4u;
            goto label_1a36f4;
        }
    }
    ctx->pc = 0x1A366Cu;
label_1a366c:
    {
        uint64_t bb_r1 = 0;
        // 0x1a366c: 0x3c013d4c  lui         $at, 0x3D4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15692 << 16)))));
        // 0x1a3670: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1a3674: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1a3678: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A3680u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a3680u)) {
        return;
    }
    ctx->pc = 0x1A3680u;
label_1a3680:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a3680: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x1A3680u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a3684: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x1a3688: 0x3c013da3  lui         $at, 0x3DA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15779 << 16)))));
        // 0x1a368c: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1a3690: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x1a3694: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a3698: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x1A36A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3698u;
    // 0x1a369c: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x1a369cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x1a36a0u)) {
        return;
    }
    ctx->pc = 0x1A36A0u;
label_1a36a0:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a36a0: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x1a36a4: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->f[0] = bb_f0; ctx->pc = 0x1A36A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a36a8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a36ac: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A36B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36ACu;
    // 0x1a36b0: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x1a36b0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a36b4u)) {
        return;
    }
    ctx->pc = 0x1A36B4u;
label_1a36b4:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a36b4: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x1a36b8: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->f[0] = bb_f0; ctx->pc = 0x1A36B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a36bc: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a36c0: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A36C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36C0u;
    // 0x1a36c4: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x1a36c4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a36c8u)) {
        return;
    }
    ctx->pc = 0x1A36C8u;
label_1a36c8:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a36c8: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x1a36cc: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->f[0] = bb_f0; ctx->pc = 0x1A36CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a36d0: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a36d4: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A36DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36D4u;
    // 0x1a36d8: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x1a36d8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a36dcu)) {
        return;
    }
    ctx->pc = 0x1A36DCu;
label_1a36dc:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1a36dc: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x1a36e0: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->f[0] = bb_f0; ctx->pc = 0x1A36E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a36e4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1a36e8: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1A36F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A36E8u;
    // 0x1a36ec: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x1a36ecu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1a36f0u)) {
        return;
    }
label_1a36f0:
    // 0x1a36f0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1a36f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_1a36f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        // 0x1a36f4: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x1A36F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1a36f8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x1a36fc: 0xe7a10028  swc1        $f1, 0x28($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1A36FCu); }
        // 0x1a3700: 0x926302b4  lbu         $v1, 0x2B4($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), ctx->f[1] = bb_f1; ctx->pc = 0x1A3700u));
        // 0x1a3704: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->f[1] = bb_f1;
    }
    // 0x1a3708: 0x6400002  bltz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1a3708u;
    {
        const bool branch_taken_0x1a3708 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1A370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3708u;
        // 0x1a370c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1a370cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3708) {
            ctx->pc = 0x1A3714u;
            goto label_1a3714;
        }
    }
    // 0x1a3710: 0x243102a  slt         $v0, $s2, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1a3714:
    // 0x1a3714: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a3714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a3718: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1a3718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a371c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x1a3718) {
            ctx->pc = 0x1A3730u;
            goto label_1a3730;
        }
    }
    ctx->pc = 0x1A3720u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1a3720: 0x8e630278  lw          $v1, 0x278($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 632), ctx->pc = 0x1A3720u)))));
        // 0x1a3724: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1a3728: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1a3728u;
    {
        const bool branch_taken_0x1a3728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3728u;
        // 0x1a372c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1a372cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3728) {
            ctx->pc = 0x1A3734u;
            goto label_1a3734;
        }
    }
label_1a3730:
    // 0x1a3730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3734:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x1a3734: 0x24510080  addiu       $s1, $v0, 0x80
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128));
        // 0x1a3738: 0x24100060  addiu       $s0, $zero, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 96)))));
        // 0x1a373c: 0x2501018  mult        $v0, $s2, $s0
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1a3740: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1a3744: 0x3c01bca3  lui         $at, 0xBCA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48291 << 16)))));
        // 0x1a3748: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1a374c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1a3750: 0x538021  addu        $s0, $v0, $s3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 19))))));
        // 0x1a3754: 0x26100610  addiu       $s0, $s0, 0x610
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1552)))));
        // 0x1a3758: 0xc05bd90  jal         func_16F640
        SET_GPR_U32(ctx, 31, 0x1A3760u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1a375c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1a3760u)) {
        return;
    }
label_1a3760:
    // 0x1a3760: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3764: 0xc05ce66  jal         func_173998
    SET_GPR_U32(ctx, 31, 0x1A376Cu);
    // 0x1a3768: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_50_173998_0x173998, 0x173998u, 0x1a376cu)) {
        return;
    }
label_1a376c:
    // 0x1a376c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3770: 0xc051f18  jal         func_147C60
    SET_GPR_U32(ctx, 31, 0x1A3778u);
    // 0x1a3774: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x1a3778u)) {
        return;
    }
label_1a3778:
    // 0x1a3778: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a377c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3780: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x1A3788u);
    // 0x1a3784: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x1a3788u)) {
        return;
    }
label_1a3788:
    // 0x1a3788: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a378c: 0xc05ce42  jal         func_173908
    SET_GPR_U32(ctx, 31, 0x1A3794u);
    // 0x1a3790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField20_173908_0x173908, 0x173908u, 0x1a3794u)) {
        return;
    }
label_1a3794:
    // 0x1a3794: 0x27a50020  addiu       $a1, $sp, 0x20
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a3798: 0xc05ce4e  jal         func_173938
    SET_GPR_U32(ctx, 31, 0x1A37A0u);
    // 0x1a379c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_173938_0x173938, 0x173938u, 0x1a37a0u)) {
        return;
    }
    ctx->pc = 0x1A37A0u;
label_1a37a0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1a37a0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1a37a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1a37a8: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x1a37ac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a37b0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a37b4: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1A37B4u); }
        // 0x1a37b8: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1A37B8u); }
        // 0x1a37bc: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1A37BCu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x1a37c0: 0xc05ce5a  jal         func_173968
    SET_GPR_U32(ctx, 31, 0x1A37C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37C0u;
    // 0x1a37c4: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x1a37c4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField40_173968_0x173968, 0x173968u, 0x1a37c8u)) {
        return;
    }
    ctx->pc = 0x1A37C8u;
label_1a37c8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        // 0x1a37c8: 0xe6140058  swc1        $f20, 0x58($s0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 88), bits, ctx->pc = 0x1A37C8u); }
        // 0x1a37cc: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x1A37CCu));
        // 0x1a37d0: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1A37D0u));
        // 0x1a37d4: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1A37D4u));
        // 0x1a37d8: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1A37D8u));
        // 0x1a37dc: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1A37DCu));
        // 0x1a37e0: 0xc7b50098  lwc1        $f21, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x1A37E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x1a37e4: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x1A37E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        ctx->f[20] = bb_f20;
    }
    // 0x1a37e8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a37ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A37E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A37F0u;
}