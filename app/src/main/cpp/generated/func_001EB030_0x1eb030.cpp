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

// Function: func_001EB030
// Address: 0x1eb030 - 0x1eb648
void func_001EB030_0x1eb030(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EB030_0x1eb030");
#endif

    if (__builtin_expect(ctx->pc != 0x1eb030u, 0)) {
        switch (ctx->pc) {
            case 0x1eb114u: goto label_1eb114;
            case 0x1eb120u: goto label_1eb120;
            case 0x1eb250u: goto label_1eb250;
            case 0x1eb288u: goto label_1eb288;
            case 0x1eb290u: goto label_1eb290;
            case 0x1eb29cu: goto label_1eb29c;
            case 0x1eb2acu: goto label_1eb2ac;
            case 0x1eb2ccu: goto label_1eb2cc;
            case 0x1eb2dcu: goto label_1eb2dc;
            case 0x1eb2e4u: goto label_1eb2e4;
            case 0x1eb2f0u: goto label_1eb2f0;
            case 0x1eb300u: goto label_1eb300;
            case 0x1eb340u: goto label_1eb340;
            case 0x1eb370u: goto label_1eb370;
            case 0x1eb37cu: goto label_1eb37c;
            case 0x1eb388u: goto label_1eb388;
            case 0x1eb3a4u: goto label_1eb3a4;
            case 0x1eb420u: goto label_1eb420;
            case 0x1eb440u: goto label_1eb440;
            case 0x1eb460u: goto label_1eb460;
            case 0x1eb480u: goto label_1eb480;
            case 0x1eb524u: goto label_1eb524;
            case 0x1eb52cu: goto label_1eb52c;
            case 0x1eb550u: goto label_1eb550;
            case 0x1eb57cu: goto label_1eb57c;
            case 0x1eb584u: goto label_1eb584;
            case 0x1eb590u: goto label_1eb590;
            case 0x1eb5d0u: goto label_1eb5d0;
            case 0x1eb610u: goto label_1eb610;
            case 0x1eb618u: goto label_1eb618;
            default: break;
        }
    }

    ctx->pc = 0x1eb030u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1eb030: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x1eb034: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB034u);
        // 0x1eb038: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB038u);
        // 0x1eb03c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb040: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB040u);
        // 0x1eb044: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB044u);
        // 0x1eb048: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB048u);
        // 0x1eb04c: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB04Cu);
        // 0x1eb050: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB050u);
        // 0x1eb054: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB054u);
        // 0x1eb058: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB058u);
        // 0x1eb05c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB05Cu);
        // 0x1eb060: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EB060u)))));
        // 0x1eb064: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1eb068: 0x10400166  beqz        $v0, . + 4 + (0x166 << 2)
    {
        const bool branch_taken_0x1eb068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb06c: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1eb068) {
            ctx->pc = 0x1EB604u;
            goto label_1eb604;
        }
    }
    ctx->pc = 0x1EB070u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1eb070: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1eb074: 0x2442bd20  addiu       $v0, $v0, -0x42E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950176)))));
        // 0x1eb078: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1eb07c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB07Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1eb080: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EB088u: goto label_1eb088;
            case 0x1EB3D4u: goto label_1eb3d4;
            case 0x1EB490u: goto label_1eb490;
            case 0x1EB4E0u: goto label_1eb4e0;
            case 0x1EB598u: goto label_1eb598;
            case 0x1EB5E0u: goto label_1eb5e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB080u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EB088u;
