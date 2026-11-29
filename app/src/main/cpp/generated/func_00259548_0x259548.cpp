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

// Function: func_00259548
// Address: 0x259548 - 0x259a88
void func_00259548_0x259548(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259548_0x259548");
#endif

    if (__builtin_expect(ctx->pc != 0x259548u, 0)) {
        switch (ctx->pc) {
            case 0x2595b0u: goto label_2595b0;
            case 0x2595c0u: goto label_2595c0;
            case 0x2595d8u: goto label_2595d8;
            case 0x259690u: goto label_259690;
            case 0x2596bcu: goto label_2596bc;
            case 0x259870u: goto label_259870;
            case 0x259884u: goto label_259884;
            case 0x2598acu: goto label_2598ac;
            case 0x2598d0u: goto label_2598d0;
            case 0x2598e8u: goto label_2598e8;
            case 0x25993cu: goto label_25993c;
            case 0x259994u: goto label_259994;
            case 0x2599c8u: goto label_2599c8;
            case 0x2599f8u: goto label_2599f8;
            case 0x259a50u: goto label_259a50;
            default: break;
        }
    }

    ctx->pc = 0x259548u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x259548: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x25954c: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25954Cu);
        // 0x259550: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259550u);
        // 0x259554: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x259558: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259558u);
        // 0x25955c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259560: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259560u);
        // 0x259564: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259564u);
        // 0x259568: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x259568u);
        // 0x25956c: 0x922302f6  lbu         $v1, 0x2F6($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25956Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x259570: 0x107000d1  beq         $v1, $s0, . + 4 + (0xD1 << 2)
    {
        const bool branch_taken_0x259570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x259574: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x259570) {
            ctx->pc = 0x2598B8u;
            goto label_2598b8;
        }
    }
    ctx->pc = 0x259578u;
    // 0x259578: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x259578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259578) {
            // 0x25957c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x259590u;
            goto label_259590;
        }
    }
    ctx->pc = 0x259580u;
    // 0x259580: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x259580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x259580) {
            ctx->pc = 0x2595A8u;
            goto label_2595a8;
        }
    }
    // 0x259588: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x259588u;
    {
        const bool branch_taken_0x259588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259588u;
        // 0x25958c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25958cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259588) {
            ctx->pc = 0x259A68u;
            goto label_259a68;
        }
    }
    ctx->pc = 0x259590u;
label_259590:
    // 0x259590: 0x10620102  beq         $v1, $v0, . + 4 + (0x102 << 2)
    {
        const bool branch_taken_0x259590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x259594: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x259590) {
            ctx->pc = 0x25999Cu;
            goto label_25999c;
        }
    }
    // 0x259598: 0x10620106  beq         $v1, $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x259598u;
    {
        const bool branch_taken_0x259598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259598u;
        // 0x25959c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25959cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259598) {
            ctx->pc = 0x2599B4u;
            goto label_2599b4;
        }
    }
    // 0x2595a0: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x2595a0u;
    {
        const bool branch_taken_0x2595a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2595A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595A0u;
        // 0x2595a4: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2595a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2595a0) {
            ctx->pc = 0x259A6Cu;
            goto label_259a6c;
        }
    }
label_2595a8:
    // 0x2595a8: 0xc09d036  jal         func_2740D8
    SET_GPR_U32(ctx, 31, 0x2595B0u);
    // 0x2595ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002740D8_0x2740d8, 0x2740d8u, 0x2595b0u)) {
        return;
    }
    ctx->pc = 0x2595B0u;
label_2595b0:
    // 0x2595b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2595b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2595b0) {
            ctx->pc = 0x2595D0u;
            goto label_2595d0;
        }
    }
    // 0x2595b8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2595C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2595c0u)) {
        return;
    }
label_2595c0:
    // 0x2595c0: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2595c4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2595c4u;
    {
        const bool branch_taken_0x2595c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2595c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2595C4u;
            // 0x2595c8: 0xa22017c3  sb          $zero, 0x17C3($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6083), (uint8_t)GPR_U32(ctx, 0), 0x2595c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2595D0u;
            goto label_2595d0;
        }
    }
    // 0x2595cc: 0xa23017c3  sb          $s0, 0x17C3($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6083), (uint8_t)GPR_U32(ctx, 16), 0x2595ccu);
