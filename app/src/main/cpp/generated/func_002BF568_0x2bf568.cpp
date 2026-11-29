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

// Function: func_002BF568
// Address: 0x2bf568 - 0x2bf700
void func_002BF568_0x2bf568(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BF568_0x2bf568");
#endif

    if (__builtin_expect(ctx->pc != 0x2bf568u, 0)) {
        switch (ctx->pc) {
            case 0x2bf5ccu: goto label_2bf5cc;
            case 0x2bf5d4u: goto label_2bf5d4;
            case 0x2bf620u: goto label_2bf620;
            case 0x2bf668u: goto label_2bf668;
            case 0x2bf678u: goto label_2bf678;
            case 0x2bf680u: goto label_2bf680;
            case 0x2bf6a0u: goto label_2bf6a0;
            case 0x2bf6b8u: goto label_2bf6b8;
            case 0x2bf6c0u: goto label_2bf6c0;
            case 0x2bf6e0u: goto label_2bf6e0;
            default: break;
        }
    }

    ctx->pc = 0x2bf568u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bf568: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2bf56c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2bf570: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BF570u);
        // 0x2bf574: 0x9042748c  lbu         $v0, 0x748C($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x2bf578: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bf57c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BF57Cu);
        // 0x2bf580: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BF580u);
        // 0x2bf584: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BF584u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2bf588: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2bf588u;
    {
        const bool branch_taken_0x2bf588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF588u;
        // 0x2bf58c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2bf58cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf588) {
            ctx->pc = 0x2BF5A0u;
            goto label_2bf5a0;
        }
    }
    ctx->pc = 0x2BF590u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2bf590: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2bf594: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2bf598: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2bf598u;
    {
        const bool branch_taken_0x2bf598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF598u;
        // 0x2bf59c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2bf59cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf598) {
            ctx->pc = 0x2BF6E4u;
            goto label_2bf6e4;
        }
    }
    ctx->pc = 0x2BF5A0u;
label_2bf5a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = 0;
        // 0x2bf5a0: 0xa220000a  sb          $zero, 0xA($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 10), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF5A0u);
        // 0x2bf5a4: 0x3c130074  lui         $s3, 0x74
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2bf5a8: 0x26727a84  addiu       $s2, $s3, 0x7A84
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 31364));
        // 0x2bf5ac: 0x3c02bfff  lui         $v0, 0xBFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x2bf5b0: 0x8e430004  lw          $v1, 0x4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A88u)))));
        // 0x2bf5b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x2bf5b8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bf5bc: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2bf5c0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x2bf5c4: 0xc0afe00  jal         func_2BF800
    SET_GPR_U32(ctx, 31, 0x2BF5CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5C4u;
    // 0x2bf5c8: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3), 0x2bf5c8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BF800_0x2bf800, 0x2bf800u, 0x2bf5ccu)) {
        return;
    }
label_2bf5cc:
    // 0x2bf5cc: 0xc0afde0  jal         func_2BF780
    SET_GPR_U32(ctx, 31, 0x2BF5D4u);
    // 0x2bf5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_D_00747A80_Field_70_2BF780_0x2bf780, 0x2bf780u, 0x2bf5d4u)) {
        return;
    }
    ctx->pc = 0x2BF5D4u;
label_2bf5d4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2bf5d4: 0x9222000c  lbu         $v0, 0xC($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), ctx->pc = 0x2BF5D4u));
        // 0x2bf5d8: 0xa2200000  sb          $zero, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF5D8u);
        // 0x2bf5dc: 0xa2200001  sb          $zero, 0x1($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF5DCu);
        // 0x2bf5e0: 0xa2200002  sb          $zero, 0x2($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF5E0u);
    }
    // 0x2bf5e4: 0x1450003e  bne         $v0, $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2bf5e4u;
    {
        const bool branch_taken_0x2bf5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2BF5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF5E4u;
        // 0x2bf5e8: 0xa2200003  sb          $zero, 0x3($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0), 0x2bf5e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf5e4) {
            ctx->pc = 0x2BF6E0u;
            goto label_2bf6e0;
        }
    }
    ctx->pc = 0x2BF5ECu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2bf5ec: 0x8e42ffa0  lw          $v0, -0x60($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294967200), ctx->pc = 0x2BF5ECu)))));
        // 0x2bf5f0: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2bf5f4: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x2bf5f8: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x2bf5fc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2bf600: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x2bf604: 0x44806800  mtc1        $zero, $f13
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2bf608: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2bf60c: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x2bf610: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bf614: 0xae42ffa0  sw          $v0, -0x60($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294967200), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2BF614u);
        // 0x2bf618: 0xc0b45da  jal         func_2D1768
        SET_GPR_U32(ctx, 31, 0x2BF620u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2bf61c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventFade_0x2d1768, 0x2d1768u, 0x2bf620u)) {
        return;
    }
    ctx->pc = 0x2BF620u;
