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

// Function: func_002DC898
// Address: 0x2dc898 - 0x2dc920
void func_002DC898_0x2dc898(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DC898_0x2dc898");
#endif

    if (__builtin_expect(ctx->pc != 0x2dc898u, 0)) {
        switch (ctx->pc) {
            case 0x2dc8b0u: goto label_2dc8b0;
            case 0x2dc8c8u: goto label_2dc8c8;
            case 0x2dc8ecu: goto label_2dc8ec;
            default: break;
        }
    }

    ctx->pc = 0x2dc898u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2dc898: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2dc89c: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC89Cu);
        // 0x2dc8a0: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC8A0u);
        // 0x2dc8a4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC8A4u);
        // 0x2dc8a8: 0xc0b6dac  jal         func_2DB6B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2DC8B0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2dc8ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2dc8b0u)) {
        return;
    }
    ctx->pc = 0x2DC8B0u;
label_2dc8b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x2dc8b0: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2dc8b4: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2DC8B4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2dc8b8: 0x58400015  blezl       $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2dc8b8u;
    {
        const bool branch_taken_0x2dc8b8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2dc8b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC8B8u;
            // 0x2dc8bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc8bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC910u;
            goto label_2dc910;
        }
    }
    // 0x2dc8c0: 0xc042da6  jal         func_10B698
    SET_GPR_U32(ctx, 31, 0x2DC8C8u);
    // 0x2dc8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_400000_10B698_0x10b698, 0x10b698u, 0x2dc8c8u)) {
        return;
    }
label_2dc8c8:
    // 0x2dc8c8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2dc8c8u;
    {
        const bool branch_taken_0x2dc8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc8c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC8C8u;
            // 0x2dc8cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc8ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC910u;
            goto label_2dc910;
        }
    }
    ctx->pc = 0x2DC8D0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2dc8d0: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2dc8d4: 0x244464f0  addiu       $a0, $v0, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2dc8d8: 0x8c830514  lw          $v1, 0x514($a0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x586A04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dc8dc: 0x5c60000c  bgtzl       $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2dc8dcu;
    {
        const bool branch_taken_0x2dc8dc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2dc8dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC8DCu;
            // 0x2dc8e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc8e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC910u;
            goto label_2dc910;
        }
    }
    // 0x2dc8e4: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2DC8ECu);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dc8ecu)) {
        return;
    }
label_2dc8ec:
    // 0x2dc8ec: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2dc8ecu;
    {
        const bool branch_taken_0x2dc8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc8ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC8ECu;
            // 0x2dc8f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc8f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC910u;
            goto label_2dc910;
        }
    }
    ctx->pc = 0x2DC8F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x2dc8f4: 0x24020044  addiu       $v0, $zero, 0x44
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 68)))));
        // 0x2dc8f8: 0xae110694  sw          $s1, 0x694($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1684), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC8F8u);
        // 0x2dc8fc: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC8FCu);
        // 0x2dc900: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC900u);
        // 0x2dc904: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC904u);
        // 0x2dc908: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC908u);
        // 0x2dc90c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC90Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2dc910:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dc910: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DC910u));
        // 0x2dc914: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DC914u));
    }
    // 0x2dc918: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2dc91c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC920u;
}