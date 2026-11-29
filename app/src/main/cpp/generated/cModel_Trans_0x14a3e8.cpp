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

// Function: cModel_Trans
// Address: 0x14a3e8 - 0x14a910
void cModel_Trans_0x14a3e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_Trans_0x14a3e8");
#endif

    if (__builtin_expect(ctx->pc != 0x14a3e8u, 0)) {
        switch (ctx->pc) {
            case 0x14a43cu: goto label_14a43c;
            case 0x14a454u: goto label_14a454;
            case 0x14a47cu: goto label_14a47c;
            case 0x14a4a0u: goto label_14a4a0;
            case 0x14a4c0u: goto label_14a4c0;
            case 0x14a7e4u: goto label_14a7e4;
            case 0x14a844u: goto label_14a844;
            case 0x14a860u: goto label_14a860;
            case 0x14a884u: goto label_14a884;
            case 0x14a8acu: goto label_14a8ac;
            case 0x14a8c0u: goto label_14a8c0;
            case 0x14a8d4u: goto label_14a8d4;
            default: break;
        }
    }

    ctx->pc = 0x14a3e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14a3e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x14a3ec: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x14a3f0: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A3F0u);
        // 0x14a3f4: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A3F4u);
        // 0x14a3f8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a3fc: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A3FCu);
        // 0x14a400: 0x2404000a  addiu       $a0, $zero, 0xA
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x14a404: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A404u);
        // 0x14a408: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A408u);
        // 0x14a40c: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A40Cu);
        // 0x14a410: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A410u);
        // 0x14a414: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A414u);
        // 0x14a418: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A418u);
        // 0x14a41c: 0x8c4376b0  lw          $v1, 0x76B0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7476B0u));
        // 0x14a420: 0x8e2202c0  lw          $v0, 0x2C0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 704), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A420u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14a424: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x14a424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x14a428: 0x30720001  andi        $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x14a424) {
            ctx->pc = 0x14A440u;
            goto label_14a440;
        }
    }
    // 0x14a42c: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x14a430: 0x8e2500f0  lw          $a1, 0xF0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x14a430u));
    // 0x14a434: 0xc0c69ac  jal         func_31A6B0
    SET_GPR_U32(ctx, 31, 0x14A43Cu);
    // 0x14a438: 0x24844c80  addiu       $a0, $a0, 0x4C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19584));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A6B0_0x31a6b0, 0x31a6b0u, 0x14a43cu)) {
        return;
    }
label_14a43c:
    // 0x14a43c: 0xa62202ac  sh          $v0, 0x2AC($s1)
    ctx->pc = 0x14a43cu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 684), (uint16_t)GPR_U32(ctx, 2), 0x14a43cu);
label_14a440:
    {
        uint64_t bb_r3 = 0;
        // 0x14a440: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->pc = 0x14A440u)))));
        // 0x14a444: 0x84640030  lh          $a0, 0x30($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A444u));
        // 0x14a448: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A448u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a44c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14A454u);
        // 0x14a450: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14A44Cu, 0x14A454u, "JALR")) {
            return;
        }
    }
label_14a454:
    // 0x14a454: 0x14400123  bnez        $v0, . + 4 + (0x123 << 2)
    ctx->pc = 0x14a454u;
    {
        const bool branch_taken_0x14a454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A454u;
        // 0x14a458: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x14a458u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a454) {
            ctx->pc = 0x14A8E4u;
            goto label_14a8e4;
        }
    }
    ctx->pc = 0x14A45Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14a45c: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 596), ctx->pc = 0x14A45Cu)))));
        // 0x14a460: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x14a464: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a468: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14a468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14a46c: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x14a468) {
            ctx->pc = 0x14A47Cu;
            goto label_14a47c;
        }
    }
    // 0x14a470: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a474: 0xc05360a  jal         func_14D828
    SET_GPR_U32(ctx, 31, 0x14A47Cu);
    // 0x14a478: 0x24a54700  addiu       $a1, $a1, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18176));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014D828_0x14d828, 0x14d828u, 0x14a47cu)) {
        return;
    }
    ctx->pc = 0x14A47Cu;
