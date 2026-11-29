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

// Function: UpdateBetAdjustScreenB
// Address: 0x1d8120 - 0x1d8480
void UpdateBetAdjustScreenB_0x1d8120(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateBetAdjustScreenB_0x1d8120");
#endif

    if (__builtin_expect(ctx->pc != 0x1d8120u, 0)) {
        switch (ctx->pc) {
            case 0x1d815cu: goto label_1d815c;
            case 0x1d8168u: goto label_1d8168;
            case 0x1d81b8u: goto label_1d81b8;
            case 0x1d81c4u: goto label_1d81c4;
            case 0x1d8208u: goto label_1d8208;
            case 0x1d8214u: goto label_1d8214;
            case 0x1d8264u: goto label_1d8264;
            case 0x1d8274u: goto label_1d8274;
            case 0x1d82a4u: goto label_1d82a4;
            case 0x1d82d8u: goto label_1d82d8;
            case 0x1d82f0u: goto label_1d82f0;
            case 0x1d82fcu: goto label_1d82fc;
            case 0x1d8308u: goto label_1d8308;
            case 0x1d8320u: goto label_1d8320;
            case 0x1d832cu: goto label_1d832c;
            case 0x1d8364u: goto label_1d8364;
            case 0x1d8388u: goto label_1d8388;
            case 0x1d83acu: goto label_1d83ac;
            case 0x1d83d0u: goto label_1d83d0;
            case 0x1d83f4u: goto label_1d83f4;
            case 0x1d8414u: goto label_1d8414;
            case 0x1d842cu: goto label_1d842c;
            case 0x1d8450u: goto label_1d8450;
            case 0x1d846cu: goto label_1d846c;
            default: break;
        }
    }

    ctx->pc = 0x1d8120u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d8120: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1d8124: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D8124u);
        // 0x1d8128: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D8128u);
        // 0x1d812c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d8130: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D8130u);
        // 0x1d8134: 0x92233025  lbu         $v1, 0x3025($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 12325), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D8134u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d8138: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d8138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1d813c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1d8138) {
            ctx->pc = 0x1D8150u;
            goto label_1d8150;
        }
    }
    ctx->pc = 0x1D8140u;
    // 0x1d8140: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1d8140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1d8144: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1d8140) {
            ctx->pc = 0x1D8178u;
            goto label_1d8178;
        }
    }
    // 0x1d8148: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x1d8148u;
    {
        const bool branch_taken_0x1d8148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8148u;
        // 0x1d814c: 0x8e263034  lw          $a2, 0x3034($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d814cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8148) {
            ctx->pc = 0x1D8368u;
            goto label_1d8368;
        }
    }
label_1d8150:
    // 0x1d8150: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8154: 0xc077678  jal         func_1DD9E0
    SET_GPR_U32(ctx, 31, 0x1D815Cu);
    // 0x1d8158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD9E0_0x1dd9e0, 0x1dd9e0u, 0x1d815cu)) {
        return;
    }
label_1d815c:
    // 0x1d815c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8160: 0xc077742  jal         func_1DDD08
    SET_GPR_U32(ctx, 31, 0x1D8168u);
    // 0x1d8164: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField630_1DDD08_0x1ddd08, 0x1ddd08u, 0x1d8168u)) {
        return;
    }
    ctx->pc = 0x1D8168u;
label_1d8168:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8168: 0x92223025  lbu         $v0, 0x3025($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), ctx->pc = 0x1D8168u))));
        // 0x1d816c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1d8170: 0xa2223025  sb          $v0, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D8170u);
        // 0x1d8174: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d8178:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x1d8178: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d817c: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d8180: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d8184: 0x21338  dsll        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 12));
        // 0x1d8188: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x1d818c: 0xdc6401b0  ld          $a0, 0x1B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D818Cu)));
        // 0x1d8190: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d8194: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1d8194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8194) {
            ctx->pc = 0x1D81E4u;
            goto label_1d81e4;
        }
    }
    ctx->pc = 0x1D819Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d819c: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D819Cu)))));
        // 0x1d81a0: 0x8e233030  lw          $v1, 0x3030($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12336), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D81A0u)))));
        // 0x1d81a4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d81a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d81a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d81ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d81a8) {
            ctx->pc = 0x1D81D0u;
            goto label_1d81d0;
        }
    }
    // 0x1d81b0: 0xc077678  jal         func_1DD9E0
    SET_GPR_U32(ctx, 31, 0x1D81B8u);
    // 0x1d81b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD9E0_0x1dd9e0, 0x1dd9e0u, 0x1d81b8u)) {
        return;
    }