label_1eb088:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r21 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1eb088: 0x3c090074  lui         $t1, 0x74
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)116 << 16));
        // 0x1eb08c: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x1eb090: 0x8d227a80  lw          $v0, 0x7A80($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A80u)))));
        // 0x1eb094: 0x3c040200  lui         $a0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x1eb098: 0x3c054000  lui         $a1, 0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1eb09c: 0x3c068000  lui         $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x1eb0a0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x1eb0a4: 0x3c070020  lui         $a3, 0x20
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x1eb0a8: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1eb0ac: 0x3c081000  lui         $t0, 0x1000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1eb0b0: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x1eb0b4: 0x3c040800  lui         $a0, 0x800
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x1eb0b8: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x1eb0bc: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1eb0c0: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x1eb0c4: 0x24638200  addiu       $v1, $v1, -0x7E00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294935040)))));
        // 0x1eb0c8: 0x481025  or          $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r8));
        // 0x1eb0cc: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1eb0d0: 0xad227a80  sw          $v0, 0x7A80($t1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A80u, _value); } while (0);
        // 0x1eb0d4: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x568200u));
        // 0x1eb0d8: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1EB0D8u);
        // 0x1eb0dc: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1eb0e0: 0x27a60010  addiu       $a2, $sp, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1eb0e4: 0x24428210  addiu       $v0, $v0, -0x7DF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935056)))));
        // 0x1eb0e8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x568210u));
        // 0x1eb0ec: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1EB0ECu);
        // 0x1eb0f0: 0x2637019c  addiu       $s7, $s1, 0x19C
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 412));
        // 0x1eb0f4: 0x26351b90  addiu       $s5, $s1, 0x1B90
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 7056)))));
        // 0x1eb0f8: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1eb0fc: 0x3a0282d  daddu       $a1, $sp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1eb100: 0x2416000a  addiu       $s6, $zero, 0xA
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1eb104: 0x2a0802d  daddu       $s0, $s5, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb108: 0x3c1e0057  lui         $fp, 0x57
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)87 << 16));
        // 0x1eb10c: 0xc07adc6  jal         func_1EB718
        SET_GPR_U32(ctx, 31, 0x1EB114u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1eb110: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EB718_0x1eb718, 0x1eb718u, 0x1eb114u)) {
        return;
    }
label_1eb114:
    // 0x1eb114: 0x2632005c  addiu       $s2, $s1, 0x5C
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x1eb118: 0x2e0982d  daddu       $s3, $s7, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb11c: 0x0  nop
    // NOP