label_2595d0:
    // 0x2595d0: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2595D8u);
    // 0x2595d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2595d8u)) {
        return;
    }
    ctx->pc = 0x2595D8u;
label_2595d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x2595d8: 0x3054ffff  andi        $s4, $v0, 0xFFFF
        SET_GPR_U64(ctx, 20, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x2595dc: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x2595DCu)))));
        // 0x2595e0: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x2595e4: 0x2c830075  sltiu       $v1, $a0, 0x75
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2595e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2595e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2595ec: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2595e8) {
            ctx->pc = 0x259608u;
            goto label_259608;
        }
    }
    ctx->pc = 0x2595F0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2595f0: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2595f4: 0x24422e30  addiu       $v0, $v0, 0x2E30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11824)))));
        // 0x2595f8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2595fc: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2595FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x259600: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259608u: goto label_259608;
            case 0x259630u: goto label_259630;
            case 0x259658u: goto label_259658;
            case 0x2596C4u: goto label_2596c4;
            case 0x2596ECu: goto label_2596ec;
            case 0x259714u: goto label_259714;
            case 0x25973Cu: goto label_25973c;
            case 0x259764u: goto label_259764;
            case 0x25978Cu: goto label_25978c;
            case 0x2597B4u: goto label_2597b4;
            case 0x2597DCu: goto label_2597dc;
            case 0x25981Cu: goto label_25981c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259600u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x259608u;
label_259608:
    {
        uint64_t bb_r2 = 0;
        // 0x259608: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259608u))));
        // 0x25960c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259610: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259610u;
    {
        const bool branch_taken_0x259610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259610u;
        // 0x259614: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259614u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259610) {
            ctx->pc = 0x259624u;
            goto label_259624;
        }
    }
    // 0x259618: 0x8c430608  lw          $v1, 0x608($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1544), 0x259618u));
    // 0x25961c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x25961cu;
    {
        const bool branch_taken_0x25961c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25961Cu;
        // 0x259620: 0x8c44060c  lw          $a0, 0x60C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1548), 0x259620u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25961c) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_259624:
    // 0x259624: 0x8c430610  lw          $v1, 0x610($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1552), 0x259624u));
    // 0x259628: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x259628u;
    {
        const bool branch_taken_0x259628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259628u;
        // 0x25962c: 0x8c440614  lw          $a0, 0x614($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1556), 0x25962cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259628) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x259630u;
label_259630:
    {
        uint64_t bb_r2 = 0;
        // 0x259630: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259630u))));
        // 0x259634: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259638: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259638u;
    {
        const bool branch_taken_0x259638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259638u;
        // 0x25963c: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x25963cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259638) {
            ctx->pc = 0x25964Cu;
            goto label_25964c;
        }
    }
    // 0x259640: 0x8c430b1c  lw          $v1, 0xB1C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2844), 0x259640u));
    // 0x259644: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x259644u;
    {
        const bool branch_taken_0x259644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259644u;
        // 0x259648: 0x8c440b20  lw          $a0, 0xB20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2848), 0x259648u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259644) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_25964c:
    // 0x25964c: 0x8c430b24  lw          $v1, 0xB24($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2852), 0x25964cu));
    // 0x259650: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x259650u;
    {
        const bool branch_taken_0x259650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259650u;
        // 0x259654: 0x8c440b28  lw          $a0, 0xB28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2856), 0x259654u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259650) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x259658u;
label_259658:
    {
        uint64_t bb_r2 = 0;
        // 0x259658: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259658u))));
        // 0x25965c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259660: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259660u;
    {
        const bool branch_taken_0x259660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259660u;
        // 0x259664: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259664u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259660) {
            ctx->pc = 0x259674u;
            goto label_259674;
        }
    }
    // 0x259668: 0x8c430b1c  lw          $v1, 0xB1C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2844), 0x259668u));
    // 0x25966c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25966cu;
    {
        const bool branch_taken_0x25966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25966Cu;
        // 0x259670: 0x8c440b20  lw          $a0, 0xB20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2848), 0x259670u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25966c) {
            ctx->pc = 0x25967Cu;
            goto label_25967c;
        }
    }
    ctx->pc = 0x259674u;
label_259674:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259674: 0x8c430b24  lw          $v1, 0xB24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2852), ctx->pc = 0x259674u));
        // 0x259678: 0x8c440b28  lw          $a0, 0xB28($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2856), ctx->pc = 0x259678u));
    }
