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

// Function: func_0032C5F8
// Address: 0x32c5f8 - 0x32ca10
void func_0032C5F8_0x32c5f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032C5F8_0x32c5f8");
#endif

    if (__builtin_expect(ctx->pc != 0x32c5f8u, 0)) {
        switch (ctx->pc) {
            case 0x32c654u: goto label_32c654;
            case 0x32c67cu: goto label_32c67c;
            case 0x32c694u: goto label_32c694;
            case 0x32c6a0u: goto label_32c6a0;
            case 0x32c6b8u: goto label_32c6b8;
            case 0x32c6d8u: goto label_32c6d8;
            case 0x32c6e8u: goto label_32c6e8;
            case 0x32c6f0u: goto label_32c6f0;
            case 0x32c700u: goto label_32c700;
            case 0x32c70cu: goto label_32c70c;
            case 0x32c770u: goto label_32c770;
            case 0x32c79cu: goto label_32c79c;
            case 0x32c7c8u: goto label_32c7c8;
            case 0x32c808u: goto label_32c808;
            case 0x32c81cu: goto label_32c81c;
            case 0x32c824u: goto label_32c824;
            case 0x32c82cu: goto label_32c82c;
            case 0x32c83cu: goto label_32c83c;
            case 0x32c848u: goto label_32c848;
            case 0x32c854u: goto label_32c854;
            case 0x32c868u: goto label_32c868;
            case 0x32c884u: goto label_32c884;
            case 0x32c88cu: goto label_32c88c;
            case 0x32c898u: goto label_32c898;
            case 0x32c8a4u: goto label_32c8a4;
            case 0x32c8b0u: goto label_32c8b0;
            case 0x32c8c4u: goto label_32c8c4;
            case 0x32c8ccu: goto label_32c8cc;
            case 0x32c8d8u: goto label_32c8d8;
            case 0x32c8e4u: goto label_32c8e4;
            case 0x32c8f0u: goto label_32c8f0;
            case 0x32c8fcu: goto label_32c8fc;
            case 0x32c908u: goto label_32c908;
            case 0x32c914u: goto label_32c914;
            case 0x32c920u: goto label_32c920;
            case 0x32c92cu: goto label_32c92c;
            case 0x32c93cu: goto label_32c93c;
            case 0x32c958u: goto label_32c958;
            case 0x32c960u: goto label_32c960;
            case 0x32c974u: goto label_32c974;
            case 0x32c980u: goto label_32c980;
            case 0x32c990u: goto label_32c990;
            case 0x32c99cu: goto label_32c99c;
            case 0x32c9a8u: goto label_32c9a8;
            case 0x32c9c8u: goto label_32c9c8;
            default: break;
        }
    }

    ctx->pc = 0x32c5f8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32c5f8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x32c5fc: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C5FCu);
        // 0x32c600: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32c604: 0xffb30048  sd          $s3, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C604u);
        // 0x32c608: 0x24130800  addiu       $s3, $zero, 0x800
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x32c60c: 0xffb10038  sd          $s1, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C60Cu);
        // 0x32c610: 0xffb20040  sd          $s2, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C610u);
        // 0x32c614: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C614u);
        // 0x32c618: 0xffb50058  sd          $s5, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C618u);
        // 0x32c61c: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C61Cu);
        // 0x32c620: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C620u);
        // 0x32c624: 0x8e110004  lw          $s1, 0x4($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C624u)))));
        // 0x32c628: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C628u))));
        // 0x32c62c: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C62Cu);
        // 0x32c630: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32c634: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x32c634u;
    {
        const bool branch_taken_0x32c634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C634u;
        // 0x32c638: 0xae0000a8  sw          $zero, 0xA8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0), 0x32c638u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c634) {
            ctx->pc = 0x32C698u;
            goto label_32c698;
        }
    }
    // 0x32c63c: 0x820300ac  lb          $v1, 0xAC($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 172), 0x32c63cu));
    // 0x32c640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c644: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x32c644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32c644) {
            ctx->pc = 0x32C698u;
            goto label_32c698;
        }
    }
    // 0x32c64c: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x32C654u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C64Cu;
    // 0x32c650: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32c650u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x32c654u)) {
        return;
    }