label_1eb120:
    // 0x1eb120: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 436), 0x1eb120u));
    // 0x1eb124: 0x56820078  bnel        $s4, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1eb124u;
    {
        const bool branch_taken_0x1eb124 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eb124) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB124u;
            // 0x1eb128: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1eb128u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB308u;
            goto label_1eb308;
        }
    }
    ctx->pc = 0x1EB12Cu;
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1eb12c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1eb130: 0x244281e0  addiu       $v0, $v0, -0x7E20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935008)))));
        // 0x1eb134: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x5681E0u));
        // 0x1eb138: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1EB138u);
        // 0x1eb13c: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1EB13Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1eb140: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1eb140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb144: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1eb140) {
            ctx->pc = 0x1EB16Cu;
            goto label_1eb16c;
        }
    }
    // 0x1eb148: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1eb148u));
    // 0x1eb14c: 0x105d0007  beq         $v0, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1eb14cu;
    {
        const bool branch_taken_0x1eb14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1EB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB14Cu;
        // 0x1eb150: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1eb150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb14c) {
            ctx->pc = 0x1EB16Cu;
            goto label_1eb16c;
        }
    }
    ctx->pc = 0x1EB154u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1eb154: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x1EB154u); }
        // 0x1eb158: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1EB158u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1eb15c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1EB15Cu); }
        // 0x1eb160: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1EB160u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1eb164: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1EB164u); }
        // 0x1eb168: 0x3c030057  lui         $v1, 0x57
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1eb16c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1eb16c: 0x8e2201b4  lw          $v0, 0x1B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 436), ctx->pc = 0x1EB16Cu)))));
        // 0x1eb170: 0x246381f0  addiu       $v1, $v1, -0x7E10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294935024)))));
        // 0x1eb174: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB174u));
        // 0x1eb178: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1EB178u);
        // 0x1eb17c: 0x21180  sll         $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 6)))));
        // 0x1eb180: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r17))))));
        // 0x1eb184: 0x8c42005c  lw          $v0, 0x5C($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1EB184u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1eb188: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1eb188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb18c: 0x24430100  addiu       $v1, $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
        if (branch_taken_0x1eb188) {
            ctx->pc = 0x1EB1ACu;
            goto label_1eb1ac;
        }
    }
    // 0x1eb190: 0x107d0006  beq         $v1, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1eb190u;
    {
        const bool branch_taken_0x1eb190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 29));
        ctx->pc = 0x1EB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB190u;
        // 0x1eb194: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1eb194u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb190) {
            ctx->pc = 0x1EB1ACu;
            goto label_1eb1ac;
        }
    }
    ctx->pc = 0x1EB198u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1eb198: 0xe4400100  swc1        $f0, 0x100($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), bits, ctx->pc = 0x1EB198u); }
        // 0x1eb19c: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1EB19Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1eb1a0: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1EB1A0u); }
        // 0x1eb1a4: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1EB1A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1eb1a8: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1EB1A8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1eb1ac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb1ac: 0x8e2201b4  lw          $v0, 0x1B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 436), ctx->pc = 0x1EB1ACu)))));
        // 0x1eb1b0: 0x21180  sll         $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 6)))));
        // 0x1eb1b4: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r17))))));
        // 0x1eb1b8: 0x8c44005c  lw          $a0, 0x5C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB1B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb1bc: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1eb1bcu;
    {
        const bool branch_taken_0x1eb1bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb1bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB1BCu;
            // 0x1eb1c0: 0x8e2201b4  lw          $v0, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 436), 0x1eb1c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB1DCu;
            goto label_1eb1dc;
        }
    }
    ctx->pc = 0x1EB1C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1eb1c4: 0x8c830250  lw          $v1, 0x250($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), ctx->pc = 0x1EB1C4u)))));
        // 0x1eb1c8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1eb1cc: 0x3442fffd  ori         $v0, $v0, 0xFFFD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65533));
        // 0x1eb1d0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1eb1d4: 0xac830250  sw          $v1, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB1D4u);
        // 0x1eb1d8: 0x8e2201b4  lw          $v0, 0x1B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 436), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB1D8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1eb1dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1eb1dc: 0x21180  sll         $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 6)))));
        // 0x1eb1e0: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1eb1e4: 0x8c43005c  lw          $v1, 0x5C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB1E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb1e8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1eb1e8u;
    {
        const bool branch_taken_0x1eb1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb1e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB1E8u;
            // 0x1eb1ec: 0x8e2201b4  lw          $v0, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 436), 0x1eb1ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB200u;
            goto label_1eb200;
        }
    }
    ctx->pc = 0x1EB1F0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1eb1f0: 0x8c620600  lw          $v0, 0x600($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1536), ctx->pc = 0x1EB1F0u)))));
        // 0x1eb1f4: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x1eb1f8: 0xac620600  sw          $v0, 0x600($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1536), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB1F8u);
        // 0x1eb1fc: 0x8e2201b4  lw          $v0, 0x1B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 436), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB1FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1eb200:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1eb200: 0x21180  sll         $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 6)))));
        // 0x1eb204: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x1eb208: 0x8c44005c  lw          $a0, 0x5C($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB208u)))));
        // 0x1eb20c: 0x8c830600  lw          $v1, 0x600($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1EB20Cu)))));
        // 0x1eb210: 0x34630080  ori         $v1, $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)128));
        // 0x1eb214: 0xac830600  sw          $v1, 0x600($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1536), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1EB214u);
        // 0x1eb218: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1EB218u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eb21c: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x1eb21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb21c) {
            // 0x1eb220: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x1EB31Cu;
            goto label_1eb31c;
        }
    }
    ctx->pc = 0x1EB224u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb224: 0x8e23019c  lw          $v1, 0x19C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 412), ctx->pc = 0x1EB224u)))));
        // 0x1eb228: 0x8e2401b4  lw          $a0, 0x1B4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 436), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB228u));
        // 0x1eb22c: 0x90620004  lbu         $v0, 0x4($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB22Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1eb230: 0x14440020  bne         $v0, $a0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1eb230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x1eb234: 0x41180  sll         $v0, $a0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
        if (branch_taken_0x1eb230) {
            ctx->pc = 0x1EB2B4u;
            goto label_1eb2b4;
        }
    }
    ctx->pc = 0x1EB238u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1eb238: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1eb23c: 0x8c44005c  lw          $a0, 0x5C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB23Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb240: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1eb240u;
    {
        const bool branch_taken_0x1eb240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb240) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB240u;
            // 0x1eb244: 0x8e2301b4  lw          $v1, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 436), 0x1eb244u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB254u;
            goto label_1eb254;
        }
    }
    // 0x1eb248: 0xc06c82a  jal         func_1B20A8
    SET_GPR_U32(ctx, 31, 0x1EB250u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOm71_SetMotion100_0x1b20a8, 0x1b20a8u, 0x1eb250u)) {
        return;
    }
label_1eb250:
    // 0x1eb250: 0x8e2301b4  lw          $v1, 0x1B4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 436), 0x1eb250u));
label_1eb254:
    // 0x1eb254: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1eb254u;
    {
        const bool branch_taken_0x1eb254 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb254) {
            ctx->pc = 0x1EB258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB254u;
            // 0x1eb258: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB25Cu;
            goto label_1eb25c;
        }
    }
    ctx->pc = 0x1EB25Cu;