label_1d81b8:
    // 0x1d81b8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81bc: 0xc077742  jal         func_1DDD08
    SET_GPR_U32(ctx, 31, 0x1D81C4u);
    // 0x1d81c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField630_1DDD08_0x1ddd08, 0x1ddd08u, 0x1d81c4u)) {
        return;
    }
    ctx->pc = 0x1D81C4u;
label_1d81c4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d81c4: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x1d81c8: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D81C8u);
        // 0x1d81cc: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D81CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d81d0:
    {
        uint64_t bb_r4 = 0;
        // 0x1d81d0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d81d4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d81d8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d81dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x1d81dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d81e0: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        if (branch_taken_0x1d81dc) {
            ctx->pc = 0x1D8290u;
            goto label_1d8290;
        }
    }
    ctx->pc = 0x1D81E4u;
label_1d81e4:
    {
        uint64_t bb_r2 = 0;
        // 0x1d81e4: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d81e8: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d81ec: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d81f0: 0x212b8  dsll        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 10));
        // 0x1d81f4: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d81f8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1d81f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d81fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d81f8) {
            ctx->pc = 0x1D8240u;
            goto label_1d8240;
        }
    }
    // 0x1d8200: 0xc077678  jal         func_1DD9E0
    SET_GPR_U32(ctx, 31, 0x1D8208u);
    // 0x1d8204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD9E0_0x1dd9e0, 0x1dd9e0u, 0x1d8208u)) {
        return;
    }
label_1d8208:
    // 0x1d8208: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d820c: 0xc077742  jal         func_1DDD08
    SET_GPR_U32(ctx, 31, 0x1D8214u);
    // 0x1d8210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField630_1DDD08_0x1ddd08, 0x1ddd08u, 0x1d8214u)) {
        return;
    }
label_1d8214:
    // 0x1d8214: 0x8e223034  lw          $v0, 0x3034($s1)
    ctx->pc = 0x1d8214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8214u));
    // 0x1d8218: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d821c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1d8218) {
            ctx->pc = 0x1D8224u;
            goto label_1d8224;
        }
    }
    // 0x1d8220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d8224:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8224: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1D8224u);
        // 0x1d8228: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x1D8228u);
        // 0x1d822c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d8230: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d8234: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d8238: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1d8238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d823c: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        if (branch_taken_0x1d8238) {
            ctx->pc = 0x1D8290u;
            goto label_1d8290;
        }
    }
    ctx->pc = 0x1D8240u;
label_1d8240:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1d8240: 0xdc6301a0  ld          $v1, 0x1A0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 416), ctx->pc = 0x1D8240u)));
        // 0x1d8244: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1d8248: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d824c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x1d824c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d8250: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1d824c) {
            ctx->pc = 0x1D82ACu;
            goto label_1d82ac;
        }
    }
    // 0x1d8254: 0x8e253034  lw          $a1, 0x3034($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8254u));
    // 0x1d8258: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d825c: 0xc07e9d4  jal         func_1FA750
    SET_GPR_U32(ctx, 31, 0x1D8264u);
    // 0x1d8260: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1d8264u)) {
        return;
    }
    ctx->pc = 0x1D8264u;
label_1d8264:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8264: 0xae203034  sw          $zero, 0x3034($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), GPR_U32(ctx, 0), ctx->pc = 0x1D8264u);
        // 0x1d8268: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d826c: 0xc077486  jal         func_1DD218
        SET_GPR_U32(ctx, 31, 0x1D8274u);
    }
    // 0x1d8270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1DD218_0x1dd218, 0x1dd218u, 0x1d8274u)) {
        return;
    }
    ctx->pc = 0x1D8274u;
label_1d8274:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8274: 0x24020015  addiu       $v0, $zero, 0x15
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 21)))));
        // 0x1d8278: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d827c: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D827Cu);
        // 0x1d8280: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d8284: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D8284u);
        // 0x1d8288: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d828c: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1d8290:
    // 0x1d8290: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8294: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8298: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d829c: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x1D82A4u);
    // 0x1d82a0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d82a4u)) {
        return;
    }
label_1d82a4:
    // 0x1d82a4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1d82a4u;
    {
        const bool branch_taken_0x1d82a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82A4u;
        // 0x1d82a8: 0x8e263034  lw          $a2, 0x3034($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d82a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d82a4) {
            ctx->pc = 0x1D8368u;
            goto label_1d8368;
        }
    }
    ctx->pc = 0x1D82ACu;