label_32c654:
    // 0x32c654: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32c658: 0x504300e2  beql        $v0, $v1, . + 4 + (0xE2 << 2)
    ctx->pc = 0x32c658u;
    {
        const bool branch_taken_0x32c658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c658) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C658u;
            // 0x32c65c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x32c65cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C9E4u;
            goto label_32c9e4;
        }
    }
    // 0x32c660: 0x8e040010  lw          $a0, 0x10($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x32c660u));
    // 0x32c664: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x32c664u;
    {
        const bool branch_taken_0x32c664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c664) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C664u;
            // 0x32c668: 0x8e0500b4  lw          $a1, 0xB4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 180), 0x32c668u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C680u;
            goto label_32c680;
        }
    }
    ctx->pc = 0x32C66Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x32c66c: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x32C66Cu)))));
        // 0x32c670: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32C670u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32c674: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32C67Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32C674u, 0x32C67Cu, "JALR")) {
            return;
        }
    }
label_32c67c:
    // 0x32c67c: 0x8e0500b4  lw          $a1, 0xB4($s0)
    ctx->pc = 0x32c67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 180), 0x32c67cu));
label_32c680:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32c680: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32c684: 0x8e0600b8  lw          $a2, 0xB8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 184), ctx->pc = 0x32C684u));
        // 0x32c688: 0x8e0700bc  lw          $a3, 0xBC($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 188), ctx->pc = 0x32C688u));
    }
    // 0x32c68c: 0xc0ca71a  jal         func_329C68
    SET_GPR_U32(ctx, 31, 0x32C694u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C68Cu;
    // 0x32c690: 0x8e0800c0  lw          $t0, 0xC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 192), 0x32c690u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329C68_0x329c68, 0x329c68u, 0x32c694u)) {
        return;
    }
label_32c694:
    // 0x32c694: 0xa20000ac  sb          $zero, 0xAC($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0), 0x32c694u);
label_32c698:
    // 0x32c698: 0xc0c99de  jal         func_326778
    SET_GPR_U32(ctx, 31, 0x32C6A0u);
    // 0x32c69c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_GetByte_1_D778_0x326778, 0x326778u, 0x32c6a0u)) {
        return;
    }
    ctx->pc = 0x32C6A0u;
label_32c6a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32c6a0: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32c6a4: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32c6a8: 0x546200c9  bnel        $v1, $v0, . + 4 + (0xC9 << 2)
    {
        const bool branch_taken_0x32c6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32c6a8) {
            // 0x32c6ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->pc = 0x32C9D0u;
            goto label_32c9d0;
        }
    }
    // 0x32c6b0: 0xc0c9de8  jal         func_3277A0
    SET_GPR_U32(ctx, 31, 0x32C6B8u);
    // 0x32c6b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_0033CE98_77A0_0x3277a0, 0x3277a0u, 0x32c6b8u)) {
        return;
    }
    ctx->pc = 0x32C6B8u;
label_32c6b8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r20 = 0;
        // 0x32c6b8: 0x82050003  lb          $a1, 0x3($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 3), ctx->pc = 0x32C6B8u)))));
        // 0x32c6bc: 0x40a02d  daddu       $s4, $v0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32c6c0: 0xb4102a  slt         $v0, $a1, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r20)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x32c6c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x32c6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32c6c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32c6c4) {
            ctx->pc = 0x32C6F8u;
            goto label_32c6f8;
        }
    }
    // 0x32c6cc: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6d0: 0xc0cfcd2  jal         func_33F348
    SET_GPR_U32(ctx, 31, 0x32C6D8u);
    // 0x32c6d4: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &ADXERR_ItoA2_0x33f348, 0x33f348u, 0x32c6d8u)) {
        return;
    }
    ctx->pc = 0x32C6D8u;
label_32c6d8:
    {
        uint64_t bb_r4 = 0;
        // 0x32c6d8: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32c6dc: 0x248428c0  addiu       $a0, $a0, 0x28C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 10432)))));
        // 0x32c6e0: 0xc0cfc6a  jal         func_33F1A8
        SET_GPR_U32(ctx, 31, 0x32C6E8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32c6e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F1A8_0x33f1a8, 0x33f1a8u, 0x32c6e8u)) {
        return;
    }