label_1eb25c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb25c: 0x8e2701b8  lw          $a3, 0x1B8($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 440), ctx->pc = 0x1EB25Cu)))));
        // 0x1eb260: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb264: 0x31980  sll         $v1, $v1, 6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 6)))));
        // 0x1eb268: 0x711821  addu        $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r17))))));
        // 0x1eb26c: 0x8c620088  lw          $v0, 0x88($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1EB26Cu)))));
        // 0x1eb270: 0x471018  mult        $v0, $v0, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1eb274: 0x56001a  div         $zero, $v0, $s6
        { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x1eb278: 0x1012  mflo        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->lo));
        // 0x1eb27c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1eb280: 0xc07b8aa  jal         func_1EE2A8
    SET_GPR_U32(ctx, 31, 0x1EB288u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB280u;
    // 0x1eb284: 0xae2201c0  sw          $v0, 0x1C0($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 2), 0x1eb284u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2A8_0x1ee2a8, 0x1ee2a8u, 0x1eb288u)) {
        return;
    }
label_1eb288:
    // 0x1eb288: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1EB290u);
    // 0x1eb28c: 0x27c49b70  addiu       $a0, $fp, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1eb290u)) {
        return;
    }
label_1eb290:
    // 0x1eb290: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb294: 0xc07b8b2  jal         func_1EE2C8
    SET_GPR_U32(ctx, 31, 0x1EB29Cu);
    // 0x1eb298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2C8_0x1ee2c8, 0x1ee2c8u, 0x1eb29cu)) {
        return;
    }
label_1eb29c:
    // 0x1eb29c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2a0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb2a4: 0xc07b8ba  jal         func_1EE2E8
    SET_GPR_U32(ctx, 31, 0x1EB2ACu);
    // 0x1eb2a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2E8_0x1ee2e8, 0x1ee2e8u, 0x1eb2acu)) {
        return;
    }
    ctx->pc = 0x1EB2ACu;
label_1eb2ac:
    // 0x1eb2ac: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1eb2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1eb2b0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x1eb2ac) {
            ctx->pc = 0x1EB31Cu;
            goto label_1eb31c;
        }
    }
    ctx->pc = 0x1EB2B4u;
label_1eb2b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1eb2b4: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x1eb2b8: 0x8c44005c  lw          $a0, 0x5C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB2B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb2bc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1eb2bcu;
    {
        const bool branch_taken_0x1eb2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb2bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB2BCu;
            // 0x1eb2c0: 0xae2001c0  sw          $zero, 0x1C0($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 0), 0x1eb2c0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB2D0u;
            goto label_1eb2d0;
        }
    }
    // 0x1eb2c4: 0xc06c838  jal         func_1B20E0
    SET_GPR_U32(ctx, 31, 0x1EB2CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOm71_SetMotion102_0x1b20e0, 0x1b20e0u, 0x1eb2ccu)) {
        return;
    }
label_1eb2cc:
    // 0x1eb2cc: 0xae2001c0  sw          $zero, 0x1C0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 0), 0x1eb2ccu);
label_1eb2d0:
    // 0x1eb2d0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2d4: 0xc07b8aa  jal         func_1EE2A8
    SET_GPR_U32(ctx, 31, 0x1EB2DCu);
    // 0x1eb2d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2A8_0x1ee2a8, 0x1ee2a8u, 0x1eb2dcu)) {
        return;
    }
label_1eb2dc:
    // 0x1eb2dc: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1EB2E4u);
    // 0x1eb2e0: 0x27c49b70  addiu       $a0, $fp, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1eb2e4u)) {
        return;
    }
label_1eb2e4:
    // 0x1eb2e4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2e8: 0xc07b8b2  jal         func_1EE2C8
    SET_GPR_U32(ctx, 31, 0x1EB2F0u);
    // 0x1eb2ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2C8_0x1ee2c8, 0x1ee2c8u, 0x1eb2f0u)) {
        return;
    }
label_1eb2f0:
    // 0x1eb2f0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2f4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb2f8: 0xc07b8ba  jal         func_1EE2E8
    SET_GPR_U32(ctx, 31, 0x1EB300u);
    // 0x1eb2fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2E8_0x1ee2e8, 0x1ee2e8u, 0x1eb300u)) {
        return;
    }
    ctx->pc = 0x1EB300u;
label_1eb300:
    // 0x1eb300: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1eb300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1eb304: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x1eb300) {
            ctx->pc = 0x1EB31Cu;
            goto label_1eb31c;
        }
    }
    ctx->pc = 0x1EB308u;