label_14a47c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14a47c: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 532), ctx->pc = 0x14A47Cu)))));
        // 0x14a480: 0x822202b5  lb          $v0, 0x2B5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 693), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A480u)))));
        // 0x14a484: 0x862602ac  lh          $a2, 0x2AC($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 684), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A484u)))));
        // 0x14a488: 0x84640038  lh          $a0, 0x38($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x14A488u));
        // 0x14a48c: 0x24420032  addiu       $v0, $v0, 0x32
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 50)))));
        // 0x14a490: 0x8c65003c  lw          $a1, 0x3C($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x14A490u));
        // 0x14a494: 0xc28021  addu        $s0, $a2, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x14a498: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x14A4A0u);
        // 0x14a49c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14A498u, 0x14A4A0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14A4A0u;
label_14a4a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14a4a0: 0x8e230250  lw          $v1, 0x250($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), ctx->pc = 0x14A4A0u)))));
        // 0x14a4a4: 0x3c02ffdf  lui         $v0, 0xFFDF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65503 << 16)))));
        // 0x14a4a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x14a4ac: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a4b0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x14a4b4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a4b8: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x14A4C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A4B8u;
    // 0x14a4bc: 0xae230250  sw          $v1, 0x250($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 3), 0x14a4bcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x14a4c0u)) {
        return;
    }
label_14a4c0:
    // 0x14a4c0: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a4c4: 0x51000107  beql        $t0, $zero, . + 4 + (0x107 << 2)
    ctx->pc = 0x14a4c4u;
    {
        const bool branch_taken_0x14a4c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a4c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A4C4u;
            // 0x14a4c8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x14a4c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A8E4u;
            goto label_14a8e4;
        }
    }
    ctx->pc = 0x14A4CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x14a4cc: 0x8d020380  lw          $v0, 0x380($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 896), ctx->pc = 0x14A4CCu)))));
        // 0x14a4d0: 0x30422000  andi        $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a4d4: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x14a4d4u;
    {
        const bool branch_taken_0x14a4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a4d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A4D4u;
            // 0x14a4d8: 0x962302b2  lhu         $v1, 0x2B2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 690), 0x14a4d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A620u;
            goto label_14a620;
        }
    }
    // 0x14a4dc: 0x8e220254  lw          $v0, 0x254($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 596), 0x14a4dcu));
    // 0x14a4e0: 0x443002b  bgezl       $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x14a4e0u;
    {
        const bool branch_taken_0x14a4e0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14a4e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A4E0u;
            // 0x14a4e4: 0x862202ae  lh          $v0, 0x2AE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 686), 0x14a4e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A590u;
            goto label_14a590;
        }
    }
    ctx->pc = 0x14A4E8u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14a4e8: 0x862302ae  lh          $v1, 0x2AE($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 686), ctx->pc = 0x14A4E8u)))));
        // 0x14a4ec: 0x922402b0  lbu         $a0, 0x2B0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A4ECu))));
        // 0x14a4f0: 0x641823  subu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x14a4f4: 0x70102a  slt         $v0, $v1, $s0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x14a4f8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x14a4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14a4fc: 0x2031023  subu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        if (branch_taken_0x14a4f8) {
            ctx->pc = 0x14A55Cu;
            goto label_14a55c;
        }
    }
    ctx->pc = 0x14A500u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x14a500: 0x44842000  mtc1        $a0, $f4
        { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x14a504: 0x0  nop
        // NOP
        // 0x14a508: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        // 0x14a50c: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14a510: 0x0  nop
        // NOP
        // 0x14a514: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x14a518: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14a51c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14a520: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x14a524: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14a528: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x14a52c: 0x0  nop
        // NOP
        // 0x14a530: 0x0  nop
        // NOP
        // 0x14a534: 0x46040003  div.s       $f0, $f0, $f4
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f4);
        // 0x14a538: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x14a53c: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x14a540: 0x46030834  c.lt.s      $f1, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14a544: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x14a548: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x14a548 = ((ctx->fcr31 & 0x800000));
        // 0x14a54c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14a548) {
            ctx->pc = 0x14A558u;
            goto label_14a558;
        }
    }
    ctx->pc = 0x14A550u;
    {
        float bb_f1 = ctx->f[1];
        // 0x14a550: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x14a554: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        ctx->f[1] = bb_f1;
    }
