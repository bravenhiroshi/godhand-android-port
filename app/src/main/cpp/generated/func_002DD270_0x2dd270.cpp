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

// Function: func_002DD270
// Address: 0x2dd270 - 0x2dd300
void func_002DD270_0x2dd270(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DD270_0x2dd270");
#endif

    if (__builtin_expect(ctx->pc != 0x2dd270u, 0)) {
        switch (ctx->pc) {
            case 0x2dd288u: goto label_2dd288;
            case 0x2dd2a4u: goto label_2dd2a4;
            case 0x2dd2c8u: goto label_2dd2c8;
            case 0x2dd2ecu: goto label_2dd2ec;
            default: break;
        }
    }

    ctx->pc = 0x2dd270u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2dd270: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2dd274: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DD274u);
        // 0x2dd278: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DD278u);
        // 0x2dd27c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DD27Cu);
        // 0x2dd280: 0xc0b6dac  jal         func_2DB6B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2DD288u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2dd284: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2dd288u)) {
        return;
    }
    ctx->pc = 0x2DD288u;
label_2dd288:
    // 0x2dd288: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2dd288 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x2dd28c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2dd288) {
            ctx->pc = 0x2DD2ECu;
            goto label_2dd2ec;
        }
    }
    // 0x2dd290: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x2dd290u));
    // 0x2dd294: 0x58400016  blezl       $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2dd294u;
    {
        const bool branch_taken_0x2dd294 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2dd294) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD294u;
            // 0x2dd298: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dd298u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD2F0u;
            goto label_2dd2f0;
        }
    }
    // 0x2dd29c: 0xc042da6  jal         func_10B698
    SET_GPR_U32(ctx, 31, 0x2DD2A4u);
    // 0x2dd2a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_400000_10B698_0x10b698, 0x10b698u, 0x2dd2a4u)) {
        return;
    }
label_2dd2a4:
    // 0x2dd2a4: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2dd2a4u;
    {
        const bool branch_taken_0x2dd2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd2a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD2A4u;
            // 0x2dd2a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dd2a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD2F0u;
            goto label_2dd2f0;
        }
    }
    ctx->pc = 0x2DD2ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x2dd2ac: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2dd2b0: 0x244464f0  addiu       $a0, $v0, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2dd2b4: 0x8c830514  lw          $v1, 0x514($a0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x586A04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dd2b8: 0x5c60000d  bgtzl       $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2dd2b8u;
    {
        const bool branch_taken_0x2dd2b8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2dd2b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD2B8u;
            // 0x2dd2bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dd2bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD2F0u;
            goto label_2dd2f0;
        }
    }
    // 0x2dd2c0: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2DD2C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dd2c8u)) {
        return;
    }
label_2dd2c8:
    // 0x2dd2c8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2dd2c8u;
    {
        const bool branch_taken_0x2dd2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd2c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD2C8u;
            // 0x2dd2cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dd2ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD2F0u;
            goto label_2dd2f0;
        }
    }
    ctx->pc = 0x2DD2D0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2dd2d0: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x2dd2d4: 0xae110640  sw          $s1, 0x640($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1600), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DD2D4u);
        // 0x2dd2d8: 0xa2020648  sb          $v0, 0x648($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1608), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DD2D8u);
        // 0x2dd2dc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd2e0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd2e4: 0xc04a5c6  jal         func_129718
        SET_GPR_U32(ctx, 31, 0x2DD2ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dd2e8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129718_0x129718, 0x129718u, 0x2dd2ecu)) {
        return;
    }
label_2dd2ec:
    // 0x2dd2ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2dd2ecu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dd2ecu));
label_2dd2f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dd2f0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DD2F0u));
        // 0x2dd2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DD2F4u));
    }
    // 0x2dd2f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2dd2fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DD300u;
}