label_1eb308:
    // 0x1eb308: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1eb308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1eb30c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x1eb308) {
            ctx->pc = 0x1EB31Cu;
            goto label_1eb31c;
        }
    }
    ctx->pc = 0x1EB310u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1eb310: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), ctx->pc = 0x1EB310u)))));
        // 0x1eb314: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x1eb318: 0xac620250  sw          $v0, 0x250($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB318u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1eb31c:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1eb31c: 0x26520040  addiu       $s2, $s2, 0x40
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 64)))));
        // 0x1eb320: 0x2a820005  slti        $v0, $s4, 0x5
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x1eb324: 0x1440ff7e  bnez        $v0, . + 4 + (-0x82 << 2)
    {
        const bool branch_taken_0x1eb324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1eb328: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        if (branch_taken_0x1eb324) {
            ctx->pc = 0x1EB120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb120;
        }
    }
    // 0x1eb32c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb330: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x1eb330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb334: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1eb334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1eb338: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eb334) {
            ctx->pc = 0x1EB344u;
            goto label_1eb344;
        }
    }
    // 0x1eb33c: 0x0  nop
    // NOP
label_1eb340:
    // 0x1eb340: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eb344:
    // 0x1eb344: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x1eb344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eb348: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1eb348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb34c: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eb348) {
            ctx->pc = 0x1EB380u;
            goto label_1eb380;
        }
    }
    ctx->pc = 0x1EB350u;
    {
        uint64_t bb_r2 = 0;
        // 0x1eb350: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x1EB350u)))));
        // 0x1eb354: 0x8e2401b4  lw          $a0, 0x1B4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 436), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB354u));
        // 0x1eb358: 0x90430004  lbu         $v1, 0x4($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB358u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb35c: 0x1464fff8  bne         $v1, $a0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x1eb35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x1eb360: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        if (branch_taken_0x1eb35c) {
            ctx->pc = 0x1EB340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb340;
        }
    }
    ctx->pc = 0x1EB364u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1eb364: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x1eb368: 0xc07b9b2  jal         func_1EE6C8
        SET_GPR_U32(ctx, 31, 0x1EB370u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1eb36c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE6C8_0x1ee6c8, 0x1ee6c8u, 0x1eb370u)) {
        return;
    }
label_1eb370:
    // 0x1eb370: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb374: 0xc07b9cc  jal         func_1EE730
    SET_GPR_U32(ctx, 31, 0x1EB37Cu);
    // 0x1eb378: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE730_0x1ee730, 0x1ee730u, 0x1eb37cu)) {
        return;
    }
label_1eb37c:
    // 0x1eb37c: 0x2e0902d  daddu       $s2, $s7, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1eb380:
    // 0x1eb380: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb384: 0x0  nop
    // NOP
label_1eb388:
    // 0x1eb388: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1eb388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1eb388u));
    // 0x1eb38c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1eb38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb390: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eb38c) {
            ctx->pc = 0x1EB3A4u;
            goto label_1eb3a4;
        }
    }
    ctx->pc = 0x1EB394u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1eb394: 0x8c470008  lw          $a3, 0x8($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x1EB394u));
        // 0x1eb398: 0x90460004  lbu         $a2, 0x4($v0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x1EB398u));
        // 0x1eb39c: 0xc07b97c  jal         func_1EE5F0
        SET_GPR_U32(ctx, 31, 0x1EB3A4u);
    }
    // 0x1eb3a0: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE5F0_0x1ee5f0, 0x1ee5f0u, 0x1eb3a4u)) {
        return;
    }
    ctx->pc = 0x1EB3A4u;
label_1eb3a4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1eb3a4: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1eb3a8: 0x2a020005  slti        $v0, $s0, 0x5
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1eb3ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x1eb3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1eb3b0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x1eb3ac) {
            ctx->pc = 0x1EB388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb388;
        }
    }
    ctx->pc = 0x1EB3B4u;
    {
        uint64_t bb_r4 = 0;
        // 0x1eb3b4: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1eb3b8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb3bc: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x1eb3c0: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1eb3c4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb3c8: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eb3cc: 0x1000007e  b           . + 4 + (0x7E << 2)
    {
        const bool branch_taken_0x1eb3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1eb3d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eb3cc) {
            ctx->pc = 0x1EB5C8u;
            goto label_1eb5c8;
        }
    }
    ctx->pc = 0x1EB3D4u;
