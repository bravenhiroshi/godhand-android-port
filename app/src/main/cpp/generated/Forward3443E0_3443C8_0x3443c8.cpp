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

// Function: Forward3443E0_3443C8
// Address: 0x3443c8 - 0x344520
void Forward3443E0_3443C8_0x3443c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Forward3443E0_3443C8_0x3443c8");
#endif

    if (__builtin_expect(ctx->pc != 0x3443c8u, 0)) {
        switch (ctx->pc) {
            case 0x3443fcu: goto label_3443fc;
            case 0x344404u: goto label_344404;
            case 0x344410u: goto label_344410;
            case 0x344418u: goto label_344418;
            case 0x34442cu: goto label_34442c;
            case 0x344440u: goto label_344440;
            case 0x344454u: goto label_344454;
            case 0x344470u: goto label_344470;
            case 0x34448cu: goto label_34448c;
            case 0x3444a0u: goto label_3444a0;
            case 0x3444b4u: goto label_3444b4;
            case 0x3444bcu: goto label_3444bc;
            case 0x3444c4u: goto label_3444c4;
            case 0x3444ccu: goto label_3444cc;
            case 0x3444d4u: goto label_3444d4;
            case 0x3444e4u: goto label_3444e4;
            case 0x3444f4u: goto label_3444f4;
            default: break;
        }
    }

    ctx->pc = 0x3443c8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3443c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3443cc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3443CCu);
        // 0x3443d0: 0xdfbf0000  ld          $ra, 0x0($sp)
        static_cast<void>(bb_r31 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3443D0u)));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3443d4: 0x80d10f8  j           func_3443E0
    // 0x3443d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x3443E0u;
    goto label_3443e0;
    // 0x3443dc: 0x0  nop
    ctx->pc = 0x3443dcu;
    // NOP
label_3443e0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3443e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3443e4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3443E4u);
        // 0x3443e8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3443ec: 0x12000042  beqz        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x3443ecu;
    {
        const bool branch_taken_0x3443ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3443F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3443ECu;
        // 0x3443f0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x3443f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3443ec) {
            ctx->pc = 0x3444F8u;
            goto label_3444f8;
        }
    }
    // 0x3443f4: 0xc0d25fe  jal         func_3497F8
    SET_GPR_U32(ctx, 31, 0x3443FCu);
    // 0x3443f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003497F8_0x3497f8, 0x3497f8u, 0x3443fcu)) {
        return;
    }
label_3443fc:
    // 0x3443fc: 0xc0d177c  jal         func_345DF0
    SET_GPR_U32(ctx, 31, 0x344404u);
    // 0x344400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00345DF0_0x345df0, 0x345df0u, 0x344404u)) {
        return;
    }
label_344404:
    // 0x344404: 0xae000000  sw          $zero, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x344404u);
    // 0x344408: 0xc0d25fe  jal         func_3497F8
    SET_GPR_U32(ctx, 31, 0x344410u);
    // 0x34440c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003497F8_0x3497f8, 0x3497f8u, 0x344410u)) {
        return;
    }
label_344410:
    // 0x344410: 0xc0d1cdc  jal         func_347370
    SET_GPR_U32(ctx, 31, 0x344418u);
    // 0x344414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00347370_0x347370, 0x347370u, 0x344418u)) {
        return;
    }
label_344418:
    // 0x344418: 0x8e0400a8  lw          $a0, 0xA8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 168), 0x344418u));
    // 0x34441c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34441cu;
    {
        const bool branch_taken_0x34441c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34441c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34441Cu;
            // 0x344420: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x344420u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344430u;
            goto label_344430;
        }
    }
    // 0x344424: 0xc0d1b0c  jal         func_346C30
    SET_GPR_U32(ctx, 31, 0x34442Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward35FB88_346C30_0x346c30, 0x346c30u, 0x34442cu)) {
        return;
    }
label_34442c:
    // 0x34442c: 0x8e040048  lw          $a0, 0x48($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x34442cu));
label_344430:
    // 0x344430: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x344430u;
    {
        const bool branch_taken_0x344430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x344430) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344430u;
            // 0x344434: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x344434u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344444u;
            goto label_344444;
        }
    }
    // 0x344438: 0xc0cd540  jal         func_335500
    SET_GPR_U32(ctx, 31, 0x344440u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335500_0x335500, 0x335500u, 0x344440u)) {
        return;
    }
label_344440:
    // 0x344440: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x344440u));
label_344444:
    // 0x344444: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x344444u;
    {
        const bool branch_taken_0x344444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x344444) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344444u;
            // 0x344448: 0x8e0401c0  lw          $a0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 448), 0x344448u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344458u;
            goto label_344458;
        }
    }
    // 0x34444c: 0xc0d26ae  jal         func_349AB8
    SET_GPR_U32(ctx, 31, 0x344454u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward327D90_349AB8_0x349ab8, 0x349ab8u, 0x344454u)) {
        return;
    }