label_14a558:
    // 0x14a558: 0xa22202b7  sb          $v0, 0x2B7($s1)
    ctx->pc = 0x14a558u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 2), 0x14a558u);
label_14a55c:
    {
        uint64_t bb_r2 = 0;
        // 0x14a55c: 0x862202ae  lh          $v0, 0x2AE($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 686), ctx->pc = 0x14A55Cu)))));
        // 0x14a560: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a564: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14a564u;
    {
        const bool branch_taken_0x14a564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a564) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A564u;
            // 0x14a568: 0xa22002b7  sb          $zero, 0x2B7($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 0), 0x14a568u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A56Cu;
            goto label_14a56c;
        }
    }
    ctx->pc = 0x14A56Cu;
label_14a56c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14a56c: 0x862202ae  lh          $v0, 0x2AE($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 686), ctx->pc = 0x14A56Cu)))));
        // 0x14a570: 0x922302b0  lbu         $v1, 0x2B0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14A570u))));
        // 0x14a574: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x14a578: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a57c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x14a57cu;
    {
        const bool branch_taken_0x14a57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a57c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A57Cu;
            // 0x14a580: 0x962302b2  lhu         $v1, 0x2B2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 690), 0x14a580u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A620u;
            goto label_14a620;
        }
    }
    // 0x14a584: 0x240200ff  addiu       $v0, $zero, 0xFF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14a588: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x14a588u;
    {
        const bool branch_taken_0x14a588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A588u;
        // 0x14a58c: 0xa22202b7  sb          $v0, 0x2B7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 2), 0x14a58cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a588) {
            ctx->pc = 0x14A61Cu;
            goto label_14a61c;
        }
    }
    ctx->pc = 0x14A590u;
label_14a590:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x14a590: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x14a594: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x14a598: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a59c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14a59cu;
    {
        const bool branch_taken_0x14a59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A59Cu;
        // 0x14a5a0: 0x922202b7  lbu         $v0, 0x2B7($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 695), 0x14a5a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a59c) {
            ctx->pc = 0x14A5A8u;
            goto label_14a5a8;
        }
    }
    // 0x14a5a4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x14a5a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_14a5a8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14a5a8: 0x240500ff  addiu       $a1, $zero, 0xFF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x14a5ac: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x14a5b0: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14a5b4: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14a5b8: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14a5bc: 0x0  nop
        // NOP
        // 0x14a5c0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x14a5c4: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x14a5c8: 0x3421cccc  ori         $at, $at, 0xCCCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52428));
        // 0x14a5cc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14a5d0: 0x0  nop
        // NOP
        // 0x14a5d4: 0x46001802  mul.s       $f0, $f3, $f0
        bb_f0 = FPU_MUL_S(ctx->f[3], bb_f0);
        // 0x14a5d8: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x14a5dc: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x14a5e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x14a5e4: 0x44020000  mfc1        $v0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        // 0x14a5e8: 0x28430000  slti        $v1, $v0, 0x0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x14a5ec: 0x3100b  movn        $v0, $zero, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        // 0x14a5f0: 0x284400ff  slti        $a0, $v0, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0));
        // 0x14a5f4: 0xa4100a  movz        $v0, $a1, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x14a5f8: 0x304400ff  andi        $a0, $v0, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255));
        // 0x14a5fc: 0x2c830005  sltiu       $v1, $a0, 0x5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x14a600: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14a600u;
    {
        const bool branch_taken_0x14a600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A600u;
        // 0x14a604: 0xa22202b7  sb          $v0, 0x2B7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 2), 0x14a604u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a600) {
            ctx->pc = 0x14A610u;
            goto label_14a610;
        }
    }
    // 0x14a608: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14a608u;
    {
        const bool branch_taken_0x14a608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A608u;
        // 0x14a60c: 0xa22002b7  sb          $zero, 0x2B7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 0), 0x14a60cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a608) {
            ctx->pc = 0x14A61Cu;
            goto label_14a61c;
        }
    }
