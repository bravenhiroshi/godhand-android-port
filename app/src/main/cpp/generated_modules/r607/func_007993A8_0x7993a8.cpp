#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r607_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r607
{
// Function: func_007993A8
// Address: 0x7993a8 - 0x799488
void func_007993A8_0x7993a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007993A8_0x7993a8");
#endif

    if (__builtin_expect(ctx->pc != 0x7993a8u, 0)) {
        switch (ctx->pc) {
            case 0x7993d0u: goto label_7993d0;
            case 0x7993e4u: goto label_7993e4;
            case 0x7993f8u: goto label_7993f8;
            case 0x799408u: goto label_799408;
            case 0x799418u: goto label_799418;
            case 0x799420u: goto label_799420;
            case 0x799440u: goto label_799440;
            case 0x799454u: goto label_799454;
            default: break;
        }
    }


    ctx->pc = 0x7993a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7993a8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7993ac: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993ACu);
        // 0x7993b0: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993B0u);
        // 0x7993b4: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993b8: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993B8u);
        // 0x7993bc: 0x3c140060  lui         $s4, 0x60
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        // 0x7993c0: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993C0u);
        // 0x7993c4: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993C4u);
        // 0x7993c8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993C8u);
        // 0x7993cc: 0x26050009  addiu       $a1, $s0, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_7993d0:
    // 0x7993d0: 0x2684ea60  addiu       $a0, $s4, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961760));
    // 0x7993d4: 0xa0902d  daddu       $s2, $a1, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993d8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993dc: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x7993E4u);
    // 0x7993e0: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x7993E4u)) {
        return;
    }
    ctx->pc = 0x7993E4u;
label_7993e4:
    // 0x7993e4: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x7993e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7993e4) {
            // 0x7993e8: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x799458u;
            goto label_799458;
        }
    }
    ctx->pc = 0x7993ECu;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x7993ec: 0x108840  sll         $s1, $s0, 1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x7993f0: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7993f4: 0x2301021  addu        $v0, $s1, $s0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r16)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_7993f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7993f8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993fc: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x7993FCu);
        // 0x799400: 0xc0a57ca  jal         func_295F28
        SET_GPR_U32(ctx, 31, 0x799408u);
    }
    // 0x799404: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_CkActive_0x295f28, 0x295F28u, 0x799408u)) {
        return;
    }
    ctx->pc = 0x799408u;
label_799408:
    // 0x799408: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79940c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799408) {
            ctx->pc = 0x799440u;
            goto label_799440;
        }
    }
    // 0x799410: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799418u);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799418u)) {
        return;
    }
label_799418:
    // 0x799418: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799420u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799420u)) {
        return;
    }
    ctx->pc = 0x799420u;
label_799420:
    {
        uint64_t bb_r1 = 0;
        // 0x799420: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x799420u));
        // 0x799424: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799428: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x79942c: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x799430: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x799434: 0x24060003  addiu       $a2, $zero, 0x3
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x799438: 0xc0a57e0  jal         func_295F80
        SET_GPR_U32(ctx, 31, 0x799440u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79943c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x799440u)) {
        return;
    }
    ctx->pc = 0x799440u;
label_799440:
    // 0x799440: 0x1a00ffed  blez        $s0, . + 4 + (-0x13 << 2)
    {
        const bool branch_taken_0x799440 = (GPR_S64(ctx, 16) <= 0);
        // 0x799444: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        if (branch_taken_0x799440) {
            ctx->pc = 0x7993F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7993f8;
        }
    }
    // 0x799448: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x79944c: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799454u);
    // 0x799450: 0x2684ea60  addiu       $a0, $s4, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799454u)) {
        return;
    }
label_799454:
    // 0x799454: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_799458:
    // 0x799458: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x799458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79945c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    {
        const bool branch_taken_0x79945c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799460: 0x26050009  addiu       $a1, $s0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
        if (branch_taken_0x79945c) {
            ctx->pc = 0x7993D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7993d0;
        }
    }
    ctx->pc = 0x799464u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799464: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x799464u));
        // 0x799468: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x799468u));
        // 0x79946c: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79946Cu));
        // 0x799470: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799470u));
        // 0x799474: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799474u));
        // 0x799478: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799478u));
    }
    // 0x79947c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799480: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79947Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799484: 0x0  nop
    // NOP
    ctx->pc = 0x799488u;
}
} // namespace gh_r607