label_344454:
    // 0x344454: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 448), 0x344454u));
label_344458:
    // 0x344458: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x344458u;
    {
        const bool branch_taken_0x344458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x344458) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344458u;
            // 0x34445c: 0x8e0401e0  lw          $a0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 480), 0x34445cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344474u;
            goto label_344474;
        }
    }
    ctx->pc = 0x344460u;
    {
        uint64_t bb_r3 = 0;
        // 0x344460: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x344460u)))));
        // 0x344464: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x344464u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x344468: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x344470u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x344468u, 0x344470u, "JALR")) {
            return;
        }
    }
label_344470:
    // 0x344470: 0x8e0401e0  lw          $a0, 0x1E0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 480), 0x344470u));
label_344474:
    // 0x344474: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x344474u;
    {
        const bool branch_taken_0x344474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x344474) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344474u;
            // 0x344478: 0x8e0402d0  lw          $a0, 0x2D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 720), 0x344478u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344490u;
            goto label_344490;
        }
    }
    ctx->pc = 0x34447Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x34447c: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x34447Cu)))));
        // 0x344480: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x344480u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x344484: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34448Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x344484u, 0x34448Cu, "JALR")) {
            return;
        }
    }
label_34448c:
    // 0x34448c: 0x8e0402d0  lw          $a0, 0x2D0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 720), 0x34448cu));
label_344490:
    // 0x344490: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x344490u;
    {
        const bool branch_taken_0x344490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x344490) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344490u;
            // 0x344494: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x344494u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3444A4u;
            goto label_3444a4;
        }
    }
    // 0x344498: 0xc0d0ae6  jal         func_342B98
    SET_GPR_U32(ctx, 31, 0x3444A0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00342B98_0x342b98, 0x342b98u, 0x3444a0u)) {
        return;
    }
label_3444a0:
    // 0x3444a0: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3444a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x3444a0u));
label_3444a4:
    // 0x3444a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3444a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3444a4) {
            ctx->pc = 0x3444B4u;
            goto label_3444b4;
        }
    }
    // 0x3444ac: 0xc0d0ef4  jal         func_343BD0
    SET_GPR_U32(ctx, 31, 0x3444B4u);
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFCRE_DestroySfd_0x343bd0, 0x343bd0u, 0x3444b4u)) {
        return;
    }
label_3444b4:
    // 0x3444b4: 0xc0d221c  jal         func_348870
    SET_GPR_U32(ctx, 31, 0x3444BCu);
    // 0x3444b8: 0x26040284  addiu       $a0, $s0, 0x284 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 644));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00348870_0x348870, 0x348870u, 0x3444bcu)) {
        return;
    }
label_3444bc:
    // 0x3444bc: 0xc0d221c  jal         func_348870
    SET_GPR_U32(ctx, 31, 0x3444C4u);
    // 0x3444c0: 0x260402a4  addiu       $a0, $s0, 0x2A4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 676));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00348870_0x348870, 0x348870u, 0x3444c4u)) {
        return;
    }
label_3444c4:
    // 0x3444c4: 0xc0d11c4  jal         func_344710
    SET_GPR_U32(ctx, 31, 0x3444CCu);
    // 0x3444c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00344710_0x344710, 0x344710u, 0x3444ccu)) {
        return;
    }
label_3444cc:
    // 0x3444cc: 0xc0d11e4  jal         func_344790
    SET_GPR_U32(ctx, 31, 0x3444D4u);
    // 0x3444d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00344790_0x344790, 0x344790u, 0x3444d4u)) {
        return;
    }
    ctx->pc = 0x3444D4u;
label_3444d4:
    // 0x3444d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3444d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3444d8: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x3444d4) {
            ctx->pc = 0x3444E4u;
            goto label_3444e4;
        }
    }
    // 0x3444dc: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x3444E4u);
    // 0x3444e0: 0x248476a0  addiu       $a0, $a0, 0x76A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30368));
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x3444e4u)) {
        return;
    }
label_3444e4:
    // 0x3444e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3444e8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3444ec: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x3444F4u);
    // 0x3444f0: 0x24060304  addiu       $a2, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x3444f4u)) {
        return;
    }
label_3444f4:
    // 0x3444f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3444f4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x3444f4u);
label_3444f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3444f8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3444F8u));
        // 0x3444fc: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3444FCu));
    }
    // 0x344500: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x344504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344508u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x344508: 0xac44012c  sw          $a0, 0x12C($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 300), GPR_U32(ctx, 4), ctx->pc = 0x344508u);
        // 0x34450c: 0x0  nop
        // NOP
        // 0x344510: 0x27bd00a0  addiu       $sp, $sp, 0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x344514: 0x0  nop
        // NOP
        // 0x344518: 0x0  nop
        // NOP
        // 0x34451c: 0x0  nop
        // NOP
        ctx->pc = 0x344520u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}