label_14a610:
    // 0x14a610: 0x2c8200fa  sltiu       $v0, $a0, 0xFA
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)250) ? 1 : 0);
    // 0x14a614: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14a614u;
    {
        const bool branch_taken_0x14a614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a614) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A614u;
            // 0x14a618: 0xa22502b7  sb          $a1, 0x2B7($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 5), 0x14a618u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A61Cu;
            goto label_14a61c;
        }
    }
label_14a61c:
    // 0x14a61c: 0x962302b2  lhu         $v1, 0x2B2($s1)
    ctx->pc = 0x14a61cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 690), 0x14a61cu));
label_14a620:
    {
        uint64_t bb_r2 = 0;
        // 0x14a620: 0x8d020380  lw          $v0, 0x380($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 896), ctx->pc = 0x14A620u)))));
        // 0x14a624: 0x30422000  andi        $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a628: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x14a628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14a62c: 0x70302a  slt         $a2, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x14a628) {
            ctx->pc = 0x14A6F8u;
            goto label_14a6f8;
        }
    }
    ctx->pc = 0x14A630u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14a630: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 596), ctx->pc = 0x14A630u)))));
        // 0x14a634: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x14a638: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a63c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x14a63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14a640: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x14a63c) {
            ctx->pc = 0x14A6FCu;
            goto label_14a6fc;
        }
    }
    ctx->pc = 0x14A644u;
    {
        float bb_f3 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x14a644: 0xc62302b8  lwc1        $f3, 0x2B8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), ctx->pc = 0x14A644u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x14a648: 0x44803000  mtc1        $zero, $f6
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x14a64c: 0x0  nop
        // NOP
        // 0x14a650: 0x46033034  c.lt.s      $f6, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f6, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14a654: 0x0  nop
        // NOP
        ctx->f[3] = bb_f3;
        ctx->f[6] = bb_f6;
    }
    // 0x14a658: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x14a658 = (!(ctx->fcr31 & 0x800000));
        // 0x14a65c: 0x46001906  mov.s       $f4, $f3 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[3]);
        if (branch_taken_0x14a658) {
            ctx->pc = 0x14A6FCu;
            goto label_14a6fc;
        }
    }
    ctx->pc = 0x14A660u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14a660: 0x862202ac  lh          $v0, 0x2AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 684), ctx->pc = 0x14A660u)))));
        // 0x14a664: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x14a668: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14a66c: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14a670: 0x0  nop
        // NOP
        // 0x14a674: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x14a678: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x14a67c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14a680: 0x46002034  c.lt.s      $f4, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14a684: 0x46000146  mov.s       $f5, $f0
        ctx->f[5] = FPU_MOV_S(bb_f0);
        // 0x14a688: 0x0  nop
        // NOP
        // 0x14a68c: 0x0  nop
        // NOP
        // 0x14a690: 0x46011003  div.s       $f0, $f2, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x14a694: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x14a694 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14a694) {
            // 0x14a698: 0x46002146  mov.s       $f5, $f4 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[4]);
            ctx->pc = 0x14A69Cu;
            goto label_14a69c;
        }
    }
    ctx->pc = 0x14A69Cu;
label_14a69c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x14a69c: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[3]);
        // 0x14a6a0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14a6a4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14a6a8: 0x46050003  div.s       $f0, $f0, $f5
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[5]);
        // 0x14a6ac: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x14a6b0: 0x46060034  c.lt.s      $f0, $f6
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14a6b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x14a6b8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14a6b8u;
    {
        const bool branch_taken_0x14a6b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6B8u;
        // 0x14a6bc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x14a6bcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a6b8) {
            ctx->pc = 0x14A6C4u;
            goto label_14a6c4;
        }
    }
    // 0x14a6c0: 0x46003006  mov.s       $f0, $f6
    ctx->f[0] = FPU_MOV_S(ctx->f[6]);