label_32c6e8:
    // 0x32c6e8: 0xc0ca7aa  jal         func_329EA8
    SET_GPR_U32(ctx, 31, 0x32C6F0u);
    // 0x32c6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329EA8_0x329ea8, 0x329ea8u, 0x32c6f0u)) {
        return;
    }
label_32c6f0:
    // 0x32c6f0: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x32c6f0u;
    {
        const bool branch_taken_0x32c6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6F0u;
        // 0x32c6f4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x32c6f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c6f0) {
            ctx->pc = 0x32C9E4u;
            goto label_32c9e4;
        }
    }
label_32c6f8:
    // 0x32c6f8: 0xc0c9de2  jal         func_327788
    SET_GPR_U32(ctx, 31, 0x32C700u);
    // 0x32c6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_14_7788_0x327788, 0x327788u, 0x32c700u)) {
        return;
    }
label_32c700:
    // 0x32c700: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c704: 0xc0c9e00  jal         func_327800
    SET_GPR_U32(ctx, 31, 0x32C70Cu);
    // 0x32c708: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetVia4_Obj33C8_GetShort_24_327800_0x327800, 0x327800u, 0x32c70cu)) {
        return;
    }
label_32c70c:
    // 0x32c70c: 0x40a02d  daddu       $s4, $v0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c710: 0x5a80000b  blezl       $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x32c710u;
    {
        const bool branch_taken_0x32c710 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x32c710) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C710u;
            // 0x32c714: 0x8e030038  lw          $v1, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x32c714u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C740u;
            goto label_32c740;
        }
    }
    ctx->pc = 0x32C718u;
    {
        uint64_t bb_r2 = 0;
        // 0x32c718: 0x8e020038  lw          $v0, 0x38($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 56), ctx->pc = 0x32C718u)))));
        // 0x32c71c: 0x242001a  div         $zero, $s2, $v0
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32c720: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32c720u;
    {
        const bool branch_taken_0x32c720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c720) {
            ctx->pc = 0x32C724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C720u;
            // 0x32c724: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C728u;
            goto label_32c728;
        }
    }
    ctx->pc = 0x32C728u;
label_32c728:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x32c728: 0x2012  mflo        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->lo));
        // 0x32c72c: 0x41840  sll         $v1, $a0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x32c730: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32c734: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x32c734u;
    {
        const bool branch_taken_0x32c734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C734u;
        // 0x32c738: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3), 0x32c738u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c734) {
            ctx->pc = 0x32C768u;
            goto label_32c768;
        }
    }
    // 0x32c73c: 0x0  nop
    ctx->pc = 0x32c73cu;
    // NOP
label_32c740:
    // 0x32c740: 0x243001a  div         $zero, $s2, $v1
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32c744: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32c744u;
    {
        const bool branch_taken_0x32c744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c744) {
            ctx->pc = 0x32C748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C744u;
            // 0x32c748: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C74Cu;
            goto label_32c74c;
        }
    }
    ctx->pc = 0x32C74Cu;
label_32c74c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x32c74c: 0x2012  mflo        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->lo));
        // 0x32c750: 0x41040  sll         $v0, $a0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x32c754: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x32c758: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x32c75c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x32c760: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x32c764: 0xae020048  sw          $v0, 0x48($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32C764u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_32c768:
    // 0x32c768: 0xc0c9df4  jal         func_3277D0
    SET_GPR_U32(ctx, 31, 0x32C770u);
    // 0x32c76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_10_77D0_0x3277d0, 0x3277d0u, 0x32c770u)) {
        return;
    }
    ctx->pc = 0x32C770u;
label_32c770:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x32c770: 0x8e050048  lw          $a1, 0x48($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), ctx->pc = 0x32C770u)))));
        // 0x32c774: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x32c778: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32c77c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x32c780: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32c780u;
    {
        const bool branch_taken_0x32c780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c780) {
            ctx->pc = 0x32C784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C780u;
            // 0x32c784: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C788u;
            goto label_32c788;
        }
    }
    ctx->pc = 0x32C788u;
label_32c788:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x32c788: 0xa2001a  div         $zero, $a1, $v0
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r5));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x32c78c: 0x2812  mflo        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->lo));
        // 0x32c790: 0xa22818  mult        $a1, $a1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x32c794: 0xc0c99f0  jal         func_3267C0
    SET_GPR_U32(ctx, 31, 0x32C79Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C794u;
    // 0x32c798: 0xae050048  sw          $a1, 0x48($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5), 0x32c798u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &StoreArgAndUpdateChildB_0x3267c0, 0x3267c0u, 0x32c79cu)) {
        return;
    }