label_25967c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x25967c: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x259680: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x259684: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x259688: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x259690u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25968c: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x259690u)) {
        return;
    }
    ctx->pc = 0x259690u;
label_259690:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259690: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x259694: 0x2604ee00  addiu       $a0, $s0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
        // 0x259698: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x25969c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2596a0: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x2596a4: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2596a8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2596ac: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2596b0: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2596b4: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x2596BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2596b8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x2596bcu)) {
        return;
    }
    ctx->pc = 0x2596BCu;
label_2596bc:
    // 0x2596bc: 0x10000062  b           . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x2596bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2596bc) {
            ctx->pc = 0x259848u;
            goto label_259848;
        }
    }
    ctx->pc = 0x2596C4u;
label_2596c4:
    {
        uint64_t bb_r2 = 0;
        // 0x2596c4: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x2596C4u))));
        // 0x2596c8: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2596cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2596ccu;
    {
        const bool branch_taken_0x2596cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596CCu;
        // 0x2596d0: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x2596d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596cc) {
            ctx->pc = 0x2596E0u;
            goto label_2596e0;
        }
    }
    // 0x2596d4: 0x8c430b1c  lw          $v1, 0xB1C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2844), 0x2596d4u));
    // 0x2596d8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2596d8u;
    {
        const bool branch_taken_0x2596d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596D8u;
        // 0x2596dc: 0x8c440b20  lw          $a0, 0xB20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2848), 0x2596dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596d8) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_2596e0:
    // 0x2596e0: 0x8c430b24  lw          $v1, 0xB24($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2852), 0x2596e0u));
    // 0x2596e4: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2596e4u;
    {
        const bool branch_taken_0x2596e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596E4u;
        // 0x2596e8: 0x8c440b28  lw          $a0, 0xB28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2856), 0x2596e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596e4) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x2596ECu;
label_2596ec:
    {
        uint64_t bb_r2 = 0;
        // 0x2596ec: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x2596ECu))));
        // 0x2596f0: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2596f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2596f4u;
    {
        const bool branch_taken_0x2596f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596F4u;
        // 0x2596f8: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x2596f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596f4) {
            ctx->pc = 0x259708u;
            goto label_259708;
        }
    }
    // 0x2596fc: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x2596fcu));
    // 0x259700: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x259700u;
    {
        const bool branch_taken_0x259700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259700u;
        // 0x259704: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x259704u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259700) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_259708:
    // 0x259708: 0x8c43326c  lw          $v1, 0x326C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12908), 0x259708u));
    // 0x25970c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x25970cu;
    {
        const bool branch_taken_0x25970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25970Cu;
        // 0x259710: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x259710u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25970c) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x259714u;
label_259714:
    {
        uint64_t bb_r2 = 0;
        // 0x259714: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259714u))));
        // 0x259718: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25971c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25971cu;
    {
        const bool branch_taken_0x25971c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25971Cu;
        // 0x259720: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259720u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25971c) {
            ctx->pc = 0x259730u;
            goto label_259730;
        }
    }
    // 0x259724: 0x8c433818  lw          $v1, 0x3818($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14360), 0x259724u));
    // 0x259728: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x259728u;
    {
        const bool branch_taken_0x259728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259728u;
        // 0x25972c: 0x8c44381c  lw          $a0, 0x381C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14364), 0x25972cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259728) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_259730:
    // 0x259730: 0x8c433818  lw          $v1, 0x3818($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14360), 0x259730u));
    // 0x259734: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x259734u;
    {
        const bool branch_taken_0x259734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259734u;
        // 0x259738: 0x8c44381c  lw          $a0, 0x381C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14364), 0x259738u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259734) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x25973Cu;
label_25973c:
    {
        uint64_t bb_r2 = 0;
        // 0x25973c: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x25973Cu))));
        // 0x259740: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259744: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259744u;
    {
        const bool branch_taken_0x259744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259744u;
        // 0x259748: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259748u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259744) {
            ctx->pc = 0x259758u;
            goto label_259758;
        }
    }
    // 0x25974c: 0x8c431798  lw          $v1, 0x1798($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6040), 0x25974cu));
    // 0x259750: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x259750u;
    {
        const bool branch_taken_0x259750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259750u;
        // 0x259754: 0x8c44179c  lw          $a0, 0x179C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6044), 0x259754u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259750) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_259758:
    // 0x259758: 0x8c4317a0  lw          $v1, 0x17A0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6048), 0x259758u));
    // 0x25975c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x25975cu;
    {
        const bool branch_taken_0x25975c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25975Cu;
        // 0x259760: 0x8c4417a4  lw          $a0, 0x17A4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6052), 0x259760u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25975c) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x259764u;
label_259764:
    {
        uint64_t bb_r2 = 0;
        // 0x259764: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x259764u))));
        // 0x259768: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25976c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25976cu;
    {
        const bool branch_taken_0x25976c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25976Cu;
        // 0x259770: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259770u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25976c) {
            ctx->pc = 0x259780u;
            goto label_259780;
        }
    }
    // 0x259774: 0x8c431798  lw          $v1, 0x1798($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6040), 0x259774u));
    // 0x259778: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x259778u;
    {
        const bool branch_taken_0x259778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259778u;
        // 0x25977c: 0x8c44179c  lw          $a0, 0x179C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6044), 0x25977cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259778) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_259780:
    // 0x259780: 0x8c4317a0  lw          $v1, 0x17A0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6048), 0x259780u));
    // 0x259784: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x259784u;
    {
        const bool branch_taken_0x259784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259784u;
        // 0x259788: 0x8c4417a4  lw          $a0, 0x17A4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6052), 0x259788u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259784) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x25978Cu;
label_25978c:
    {
        uint64_t bb_r2 = 0;
        // 0x25978c: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x25978Cu))));
        // 0x259790: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259794: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259794u;
    {
        const bool branch_taken_0x259794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259794u;
        // 0x259798: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259798u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259794) {
            ctx->pc = 0x2597A8u;
            goto label_2597a8;
        }
    }
    // 0x25979c: 0x8c430f44  lw          $v1, 0xF44($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3908), 0x25979cu));
    // 0x2597a0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2597a0u;
    {
        const bool branch_taken_0x2597a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597A0u;
        // 0x2597a4: 0x8c440f48  lw          $a0, 0xF48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3912), 0x2597a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597a0) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_2597a8:
    // 0x2597a8: 0x8c430f4c  lw          $v1, 0xF4C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3916), 0x2597a8u));
    // 0x2597ac: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2597acu;
    {
        const bool branch_taken_0x2597ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597ACu;
        // 0x2597b0: 0x8c440f50  lw          $a0, 0xF50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3920), 0x2597b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597ac) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x2597B4u;
label_2597b4:
    {
        uint64_t bb_r2 = 0;
        // 0x2597b4: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x2597B4u))));
        // 0x2597b8: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2597bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2597bcu;
    {
        const bool branch_taken_0x2597bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597BCu;
        // 0x2597c0: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x2597c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597bc) {
            ctx->pc = 0x2597D0u;
            goto label_2597d0;
        }
    }
    // 0x2597c4: 0x8c430608  lw          $v1, 0x608($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1544), 0x2597c4u));
    // 0x2597c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2597c8u;
    {
        const bool branch_taken_0x2597c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597C8u;
        // 0x2597cc: 0x8c44060c  lw          $a0, 0x60C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1548), 0x2597ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597c8) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_2597d0:
    // 0x2597d0: 0x8c430610  lw          $v1, 0x610($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1552), 0x2597d0u));
    // 0x2597d4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2597d4u;
    {
        const bool branch_taken_0x2597d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597D4u;
        // 0x2597d8: 0x8c440614  lw          $a0, 0x614($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1556), 0x2597d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597d4) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x2597DCu;
label_2597dc:
    {
        uint64_t bb_r3 = 0;
        // 0x2597dc: 0x962303ac  lhu         $v1, 0x3AC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x2597DCu))));
        // 0x2597e0: 0x30620008  andi        $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)8);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2597e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2597e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2597e8: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x2597e4) {
            ctx->pc = 0x25980Cu;
            goto label_25980c;
        }
    }
    // 0x2597ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2597ecu;
    {
        const bool branch_taken_0x2597ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597ECu;
        // 0x2597f0: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x2597f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597ec) {
            ctx->pc = 0x259800u;
            goto label_259800;
        }
    }
    // 0x2597f4: 0x8c432e74  lw          $v1, 0x2E74($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11892), 0x2597f4u));
    // 0x2597f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2597f8u;
    {
        const bool branch_taken_0x2597f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597F8u;
        // 0x2597fc: 0x8c442e78  lw          $a0, 0x2E78($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11896), 0x2597fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597f8) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
label_259800:
    // 0x259800: 0x8c432e74  lw          $v1, 0x2E74($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11892), 0x259800u));
    // 0x259804: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x259804u;
    {
        const bool branch_taken_0x259804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259804u;
        // 0x259808: 0x8c442e78  lw          $a0, 0x2E78($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11896), 0x259808u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259804) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x25980Cu;
label_25980c:
    {
        uint64_t bb_r2 = 0;
        // 0x25980c: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x25980Cu)))));
        // 0x259810: 0x8c432e6c  lw          $v1, 0x2E6C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11884), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x259810u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259814: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x259814u;
    {
        const bool branch_taken_0x259814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259814u;
        // 0x259818: 0x8c442e70  lw          $a0, 0x2E70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11888), 0x259818u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259814) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x25981Cu;
label_25981c:
    {
        uint64_t bb_r2 = 0;
        // 0x25981c: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x25981Cu))));
        // 0x259820: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259824: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259824u;
    {
        const bool branch_taken_0x259824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259824u;
        // 0x259828: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x259828u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259824) {
            ctx->pc = 0x259838u;
            goto label_259838;
        }
    }
    // 0x25982c: 0x8c431370  lw          $v1, 0x1370($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4976), 0x25982cu));
    // 0x259830: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x259830u;
    {
        const bool branch_taken_0x259830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259830u;
        // 0x259834: 0x8c441374  lw          $a0, 0x1374($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4980), 0x259834u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259830) {
            ctx->pc = 0x259840u;
            goto label_259840;
        }
    }
    ctx->pc = 0x259838u;
label_259838:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259838: 0x8c431378  lw          $v1, 0x1378($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4984), ctx->pc = 0x259838u));
        // 0x25983c: 0x8c44137c  lw          $a0, 0x137C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4988), ctx->pc = 0x25983Cu));
    }
label_259840:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259840: 0x629821  addu        $s3, $v1, $v0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x259844: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_259848:
    {
        uint64_t bb_r2 = 0;
        // 0x259848: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25984c: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x259850: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259854: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259858: 0x280402d  daddu       $t0, $s4, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25985c: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x259860: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259864: 0x2450ee00  addiu       $s0, $v0, -0x1200
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962688));
        // 0x259868: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x259870u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25986c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x259870u)) {
        return;
    }
    ctx->pc = 0x259870u;
label_259870:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259870: 0x92221866  lbu         $v0, 0x1866($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6246), ctx->pc = 0x259870u))));
        // 0x259874: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x259878: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25987c: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x259884u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25987Cu;
    // 0x259880: 0xa2221866  sb          $v0, 0x1866($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6246), (uint8_t)GPR_U32(ctx, 2), 0x259880u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x259884u)) {
        return;
    }
    ctx->pc = 0x259884u;
label_259884:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x259884: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x259888: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25988c: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x259890: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x259894: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x259898: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25989c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2598a0: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2598a4: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x2598ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2598a8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x2598acu)) {
        return;
    }
    ctx->pc = 0x2598ACu;
label_2598ac:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2598ac: 0x922302f6  lbu         $v1, 0x2F6($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x2598ACu))));
        // 0x2598b0: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x2598b4: 0xa22302f6  sb          $v1, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2598B4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2598b8:
    {
        uint64_t bb_r2 = 0;
        // 0x2598b8: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x2598bc: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2598c0: 0x24502fc0  addiu       $s0, $v0, 0x2FC0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12224));
        // 0x2598c4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2598c8: 0xc04d476  jal         func_1351D8
        SET_GPR_U32(ctx, 31, 0x2598D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2598cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2598C8u, 0x2598D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2598d0:
    // 0x2598d0: 0x922202f7  lbu         $v0, 0x2F7($s1)
    ctx->pc = 0x2598d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x2598d0u));
    // 0x2598d4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2598d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2598d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2598d4) {
            ctx->pc = 0x259928u;
            goto label_259928;
        }
    }
    // 0x2598dc: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598e0: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x2598E8u);
    // 0x2598e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2598E0u, 0x2598E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598E8u;
