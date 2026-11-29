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

// Function: func_003292D8
// Address: 0x3292d8 - 0x329438
void func_003292D8_0x3292d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003292D8_0x3292d8");
#endif

    if (__builtin_expect(ctx->pc != 0x3292d8u, 0)) {
        switch (ctx->pc) {
            case 0x329300u: goto label_329300;
            case 0x329318u: goto label_329318;
            case 0x329328u: goto label_329328;
            case 0x329340u: goto label_329340;
            case 0x329348u: goto label_329348;
            case 0x329358u: goto label_329358;
            case 0x329360u: goto label_329360;
            case 0x329374u: goto label_329374;
            case 0x329388u: goto label_329388;
            case 0x3293c8u: goto label_3293c8;
            case 0x3293d0u: goto label_3293d0;
            case 0x3293d8u: goto label_3293d8;
            default: break;
        }
    }

    ctx->pc = 0x3292d8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3292d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3292dc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3292e0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3292E0u);
        // 0x3292e4: 0x3c100033  lui         $s0, 0x33
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x3292e8: 0x261092c0  addiu       $s0, $s0, -0x6D40
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294939328)))));
        // 0x3292ec: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3292ECu);
        // 0x3292f0: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3292f4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3292F4u);
        // 0x3292f8: 0xc0cc39c  jal         func_330E70
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x329300u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3292fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330E70_0x330e70, 0x330e70u, 0x329300u)) {
        return;
    }
    ctx->pc = 0x329300u;
label_329300:
    {
        uint64_t bb_r4 = 0;
        // 0x329300: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x329304: 0x3c050033  lui         $a1, 0x33
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
        // 0x329308: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32930c: 0x24841f50  addiu       $a0, $a0, 0x1F50
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8016)))));
        // 0x329310: 0xc0cc0c6  jal         func_330318
        SET_GPR_U32(ctx, 31, 0x329318u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x329314: 0x24a56318  addiu       $a1, $a1, 0x6318 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25368));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330318_0x330318, 0x330318u, 0x329318u)) {
        return;
    }
label_329318:
    // 0x329318: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32931c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329320: 0xc0cc39c  jal         func_330E70
    SET_GPR_U32(ctx, 31, 0x329328u);
    // 0x329324: 0x3c100045  lui         $s0, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330E70_0x330e70, 0x330e70u, 0x329328u)) {
        return;
    }
    ctx->pc = 0x329328u;
label_329328:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x329328: 0x3c050033  lui         $a1, 0x33
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)51 << 16)))));
        // 0x32932c: 0x26101f58  addiu       $s0, $s0, 0x1F58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 8024)))));
        // 0x329330: 0x24a53fa0  addiu       $a1, $a1, 0x3FA0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 16288)))));
        // 0x329334: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x329338: 0xc0cc0c6  jal         func_330318
        SET_GPR_U32(ctx, 31, 0x329340u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32933c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330318_0x330318, 0x330318u, 0x329340u)) {
        return;
    }
label_329340:
    // 0x329340: 0xc0cc160  jal         func_330580
    SET_GPR_U32(ctx, 31, 0x329348u);
    // 0x329344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330580_0x330580, 0x330580u, 0x329348u)) {
        return;
    }
    ctx->pc = 0x329348u;
label_329348:
    // 0x329348: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x329348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x32934c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x329348) {
            ctx->pc = 0x3293C0u;
            goto label_3293c0;
        }
    }
    // 0x329350: 0xc0cd486  jal         func_335218
    SET_GPR_U32(ctx, 31, 0x329358u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329350u;
    // 0x329354: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x329354u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335218_0x335218, 0x335218u, 0x329358u)) {
        return;
    }
label_329358:
    // 0x329358: 0xc0cd492  jal         func_335248
    SET_GPR_U32(ctx, 31, 0x329360u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329358u;
    // 0x32935c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x32935cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335248_0x335248, 0x335248u, 0x329360u)) {
        return;
    }
