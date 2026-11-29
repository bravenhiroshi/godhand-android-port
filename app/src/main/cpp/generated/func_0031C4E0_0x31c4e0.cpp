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

// Function: func_0031C4E0
// Address: 0x31c4e0 - 0x31c5c0
void func_0031C4E0_0x31c4e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031C4E0_0x31c4e0");
#endif

    if (__builtin_expect(ctx->pc != 0x31c4e0u, 0)) {
        switch (ctx->pc) {
            case 0x31c538u: goto label_31c538;
            case 0x31c540u: goto label_31c540;
            case 0x31c55cu: goto label_31c55c;
            case 0x31c578u: goto label_31c578;
            case 0x31c580u: goto label_31c580;
            case 0x31c590u: goto label_31c590;
            case 0x31c598u: goto label_31c598;
            default: break;
        }
    }

    ctx->pc = 0x31c4e0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31c4e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x31c4e4: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x31c4e8: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31C4E8u);
        // 0x31c4ec: 0x24040020  addiu       $a0, $zero, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x31c4f0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31C4F0u);
        // 0x31c4f4: 0x245074a0  addiu       $s0, $v0, 0x74A0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x31c4f8: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31C4F8u);
        // 0x31c4fc: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31C4FCu);
        // 0x31c500: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31C500u);
        // 0x31c504: 0x960305b0  lhu         $v1, 0x5B0($s0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31c508: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x31c508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x31c50c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31c508) {
            ctx->pc = 0x31C588u;
            goto label_31c588;
        }
    }
    ctx->pc = 0x31C510u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x31c510: 0x8e020584  lw          $v0, 0x584($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1412), ctx->pc = 0x31C510u)))));
        // 0x31c514: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x31c518: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31c51c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x31c51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31c520: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        if (branch_taken_0x31c51c) {
            ctx->pc = 0x31C554u;
            goto label_31c554;
        }
    }
    ctx->pc = 0x31C524u;
    {
        uint64_t bb_r2 = 0;
        // 0x31c524: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x31c528: 0x3c120074  lui         $s2, 0x74
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        // 0x31c52c: 0x24512c00  addiu       $s1, $v0, 0x2C00
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11264));
        // 0x31c530: 0x3c100001  lui         $s0, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        // 0x31c534: 0x8e240004  lw          $a0, 0x4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x752C04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31c538:
    // 0x31c538: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x31C540u);
    // 0x31c53c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_sleep_0x2d5aa0, 0x2d5aa0u, 0x31c540u)) {
        return;
    }
    ctx->pc = 0x31C540u;
label_31c540:
    {
        uint64_t bb_r2 = 0;
        // 0x31c540: 0x8e427a24  lw          $v0, 0x7A24($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 31268), ctx->pc = 0x31C540u)))));
        // 0x31c544: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 16)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31c548: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x31c548u;
    {
        const bool branch_taken_0x31c548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c548) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C548u;
            // 0x31c54c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x31c54cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c538;
        }
    }
    // 0x31c550: 0x24040100  addiu       $a0, $zero, 0x100
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_31c554:
    // 0x31c554: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x31C55Cu);
    // 0x31c558: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x31c55cu)) {
        return;
    }
    ctx->pc = 0x31C55Cu;
label_31c55c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x31c55c: 0x266374a0  addiu       $v1, $s3, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 29856)))));
        // 0x31c560: 0xac6205f4  sw          $v0, 0x5F4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1524), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31C560u);
        // 0x31c564: 0x8c450214  lw          $a1, 0x214($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 532), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31C564u)))));
        // 0x31c568: 0x84a40040  lh          $a0, 0x40($a1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31C568u));
        // 0x31c56c: 0x8ca30044  lw          $v1, 0x44($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31C56Cu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x31c570: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C578u);
        // 0x31c574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x31C570u, 0x31C578u, "JALR")) {
            return;
        }
    }
label_31c578:
    // 0x31c578: 0xc0c7170  jal         func_31C5C0
    SET_GPR_U32(ctx, 31, 0x31C580u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031C5C0_0x31c5c0, 0x31c5c0u, 0x31c580u)) {
        return;
    }
label_31c580:
    // 0x31c580: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x31c580u;
    {
        const bool branch_taken_0x31c580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C580u;
        // 0x31c584: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x31c584u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c580) {
            ctx->pc = 0x31C5A0u;
            goto label_31c5a0;
        }
    }
label_31c588:
    // 0x31c588: 0xc0c3d54  jal         func_30F550
    SET_GPR_U32(ctx, 31, 0x31C590u);
    // 0x31c58c: 0x24041690  addiu       $a0, $zero, 0x1690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5776));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F550_0x30f550, 0x30f550u, 0x31c590u)) {
        return;
    }
label_31c590:
    // 0x31c590: 0xc041f90  jal         func_107E40
    SET_GPR_U32(ctx, 31, 0x31C598u);
    // 0x31c594: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00107E40_0x107e40, 0x107e40u, 0x31c598u)) {
        return;
    }
label_31c598:
    // 0x31c598: 0xae0205f4  sw          $v0, 0x5F4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1524), GPR_U32(ctx, 2), 0x31c598u);
    // 0x31c59c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31c59cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x31c59cu));
label_31c5a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31c5a0: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31C5A0u));
        // 0x31c5a4: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31C5A4u));
        // 0x31c5a8: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31C5A8u));
        // 0x31c5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31C5ACu));
    }
    // 0x31c5b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31c5b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C5B8u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31c5b8: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x31c5bc: 0x0  nop
        // NOP
        ctx->pc = 0x31c5c0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}