label_2598e8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2598e8: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x2598ec: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x2598f0: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2598f4: 0x3c030002  lui         $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2598f8: 0xc6200114  lwc1        $f0, 0x114($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 276), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->pc = 0x2598F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2598fc: 0x8e2216d0  lw          $v0, 0x16D0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5840), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2598FCu)))));
        // 0x259900: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x259904: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x259908: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x25990c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x259910: 0xae2216d0  sw          $v0, 0x16D0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x259910u);
        // 0x259914: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x259918: 0xe621054c  swc1        $f1, 0x54C($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x259918u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x25991c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x25991cu;
    {
        const bool branch_taken_0x25991c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x259920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25991Cu;
        // 0x259920: 0xe6200114  swc1        $f0, 0x114($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 276), bits, 0x259920u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25991c) {
            ctx->pc = 0x259928u;
            goto label_259928;
        }
    }
    // 0x259924: 0xe6220114  swc1        $f2, 0x114($s1)
    ctx->pc = 0x259924u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 276), bits, 0x259924u); }
label_259928:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259928: 0x96220434  lhu         $v0, 0x434($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1076), ctx->pc = 0x259928u))));
        // 0x25992c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x259930: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x259934: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25993Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259934u;
    // 0x259938: 0xa6220434  sh          $v0, 0x434($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 2), 0x259938u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x259934u, 0x25993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25993c:
    // 0x25993c: 0x5040004a  beql        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x25993cu;
    {
        const bool branch_taken_0x25993c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25993c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25993Cu;
            // 0x259940: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x259940u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259A68u;
            goto label_259a68;
        }
    }
    // 0x259944: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x259944u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x259944u));
    // 0x259948: 0x1c400010  bgtz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x259948 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x259948) {
            ctx->pc = 0x25998Cu;
            goto label_25998c;
        }
    }
    // 0x259950: 0x922202f7  lbu         $v0, 0x2F7($s1)
    ctx->pc = 0x259950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 759), 0x259950u));
    // 0x259954: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x259954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259958: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x259954) {
            ctx->pc = 0x259964u;
            goto label_259964;
        }
    }
    // 0x25995c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x25995cu;
    {
        const bool branch_taken_0x25995c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25995Cu;
        // 0x259960: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x259960u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25995c) {
            ctx->pc = 0x259A64u;
            goto label_259a64;
        }
    }
    ctx->pc = 0x259964u;
