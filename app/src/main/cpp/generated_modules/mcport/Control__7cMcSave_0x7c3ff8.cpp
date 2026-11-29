#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: Control__7cMcSave
// Address: 0x7c3ff8 - 0x7c4140
void Control__7cMcSave_0x7c3ff8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Control__7cMcSave_0x7c3ff8");
#endif

    if (__builtin_expect(ctx->pc != 0x7c3ff8u, 0)) {
        switch (ctx->pc) {
            case 0x7c4038u: goto label_7c4038;
            case 0x7c4048u: goto label_7c4048;
            case 0x7c4058u: goto label_7c4058;
            case 0x7c4068u: goto label_7c4068;
            case 0x7c4078u: goto label_7c4078;
            case 0x7c4088u: goto label_7c4088;
            case 0x7c4098u: goto label_7c4098;
            case 0x7c40a8u: goto label_7c40a8;
            case 0x7c40b8u: goto label_7c40b8;
            case 0x7c40c8u: goto label_7c40c8;
            case 0x7c40d8u: goto label_7c40d8;
            case 0x7c40e8u: goto label_7c40e8;
            case 0x7c40f8u: goto label_7c40f8;
            case 0x7c4108u: goto label_7c4108;
            case 0x7c4118u: goto label_7c4118;
            case 0x7c4128u: goto label_7c4128;
            case 0x7c4130u: goto label_7c4130;
            default: break;
        }
    }


    ctx->pc = 0x7c3ff8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c3ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7c3ffc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3FFCu);
        // 0x7c4000: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C4000u);
        // 0x7c4004: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c4008: 0x8e0300f0  lw          $v1, 0xF0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C4008u)))));
        // 0x7c400c: 0x2c620010  sltiu       $v0, $v1, 0x10
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c4010: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    {
        const bool branch_taken_0x7c4010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c4014: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7c4010) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
    ctx->pc = 0x7C4018u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c4018: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c401c: 0x24420bb0  addiu       $v0, $v0, 0xBB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2992)))));
        // 0x7c4020: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c4024: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C4024u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c4028: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C4030u: goto label_7c4030;
            case 0x7C4040u: goto label_7c4040;
            case 0x7C4050u: goto label_7c4050;
            case 0x7C4060u: goto label_7c4060;
            case 0x7C4070u: goto label_7c4070;
            case 0x7C4080u: goto label_7c4080;
            case 0x7C4090u: goto label_7c4090;
            case 0x7C40A0u: goto label_7c40a0;
            case 0x7C40B0u: goto label_7c40b0;
            case 0x7C40C0u: goto label_7c40c0;
            case 0x7C40D0u: goto label_7c40d0;
            case 0x7C40E0u: goto label_7c40e0;
            case 0x7C40F0u: goto label_7c40f0;
            case 0x7C4100u: goto label_7c4100;
            case 0x7C4110u: goto label_7c4110;
            case 0x7C4120u: goto label_7c4120;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4028u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c4030:
    // 0x7c4030: 0xc1f1050  jal         func_7C4140
    SET_GPR_U32(ctx, 31, 0x7C4038u);
    // 0x7c4034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &slotCheck__7cMcSave_0x7c4140, 0x7C4140u, 0x7C4038u)) {
        return;
    }
    ctx->pc = 0x7C4038u;
label_7c4038:
    // 0x7c4038: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x7c4038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4038) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4040:
    // 0x7c4040: 0xc1f10da  jal         func_7C4368
    SET_GPR_U32(ctx, 31, 0x7C4048u);
    // 0x7c4044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fileCheck__7cMcSave_0x7c4368, 0x7C4368u, 0x7C4048u)) {
        return;
    }
    ctx->pc = 0x7C4048u;
label_7c4048:
    // 0x7c4048: 0x10000037  b           . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x7c4048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4048) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4050:
    // 0x7c4050: 0xc1f11d4  jal         func_7C4750
    SET_GPR_U32(ctx, 31, 0x7C4058u);
    // 0x7c4054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fileLoad__7cMcSave_0x7c4750, 0x7C4750u, 0x7C4058u)) {
        return;
    }
    ctx->pc = 0x7C4058u;
label_7c4058:
    // 0x7c4058: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x7c4058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4058) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4060:
    // 0x7c4060: 0xc1f12c6  jal         func_7C4B18
    SET_GPR_U32(ctx, 31, 0x7C4068u);
    // 0x7c4064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &formatMenu__7cMcSave_0x7c4b18, 0x7C4B18u, 0x7C4068u)) {
        return;
    }
    ctx->pc = 0x7C4068u;
label_7c4068:
    // 0x7c4068: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x7c4068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4068) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4070:
    // 0x7c4070: 0xc1f1368  jal         func_7C4DA0
    SET_GPR_U32(ctx, 31, 0x7C4078u);
    // 0x7c4074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &formatProc__7cMcSave_0x7c4da0, 0x7C4DA0u, 0x7C4078u)) {
        return;
    }
    ctx->pc = 0x7C4078u;