label_2bf620:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2bf620: 0x2651fa1c  addiu       $s1, $s2, -0x5E4
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294965788)))));
        // 0x2bf624: 0x8e0300ac  lw          $v1, 0xAC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 172), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2BF624u)))));
        // 0x2bf628: 0x3c050020  lui         $a1, 0x20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x2bf62c: 0x8e627a84  lw          $v0, 0x7A84($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 31364), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2BF62Cu)))));
        // 0x2bf630: 0x2406bfff  addiu       $a2, $zero, -0x4001
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294950911)))));
        // 0x2bf634: 0x8e0400b0  lw          $a0, 0xB0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2BF634u)))));
        // 0x2bf638: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        // 0x2bf63c: 0x962705b4  lhu         $a3, 0x5B4($s1)
        SET_GPR_ZE32(ctx, 7, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1460), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2BF63Cu));
        // 0x2bf640: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        // 0x2bf644: 0xae0300ac  sw          $v1, 0xAC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 172), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2BF644u);
        // 0x2bf648: 0x852025  or          $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r5));
        // 0x2bf64c: 0xae627a84  sw          $v0, 0x7A84($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 31364), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2BF64Cu);
        // 0x2bf650: 0x24030100  addiu       $v1, $zero, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2bf654: 0x14e30014  bne         $a3, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2bf654u;
    {
        const bool branch_taken_0x2bf654 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x2BF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF654u;
        // 0x2bf658: 0xae0400b0  sw          $a0, 0xB0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 4), 0x2bf658u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf654) {
            ctx->pc = 0x2BF6A8u;
            goto label_2bf6a8;
        }
    }
    // 0x2bf65c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2bf660: 0xc0b0210  jal         func_2C0840
    SET_GPR_U32(ctx, 31, 0x2BF668u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF660u;
    // 0x2bf664: 0x8c44264c  lw          $a0, 0x264C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9804), 0x2bf664u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C0840_0x2c0840, 0x2c0840u, 0x2bf668u)) {
        return;
    }
label_2bf668:
    // 0x2bf668: 0x3c100058  lui         $s0, 0x58
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x2bf66c: 0x963205b4  lhu         $s2, 0x5B4($s1)
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1460), 0x2bf66cu));
    // 0x2bf670: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2BF678u);
    // 0x2bf674: 0x26103ec0  addiu       $s0, $s0, 0x3EC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16064));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2bf678u)) {
        return;
    }
label_2bf678:
    // 0x2bf678: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2BF680u);
    // 0x2bf67c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2bf680u)) {
        return;
    }
label_2bf680:
    // 0x2bf680: 0x8e2600f0  lw          $a2, 0xF0($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x2bf680u));
    // 0x2bf684: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf688: 0xc44c0104  lwc1        $f12, 0x104($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 260), 0x2bf688u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2bf68c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf690: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf694: 0x3c088000  lui         $t0, 0x8000
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x2bf698: 0xc07ffcc  jal         func_1FFF30
    SET_GPR_U32(ctx, 31, 0x2BF6A0u);
    // 0x2bf69c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FFF30_0x1fff30, 0x1fff30u, 0x2bf6a0u)) {
        return;
    }
label_2bf6a0:
    // 0x2bf6a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2bf6a0u;
    {
        const bool branch_taken_0x2bf6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF6A0u;
        // 0x2bf6a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2bf6a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf6a0) {
            ctx->pc = 0x2BF6E4u;
            goto label_2bf6e4;
        }
    }
label_2bf6a8:
    // 0x2bf6a8: 0x3c100058  lui         $s0, 0x58
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x2bf6ac: 0x963205b4  lhu         $s2, 0x5B4($s1)
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1460), 0x2bf6acu));
    // 0x2bf6b0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2BF6B8u);
    // 0x2bf6b4: 0x26103ec0  addiu       $s0, $s0, 0x3EC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16064));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2bf6b8u)) {
        return;
    }
label_2bf6b8:
    // 0x2bf6b8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2BF6C0u);
    // 0x2bf6bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2bf6c0u)) {
        return;
    }
label_2bf6c0:
    // 0x2bf6c0: 0x8e2600f0  lw          $a2, 0xF0($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x2bf6c0u));
    // 0x2bf6c4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf6c8: 0xc44c0104  lwc1        $f12, 0x104($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 260), 0x2bf6c8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2bf6cc: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf6d0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf6d4: 0x3c088000  lui         $t0, 0x8000
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x2bf6d8: 0xc07ffcc  jal         func_1FFF30
    SET_GPR_U32(ctx, 31, 0x2BF6E0u);
    // 0x2bf6dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FFF30_0x1fff30, 0x1fff30u, 0x2bf6e0u)) {
        return;
    }
label_2bf6e0:
    // 0x2bf6e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2bf6e0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2bf6e0u));
label_2bf6e4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bf6e4: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2BF6E4u));
        // 0x2bf6e8: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2BF6E8u));
        // 0x2bf6ec: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2BF6ECu));
        // 0x2bf6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2BF6F0u));
    }
    // 0x2bf6f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bf6f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2bf6fc: 0x0  nop
    // NOP
    ctx->pc = 0x2bf700u;
}