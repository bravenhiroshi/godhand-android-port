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

// Function: cSeData_LoadFile
// Address: 0x2cf600 - 0x2cf6f8
void cSeData_LoadFile_0x2cf600(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSeData_LoadFile_0x2cf600");
#endif

    if (__builtin_expect(ctx->pc != 0x2cf600u, 0)) {
        switch (ctx->pc) {
            case 0x2cf640u: goto label_2cf640;
            case 0x2cf660u: goto label_2cf660;
            case 0x2cf674u: goto label_2cf674;
            case 0x2cf688u: goto label_2cf688;
            case 0x2cf6b0u: goto label_2cf6b0;
            case 0x2cf6ccu: goto label_2cf6cc;
            case 0x2cf6dcu: goto label_2cf6dc;
            default: break;
        }
    }

    ctx->pc = 0x2cf600u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cf600: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2cf604: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF604u);
        // 0x2cf608: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF608u);
        // 0x2cf60c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf610: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF610u);
        // 0x2cf614: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf618: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF618u);
        // 0x2cf61c: 0x8e020000  lw          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF61Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cf620: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2cf620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cf624: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf620) {
            ctx->pc = 0x2CF640u;
            goto label_2cf640;
        }
    }
    // 0x2cf628: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x2cf62c: 0x8c437a2c  lw          $v1, 0x7A2C($v0)
    ctx->pc = 0x2cf62cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A2Cu));
    // 0x2cf630: 0x461002b  bgez        $v1, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x2cf630 = (GPR_S64(ctx, 3) >= 0);
        // 0x2cf634: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf630) {
            ctx->pc = 0x2CF6E0u;
            goto label_2cf6e0;
        }
    }
    // 0x2cf638: 0xc0b3cc4  jal         func_2CF310
    SET_GPR_U32(ctx, 31, 0x2CF640u);
    // 0x2cf63c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_Release_0x2cf310, 0x2cf310u, 0x2cf640u)) {
        return;
    }
    ctx->pc = 0x2CF640u;
label_2cf640:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cf640: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x2cf644: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2cf648: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x2cf64c: 0xae11002c  sw          $s1, 0x2C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF64Cu);
        // 0x2cf650: 0xae03003c  sw          $v1, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF650u);
        // 0x2cf654: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cf658: 0xc0b3f54  jal         func_2CFD50
    SET_GPR_U32(ctx, 31, 0x2CF660u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF658u;
    // 0x2cf65c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x2cf65cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_SelectHeap_0x2cfd50, 0x2cfd50u, 0x2cf660u)) {
        return;
    }
    ctx->pc = 0x2CF660u;
label_2cf660:
    {
        uint64_t bb_r5 = 0;
        // 0x2cf660: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2cf664: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf668: 0x24a5cf68  addiu       $a1, $a1, -0x3098
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294954856)))));
        // 0x2cf66c: 0xc0e9b16  jal         func_3A6C58
        SET_GPR_U32(ctx, 31, 0x2CF674u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2cf670: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6C58_0x3a6c58, 0x3a6c58u, 0x2cf674u)) {
        return;
    }
    ctx->pc = 0x2CF674u;
label_2cf674:
    {
        uint64_t bb_r3 = 0;
        // 0x2cf674: 0x3c030058  lui         $v1, 0x58
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2cf678: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf67c: 0x24713f20  addiu       $s1, $v1, 0x3F20
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16160));
        // 0x2cf680: 0xc08047e  jal         func_2011F8
        SET_GPR_U32(ctx, 31, 0x2CF688u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cf684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDvd_FileExist_0x2011f8, 0x2011f8u, 0x2cf688u)) {
        return;
    }
    ctx->pc = 0x2CF688u;
label_2cf688:
    // 0x2cf688: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2cf688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cf68c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf688) {
            ctx->pc = 0x2CF6C4u;
            goto label_2cf6c4;
        }
    }
    ctx->pc = 0x2CF690u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cf690: 0x8e070008  lw          $a3, 0x8($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x2CF690u));
        // 0x2cf694: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf698: 0x26060010  addiu       $a2, $s0, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16));
        // 0x2cf69c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf6a0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf6a4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf6a8: 0xc08032c  jal         func_200CB0
        SET_GPR_U32(ctx, 31, 0x2CF6B0u);
    }
    // 0x2cf6ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x200CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200CB0u, 0x2CF6A8u, 0x2CF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2cf6b0:
    // 0x2cf6b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2cf6b0u;
    {
        const bool branch_taken_0x2cf6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF6B0u;
        // 0x2cf6b4: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2), 0x2cf6b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf6b0) {
            ctx->pc = 0x2CF6C4u;
            goto label_2cf6c4;
        }
    }
    // 0x2cf6b8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2cf6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x2cf6b8u));
    // 0x2cf6bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2cf6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2cf6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf6bc) {
            ctx->pc = 0x2CF6D4u;
            goto label_2cf6d4;
        }
    }
label_2cf6c4:
    // 0x2cf6c4: 0xc0b3cc4  jal         func_2CF310
    SET_GPR_U32(ctx, 31, 0x2CF6CCu);
    // 0x2cf6c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_Release_0x2cf310, 0x2cf310u, 0x2cf6ccu)) {
        return;
    }
    ctx->pc = 0x2CF6CCu;
label_2cf6cc:
    // 0x2cf6cc: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2cf6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cf6d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf6cc) {
            ctx->pc = 0x2CF6E0u;
            goto label_2cf6e0;
        }
    }
label_2cf6d4:
    // 0x2cf6d4: 0xc0b3f2c  jal         func_2CFCB0
    SET_GPR_U32(ctx, 31, 0x2CF6DCu);
    // 0x2cf6d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_AddLoadBits_0x2cfcb0, 0x2cfcb0u, 0x2cf6dcu)) {
        return;
    }
label_2cf6dc:
    // 0x2cf6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cf6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cf6e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cf6e0: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2CF6E0u));
        // 0x2cf6e4: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2CF6E4u));
        // 0x2cf6e8: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2CF6E8u));
        // 0x2cf6ec: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2CF6ECu));
    }
    // 0x2cf6f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cf6f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF6F8u;
}