label_7c4078:
    // 0x7c4078: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x7c4078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4078) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4080:
    // 0x7c4080: 0xc1f13fc  jal         func_7C4FF0
    SET_GPR_U32(ctx, 31, 0x7C4088u);
    // 0x7c4084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &formatComplete__7cMcSave_0x7c4ff0, 0x7C4FF0u, 0x7C4088u)) {
        return;
    }
    ctx->pc = 0x7C4088u;
label_7c4088:
    // 0x7c4088: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x7c4088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4088) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4090:
    // 0x7c4090: 0xc1f1468  jal         func_7C51A0
    SET_GPR_U32(ctx, 31, 0x7C4098u);
    // 0x7c4094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &saveMenu__7cMcSave_0x7c51a0, 0x7C51A0u, 0x7C4098u)) {
        return;
    }
    ctx->pc = 0x7C4098u;
label_7c4098:
    // 0x7c4098: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x7c4098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4098) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c40a0:
    // 0x7c40a0: 0xc1f156e  jal         func_7C55B8
    SET_GPR_U32(ctx, 31, 0x7C40A8u);
    // 0x7c40a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &writeChoise__7cMcSave_0x7c55b8, 0x7C55B8u, 0x7C40A8u)) {
        return;
    }
    ctx->pc = 0x7C40A8u;
label_7c40a8:
    // 0x7c40a8: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x7c40a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c40a8) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c40b0:
    // 0x7c40b0: 0xc1f160c  jal         func_7C5830
    SET_GPR_U32(ctx, 31, 0x7C40B8u);
    // 0x7c40b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &overWriteChoise__7cMcSave_0x7c5830, 0x7C5830u, 0x7C40B8u)) {
        return;
    }
    ctx->pc = 0x7C40B8u;
label_7c40b8:
    // 0x7c40b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x7c40b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c40b8) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c40c0:
    // 0x7c40c0: 0xc1f16a8  jal         func_7C5AA0
    SET_GPR_U32(ctx, 31, 0x7C40C8u);
    // 0x7c40c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &deleteFile__7cMcSave_0x7c5aa0, 0x7C5AA0u, 0x7C40C8u)) {
        return;
    }
    ctx->pc = 0x7C40C8u;
label_7c40c8:
    // 0x7c40c8: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7c40c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c40c8) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c40d0:
    // 0x7c40d0: 0xc1f16de  jal         func_7C5B78
    SET_GPR_U32(ctx, 31, 0x7C40D8u);
    // 0x7c40d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &writeFile__7cMcSave_0x7c5b78, 0x7C5B78u, 0x7C40D8u)) {
        return;
    }
    ctx->pc = 0x7C40D8u;
label_7c40d8:
    // 0x7c40d8: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7c40d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c40d8) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c40e0:
    // 0x7c40e0: 0xc1f179c  jal         func_7C5E70
    SET_GPR_U32(ctx, 31, 0x7C40E8u);
    // 0x7c40e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &writeIconData__7cMcSave_0x7c5e70, 0x7C5E70u, 0x7C40E8u)) {
        return;
    }
    ctx->pc = 0x7C40E8u;
label_7c40e8:
    // 0x7c40e8: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7c40e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c40e8) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c40f0:
    // 0x7c40f0: 0xc1f1822  jal         func_7C6088
    SET_GPR_U32(ctx, 31, 0x7C40F8u);
    // 0x7c40f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &writeCheck__7cMcSave_0x7c6088, 0x7C6088u, 0x7C40F8u)) {
        return;
    }
    ctx->pc = 0x7C40F8u;
label_7c40f8:
    // 0x7c40f8: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c40f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c40f8) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4100:
    // 0x7c4100: 0xc1f18a4  jal         func_7C6290
    SET_GPR_U32(ctx, 31, 0x7C4108u);
    // 0x7c4104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &writeIconSys__7cMcSave_0x7c6290, 0x7C6290u, 0x7C4108u)) {
        return;
    }
    ctx->pc = 0x7C4108u;
label_7c4108:
    // 0x7c4108: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7c4108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4108) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4110:
    // 0x7c4110: 0xc1f1916  jal         func_7C6458
    SET_GPR_U32(ctx, 31, 0x7C4118u);
    // 0x7c4114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &complete__7cMcSave_0x7c6458, 0x7C6458u, 0x7C4118u)) {
        return;
    }
    ctx->pc = 0x7C4118u;
label_7c4118:
    // 0x7c4118: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c4118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4118) {
            ctx->pc = 0x7C4128u;
            goto label_7c4128;
        }
    }
label_7c4120:
    // 0x7c4120: 0xc1f195e  jal         func_7C6578
    SET_GPR_U32(ctx, 31, 0x7C4128u);
    // 0x7c4124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &errorProc__7cMcSave_0x7c6578, 0x7C6578u, 0x7C4128u)) {
        return;
    }
label_7c4128:
    // 0x7c4128: 0xc1f1cd2  jal         func_7C7348
    SET_GPR_U32(ctx, 31, 0x7C4130u);
    // 0x7c412c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetDisp__6cMcSys_0x7c7348, 0x7C7348u, 0x7C4130u)) {
        return;
    }
    ctx->pc = 0x7C4130u;
label_7c4130:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c4130: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C4130u));
        // 0x7c4134: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7C4134u));
    }
    // 0x7c4138: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c413c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4140u;
}
} // namespace gh_mcport