label_329360:
    // 0x329360: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x329360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x329360u));
    // 0x329364: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x329364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x329368: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x329364) {
            ctx->pc = 0x329380u;
            goto label_329380;
        }
    }
    // 0x32936c: 0xc0ccfd8  jal         func_333F60
    SET_GPR_U32(ctx, 31, 0x329374u);
    // 0x329370: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward331C98_333F60_0x333f60, 0x333f60u, 0x329374u)) {
        return;
    }
label_329374:
    // 0x329374: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x329374u;
    {
        const bool branch_taken_0x329374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329374u;
        // 0x329378: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x329378u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329374) {
            ctx->pc = 0x32938Cu;
            goto label_32938c;
        }
    }
    // 0x32937c: 0x0  nop
    // NOP
label_329380:
    // 0x329380: 0xc0ccfd8  jal         func_333F60
    SET_GPR_U32(ctx, 31, 0x329388u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward331C98_333F60_0x333f60, 0x333f60u, 0x329388u)) {
        return;
    }
label_329388:
    // 0x329388: 0x8e22000c  lw          $v0, 0xC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x329388u));
label_32938c:
    // 0x32938c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32938cu;
    {
        const bool branch_taken_0x32938c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x329390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32938Cu;
        // 0x329390: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x329390u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32938c) {
            ctx->pc = 0x3293A8u;
            goto label_3293a8;
        }
    }
    ctx->pc = 0x329394u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x329394: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x329398: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x329398u));
        // 0x32939c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x32939Cu));
    }
    // 0x3293a0: 0x80ccfe0  j           func_333F80
    // 0x3293a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x333F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333F80u, 0x3293A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3293A8u;
label_3293a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3293a8: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3293ac: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3293ACu));
        // 0x3293b0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3293B0u));
    }
    // 0x3293b4: 0x80ccfe0  j           func_333F80
    // 0x3293b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x333F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333F80u, 0x3293B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3293bc: 0x0  nop
    // NOP
label_3293c0:
    // 0x3293c0: 0xc0cd486  jal         func_335218
    SET_GPR_U32(ctx, 31, 0x3293C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335218_0x335218, 0x335218u, 0x3293c8u)) {
        return;
    }
label_3293c8:
    // 0x3293c8: 0xc0cd492  jal         func_335248
    SET_GPR_U32(ctx, 31, 0x3293D0u);
    // 0x3293cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335248_0x335248, 0x335248u, 0x3293d0u)) {
        return;
    }
label_3293d0:
    // 0x3293d0: 0xc0ccfd8  jal         func_333F60
    SET_GPR_U32(ctx, 31, 0x3293D8u);
    // 0x3293d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward331C98_333F60_0x333f60, 0x333f60u, 0x3293d8u)) {
        return;
    }
    ctx->pc = 0x3293D8u;
label_3293d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3293d8: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3293dc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3293DCu));
        // 0x3293e0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3293E0u));
        // 0x3293e4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3293E4u));
    }
    // 0x3293e8: 0x80ccfe0  j           func_333F80
    // 0x3293ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x333F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333F80u, 0x3293E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3293F0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3293f0: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3293f4: 0x0  nop
        // NOP
        // 0x3293f8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3293fc: 0x0  nop
        // NOP
        // 0x329400: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x329404: 0x0  nop
        // NOP
        // 0x329408: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329408u)))));
        // 0x32940c: 0x0  nop
        // NOP
        // 0x329410: 0xac440000  sw          $a0, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x329410u);
        // 0x329414: 0x0  nop
        // NOP
        // 0x329418: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32941c: 0x0  nop
        // NOP
        // 0x329420: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x329424: 0x0  nop
        // NOP
        // 0x329428: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32942c: 0x0  nop
        // NOP
        // 0x329430: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x329434: 0x0  nop
        // NOP
        ctx->pc = 0x329438u;
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}