label_259964:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x259964: 0x8e221644  lw          $v0, 0x1644($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5700), ctx->pc = 0x259964u)))));
        // 0x259968: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x25996c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259970: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x259970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259974: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x259970) {
            ctx->pc = 0x259A40u;
            goto label_259a40;
        }
    }
    ctx->pc = 0x259978u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259978: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x25997c: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25997Cu);
        // 0x259980: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259980u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259984: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x259984u;
    {
        const bool branch_taken_0x259984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259984u;
        // 0x259988: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x259988u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259984) {
            ctx->pc = 0x259A60u;
            goto label_259a60;
        }
    }
label_25998c:
    // 0x25998c: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x259994u);
    // 0x259990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x259994u)) {
        return;
    }
label_259994:
    // 0x259994: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x259994u;
    {
        const bool branch_taken_0x259994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259994u;
        // 0x259998: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x259998u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259994) {
            ctx->pc = 0x259A68u;
            goto label_259a68;
        }
    }
    ctx->pc = 0x25999Cu;
label_25999c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x25999c: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x25999Cu))));
        // 0x2599a0: 0x3c014296  lui         $at, 0x4296
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17046 << 16)))));
        // 0x2599a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2599a8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2599ac: 0xe6200600  swc1        $f0, 0x600($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2599ACu); }
        // 0x2599b0: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2599B0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_2599b4:
    {
        uint64_t bb_r4 = 0;
        // 0x2599b4: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x2599b8: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2599bc: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12224)))));
        // 0x2599c0: 0xc04d476  jal         func_1351D8
        SET_GPR_U32(ctx, 31, 0x2599C8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2599c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2599C0u, 0x2599C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599C8u;
label_2599c8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x2599c8: 0x8e2216d0  lw          $v0, 0x16D0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5840), ctx->pc = 0x2599C8u)))));
        // 0x2599cc: 0x3c050002  lui         $a1, 0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2599d0: 0x96230434  lhu         $v1, 0x434($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1076), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2599D0u))));
        // 0x2599d4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2599d8: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x2599dc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2599e0: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x2599e4: 0x34630008  ori         $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8));
        // 0x2599e8: 0xae2216d0  sw          $v0, 0x16D0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2599E8u);
        // 0x2599ec: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2599ECu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x2599f0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2599F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2599F0u;
    // 0x2599f4: 0xa6230434  sh          $v1, 0x434($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 3), 0x2599f4u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2599F0u, 0x2599F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599F8u;