label_14a6c4:
    // 0x14a6c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14a6c8: 0x0  nop
    ctx->pc = 0x14a6c8u;
    // NOP
    // 0x14a6cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x14a6cc = (!(ctx->fcr31 & 0x800000));
        // 0x14a6d0: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x14a6cc) {
            ctx->pc = 0x14A6D8u;
            goto label_14a6d8;
        }
    }
    // 0x14a6d4: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x14a6d4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_14a6d8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        const float bb_f2 = ctx->f[2];
        // 0x14a6d8: 0x46021002  mul.s       $f0, $f2, $f2
        bb_f0 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x14a6dc: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x14a6e0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14a6e4: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x14a6e8: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x14a6ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x14a6f0: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x14a6f4: 0xa22202bc  sb          $v0, 0x2BC($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 700), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14A6F4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_14a6f8:
    // 0x14a6f8: 0x3c020074  lui         $v0, 0x74
    ctx->pc = 0x14a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
label_14a6fc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r9 = 0;
        // 0x14a6fc: 0x3c040010  lui         $a0, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x14a700: 0x24497a2c  addiu       $t1, $v0, 0x7A2C
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 2), 31276)))));
        // 0x14a704: 0x8d23000c  lw          $v1, 0xC($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x14A704u)))));
        // 0x14a708: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x14a70c: 0x3182b  sltu        $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x14a710: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x14a710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x14a714: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        if (branch_taken_0x14a710) {
            ctx->pc = 0x14A7A0u;
            goto label_14a7a0;
        }
    }
    ctx->pc = 0x14A718u;
    {
        uint64_t bb_r2 = 0;
        // 0x14a718: 0x8d020380  lw          $v0, 0x380($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 896), ctx->pc = 0x14A718u)))));
        // 0x14a71c: 0x30472000  andi        $a3, $v0, 0x2000
        SET_GPR_U64(ctx, 7, bb_r2 & (uint64_t)(uint16_t)8192);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a720: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x14a720 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x14a724: 0x70202a  slt         $a0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x14a720) {
            ctx->pc = 0x14A738u;
            goto label_14a738;
        }
    }
    // 0x14a728: 0x2a02ffce  slti        $v0, $s0, -0x32
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967246) ? 1 : 0);
    // 0x14a72c: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x14a72cu;
    {
        const bool branch_taken_0x14a72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a72c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A72Cu;
            // 0x14a730: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x14a730u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A8E4u;
            goto label_14a8e4;
        }
    }
    // 0x14a734: 0x70202a  slt         $a0, $v1, $s0
    ctx->pc = 0x14a734u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_14a738:
    {
        uint64_t bb_r5 = 0;
        // 0x14a738: 0x862502ae  lh          $a1, 0x2AE($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 686), ctx->pc = 0x14A738u)))));
        // 0x14a73c: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x14a740: 0x64800a  movz        $s0, $v1, $a0
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        // 0x14a744: 0xb0102a  slt         $v0, $a1, $s0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x14a748: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x14a748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14a74c: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x14a748) {
            ctx->pc = 0x14A774u;
            goto label_14a774;
        }
    }
    ctx->pc = 0x14A750u;
    {
        uint64_t bb_r2 = 0;
        // 0x14a750: 0x8d220058  lw          $v0, 0x58($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 9), 88), ctx->pc = 0x14A750u)))));
        // 0x14a754: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a758: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x14a758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a758) {
            // 0x14a75c: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
            ctx->pc = 0x14A778u;
            goto label_14a778;
        }
    }
    ctx->pc = 0x14A760u;
    // 0x14a760: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14a760 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x14a764: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14a760) {
            ctx->pc = 0x14A774u;
            goto label_14a774;
        }
    }
    // 0x14a768: 0x922202b7  lbu         $v0, 0x2B7($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 695), 0x14a768u));
    // 0x14a76c: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x14a76cu;
    {
        const bool branch_taken_0x14a76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a76c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A76Cu;
            // 0x14a770: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x14a770u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A8E4u;
            goto label_14a8e4;
        }
    }
