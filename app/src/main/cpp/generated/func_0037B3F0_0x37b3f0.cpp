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

// Function: func_0037B3F0
// Address: 0x37b3f0 - 0x37b518
void func_0037B3F0_0x37b3f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037B3F0_0x37b3f0");
#endif

    if (__builtin_expect(ctx->pc != 0x37b3f0u, 0)) {
        switch (ctx->pc) {
            case 0x37b414u: goto label_37b414;
            case 0x37b41cu: goto label_37b41c;
            case 0x37b440u: goto label_37b440;
            case 0x37b464u: goto label_37b464;
            case 0x37b484u: goto label_37b484;
            case 0x37b4a4u: goto label_37b4a4;
            case 0x37b4c4u: goto label_37b4c4;
            case 0x37b4e4u: goto label_37b4e4;
            case 0x37b504u: goto label_37b504;
            default: break;
        }
    }

    ctx->pc = 0x37b3f0u;

    {
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x37b3f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37b3f4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b3f8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B3F8u);
        // 0x37b3fc: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x37b400: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37B400u);
        // 0x37b404: 0x24e7bd90  addiu       $a3, $a3, -0x4270
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950288)))));
        // 0x37b408: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b40c: 0xc0b837a  jal         func_2E0DE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x37B414u))));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x37b410: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b414u)) {
        return;
    }
label_37b414:
    // 0x37b414: 0xc0e1d0c  jal         func_387430
    SET_GPR_U32(ctx, 31, 0x37B41Cu);
    // 0x37b418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00387430_0x387430, 0x387430u, 0x37b41cu)) {
        return;
    }
label_37b41c:
    // 0x37b41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37b41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b420: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x37b420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x37b424: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x37b420) {
            ctx->pc = 0x37B448u;
            goto label_37b448;
        }
    }
    ctx->pc = 0x37B428u;
    {
        uint64_t bb_r7 = 0;
        // 0x37b428: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37b42c: 0x2404000c  addiu       $a0, $zero, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x37b430: 0x24e7bda0  addiu       $a3, $a3, -0x4260
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950304)))));
        // 0x37b434: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b438: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B440u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b43c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b440u)) {
        return;
    }
label_37b440:
    // 0x37b440: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x37b440u;
    {
        const bool branch_taken_0x37b440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B440u;
        // 0x37b444: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x37b444u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b440) {
            ctx->pc = 0x37B508u;
            goto label_37b508;
        }
    }
    ctx->pc = 0x37B448u;
label_37b448:
    // 0x37b448: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b44c: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b448) {
            ctx->pc = 0x37B464u;
            goto label_37b464;
        }
    }
    ctx->pc = 0x37B450u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b450: 0x2404000c  addiu       $a0, $zero, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x37b454: 0x24e7bda8  addiu       $a3, $a3, -0x4258
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950312)))));
        // 0x37b458: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b45c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B464u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b460: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b464u)) {
        return;
    }
label_37b464:
    // 0x37b464: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x37b464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x37b468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b46c: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b468) {
            ctx->pc = 0x37B484u;
            goto label_37b484;
        }
    }
    ctx->pc = 0x37B470u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b470: 0x2404000c  addiu       $a0, $zero, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x37b474: 0x24e7bdc0  addiu       $a3, $a3, -0x4240
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950336)))));
        // 0x37b478: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b47c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B484u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b480: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b484u)) {
        return;
    }
label_37b484:
    // 0x37b484: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x37b484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x37b488: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b48c: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b488) {
            ctx->pc = 0x37B4A4u;
            goto label_37b4a4;
        }
    }
    ctx->pc = 0x37B490u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b490: 0x2404000f  addiu       $a0, $zero, 0xF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        // 0x37b494: 0x24e7bdc8  addiu       $a3, $a3, -0x4238
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950344)))));
        // 0x37b498: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b49c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B4A4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b4a0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b4a4u)) {
        return;
    }
label_37b4a4:
    // 0x37b4a4: 0x32020008  andi        $v0, $s0, 0x8
    ctx->pc = 0x37b4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x37b4a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b4ac: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b4a8) {
            ctx->pc = 0x37B4C4u;
            goto label_37b4c4;
        }
    }
    ctx->pc = 0x37B4B0u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b4b0: 0x24040012  addiu       $a0, $zero, 0x12
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        // 0x37b4b4: 0x24e7bdd0  addiu       $a3, $a3, -0x4230
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950352)))));
        // 0x37b4b8: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b4bc: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B4C4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b4c0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b4c4u)) {
        return;
    }
label_37b4c4:
    // 0x37b4c4: 0x32020010  andi        $v0, $s0, 0x10
    ctx->pc = 0x37b4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x37b4c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b4cc: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b4c8) {
            ctx->pc = 0x37B4E4u;
            goto label_37b4e4;
        }
    }
    ctx->pc = 0x37B4D0u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b4d0: 0x24040015  addiu       $a0, $zero, 0x15
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        // 0x37b4d4: 0x24e7bdd8  addiu       $a3, $a3, -0x4228
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950360)))));
        // 0x37b4d8: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b4dc: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B4E4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b4e0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b4e4u)) {
        return;
    }
label_37b4e4:
    // 0x37b4e4: 0x32020020  andi        $v0, $s0, 0x20
    ctx->pc = 0x37b4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
    // 0x37b4e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x37b4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37b4ec: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x37b4e8) {
            ctx->pc = 0x37B504u;
            goto label_37b504;
        }
    }
    ctx->pc = 0x37B4F0u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x37b4f0: 0x24040018  addiu       $a0, $zero, 0x18
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        // 0x37b4f4: 0x24e7bde0  addiu       $a3, $a3, -0x4220
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950368)))));
        // 0x37b4f8: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x37b4fc: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37B504u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37b500: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37b504u)) {
        return;
    }
label_37b504:
    // 0x37b504: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x37b504u));
label_37b508:
    // 0x37b508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b508u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x37b508u));
    // 0x37b50c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37b510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37b514: 0x0  nop
    // NOP
    ctx->pc = 0x37b518u;
}