label_2599f8:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2599f8: 0xc6200600  lwc1        $f0, 0x600($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), ctx->pc = 0x2599F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2599fc: 0xc62105a8  lwc1        $f1, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->f[0] = bb_f0; ctx->pc = 0x2599FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x259a00: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x259a04: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x259a08: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x259a0c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x259a10: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x259a10u;
    {
        const bool branch_taken_0x259a10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x259A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A10u;
        // 0x259a14: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x259a14u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x259a10) {
            ctx->pc = 0x259A64u;
            goto label_259a64;
        }
    }
    ctx->pc = 0x259A18u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x259a18: 0x8e221644  lw          $v0, 0x1644($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5700), ctx->pc = 0x259A18u)))));
        // 0x259a1c: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x259a20: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259a24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x259a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x259a28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x259a24) {
            ctx->pc = 0x259A40u;
            goto label_259a40;
        }
    }
    ctx->pc = 0x259A2Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259a2c: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x259a30: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259A30u);
        // 0x259a34: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259A34u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x259a38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x259a38u;
    {
        const bool branch_taken_0x259a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A38u;
        // 0x259a3c: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x259a3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259a38) {
            ctx->pc = 0x259A60u;
            goto label_259a60;
        }
    }
label_259a40:
    // 0x259a40: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a44: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x259a48: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x259A50u);
    // 0x259a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x259a50u)) {
        return;
    }
    ctx->pc = 0x259A50u;
label_259a50:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x259a50: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x259a54: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259A54u);
        // 0x259a58: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259A58u);
        // 0x259a5c: 0xa22302f4  sb          $v1, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x259A5Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_259a60:
    // 0x259a60: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x259a60u);
label_259a64:
    // 0x259a64: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x259a64u));
label_259a68:
    // 0x259a68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x259a68u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x259a68u));
label_259a6c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x259a6c: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x259A6Cu));
        // 0x259a70: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x259A70u));
        // 0x259a74: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x259A74u));
        // 0x259a78: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x259A78u));
    }
    // 0x259a7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x259a80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x259a84: 0x0  nop
    // NOP
    ctx->pc = 0x259a88u;
}