label_14a774:
    // 0x14a774: 0x3c030074  lui         $v1, 0x74
    ctx->pc = 0x14a774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_14a778:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x14a778: 0x2a0503ff  slti        $a1, $s0, 0x3FF
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1023) ? 1 : 0);
        // 0x14a77c: 0x8c627a84  lw          $v0, 0x7A84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 31364), ctx->pc = 0x14A77Cu)))));
        // 0x14a780: 0x240403fe  addiu       $a0, $zero, 0x3FE
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1022));
        // 0x14a784: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x14a788: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a78c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x14a78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14a790: 0x85800a  movz        $s0, $a0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        if (branch_taken_0x14a78c) {
            ctx->pc = 0x14A7B0u;
            goto label_14a7b0;
        }
    }
    // 0x14a794: 0x240200ff  addiu       $v0, $zero, 0xFF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14a798: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14a798u;
    {
        const bool branch_taken_0x14a798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A798u;
        // 0x14a79c: 0xa22202b7  sb          $v0, 0x2B7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 2), 0x14a79cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a798) {
            ctx->pc = 0x14A7B0u;
            goto label_14a7b0;
        }
    }
    ctx->pc = 0x14A7A0u;
label_14a7a0:
    {
        uint64_t bb_r4 = 0;
        // 0x14a7a0: 0x2a0403ff  slti        $a0, $s0, 0x3FF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1023) ? 1 : 0));
        // 0x14a7a4: 0x240303fe  addiu       $v1, $zero, 0x3FE
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1022));
        // 0x14a7a8: 0xa22202b7  sb          $v0, 0x2B7($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 695), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x14A7A8u);
        // 0x14a7ac: 0x64800a  movz        $s0, $v1, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_14a7b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14a7b0: 0x8d030388  lw          $v1, 0x388($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 904), ctx->pc = 0x14A7B0u)))));
        // 0x14a7b4: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A7B4u);
        // 0x14a7b8: 0x94620008  lhu         $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14A7B8u))));
        // 0x14a7bc: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x14a7c0: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14a7c4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x14a7c4u;
    {
        const bool branch_taken_0x14a7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a7c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A7C4u;
            // 0x14a7c8: 0x8d020380  lw          $v0, 0x380($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 896), 0x14a7c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A7ECu;
            goto label_14a7ec;
        }
    }
    ctx->pc = 0x14A7CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x14a7cc: 0x8e220214  lw          $v0, 0x214($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->pc = 0x14A7CCu)))));
        // 0x14a7d0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a7d4: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14A7D4u));
        // 0x14a7d8: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14A7D8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a7dc: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x14A7E4u);
        // 0x14a7e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14A7DCu, 0x14A7E4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14A7E4u;
label_14a7e4:
    // 0x14a7e4: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x14a7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14a7e8: 0x12b080  sll         $s6, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x14a7e4) {
            ctx->pc = 0x14A848u;
            goto label_14a848;
        }
    }
label_14a7ec:
    // 0x14a7ec: 0x30422000  andi        $v0, $v0, 0x2000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x14a7f0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x14a7f0u;
    {
        const bool branch_taken_0x14a7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a7f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A7F0u;
            // 0x14a7f4: 0x8e220214  lw          $v0, 0x214($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x14a7f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A830u;
            goto label_14a830;
        }
    }
    ctx->pc = 0x14A7F8u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14a7f8: 0x3c020060  lui         $v0, 0x60
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        // 0x14a7fc: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x14a800: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14a804: 0xc4404714  lwc1        $f0, 0x4714($v0)
        { uint32_t bits = FAST_READ32(0x604714u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14a808: 0x862302ac  lh          $v1, 0x2AC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 684), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x14A808u)))));
        // 0x14a80c: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x14a810: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14a814: 0x0  nop
        // NOP
        // 0x14a818: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x14a81c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14a820: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x14a824: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x14a824u;
    {
        const bool branch_taken_0x14a824 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14a824) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A824u;
            // 0x14a828: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x14a828u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A8E4u;
            goto label_14a8e4;
        }
    }
    // 0x14a82c: 0x8e220214  lw          $v0, 0x214($s1)
    ctx->pc = 0x14a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x14a82cu));
label_14a830:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x14a830: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a834: 0x84440028  lh          $a0, 0x28($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 40), ctx->pc = 0x14A834u));
        // 0x14a838: 0x8c43002c  lw          $v1, 0x2C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x14A838u));
    }
    // 0x14a83c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x14A844u);
        // 0x14a840: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x14A83Cu, 0x14A844u, "JALR")) {
            return;
        }
    }
