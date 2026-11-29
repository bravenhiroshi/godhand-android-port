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

// Function: func_00355508
// Address: 0x355508 - 0x3555a8
void func_00355508_0x355508(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00355508_0x355508");
#endif

    if (__builtin_expect(ctx->pc != 0x355508u, 0)) {
        switch (ctx->pc) {
            case 0x355520u: goto label_355520;
            case 0x355548u: goto label_355548;
            case 0x355594u: goto label_355594;
            default: break;
        }
    }

    ctx->pc = 0x355508u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x355508: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35550c: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35550Cu);
        // 0x355510: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x355514: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355514u);
        // 0x355518: 0xc0d37da  jal         func_34DF68
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x355520u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x35551c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_0033B658_0x34df68, 0x34df68u, 0x355520u)) {
        return;
    }
    ctx->pc = 0x355520u;
label_355520:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x355520: 0x8e061fc0  lw          $a2, 0x1FC0($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8128), ctx->pc = 0x355520u)))));
        // 0x355524: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x355528: 0x8cc20178  lw          $v0, 0x178($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 376), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x355528u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x35552c: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x35552c = (GPR_S64(ctx, 2) <= 0);
        // 0x355530: 0x24c40180  addiu       $a0, $a2, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 384));
        if (branch_taken_0x35552c) {
            ctx->pc = 0x355578u;
            goto label_355578;
        }
    }
    // 0x355534: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355538: 0x24090002  addiu       $t1, $zero, 0x2
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x35553c: 0x24080004  addiu       $t0, $zero, 0x4
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x355540: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x355544: 0x0  nop
    // NOP
label_355548:
    // 0x355548: 0x8c820000  lw          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x355548u));
    // 0x35554c: 0x50490004  beql        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x35554cu;
    {
        const bool branch_taken_0x35554c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x35554c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35554Cu;
            // 0x355550: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 88), 0x355550u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355560u;
            goto label_355560;
        }
    }
    ctx->pc = 0x355554u;
    // 0x355554: 0x54480006  bnel        $v0, $t0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x355554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x355554) {
            // 0x355558: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->pc = 0x355570u;
            goto label_355570;
        }
    }
    // 0x35555c: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x35555cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 88), 0x35555cu));
label_355560:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x355560: 0x26030001  addiu       $v1, $s0, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        // 0x355564: 0x471026  xor         $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ GPR_U64(ctx, 7)));
        // 0x355568: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        // 0x35556c: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_355570:
    // 0x355570: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x355570 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x355574: 0x248400f0  addiu       $a0, $a0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
        if (branch_taken_0x355570) {
            ctx->pc = 0x355548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_355548;
        }
    }
label_355578:
    // 0x355578: 0x8cc3007c  lw          $v1, 0x7C($a2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 124), 0x355578u));
    // 0x35557c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x355580: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x355580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x355584: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x355580) {
            ctx->pc = 0x35558Cu;
            goto label_35558c;
        }
    }
    // 0x355588: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x355588u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_35558c:
    // 0x35558c: 0xc0d37e0  jal         func_34DF80
    SET_GPR_U32(ctx, 31, 0x355594u);
    // 0x355590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_0033B670_0x34df80, 0x34df80u, 0x355594u)) {
        return;
    }
    ctx->pc = 0x355594u;
label_355594:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x355594: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x355598: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x355598u));
        // 0x35559c: 0xdfb00010  ld          $s0, 0x10($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35559Cu)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3555a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3555a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3555A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3555A8u;
}