label_32c79c:
    // 0x32c79c: 0x5a800034  blezl       $s4, . + 4 + (0x34 << 2)
    ctx->pc = 0x32c79cu;
    {
        const bool branch_taken_0x32c79c = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x32c79c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C79Cu;
            // 0x32c7a0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32c7a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C870u;
            goto label_32c870;
        }
    }
    // 0x32c7a4: 0x82030002  lb          $v1, 0x2($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x32c7a4u));
    // 0x32c7a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32c7ac: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32c7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32c7ac) {
            ctx->pc = 0x32C7C0u;
            goto label_32c7c0;
        }
    }
    // 0x32c7b4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x32c7b4u;
    {
        const bool branch_taken_0x32c7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C7B4u;
        // 0x32c7b8: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0), 0x32c7b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c7b4) {
            ctx->pc = 0x32C81Cu;
            goto label_32c81c;
        }
    }
    // 0x32c7bc: 0x0  nop
    // NOP
label_32c7c0:
    // 0x32c7c0: 0xc0c9e1e  jal         func_327878
    SET_GPR_U32(ctx, 31, 0x32C7C8u);
    // 0x32c7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetVia4_Obj33C8_GetField_34_7878_327878_0x327878, 0x327878u, 0x32c7c8u)) {
        return;
    }
label_32c7c8:
    // 0x32c7c8: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32c7c8u;
    {
        const bool branch_taken_0x32c7c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c7c8) {
            ctx->pc = 0x32C7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C7C8u;
            // 0x32c7cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C7D0u;
            goto label_32c7d0;
        }
    }
    ctx->pc = 0x32C7D0u;
label_32c7d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x32c7d0: 0x53001a  div         $zero, $v0, $s3
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r19));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x32c7d4: 0x244207ff  addiu       $v0, $v0, 0x7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2047)))));
        // 0x32c7d8: 0x1810  mfhi        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->hi));
        // 0x32c7dc: 0x53001a  div         $zero, $v0, $s3
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r19));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x32c7e0: 0x2631823  subu        $v1, $s3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r3))))));
        // 0x32c7e4: 0xae030050  sw          $v1, 0x50($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32C7E4u);
        // 0x32c7e8: 0x1012  mflo        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->lo));
        // 0x32c7ec: 0x73001a  div         $zero, $v1, $s3
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r19));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x32c7f0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32c7f4: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x32c7f8: 0xae040050  sw          $a0, 0x50($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32C7F8u);
        // 0x32c7fc: 0x8e040008  lw          $a0, 0x8($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32C7FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32c800: 0xc0ca112  jal         func_328448
    SET_GPR_U32(ctx, 31, 0x32C808u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C800u;
    // 0x32c804: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2), 0x32c804u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x32c808u)) {
        return;
    }
    ctx->pc = 0x32C808u;
label_32c808:
    {
        uint64_t bb_r5 = 0;
        // 0x32c808: 0x3c050033  lui         $a1, 0x33
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x32c80c: 0x8e040008  lw          $a0, 0x8($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x32C80Cu));
        // 0x32c810: 0x24a5c1e0  addiu       $a1, $a1, -0x3E20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294951392)))));
        // 0x32c814: 0xc0ca0fa  jal         func_3283E8
        SET_GPR_U32(ctx, 31, 0x32C81Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x32c818: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003283E8_0x3283e8, 0x3283e8u, 0x32c81cu)) {
        return;
    }
label_32c81c:
    // 0x32c81c: 0xc0c9e18  jal         func_327860
    SET_GPR_U32(ctx, 31, 0x32C824u);
    // 0x32c820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetVia4_Obj33C8_GetField_30_7860_327860_0x327860, 0x327860u, 0x32c824u)) {
        return;
    }
label_32c824:
    // 0x32c824: 0xc0c9e06  jal         func_327818
    SET_GPR_U32(ctx, 31, 0x32C82Cu);
    // 0x32c828: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetVia4_Obj33C8_GetField_28_7818_327818_0x327818, 0x327818u, 0x32c82cu)) {
        return;
    }