label_1d82ac:
    {
        uint64_t bb_r2 = 0;
        // 0x1d82ac: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x1d82b0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d82b4: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1d82b4u;
    {
        const bool branch_taken_0x1d82b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d82b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D82B4u;
            // 0x1d82b8: 0x8e263034  lw          $a2, 0x3034($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d82b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8368u;
            goto label_1d8368;
        }
    }
    // 0x1d82bc: 0x8e223034  lw          $v0, 0x3034($s1)
    ctx->pc = 0x1d82bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d82bcu));
    // 0x1d82c0: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1d82c0 = (GPR_S64(ctx, 2) <= 0);
        // 0x1d82c4: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1d82c0) {
            ctx->pc = 0x1D8334u;
            goto label_1d8334;
        }
    }
    ctx->pc = 0x1D82C8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1d82c8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d82cc: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x1d82d0: 0xc07e9d4  jal         func_1FA750
        SET_GPR_U32(ctx, 31, 0x1D82D8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d82d4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1d82d8u)) {
        return;
    }
    ctx->pc = 0x1D82D8u;
label_1d82d8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d82d8: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D82D8u)))));
        // 0x1d82dc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d82e0: 0x2442ff9c  addiu       $v0, $v0, -0x64
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967196)))));
        // 0x1d82e4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d82e8: 0xc077486  jal         func_1DD218
    SET_GPR_U32(ctx, 31, 0x1D82F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D82E8u;
    // 0x1d82ec: 0xae223034  sw          $v0, 0x3034($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12340), GPR_U32(ctx, 2), 0x1d82ecu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1DD218_0x1dd218, 0x1dd218u, 0x1d82f0u)) {
        return;
    }
label_1d82f0:
    // 0x1d82f0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d82f4: 0xc0775dc  jal         func_1DD770
    SET_GPR_U32(ctx, 31, 0x1D82FCu);
    // 0x1d82f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD770_0x1dd770, 0x1dd770u, 0x1d82fcu)) {
        return;
    }
label_1d82fc:
    // 0x1d82fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8300: 0xc077610  jal         func_1DD840
    SET_GPR_U32(ctx, 31, 0x1D8308u);
    // 0x1d8304: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD840_0x1dd840, 0x1dd840u, 0x1d8308u)) {
        return;
    }
label_1d8308:
    // 0x1d8308: 0x8e223034  lw          $v0, 0x3034($s1)
    ctx->pc = 0x1d8308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8308u));
    // 0x1d830c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1d830c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d8310: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1d830c) {
            ctx->pc = 0x1D8344u;
            goto label_1d8344;
        }
    }
    // 0x1d8314: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8318: 0xc077644  jal         func_1DD910
    SET_GPR_U32(ctx, 31, 0x1D8320u);
    // 0x1d831c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD910_0x1dd910, 0x1dd910u, 0x1d8320u)) {
        return;
    }
label_1d8320:
    // 0x1d8320: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8324: 0xc077568  jal         func_1DD5A0
    SET_GPR_U32(ctx, 31, 0x1D832Cu);
    // 0x1d8328: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD5A0_0x1dd5a0, 0x1dd5a0u, 0x1d832cu)) {
        return;
    }
    ctx->pc = 0x1D832Cu;
label_1d832c:
    // 0x1d832c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d832c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d8330: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1d832c) {
            ctx->pc = 0x1D8344u;
            goto label_1d8344;
        }
    }
    ctx->pc = 0x1D8334u;
label_1d8334:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8334: 0x24020015  addiu       $v0, $zero, 0x15
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 21)))));
        // 0x1d8338: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D8338u);
        // 0x1d833c: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D833Cu);
        // 0x1d8340: 0x3c040060  lui         $a0, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d8344:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1d8344: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d8348: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d834c: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x1d8350: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d8354: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d8358: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d835c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D8364u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d8360: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d8364u)) {
        return;
    }
label_1d8364:
    // 0x1d8364: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d8364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8364u));
label_1d8368:
    // 0x1d8368: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d8368 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d836c: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1d8368) {
            ctx->pc = 0x1D8378u;
            goto label_1d8378;
        }
    }
    ctx->pc = 0x1D8370u;
    // 0x1d8370: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d8374: 0xc23018  mult        $a2, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x1d8370) {
            ctx->pc = 0x1D837Cu;
            goto label_1d837c;
        }
    }
