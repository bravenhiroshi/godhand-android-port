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

// Function: func_002B2438
// Address: 0x2b2438 - 0x2b2500
void func_002B2438_0x2b2438(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B2438_0x2b2438");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2438u, 0)) {
        switch (ctx->pc) {
            case 0x2b2478u: goto label_2b2478;
            case 0x2b2488u: goto label_2b2488;
            case 0x2b2498u: goto label_2b2498;
            case 0x2b24a8u: goto label_2b24a8;
            case 0x2b24b8u: goto label_2b24b8;
            case 0x2b24c8u: goto label_2b24c8;
            case 0x2b24d8u: goto label_2b24d8;
            case 0x2b24f0u: goto label_2b24f0;
            default: break;
        }
    }

    ctx->pc = 0x2b2438u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2438: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b243c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B243Cu);
        // 0x2b2440: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2440u);
        // 0x2b2444: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2448: 0x9203000c  lbu         $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2448u))));
        // 0x2b244c: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b2450: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2b2450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b2454: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2b2450) {
            ctx->pc = 0x2B24D8u;
            goto label_2b24d8;
        }
    }
    ctx->pc = 0x2B2458u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b2458: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2b245c: 0x2442b1c0  addiu       $v0, $v0, -0x4E40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947264)))));
        // 0x2b2460: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b2464: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B2464u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b2468: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B2470u: goto label_2b2470;
            case 0x2B2480u: goto label_2b2480;
            case 0x2B2490u: goto label_2b2490;
            case 0x2B24A0u: goto label_2b24a0;
            case 0x2B24B0u: goto label_2b24b0;
            case 0x2B24C0u: goto label_2b24c0;
            case 0x2B24D0u: goto label_2b24d0;
            case 0x2B24D8u: goto label_2b24d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2468u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b2470:
    // 0x2b2470: 0xc0ac940  jal         func_2B2500
    SET_GPR_U32(ctx, 31, 0x2B2478u);
    // 0x2b2474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdatePlayStage_0x2b2500, 0x2b2500u, 0x2b2478u)) {
        return;
    }
label_2b2478:
    // 0x2b2478: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2b2478u;
    {
        const bool branch_taken_0x2b2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2478) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2478u;
            // 0x2b247c: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b247cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
label_2b2480:
    // 0x2b2480: 0xc0acc1e  jal         func_2B3078
    SET_GPR_U32(ctx, 31, 0x2B2488u);
    // 0x2b2484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B3078_0x2b3078, 0x2b3078u, 0x2b2488u)) {
        return;
    }
label_2b2488:
    // 0x2b2488: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2b2488u;
    {
        const bool branch_taken_0x2b2488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2488u;
        // 0x2b248c: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b248cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2488) {
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
label_2b2490:
    // 0x2b2490: 0xc0acc90  jal         func_2B3240
    SET_GPR_U32(ctx, 31, 0x2B2498u);
    // 0x2b2494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StepObj_stepTimer_0x2b3240, 0x2b3240u, 0x2b2498u)) {
        return;
    }
label_2b2498:
    // 0x2b2498: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2b2498u;
    {
        const bool branch_taken_0x2b2498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2498u;
        // 0x2b249c: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b249cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2498) {
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
label_2b24a0:
    // 0x2b24a0: 0xc0acf5c  jal         func_2B3D70
    SET_GPR_U32(ctx, 31, 0x2B24A8u);
    // 0x2b24a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B3D70_0x2b3d70, 0x2b3d70u, 0x2b24a8u)) {
        return;
    }
label_2b24a8:
    // 0x2b24a8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2b24a8u;
    {
        const bool branch_taken_0x2b24a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24A8u;
        // 0x2b24ac: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b24acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24a8) {
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
label_2b24b0:
    // 0x2b24b0: 0xc0acfb2  jal         func_2B3EC8
    SET_GPR_U32(ctx, 31, 0x2B24B8u);
    // 0x2b24b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B3EC8_0x2b3ec8, 0x2b3ec8u, 0x2b24b8u)) {
        return;
    }
label_2b24b8:
    // 0x2b24b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2b24b8u;
    {
        const bool branch_taken_0x2b24b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24B8u;
        // 0x2b24bc: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b24bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24b8) {
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
label_2b24c0:
    // 0x2b24c0: 0xc0ad00a  jal         func_2B4028
    SET_GPR_U32(ctx, 31, 0x2B24C8u);
    // 0x2b24c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4028_0x2b4028, 0x2b4028u, 0x2b24c8u)) {
        return;
    }
label_2b24c8:
    // 0x2b24c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2b24c8u;
    {
        const bool branch_taken_0x2b24c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24C8u;
        // 0x2b24cc: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b24ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24c8) {
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
label_2b24d0:
    // 0x2b24d0: 0xc0ad062  jal         func_2B4188
    SET_GPR_U32(ctx, 31, 0x2B24D8u);
    // 0x2b24d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4188_0x2b4188, 0x2b4188u, 0x2b24d8u)) {
        return;
    }
label_2b24d8:
    // 0x2b24d8: 0x9602002e  lhu         $v0, 0x2E($s0)
    ctx->pc = 0x2b24d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 46), 0x2b24d8u));
label_2b24dc:
    // 0x2b24dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b24dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b24e0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x2b24dc) {
            ctx->pc = 0x2B24E8u;
            goto label_2b24e8;
        }
    }
    // 0x2b24e4: 0xa602002e  sh          $v0, 0x2E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 2), 0x2b24e4u);
label_2b24e8:
    // 0x2b24e8: 0xc0ad0e4  jal         func_2B4390
    SET_GPR_U32(ctx, 31, 0x2B24F0u);
    // 0x2b24ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4390_0x2b4390, 0x2b4390u, 0x2b24f0u)) {
        return;
    }
    ctx->pc = 0x2B24F0u;
label_2b24f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b24f0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B24F0u));
        // 0x2b24f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B24F4u));
    }
    // 0x2b24f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b24fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B24F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2500u;
}