label_32c82c:
    // 0x32c82c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c830: 0xae020090  sw          $v0, 0x90($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2), 0x32c830u);
    // 0x32c834: 0xc0c9dd6  jal         func_327758
    SET_GPR_U32(ctx, 31, 0x32C83Cu);
    // 0x32c838: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_3C_0x327758, 0x327758u, 0x32c83cu)) {
        return;
    }
label_32c83c:
    // 0x32c83c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c840: 0xc0c9dda  jal         func_327768
    SET_GPR_U32(ctx, 31, 0x32C848u);
    // 0x32c844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_44_0x327768, 0x327768u, 0x32c848u)) {
        return;
    }
label_32c848:
    // 0x32c848: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c84c: 0xc0c9dd8  jal         func_327760
    SET_GPR_U32(ctx, 31, 0x32C854u);
    // 0x32c850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_40_0x327760, 0x327760u, 0x32c854u)) {
        return;
    }
    ctx->pc = 0x32C854u;
label_32c854:
    {
        uint64_t bb_r5 = 0;
        // 0x32c854: 0x3c050033  lui         $a1, 0x33
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x32c858: 0x24a5bf90  addiu       $a1, $a1, -0x4070
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294950800)))));
        // 0x32c85c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32c860: 0xc0c9dd2  jal         func_327748
        SET_GPR_U32(ctx, 31, 0x32C868u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x32c864: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_48_4C_0x327748, 0x327748u, 0x32c868u)) {
        return;
    }
    ctx->pc = 0x32C868u;
label_32c868:
    // 0x32c868: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x32c868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c868) {
            ctx->pc = 0x32C8C4u;
            goto label_32c8c4;
        }
    }
    ctx->pc = 0x32C870u;
label_32c870:
    // 0x32c870: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32c870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c870) {
            ctx->pc = 0x32C884u;
            goto label_32c884;
        }
    }
    // 0x32c878: 0x3c057fff  lui         $a1, 0x7FFF
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x32c87c: 0xc0ca112  jal         func_328448
    SET_GPR_U32(ctx, 31, 0x32C884u);
    // 0x32c880: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x32c884u)) {
        return;
    }
label_32c884:
    // 0x32c884: 0xc0c9dfa  jal         func_3277E8
    SET_GPR_U32(ctx, 31, 0x32C88Cu);
    // 0x32c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_18_77E8_0x3277e8, 0x3277e8u, 0x32c88cu)) {
        return;
    }
label_32c88c:
    // 0x32c88c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c890: 0xc0c9dd6  jal         func_327758
    SET_GPR_U32(ctx, 31, 0x32C898u);
    // 0x32c894: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_3C_0x327758, 0x327758u, 0x32c898u)) {
        return;
    }
label_32c898:
    // 0x32c898: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c89c: 0xc0c9dda  jal         func_327768
    SET_GPR_U32(ctx, 31, 0x32C8A4u);
    // 0x32c8a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_44_0x327768, 0x327768u, 0x32c8a4u)) {
        return;
    }
label_32c8a4:
    // 0x32c8a4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8a8: 0xc0c9dd8  jal         func_327760
    SET_GPR_U32(ctx, 31, 0x32C8B0u);
    // 0x32c8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_40_0x327760, 0x327760u, 0x32c8b0u)) {
        return;
    }
    ctx->pc = 0x32C8B0u;
label_32c8b0:
    {
        uint64_t bb_r5 = 0;
        // 0x32c8b0: 0x3c050033  lui         $a1, 0x33
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x32c8b4: 0x24a5c310  addiu       $a1, $a1, -0x3CF0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294951696)))));
        // 0x32c8b8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32c8bc: 0xc0c9dd2  jal         func_327748
        SET_GPR_U32(ctx, 31, 0x32C8C4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x32c8c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_SetField_48_4C_0x327748, 0x327748u, 0x32c8c4u)) {
        return;
    }
label_32c8c4:
    // 0x32c8c4: 0xc0c9de2  jal         func_327788
    SET_GPR_U32(ctx, 31, 0x32C8CCu);
    // 0x32c8c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_14_7788_0x327788, 0x327788u, 0x32c8ccu)) {
        return;
    }
