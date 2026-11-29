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

// Function: func_002DC420
// Address: 0x2dc420 - 0x2dc4b8
void func_002DC420_0x2dc420(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DC420_0x2dc420");
#endif

    if (__builtin_expect(ctx->pc != 0x2dc420u, 0)) {
        switch (ctx->pc) {
            case 0x2dc438u: goto label_2dc438;
            case 0x2dc450u: goto label_2dc450;
            case 0x2dc474u: goto label_2dc474;
            case 0x2dc4a4u: goto label_2dc4a4;
            default: break;
        }
    }

    ctx->pc = 0x2dc420u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2dc420: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2dc424: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC424u);
        // 0x2dc428: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC428u);
        // 0x2dc42c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC42Cu);
        // 0x2dc430: 0xc0b6dac  jal         func_2DB6B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2DC438u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2dc434: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2dc438u)) {
        return;
    }
    ctx->pc = 0x2DC438u;
label_2dc438:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = 0;
        // 0x2dc438: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2dc43c: 0x8622054a  lh          $v0, 0x54A($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1354), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2DC43Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2dc440: 0x58400019  blezl       $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2dc440u;
    {
        const bool branch_taken_0x2dc440 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2dc440) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC440u;
            // 0x2dc444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc444u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC4A8u;
            goto label_2dc4a8;
        }
    }
    // 0x2dc448: 0xc042da6  jal         func_10B698
    SET_GPR_U32(ctx, 31, 0x2DC450u);
    // 0x2dc44c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_400000_10B698_0x10b698, 0x10b698u, 0x2dc450u)) {
        return;
    }
label_2dc450:
    // 0x2dc450: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2dc450u;
    {
        const bool branch_taken_0x2dc450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc450) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC450u;
            // 0x2dc454: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc454u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC4A8u;
            goto label_2dc4a8;
        }
    }
    ctx->pc = 0x2DC458u;
    {
        uint64_t bb_r2 = 0;
        // 0x2dc458: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2dc45c: 0x244464f0  addiu       $a0, $v0, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2dc460: 0x8c830514  lw          $v1, 0x514($a0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x586A04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dc464: 0x5c600010  bgtzl       $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2dc464u;
    {
        const bool branch_taken_0x2dc464 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2dc464) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC464u;
            // 0x2dc468: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc468u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC4A8u;
            goto label_2dc4a8;
        }
    }
    // 0x2dc46c: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2DC474u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dc474u)) {
        return;
    }
label_2dc474:
    // 0x2dc474: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2dc474u;
    {
        const bool branch_taken_0x2dc474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc474) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC474u;
            // 0x2dc478: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc478u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC4A8u;
            goto label_2dc4a8;
        }
    }
    ctx->pc = 0x2DC47Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2dc47c: 0x2402005d  addiu       $v0, $zero, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 93)))));
        // 0x2dc480: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2dc484: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC484u);
        // 0x2dc488: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dc48c: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC48Cu);
        // 0x2dc490: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dc494: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DC494u);
        // 0x2dc498: 0x24060016  addiu       $a2, $zero, 0x16
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dc49c: 0xc04a5c6  jal         func_129718
    SET_GPR_U32(ctx, 31, 0x2DC4A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC49Cu;
    // 0x2dc4a0: 0xa20302f6  sb          $v1, 0x2F6($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x2dc4a0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129718_0x129718, 0x129718u, 0x2dc4a4u)) {
        return;
    }
label_2dc4a4:
    // 0x2dc4a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2dc4a4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc4a4u));
label_2dc4a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dc4a8: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DC4A8u));
        // 0x2dc4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DC4ACu));
    }
    // 0x2dc4b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2dc4b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC4B8u;
}