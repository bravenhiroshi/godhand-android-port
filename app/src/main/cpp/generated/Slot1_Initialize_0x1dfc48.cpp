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

// Function: Slot1_Initialize
// Address: 0x1dfc48 - 0x1dfd50
void Slot1_Initialize_0x1dfc48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot1_Initialize_0x1dfc48");
#endif

    if (__builtin_expect(ctx->pc != 0x1dfc48u, 0)) {
        switch (ctx->pc) {
            case 0x1dfcdcu: goto label_1dfcdc;
            case 0x1dfcf0u: goto label_1dfcf0;
            case 0x1dfd04u: goto label_1dfd04;
            case 0x1dfd10u: goto label_1dfd10;
            case 0x1dfd20u: goto label_1dfd20;
            default: break;
        }
    }

    ctx->pc = 0x1dfc48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dfc48: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x1dfc4c: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC4Cu);
        // 0x1dfc50: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC50u);
        // 0x1dfc54: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC54u);
        // 0x1dfc58: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfc5c: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC5Cu);
        // 0x1dfc60: 0x100902d  daddu       $s2, $t0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfc64: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC64u);
        // 0x1dfc68: 0x120982d  daddu       $s3, $t1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfc6c: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC6Cu);
        // 0x1dfc70: 0x140a02d  daddu       $s4, $t2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfc74: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC74u);
        // 0x1dfc78: 0x160a82d  daddu       $s5, $t3, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfc7c: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC7Cu);
        // 0x1dfc80: 0x30b6ffff  andi        $s6, $a1, 0xFFFF
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        // 0x1dfc84: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC84u);
        // 0x1dfc88: 0x8fb70098  lw          $s7, 0x98($sp)
        SET_GPR_S32(ctx, 23, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DFC88u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1dfc8c: 0x10c00024  beqz        $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1dfc8cu;
    {
        const bool branch_taken_0x1dfc8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC8Cu;
        // 0x1dfc90: 0x97b00090  lhu         $s0, 0x90($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1dfc90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc8c) {
            ctx->pc = 0x1DFD20u;
            goto label_1dfd20;
        }
    }
    // 0x1dfc94: 0x52400023  beql        $s2, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x1dfc94u;
    {
        const bool branch_taken_0x1dfc94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFC94u;
            // 0x1dfc98: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1dfc98u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFD24u;
            goto label_1dfd24;
        }
    }
    // 0x1dfc9c: 0x52800021  beql        $s4, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1dfc9cu;
    {
        const bool branch_taken_0x1dfc9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFC9Cu;
            // 0x1dfca0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1dfca0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFD24u;
            goto label_1dfd24;
        }
    }
    // 0x1dfca4: 0x50e0001f  beql        $a3, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1dfca4u;
    {
        const bool branch_taken_0x1dfca4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfca4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFCA4u;
            // 0x1dfca8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1dfca8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFD24u;
            goto label_1dfd24;
        }
    }
    // 0x1dfcac: 0x5260001d  beql        $s3, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1dfcacu;
    {
        const bool branch_taken_0x1dfcac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfcac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFCACu;
            // 0x1dfcb0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1dfcb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFD24u;
            goto label_1dfd24;
        }
    }
    // 0x1dfcb4: 0x52a0001b  beql        $s5, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1dfcb4u;
    {
        const bool branch_taken_0x1dfcb4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfcb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFCB4u;
            // 0x1dfcb8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1dfcb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFD24u;
            goto label_1dfd24;
        }
    }
    ctx->pc = 0x1DFCBCu;
    // 0x1dfcbc: 0x12e00018  beqz        $s7, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1dfcbc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        // 0x1dfcc0: 0x2e020016  sltiu       $v0, $s0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        if (branch_taken_0x1dfcbc) {
            ctx->pc = 0x1DFD20u;
            goto label_1dfd20;
        }
    }
    ctx->pc = 0x1DFCC4u;
    // 0x1dfcc4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1dfcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1dfcc8: 0x26240058  addiu       $a0, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        if (branch_taken_0x1dfcc4) {
            ctx->pc = 0x1DFD20u;
            goto label_1dfd20;
        }
    }
    ctx->pc = 0x1DFCCCu;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1dfccc: 0xc0282d  daddu       $a1, $a2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfcd0: 0xe0302d  daddu       $a2, $a3, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1dfcd4: 0xc079f9a  jal         func_1E7E68
        SET_GPR_U32(ctx, 31, 0x1DFCDCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1dfcd8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7E68_0x1e7e68, 0x1e7e68u, 0x1dfcdcu)) {
        return;
    }
label_1dfcdc:
    // 0x1dfcdc: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfce0: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfce4: 0x26240160  addiu       $a0, $s1, 0x160
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
    // 0x1dfce8: 0xc079f9a  jal         func_1E7E68
    SET_GPR_U32(ctx, 31, 0x1DFCF0u);
    // 0x1dfcec: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7E68_0x1e7e68, 0x1e7e68u, 0x1dfcf0u)) {
        return;
    }
label_1dfcf0:
    // 0x1dfcf0: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcf4: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcf8: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcfc: 0xc079f9a  jal         func_1E7E68
    SET_GPR_U32(ctx, 31, 0x1DFD04u);
    // 0x1dfd00: 0x26240268  addiu       $a0, $s1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 616));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7E68_0x1e7e68, 0x1e7e68u, 0x1dfd04u)) {
        return;
    }
label_1dfd04:
    // 0x1dfd04: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfd08: 0xc079e6a  jal         func_1E79A8
    SET_GPR_U32(ctx, 31, 0x1DFD10u);
    // 0x1dfd0c: 0x26240370  addiu       $a0, $s1, 0x370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 880));
    if (!runtime->callDirectStatic(rdram, ctx, &InitClearStructAndSet_1E79A8_0x1e79a8, 0x1e79a8u, 0x1dfd10u)) {
        return;
    }
    ctx->pc = 0x1DFD10u;
label_1dfd10:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1dfd10: 0xa636048c  sh          $s6, 0x48C($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1164), (uint16_t)GPR_U32(ctx, 22), ctx->pc = 0x1DFD10u);
        // 0x1dfd14: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dfd18: 0xc078c90  jal         func_1E3240
        SET_GPR_U32(ctx, 31, 0x1DFD20u);
    }
    // 0x1dfd1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Scroll_showLayerBySelector_0x1e3240, 0x1e3240u, 0x1dfd20u)) {
        return;
    }
label_1dfd20:
    // 0x1dfd20: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1dfd20u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1dfd20u));
label_1dfd24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dfd24: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1DFD24u));
        // 0x1dfd28: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1DFD28u));
        // 0x1dfd2c: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1DFD2Cu));
        // 0x1dfd30: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1DFD30u));
        // 0x1dfd34: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1DFD34u));
        // 0x1dfd38: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1DFD38u));
        // 0x1dfd3c: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1DFD3Cu));
        // 0x1dfd40: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1DFD40u));
    }
    // 0x1dfd44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1dfd48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1dfd4c: 0x0  nop
    // NOP
    ctx->pc = 0x1dfd50u;
}