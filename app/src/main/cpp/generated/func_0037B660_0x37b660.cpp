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

// Function: func_0037B660
// Address: 0x37b660 - 0x37b720
void func_0037B660_0x37b660(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037B660_0x37b660");
#endif

    if (__builtin_expect(ctx->pc != 0x37b660u, 0)) {
        switch (ctx->pc) {
            case 0x37b6a8u: goto label_37b6a8;
            case 0x37b6c0u: goto label_37b6c0;
            case 0x37b6d0u: goto label_37b6d0;
            case 0x37b6e0u: goto label_37b6e0;
            case 0x37b6e8u: goto label_37b6e8;
            case 0x37b6f8u: goto label_37b6f8;
            case 0x37b708u: goto label_37b708;
            case 0x37b710u: goto label_37b710;
            default: break;
        }
    }

    ctx->pc = 0x37b660u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37b660: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37b664: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B664u);
        // 0x37b668: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B668u);
        // 0x37b66c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37b670: 0x8e020038  lw          $v0, 0x38($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 56), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B670u)))));
        // 0x37b674: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37b678: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x37b678u;
    {
        const bool branch_taken_0x37b678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37b678) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B678u;
            // 0x37b67c: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 52), 0x37b67cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B694u;
            goto label_37b694;
        }
    }
    ctx->pc = 0x37B680u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37b680: 0x92020027  lbu         $v0, 0x27($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 39), ctx->pc = 0x37B680u))));
        // 0x37b684: 0xa2000028  sb          $zero, 0x28($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37B684u);
        // 0x37b688: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37b68c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x37b68cu;
    {
        const bool branch_taken_0x37b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B68Cu;
        // 0x37b690: 0xa2020027  sb          $v0, 0x27($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 2), 0x37b690u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b68c) {
            ctx->pc = 0x37B710u;
            goto label_37b710;
        }
    }
label_37b694:
    // 0x37b694: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x37b694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x37b698: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37b698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b69c: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x37b698) {
            ctx->pc = 0x37B6B0u;
            goto label_37b6b0;
        }
    }
    // 0x37b6a0: 0xc0dedc8  jal         func_37B720
    SET_GPR_U32(ctx, 31, 0x37B6A8u);
    // 0x37b6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037B720_0x37b720, 0x37b720u, 0x37b6a8u)) {
        return;
    }
label_37b6a8:
    // 0x37b6a8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x37b6a8u;
    {
        const bool branch_taken_0x37b6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B6A8u;
        // 0x37b6ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x37b6acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b6a8) {
            ctx->pc = 0x37B714u;
            goto label_37b714;
        }
    }
    ctx->pc = 0x37B6B0u;
label_37b6b0:
    // 0x37b6b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37b6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37b6b0) {
            ctx->pc = 0x37B6C8u;
            goto label_37b6c8;
        }
    }
    // 0x37b6b8: 0xc0dedda  jal         func_37B768
    SET_GPR_U32(ctx, 31, 0x37B6C0u);
    // 0x37b6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037B768_0x37b768, 0x37b768u, 0x37b6c0u)) {
        return;
    }
label_37b6c0:
    // 0x37b6c0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x37b6c0u;
    {
        const bool branch_taken_0x37b6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B6C0u;
        // 0x37b6c4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x37b6c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b6c0) {
            ctx->pc = 0x37B714u;
            goto label_37b714;
        }
    }
label_37b6c8:
    // 0x37b6c8: 0xc0de7b0  jal         func_379EC0
    SET_GPR_U32(ctx, 31, 0x37B6D0u);
    // 0x37b6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IsActorActiveOrReady_379EC0_0x379ec0, 0x379ec0u, 0x37b6d0u)) {
        return;
    }
label_37b6d0:
    // 0x37b6d0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x37b6d0u;
    {
        const bool branch_taken_0x37b6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37b6d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B6D0u;
            // 0x37b6d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x37b6d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B714u;
            goto label_37b714;
        }
    }
    // 0x37b6d8: 0xc0de87c  jal         func_37A1F0
    SET_GPR_U32(ctx, 31, 0x37B6E0u);
    // 0x37b6dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037A1F0_0x37a1f0, 0x37a1f0u, 0x37b6e0u)) {
        return;
    }
label_37b6e0:
    // 0x37b6e0: 0xc0de932  jal         func_37A4C8
    SET_GPR_U32(ctx, 31, 0x37B6E8u);
    // 0x37b6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037A4C8_0x37a4c8, 0x37a4c8u, 0x37b6e8u)) {
        return;
    }
    ctx->pc = 0x37B6E8u;
label_37b6e8:
    // 0x37b6e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x37b6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37b6e8) {
            ctx->pc = 0x37B708u;
            goto label_37b708;
        }
    }
    // 0x37b6f0: 0xc0dede6  jal         func_37B798
    SET_GPR_U32(ctx, 31, 0x37B6F8u);
    // 0x37b6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037B798_0x37b798, 0x37b798u, 0x37b6f8u)) {
        return;
    }
    ctx->pc = 0x37B6F8u;
label_37b6f8:
    // 0x37b6f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37b6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37b6f8) {
            ctx->pc = 0x37B708u;
            goto label_37b708;
        }
    }
    // 0x37b700: 0xc0dee02  jal         func_37B808
    SET_GPR_U32(ctx, 31, 0x37B708u);
    // 0x37b704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037B808_0x37b808, 0x37b808u, 0x37b708u)) {
        return;
    }
label_37b708:
    // 0x37b708: 0xc0de8a6  jal         func_37A298
    SET_GPR_U32(ctx, 31, 0x37B710u);
    // 0x37b70c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037A298_0x37a298, 0x37a298u, 0x37b710u)) {
        return;
    }
label_37b710:
    // 0x37b710: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x37b710u));
label_37b714:
    // 0x37b714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b714u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x37b714u));
    // 0x37b718: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37b71c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B720u;
}