label_1eb3d4:
    {
        uint64_t bb_r2 = 0;
        // 0x1eb3d4: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1eb3d8: 0x9062748c  lbu         $v0, 0x748C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x1eb3dc: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1eb3e0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb3e4: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    {
        const bool branch_taken_0x1eb3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb3e8: 0x26301b90  addiu       $s0, $s1, 0x1B90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 7056));
        if (branch_taken_0x1eb3e4) {
            ctx->pc = 0x1EB608u;
            goto label_1eb608;
        }
    }
    // 0x1eb3ec: 0x8e22019c  lw          $v0, 0x19C($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 412), 0x1eb3ecu));
    // 0x1eb3f0: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1eb3f0u;
    {
        const bool branch_taken_0x1eb3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb3f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB3F0u;
            // 0x1eb3f4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x1eb3f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB484u;
            goto label_1eb484;
        }
    }
    ctx->pc = 0x1EB3F8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1eb3f8: 0x90430004  lbu         $v1, 0x4($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x1EB3F8u));
        // 0x1eb3fc: 0x8e2201b4  lw          $v0, 0x1B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 436), ctx->pc = 0x1EB3FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb400: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1eb400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1eb404: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1eb400) {
            ctx->pc = 0x1EB448u;
            goto label_1eb448;
        }
    }
    ctx->pc = 0x1EB408u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1eb408: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb40c: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x1eb410: 0x24050025  addiu       $a1, $zero, 0x25
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        // 0x1eb414: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb418: 0xc0b4584  jal         func_2D1610
        SET_GPR_U32(ctx, 31, 0x1EB420u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1eb41c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStart_0x2d1610, 0x2d1610u, 0x1eb420u)) {
        return;
    }
    ctx->pc = 0x1EB420u;
label_1eb420:
    {
        uint64_t bb_r7 = 0;
        // 0x1eb420: 0x8e270200  lw          $a3, 0x200($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 512), ctx->pc = 0x1EB420u)))));
        // 0x1eb424: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb428: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb42c: 0x24060035  addiu       $a2, $zero, 0x35
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        // 0x1eb430: 0x24e70210  addiu       $a3, $a3, 0x210
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 528)))));
        // 0x1eb434: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb438: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x1EB440u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1eb43c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1eb440u)) {
        return;
    }
label_1eb440:
    // 0x1eb440: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1eb440u;
    {
        const bool branch_taken_0x1eb440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB440u;
        // 0x1eb444: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x1eb444u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb440) {
            ctx->pc = 0x1EB484u;
            goto label_1eb484;
        }
    }
    ctx->pc = 0x1EB448u;
label_1eb448:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1eb448: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb44c: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x1eb450: 0x24050024  addiu       $a1, $zero, 0x24
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        // 0x1eb454: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb458: 0xc0b4584  jal         func_2D1610
        SET_GPR_U32(ctx, 31, 0x1EB460u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1eb45c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStart_0x2d1610, 0x2d1610u, 0x1eb460u)) {
        return;
    }
    ctx->pc = 0x1EB460u;
label_1eb460:
    {
        uint64_t bb_r7 = 0;
        // 0x1eb460: 0x8e270200  lw          $a3, 0x200($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 512), ctx->pc = 0x1EB460u)))));
        // 0x1eb464: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb468: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb46c: 0x24060038  addiu       $a2, $zero, 0x38
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        // 0x1eb470: 0x24e70210  addiu       $a3, $a3, 0x210
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 528)))));
        // 0x1eb474: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb478: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x1EB480u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1eb47c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1eb480u)) {
        return;
    }
label_1eb480:
    // 0x1eb480: 0x8e220008  lw          $v0, 0x8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x1eb480u));
label_1eb484:
    // 0x1eb484: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1eb488: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1eb488u;
    {
        const bool branch_taken_0x1eb488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB488u;
        // 0x1eb48c: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3), 0x1eb48cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb488) {
            ctx->pc = 0x1EB5D4u;
            goto label_1eb5d4;
        }
    }
label_1eb490:
    // 0x1eb490: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1eb490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x1eb490u));
    // 0x1eb494: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1eb494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb498: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1eb494) {
            ctx->pc = 0x1EB4A8u;
            goto label_1eb4a8;
        }
    }
    // 0x1eb49c: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb4a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1eb4a0u;
    {
        const bool branch_taken_0x1eb4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4A0u;
        // 0x1eb4a4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2), 0x1eb4a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4a0) {
            ctx->pc = 0x1EB4ACu;
            goto label_1eb4ac;
        }
    }
