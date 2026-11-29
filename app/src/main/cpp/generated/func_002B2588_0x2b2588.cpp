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

// Function: func_002B2588
// Address: 0x2b2588 - 0x2b2638
void func_002B2588_0x2b2588(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B2588_0x2b2588");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2588u, 0)) {
        switch (ctx->pc) {
            case 0x2b25a8u: goto label_2b25a8;
            case 0x2b25b4u: goto label_2b25b4;
            case 0x2b25c0u: goto label_2b25c0;
            case 0x2b25d8u: goto label_2b25d8;
            case 0x2b261cu: goto label_2b261c;
            default: break;
        }
    }

    ctx->pc = 0x2b2588u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2588: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b258c: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2b2590: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2590u);
        // 0x2b2594: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2594u);
        // 0x2b2598: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b259c: 0x8c4423a4  lw          $a0, 0x23A4($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C23A4u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b25a0: 0xc0abb70  jal         func_2AEDC0
    SET_GPR_U32(ctx, 31, 0x2B25A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25A0u;
    // 0x2b25a4: 0x9205002c  lbu         $a1, 0x2C($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 44), 0x2b25a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AEDC0_0x2aedc0, 0x2aedc0u, 0x2b25a8u)) {
        return;
    }
label_2b25a8:
    // 0x2b25a8: 0x28420002  slti        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b25ac: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2b25acu;
    {
        const bool branch_taken_0x2b25ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b25ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B25ACu;
            // 0x2b25b0: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b25b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B25C0u;
            goto label_2b25c0;
        }
    }
    ctx->pc = 0x2B25B4u;
label_2b25b4:
    // 0x2b25b4: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2b25b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b25b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b25b4) {
            ctx->pc = 0x2B2624u;
            goto label_2b2624;
        }
    }
    // 0x2b25bc: 0x0  nop
    ctx->pc = 0x2b25bcu;
    // NOP
label_2b25c0:
    {
        uint64_t bb_r2 = 0;
        // 0x2b25c0: 0x94620000  lhu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x2B25C0u))));
        // 0x2b25c4: 0x213c2  srl         $v0, $v0, 15
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 15)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b25c8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2b25c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b25cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b25c8) {
            ctx->pc = 0x2B2624u;
            goto label_2b2624;
        }
    }
    // 0x2b25d0: 0xc0ac98e  jal         func_2B2638
    SET_GPR_U32(ctx, 31, 0x2B25D8u);
    // 0x2b25d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B2638_0x2b2638, 0x2b2638u, 0x2b25d8u)) {
        return;
    }
    ctx->pc = 0x2B25D8u;
label_2b25d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2b25d8: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b25dc: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b25e0: 0x1062fff4  beq         $v1, $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x2b25e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b25e4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x2b25e0) {
            ctx->pc = 0x2B25B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b25b4;
        }
    }
    ctx->pc = 0x2B25E8u;
    // 0x2b25e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b25e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b25ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2b25e8) {
            ctx->pc = 0x2B2600u;
            goto label_2b2600;
        }
    }
    ctx->pc = 0x2B25F0u;
    // 0x2b25f0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2b25f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b25f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b25f0) {
            ctx->pc = 0x2B2610u;
            goto label_2b2610;
        }
    }
    // 0x2b25f8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2b25f8u;
    {
        const bool branch_taken_0x2b25f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B25FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B25F8u;
        // 0x2b25fc: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b25fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b25f8) {
            ctx->pc = 0x2B25C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b25c0;
        }
    }
    ctx->pc = 0x2B2600u;
label_2b2600:
    // 0x2b2600: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b2600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b2604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b2600) {
            ctx->pc = 0x2B2624u;
            goto label_2b2624;
        }
    }
    // 0x2b2608: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2b2608u;
    {
        const bool branch_taken_0x2b2608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2608u;
        // 0x2b260c: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b260cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2608) {
            ctx->pc = 0x2B25C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b25c0;
        }
    }
label_2b2610:
    // 0x2b2610: 0x26050090  addiu       $a1, $s0, 0x90
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x2b2614: 0xc0ad1da  jal         func_2B4768
    SET_GPR_U32(ctx, 31, 0x2B261Cu);
    // 0x2b2618: 0x2606008c  addiu       $a2, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4768_0x2b4768, 0x2b4768u, 0x2b261cu)) {
        return;
    }
label_2b261c:
    // 0x2b261c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2b261cu;
    {
        const bool branch_taken_0x2b261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B261Cu;
        // 0x2b2620: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b2620u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b261c) {
            ctx->pc = 0x2B25C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b25c0;
        }
    }
    ctx->pc = 0x2B2624u;
label_2b2624:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2624: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B2624u));
        // 0x2b2628: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B2628u));
    }
    // 0x2b262c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B262Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b2634: 0x0  nop
    // NOP
    ctx->pc = 0x2b2638u;
}