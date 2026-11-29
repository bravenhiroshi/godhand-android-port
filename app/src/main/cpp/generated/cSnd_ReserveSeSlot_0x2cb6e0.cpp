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

// Function: cSnd_ReserveSeSlot
// Address: 0x2cb6e0 - 0x2cb778
void cSnd_ReserveSeSlot_0x2cb6e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_ReserveSeSlot_0x2cb6e0");
#endif

    if (__builtin_expect(ctx->pc != 0x2cb6e0u, 0)) {
        switch (ctx->pc) {
            case 0x2cb704u: goto label_2cb704;
            case 0x2cb71cu: goto label_2cb71c;
            case 0x2cb730u: goto label_2cb730;
            case 0x2cb748u: goto label_2cb748;
            default: break;
        }
    }

    ctx->pc = 0x2cb6e0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2cb6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2cb6e4: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB6E4u);
        // 0x2cb6e8: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB6E8u);
        // 0x2cb6ec: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cb6f0: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB6F0u);
        // 0x2cb6f4: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB6F4u);
        // 0x2cb6f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB6F8u);
        // 0x2cb6fc: 0xc0b3030  jal         func_2CC0C0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2CB704u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2cb700: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_FindSeSlotById_0x2cc0c0, 0x2cc0c0u, 0x2cb704u)) {
        return;
    }
label_2cb704:
    // 0x2cb704: 0x2412ffff  addiu       $s2, $zero, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cb708: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb70c: 0x16120013  bne         $s0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x2cb70cu;
    {
        const bool branch_taken_0x2cb70c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x2CB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB70Cu;
        // 0x2cb710: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2cb710u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb70c) {
            ctx->pc = 0x2CB75Cu;
            goto label_2cb75c;
        }
    }
    // 0x2cb714: 0xc0b3014  jal         func_2CC050
    SET_GPR_U32(ctx, 31, 0x2CB71Cu);
    // 0x2cb718: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_FindFreeSeSlot_0x2cc050, 0x2cc050u, 0x2cb71cu)) {
        return;
    }
label_2cb71c:
    // 0x2cb71c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cb71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb720: 0x1212000c  beq         $s0, $s2, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2cb720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        // 0x2cb724: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cb720) {
            ctx->pc = 0x2CB754u;
            goto label_2cb754;
        }
    }
    // 0x2cb728: 0xc0b312e  jal         func_2CC4B8
    SET_GPR_U32(ctx, 31, 0x2CB730u);
    // 0x2cb72c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetSeData_0x2cc4b8, 0x2cc4b8u, 0x2cb730u)) {
        return;
    }
label_2cb730:
    // 0x2cb730: 0x3c077fff  lui         $a3, 0x7FFF
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32767 << 16));
    // 0x2cb734: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb738: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb73c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb740: 0xc0b3dd8  jal         func_2CF760
    SET_GPR_U32(ctx, 31, 0x2CB748u);
    // 0x2cb744: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_LoadFromBuf_0x2cf760, 0x2cf760u, 0x2cb748u)) {
        return;
    }
label_2cb748:
    // 0x2cb748: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2cb748u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb74c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2cb74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2cb750: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2cb74c) {
            ctx->pc = 0x2CB758u;
            goto label_2cb758;
        }
    }
label_2cb754:
    // 0x2cb754: 0x200102d  daddu       $v0, $s0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cb758:
    // 0x2cb758: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2cb758u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2cb758u));
label_2cb75c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cb75c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2CB75Cu));
        // 0x2cb760: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CB760u));
        // 0x2cb764: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CB764u));
        // 0x2cb768: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2CB768u));
    }
    // 0x2cb76c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cb770: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2cb774: 0x0  nop
    // NOP
    ctx->pc = 0x2cb778u;
}