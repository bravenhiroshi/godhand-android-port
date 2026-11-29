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

// Function: func_002E63C0
// Address: 0x2e63c0 - 0x2e64b0
void func_002E63C0_0x2e63c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E63C0_0x2e63c0");
#endif

    if (__builtin_expect(ctx->pc != 0x2e63c0u, 0)) {
        switch (ctx->pc) {
            case 0x2e63e8u: goto label_2e63e8;
            case 0x2e6404u: goto label_2e6404;
            case 0x2e6414u: goto label_2e6414;
            case 0x2e6430u: goto label_2e6430;
            case 0x2e644cu: goto label_2e644c;
            case 0x2e6478u: goto label_2e6478;
            case 0x2e6494u: goto label_2e6494;
            case 0x2e649cu: goto label_2e649c;
            default: break;
        }
    }

    ctx->pc = 0x2e63c0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2e63c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2e63c4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E63C4u);
        // 0x2e63c8: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e63cc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E63CCu);
        // 0x2e63d0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e63d4: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2e63d8: 0x37a70004  ori         $a3, $sp, 0x4
        SET_GPR_U64(ctx, 7, bb_r29 | (uint64_t)(uint16_t)4);
        // 0x2e63dc: 0x8e0502b4  lw          $a1, 0x2B4($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E63DCu));
        // 0x2e63e0: 0xc0c1b1e  jal         func_306C78
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2E63E8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2e63e4: 0x24841dc8  addiu       $a0, $a0, 0x1DC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7624));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306C78_0x306c78, 0x306c78u, 0x2e63e8u)) {
        return;
    }
    ctx->pc = 0x2E63E8u;
label_2e63e8:
    // 0x2e63e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2e63e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2e63ec: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x2e63e8) {
            ctx->pc = 0x2E640Cu;
            goto label_2e640c;
        }
    }
    ctx->pc = 0x2E63F0u;
    {
        uint64_t bb_r4 = 0;
        // 0x2e63f0: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e63f4: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2e63f8: 0x8c8602b4  lw          $a2, 0x2B4($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2E63F8u));
        // 0x2e63fc: 0xc0b67da  jal         func_2D9F68
        SET_GPR_U32(ctx, 31, 0x2E6404u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2e6400: 0x24a5e3b0  addiu       $a1, $a1, -0x1C50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960048));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2e6404u)) {
        return;
    }
    ctx->pc = 0x2E6404u;
label_2e6404:
    // 0x2e6404: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2e6404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e6408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e6404) {
            ctx->pc = 0x2E64A0u;
            goto label_2e64a0;
        }
    }
label_2e640c:
    // 0x2e640c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x2E6414u);
    // 0x2e6410: 0x24040500  addiu       $a0, $zero, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x2e6414u)) {
        return;
    }
label_2e6414:
    // 0x2e6414: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6418: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2e6418u;
    {
        const bool branch_taken_0x2e6418 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6418u;
        // 0x2e641c: 0xae0502b0  sw          $a1, 0x2B0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 688), GPR_U32(ctx, 5), 0x2e641cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6418) {
            ctx->pc = 0x2E6438u;
            goto label_2e6438;
        }
    }
    // 0x2e6420: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2e6424: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6428: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2E6430u);
    // 0x2e642c: 0x24a5e3d8  addiu       $a1, $a1, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960088));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2e6430u)) {
        return;
    }
    ctx->pc = 0x2E6430u;
label_2e6430:
    // 0x2e6430: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2e6430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e6434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e6430) {
            ctx->pc = 0x2E64A0u;
            goto label_2e64a0;
        }
    }
    ctx->pc = 0x2E6438u;
label_2e6438:
    {
        uint64_t bb_r3 = 0;
        // 0x2e6438: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x2E6438u)))));
        // 0x2e643c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E643Cu));
        // 0x2e6440: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6440u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2e6444: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E644Cu);
        // 0x2e6448: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2E6444u, 0x2E644Cu, "JALR")) {
            return;
        }
    }
label_2e644c:
    // 0x2e644c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2e644cu;
    {
        const bool branch_taken_0x2e644c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E644Cu;
        // 0x2e6450: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x2e6450u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e644c) {
            ctx->pc = 0x2E6464u;
            goto label_2e6464;
        }
    }
    // 0x2e6454: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2e6458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e645c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2e645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e6460: 0x24a5e3f8  addiu       $a1, $a1, -0x1C08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960120));
        if (branch_taken_0x2e645c) {
            ctx->pc = 0x2E648Cu;
            goto label_2e648c;
        }
    }
label_2e6464:
    // 0x2e6464: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6468: 0x8e0402b0  lw          $a0, 0x2B0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 688), 0x2e6468u));
    // 0x2e646c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6470: 0xc0525ce  jal         func_149738
    SET_GPR_U32(ctx, 31, 0x2E6478u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6470u;
    // 0x2e6474: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2e6474u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x2e6478u)) {
        return;
    }
    ctx->pc = 0x2E6478u;
label_2e6478:
    // 0x2e6478: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2e6478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2e647c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2e6478) {
            ctx->pc = 0x2E64A0u;
            goto label_2e64a0;
        }
    }
    ctx->pc = 0x2E6480u;
    {
        uint64_t bb_r5 = 0;
        // 0x2e6480: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2e6484: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6488: 0x24a5e418  addiu       $a1, $a1, -0x1BE8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294960152)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2e648c:
    // 0x2e648c: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2E6494u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2e6494u)) {
        return;
    }
label_2e6494:
    // 0x2e6494: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x2E649Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6494u;
    // 0x2e6498: 0x8e0402b0  lw          $a0, 0x2B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 688), 0x2e6498u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x2e649cu)) {
        return;
    }
label_2e649c:
    // 0x2e649c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e649cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e64a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e64a0: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2E64A0u));
        // 0x2e64a4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2E64A4u));
    }
    // 0x2e64a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e64ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E64A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E64B0u;
}