label_1d8378:
    // 0x1d8378: 0x24060032  addiu       $a2, $zero, 0x32
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_1d837c:
    // 0x1d837c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8380: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D8388u);
    // 0x1d8384: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8388u)) {
        return;
    }
label_1d8388:
    // 0x1d8388: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d8388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8388u));
    // 0x1d838c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d838c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d8390: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1d838c) {
            ctx->pc = 0x1D839Cu;
            goto label_1d839c;
        }
    }
    ctx->pc = 0x1D8394u;
    // 0x1d8394: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d8398: 0xc23018  mult        $a2, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x1d8394) {
            ctx->pc = 0x1D83A0u;
            goto label_1d83a0;
        }
    }
label_1d839c:
    // 0x1d839c: 0x24060014  addiu       $a2, $zero, 0x14
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1d83a0:
    // 0x1d83a0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d83a4: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D83ACu);
    // 0x1d83a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d83acu)) {
        return;
    }
label_1d83ac:
    // 0x1d83ac: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d83acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d83acu));
    // 0x1d83b0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d83b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d83b4: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        if (branch_taken_0x1d83b0) {
            ctx->pc = 0x1D83C0u;
            goto label_1d83c0;
        }
    }
    ctx->pc = 0x1D83B8u;
    // 0x1d83b8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d83b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d83bc: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        if (branch_taken_0x1d83b8) {
            ctx->pc = 0x1D83C4u;
            goto label_1d83c4;
        }
    }
label_1d83c0:
    // 0x1d83c0: 0x2406000f  addiu       $a2, $zero, 0xF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1d83c4:
    // 0x1d83c4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d83c8: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D83D0u);
    // 0x1d83cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d83d0u)) {
        return;
    }
label_1d83d0:
    // 0x1d83d0: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d83d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d83d0u));
    // 0x1d83d4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d83d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d83d8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1d83d4) {
            ctx->pc = 0x1D83E4u;
            goto label_1d83e4;
        }
    }
    ctx->pc = 0x1D83DCu;
    // 0x1d83dc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d83dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d83e0: 0xc23018  mult        $a2, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x1d83dc) {
            ctx->pc = 0x1D83E8u;
            goto label_1d83e8;
        }
    }
label_1d83e4:
    // 0x1d83e4: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d83e8:
    // 0x1d83e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d83ec: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D83F4u);
    // 0x1d83f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d83f4u)) {
        return;
    }
    ctx->pc = 0x1D83F4u;
label_1d83f4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d83f4: 0x24100008  addiu       $s0, $zero, 0x8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x1d83f8: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D83F8u)))));
        // 0x1d83fc: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x1d8400: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d8404: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d8408: 0x230c0  sll         $a2, $v0, 3
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3));
        // 0x1d840c: 0xc077592  jal         func_1DD648
        SET_GPR_U32(ctx, 31, 0x1D8414u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d8410: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8414u)) {
        return;
    }
    ctx->pc = 0x1D8414u;
label_1d8414:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8414: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D8414u)))));
        // 0x1d8418: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d841c: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x1d8420: 0x230c0  sll         $a2, $v0, 3
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3));
        // 0x1d8424: 0xc077592  jal         func_1DD648
        SET_GPR_U32(ctx, 31, 0x1D842Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d8428: 0x202300a  movz        $a2, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d842cu)) {
        return;
    }
label_1d842c:
    // 0x1d842c: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d842cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d842cu));
    // 0x1d8430: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d8430 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d8434: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x1d8430) {
            ctx->pc = 0x1D8440u;
            goto label_1d8440;
        }
    }
    ctx->pc = 0x1D8438u;
    // 0x1d8438: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d843c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        if (branch_taken_0x1d8438) {
            ctx->pc = 0x1D8444u;
            goto label_1d8444;
        }
    }
label_1d8440:
    // 0x1d8440: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d8444:
    // 0x1d8444: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8448: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D8450u);
    // 0x1d844c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8450u)) {
        return;
    }
    ctx->pc = 0x1D8450u;
label_1d8450:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8450: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D8450u)))));
        // 0x1d8454: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d8458: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d845c: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x1d8460: 0x23040  sll         $a2, $v0, 1
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1));
        // 0x1d8464: 0xc077592  jal         func_1DD648
        SET_GPR_U32(ctx, 31, 0x1D846Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d8468: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d846cu)) {
        return;
    }
    ctx->pc = 0x1D846Cu;
label_1d846c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d846c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1D846Cu));
        // 0x1d8470: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D8470u));
        // 0x1d8474: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D8474u));
    }
    // 0x1d8478: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d847c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8480u;
}