label_14a844:
    // 0x14a844: 0x12b080  sll         $s6, $s2, 2
    ctx->pc = 0x14a844u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_14a848:
    {
        uint64_t bb_r2 = 0;
        // 0x14a848: 0x10ac00  sll         $s5, $s0, 16
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        // 0x14a84c: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x14a850: 0x2634028c  addiu       $s4, $s1, 0x28C
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 652));
        // 0x14a854: 0x2417000a  addiu       $s7, $zero, 0xA
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x14a858: 0x3c130075  lui         $s3, 0x75
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)117 << 16));
        // 0x14a85c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_14a860:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x14a860: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a864: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x14a868: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r2))))));
        // 0x14a86c: 0x2828021  addu        $s0, $s4, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r2))))));
        // 0x14a870: 0x8e030000  lw          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14A870u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x14a874: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x14a874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x14a878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14a874) {
            ctx->pc = 0x14A8D4u;
            goto label_14a8d4;
        }
    }
    // 0x14a87c: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x14A884u);
    // 0x14a880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x14a884u)) {
        return;
    }
    ctx->pc = 0x14A884u;
label_14a884:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x14a884: 0x8e2502c0  lw          $a1, 0x2C0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 704), ctx->pc = 0x14A884u));
        // 0x14a888: 0x153403  sra         $a2, $s5, 16
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 21), 16));
        // 0x14a88c: 0x8c420380  lw          $v0, 0x380($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), ctx->pc = 0x14A88Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a890: 0x14b7000d  bne         $a1, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x14a890u;
    {
        const bool branch_taken_0x14a890 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 23));
        ctx->pc = 0x14A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A890u;
        // 0x14a894: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x14a894u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a890) {
            ctx->pc = 0x14A8C8u;
            goto label_14a8c8;
        }
    }
    // 0x14a898: 0x30424080  andi        $v0, $v0, 0x4080
    ctx->pc = 0x14a898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16512);
    // 0x14a89c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x14a89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14a8a0: 0x26644c80  addiu       $a0, $s3, 0x4C80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 19584));
        if (branch_taken_0x14a89c) {
            ctx->pc = 0x14A8B4u;
            goto label_14a8b4;
        }
    }
    // 0x14a8a4: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14A8ACu);
    // 0x14a8a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14a8acu)) {
        return;
    }
    ctx->pc = 0x14A8ACu;
label_14a8ac:
    // 0x14a8ac: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x14a8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14a8b0: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x14a8ac) {
            ctx->pc = 0x14A8D8u;
            goto label_14a8d8;
        }
    }
label_14a8b4:
    // 0x14a8b4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a8b8: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14A8C0u);
    // 0x14a8bc: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14a8c0u)) {
        return;
    }
    ctx->pc = 0x14A8C0u;
label_14a8c0:
    // 0x14a8c0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x14a8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14a8c4: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x14a8c0) {
            ctx->pc = 0x14A8D8u;
            goto label_14a8d8;
        }
    }
label_14a8c8:
    // 0x14a8c8: 0x862602ac  lh          $a2, 0x2AC($s1)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 684), 0x14a8c8u));
    // 0x14a8cc: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14A8D4u);
    // 0x14a8d0: 0x26644c80  addiu       $a0, $s3, 0x4C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 19584));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14a8d4u)) {
        return;
    }
label_14a8d4:
    // 0x14a8d4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x14a8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_14a8d8:
    // 0x14a8d8: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
    {
        const bool branch_taken_0x14a8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a8d8) {
            // 0x14a8dc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->pc = 0x14A860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a860;
        }
    }
    // 0x14a8e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x14a8e0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x14a8e0u));
label_14a8e4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14a8e4: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14A8E4u));
        // 0x14a8e8: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x14A8E8u));
        // 0x14a8ec: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x14A8ECu));
        // 0x14a8f0: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14A8F0u));
        // 0x14a8f4: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14A8F4u));
        // 0x14a8f8: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14A8F8u));
        // 0x14a8fc: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x14A8FCu));
        // 0x14a900: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14A900u));
    }
    // 0x14a904: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14a908: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14a90c: 0x0  nop
    // NOP
    ctx->pc = 0x14a910u;
}