label_1eb4a8:
    // 0x1eb4a8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb4ac:
    // 0x1eb4ac: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1eb4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1eb4b0: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x1eb4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb4b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1eb4b0) {
            ctx->pc = 0x1EB604u;
            goto label_1eb604;
        }
    }
    // 0x1eb4b8: 0x8e2401c0  lw          $a0, 0x1C0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 448), 0x1eb4b8u));
    // 0x1eb4bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1eb4bcu;
    {
        const bool branch_taken_0x1eb4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb4bc) {
            ctx->pc = 0x1EB4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB4BCu;
            // 0x1eb4c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB4C4u;
            goto label_1eb4c4;
        }
    }
    ctx->pc = 0x1EB4C4u;
label_1eb4c4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb4c4: 0x82001a  div         $zero, $a0, $v0
        { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r4));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x1eb4c8: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x1EB4C8u)))));
        // 0x1eb4cc: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1eb4d0: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB4D0u);
        // 0x1eb4d4: 0x2012  mflo        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->lo));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eb4d8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1eb4d8u;
    {
        const bool branch_taken_0x1eb4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4D8u;
        // 0x1eb4dc: 0xae240058  sw          $a0, 0x58($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 4), 0x1eb4dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4d8) {
            ctx->pc = 0x1EB604u;
            goto label_1eb604;
        }
    }
    ctx->pc = 0x1EB4E0u;
label_1eb4e0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1eb4e0: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1eb4e4: 0x3c043000  lui         $a0, 0x3000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)12288 << 16)))));
        // 0x1eb4e8: 0xdc437640  ld          $v1, 0x7640($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(FAST_READ64(0x747640u)));
        // 0x1eb4ec: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eb4f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1eb4f0u;
    {
        const bool branch_taken_0x1eb4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4F0u;
        // 0x1eb4f4: 0x8e260058  lw          $a2, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 88), 0x1eb4f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb4f0) {
            ctx->pc = 0x1EB500u;
            goto label_1eb500;
        }
    }
    ctx->pc = 0x1EB4F8u;
    // 0x1eb4f8: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1eb4f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x1eb4fc: 0x3c100057  lui         $s0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1eb4f8) {
            ctx->pc = 0x1EB540u;
            goto label_1eb540;
        }
    }
    ctx->pc = 0x1EB500u;
label_1eb500:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        // 0x1eb500: 0x2405000a  addiu       $a1, $zero, 0xA
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x1eb504: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1eb508: 0xc50018  mult        $zero, $a2, $a1
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x1eb50c: 0x24509b70  addiu       $s0, $v0, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552)))));
        // 0x1eb510: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb514: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb518: 0x2812  mflo        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->lo));
        // 0x1eb51c: 0xc07e9d4  jal         func_1FA750
        SET_GPR_U32(ctx, 31, 0x1EB524u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1eb520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1eb524u)) {
        return;
    }
label_1eb524:
    // 0x1eb524: 0xc07ea08  jal         func_1FA820
    SET_GPR_U32(ctx, 31, 0x1EB52Cu);
    // 0x1eb528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_initAddGold_0x1fa820, 0x1fa820u, 0x1eb52cu)) {
        return;
    }
    ctx->pc = 0x1EB52Cu;
label_1eb52c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb52c: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x1EB52Cu)))));
        // 0x1eb530: 0xae2001c0  sw          $zero, 0x1C0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 448), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB530u);
        // 0x1eb534: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb538: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1eb538u;
    {
        const bool branch_taken_0x1eb538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB538u;
        // 0x1eb53c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x1eb53cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb538) {
            ctx->pc = 0x1EB56Cu;
            goto label_1eb56c;
        }
    }
label_1eb540:
    // 0x1eb540: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1eb544: 0x26049b70  addiu       $a0, $s0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    // 0x1eb548: 0xc07e9d4  jal         func_1FA750
    SET_GPR_U32(ctx, 31, 0x1EB550u);
    // 0x1eb54c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1eb550u)) {
        return;
    }
    ctx->pc = 0x1EB550u;
label_1eb550:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb550: 0x200902d  daddu       $s2, $s0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb554: 0x8e2201c0  lw          $v0, 0x1C0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 448), ctx->pc = 0x1EB554u)))));
        // 0x1eb558: 0x8e230058  lw          $v1, 0x58($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EB558u)))));
        // 0x1eb55c: 0x2442fff6  addiu       $v0, $v0, -0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967286)))));
        // 0x1eb560: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x1eb564: 0xae2201c0  sw          $v0, 0x1C0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 448), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB564u);
        // 0x1eb568: 0xae230058  sw          $v1, 0x58($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 88), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EB568u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1eb56c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb56c: 0x8e2501c0  lw          $a1, 0x1C0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 448), ctx->pc = 0x1EB56Cu));
        // 0x1eb570: 0x26301b90  addiu       $s0, $s1, 0x1B90
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 7056));
        // 0x1eb574: 0xc07b8aa  jal         func_1EE2A8
        SET_GPR_U32(ctx, 31, 0x1EB57Cu);
    }
    // 0x1eb578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2A8_0x1ee2a8, 0x1ee2a8u, 0x1eb57cu)) {
        return;
    }