label_32c8cc:
    // 0x32c8cc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8d0: 0xc0c9de8  jal         func_3277A0
    SET_GPR_U32(ctx, 31, 0x32C8D8u);
    // 0x32c8d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_0033CE98_77A0_0x3277a0, 0x3277a0u, 0x32c8d8u)) {
        return;
    }
label_32c8d8:
    // 0x32c8d8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8dc: 0xc0c9dfa  jal         func_3277E8
    SET_GPR_U32(ctx, 31, 0x32C8E4u);
    // 0x32c8e0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_18_77E8_0x3277e8, 0x3277e8u, 0x32c8e4u)) {
        return;
    }
label_32c8e4:
    // 0x32c8e4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8e8: 0xc0c9dee  jal         func_3277B8
    SET_GPR_U32(ctx, 31, 0x32C8F0u);
    // 0x32c8ec: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_0033CEF0_77B8_0x3277b8, 0x3277b8u, 0x32c8f0u)) {
        return;
    }
label_32c8f0:
    // 0x32c8f0: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c8f0u));
    // 0x32c8f4: 0xc0c990a  jal         func_326428
    SET_GPR_U32(ctx, 31, 0x32C8FCu);
    // 0x32c8f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00338848_D428_0x326428, 0x326428u, 0x32c8fcu)) {
        return;
    }
label_32c8fc:
    // 0x32c8fc: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c8fcu));
    // 0x32c900: 0xc0c98f2  jal         func_3263C8
    SET_GPR_U32(ctx, 31, 0x32C908u);
    // 0x32c904: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00338710_D3C8_0x3263c8, 0x3263c8u, 0x32c908u)) {
        return;
    }
label_32c908:
    // 0x32c908: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c908u));
    // 0x32c90c: 0xc0c98ec  jal         func_3263B0
    SET_GPR_U32(ctx, 31, 0x32C914u);
    // 0x32c910: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_003386E0_D3B0_0x3263b0, 0x3263b0u, 0x32c914u)) {
        return;
    }
label_32c914:
    // 0x32c914: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c914u));
    // 0x32c918: 0xc0c9924  jal         func_326490
    SET_GPR_U32(ctx, 31, 0x32C920u);
    // 0x32c91c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_NoOp_D490_0x326490, 0x326490u, 0x32c920u)) {
        return;
    }
label_32c920:
    // 0x32c920: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c924: 0xc0caa7c  jal         func_32A9F0
    SET_GPR_U32(ctx, 31, 0x32C92Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C924u;
    // 0x32c928: 0x86050040  lh          $a1, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 64), 0x32c928u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A9F0_0x32a9f0, 0x32a9f0u, 0x32c92cu)) {
        return;
    }
label_32c92c:
    // 0x32c92c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c930: 0x27a50020  addiu       $a1, $sp, 0x20
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x32c934: 0xc0cad24  jal         func_32B490
    SET_GPR_U32(ctx, 31, 0x32C93Cu);
    // 0x32c938: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032B490_0x32b490, 0x32b490u, 0x32c93cu)) {
        return;
    }
label_32c93c:
    // 0x32c93c: 0x8fa50020  lw          $a1, 0x20($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x32c93cu));
    // 0x32c940: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32c940u;
    {
        const bool branch_taken_0x32c940 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C940u;
        // 0x32c944: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x32c944u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c940) {
            ctx->pc = 0x32C950u;
            goto label_32c950;
        }
    }
    ctx->pc = 0x32C948u;
    // 0x32c948: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32c948 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c948) {
            ctx->pc = 0x32C958u;
            goto label_32c958;
        }
    }
label_32c950:
    // 0x32c950: 0xc0cad22  jal         func_32B488
    SET_GPR_U32(ctx, 31, 0x32C958u);
    // 0x32c954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032B488_0x32b488, 0x32b488u, 0x32c958u)) {
        return;
    }
label_32c958:
    // 0x32c958: 0xc0cb0aa  jal         func_32C2A8
    SET_GPR_U32(ctx, 31, 0x32C960u);
    // 0x32c95c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032C2A8_0x32c2a8, 0x32c2a8u, 0x32c960u)) {
        return;
    }