label_1eb57c:
    // 0x1eb57c: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1EB584u);
    // 0x1eb580: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1eb584u)) {
        return;
    }
label_1eb584:
    // 0x1eb584: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb588: 0xc07b8b2  jal         func_1EE2C8
    SET_GPR_U32(ctx, 31, 0x1EB590u);
    // 0x1eb58c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EE2C8_0x1ee2c8, 0x1ee2c8u, 0x1eb590u)) {
        return;
    }
    ctx->pc = 0x1EB590u;
label_1eb590:
    // 0x1eb590: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x1eb590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1eb594: 0x26301b90  addiu       $s0, $s1, 0x1B90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 7056));
        if (branch_taken_0x1eb590) {
            ctx->pc = 0x1EB608u;
            goto label_1eb608;
        }
    }
    ctx->pc = 0x1EB598u;
label_1eb598:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1eb598: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1eb59c: 0x3c043000  lui         $a0, 0x3000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)12288 << 16)))));
        // 0x1eb5a0: 0xdc437640  ld          $v1, 0x7640($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(FAST_READ64(0x747640u)));
        // 0x1eb5a4: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eb5a8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1eb5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1eb5ac: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1eb5a8) {
            ctx->pc = 0x1EB604u;
            goto label_1eb604;
        }
    }
    ctx->pc = 0x1EB5B0u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1eb5b0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb5b4: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x1eb5b8: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1eb5bc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb5c0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eb5c4: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1eb5c8:
    // 0x1eb5c8: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x1EB5D0u);
    // 0x1eb5cc: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x1eb5d0u)) {
        return;
    }
label_1eb5d0:
    // 0x1eb5d0: 0x8e220008  lw          $v0, 0x8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x1eb5d0u));
label_1eb5d4:
    // 0x1eb5d4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eb5d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1eb5d8u;
    {
        const bool branch_taken_0x1eb5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5D8u;
        // 0x1eb5dc: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x1eb5dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb5d8) {
            ctx->pc = 0x1EB604u;
            goto label_1eb604;
        }
    }
    ctx->pc = 0x1EB5E0u;
label_1eb5e0:
    {
        uint64_t bb_r2 = 0;
        // 0x1eb5e0: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1eb5e4: 0x9062748c  lbu         $v0, 0x748C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x1eb5e8: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1eb5ec: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eb5f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1eb5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eb5f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1eb5f0) {
            ctx->pc = 0x1EB604u;
            goto label_1eb604;
        }
    }
    ctx->pc = 0x1EB5F8u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1eb5f8: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), ctx->pc = 0x1EB5F8u);
        // 0x1eb5fc: 0xae220004  sw          $v0, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), GPR_U32(ctx, 2), ctx->pc = 0x1EB5FCu);
        // 0x1eb600: 0xae20000c  sw          $zero, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 0), ctx->pc = 0x1EB600u);
    }
label_1eb604:
    // 0x1eb604: 0x26301b90  addiu       $s0, $s1, 0x1B90
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 7056));
label_1eb608:
    // 0x1eb608: 0xc07b7e0  jal         func_1EDF80
    SET_GPR_U32(ctx, 31, 0x1EB610u);
    // 0x1eb60c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EDF80_0x1edf80, 0x1edf80u, 0x1eb610u)) {
        return;
    }
label_1eb610:
    // 0x1eb610: 0xc07b7f6  jal         func_1EDFD8
    SET_GPR_U32(ctx, 31, 0x1EB618u);
    // 0x1eb614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001EDFD8_0x1edfd8, 0x1edfd8u, 0x1eb618u)) {
        return;
    }
    ctx->pc = 0x1EB618u;
label_1eb618:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1eb618: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x1EB618u));
        // 0x1eb61c: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x1EB61Cu));
        // 0x1eb620: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x1EB620u));
        // 0x1eb624: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x1EB624u));
        // 0x1eb628: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1EB628u));
        // 0x1eb62c: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1EB62Cu));
        // 0x1eb630: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1EB630u));
        // 0x1eb634: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1EB634u));
        // 0x1eb638: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1EB638u));
        // 0x1eb63c: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1EB63Cu));
    }
    // 0x1eb640: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1eb644: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB648u;
}