label_32c960:
    // 0x32c960: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x32c960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x32c960u));
    // 0x32c964: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32c964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c964) {
            // 0x32c968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x32C978u;
            goto label_32c978;
        }
    }
    // 0x32c96c: 0xc0cf08e  jal         func_33C238
    SET_GPR_U32(ctx, 31, 0x32C974u);
    // 0x32c970: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033C238_0x33c238, 0x33c238u, 0x32c974u)) {
        return;
    }
label_32c974:
    // 0x32c974: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32c978:
    // 0x32c978: 0xc0c9ddc  jal         func_327770
    SET_GPR_U32(ctx, 31, 0x32C980u);
    // 0x32c97c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_98_7770_0x327770, 0x327770u, 0x32c980u)) {
        return;
    }
label_32c980:
    // 0x32c980: 0x54530007  bnel        $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x32c980u;
    {
        const bool branch_taken_0x32c980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x32c980) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C980u;
            // 0x32c984: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c984u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C9A0u;
            goto label_32c9a0;
        }
    }
    // 0x32c988: 0xc0c9e5a  jal         func_327968
    SET_GPR_U32(ctx, 31, 0x32C990u);
    // 0x32c98c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327968_0x327968, 0x327968u, 0x32c990u)) {
        return;
    }
label_32c990:
    // 0x32c990: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c990u));
    // 0x32c994: 0xc0c9926  jal         func_326498
    SET_GPR_U32(ctx, 31, 0x32C99Cu);
    // 0x32c998: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_CallReturn0_003388F8_D498_0x326498, 0x326498u, 0x32c99cu)) {
        return;
    }
label_32c99c:
    // 0x32c99c: 0x8e04000c  lw          $a0, 0xC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32c99cu));
label_32c9a0:
    // 0x32c9a0: 0xc0c98c8  jal         func_326320
    SET_GPR_U32(ctx, 31, 0x32C9A8u);
    // 0x32c9a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_003382A0_D320_0x326320, 0x326320u, 0x32c9a8u)) {
        return;
    }
    ctx->pc = 0x32C9A8u;
label_32c9a8:
    {
        uint64_t bb_r2 = 0;
        // 0x32c9a8: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x32c9ac: 0x8c42145c  lw          $v0, 0x145C($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D145Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32c9b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32c9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32c9b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32c9b0) {
            ctx->pc = 0x32C9C8u;
            goto label_32c9c8;
        }
    }
    // 0x32c9b8: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c9bc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x32c9bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c9c0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32C9C8u);
        // 0x32c9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32C9C0u, 0x32C9C8u, "JALR")) {
            return;
        }
    }
label_32c9c8:
    // 0x32c9c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x32c9c8u;
    {
        const bool branch_taken_0x32c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C9C8u;
        // 0x32c9cc: 0xa2130001  sb          $s3, 0x1($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 19), 0x32c9ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c9c8) {
            ctx->pc = 0x32C9E0u;
            goto label_32c9e0;
        }
    }
label_32c9d0:
    // 0x32c9d0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32c9d0u;
    {
        const bool branch_taken_0x32c9d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32c9d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C9D0u;
            // 0x32c9d4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x32c9d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C9E4u;
            goto label_32c9e4;
        }
    }
    ctx->pc = 0x32C9D8u;
    {
        uint64_t bb_r2 = 0;
        // 0x32c9d8: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x32c9dc: 0xa2020001  sb          $v0, 0x1($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32C9DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_32c9e0:
    // 0x32c9e0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x32c9e0u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x32c9e0u));
label_32c9e4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32c9e4: 0xdfb10038  ld          $s1, 0x38($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x32C9E4u));
        // 0x32c9e8: 0xdfb20040  ld          $s2, 0x40($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x32C9E8u));
        // 0x32c9ec: 0xdfb30048  ld          $s3, 0x48($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x32C9ECu));
        // 0x32c9f0: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x32C9F0u));
        // 0x32c9f4: 0xdfb50058  ld          $s5, 0x58($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x32C9F4u));
        // 0x32c9f8: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x32C9F8u));
    }
    // 0x32c9fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32ca00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32ca04: 0x0  nop
    // NOP
    // 0x32ca08: 0xac640000  sw          $a0, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4), 0x32ca08u);
    // 0x32ca0c: 0x0  nop
    // NOP
    ctx->pc = 0x32ca10u;
}