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

// Function: func_0034FD28
// Address: 0x34fd28 - 0x34fdf0
void func_0034FD28_0x34fd28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034FD28_0x34fd28");
#endif

    if (__builtin_expect(ctx->pc != 0x34fd28u, 0)) {
        switch (ctx->pc) {
            case 0x34fd50u: goto label_34fd50;
            case 0x34fd58u: goto label_34fd58;
            case 0x34fd9cu: goto label_34fd9c;
            case 0x34fdacu: goto label_34fdac;
            default: break;
        }
    }

    ctx->pc = 0x34fd28u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34fd28: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34fd2c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FD2Cu);
        // 0x34fd30: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34fd34: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FD34u);
        // 0x34fd38: 0x26122198  addiu       $s2, $s0, 0x2198
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 8600)))));
        // 0x34fd3c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FD3Cu);
        // 0x34fd40: 0x240202d  daddu       $a0, $s2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34fd44: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FD44u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34fd48: 0xc0d3f7c  jal         func_34FDF0
    SET_GPR_U32(ctx, 31, 0x34FD50u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FD48u;
    // 0x34fd4c: 0xae121f7c  sw          $s2, 0x1F7C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8060), GPR_U32(ctx, 18), 0x34fd4cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034FDF0_0x34fdf0, 0x34fdf0u, 0x34fd50u)) {
        return;
    }
label_34fd50:
    // 0x34fd50: 0xc0da3fa  jal         func_368FE8
    SET_GPR_U32(ctx, 31, 0x34FD58u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00368FE8_0x368fe8, 0x368fe8u, 0x34fd58u)) {
        return;
    }
    ctx->pc = 0x34FD58u;
label_34fd58:
    {
        uint64_t bb_r17 = 0;
        // 0x34fd58: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34fd5c: 0x3c05ff00  lui         $a1, 0xFF00
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
        // 0x34fd60: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34fd64: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x34fd68: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x34fd68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x34fd6c: 0x34a50d08  ori         $a1, $a1, 0xD08 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3336);
        if (branch_taken_0x34fd68) {
            ctx->pc = 0x34FD90u;
            goto label_34fd90;
        }
    }
    ctx->pc = 0x34FD70u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34fd70: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34FD70u));
        // 0x34fd74: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34fd78: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34FD78u));
        // 0x34fd7c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34FD7Cu));
        // 0x34fd80: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34FD80u));
    }
    // 0x34fd84: 0x80d375c  j           func_34DD70
    // 0x34fd88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x34DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD70u, 0x34FD84u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x34fd8c: 0x0  nop
    // NOP
label_34fd90:
    // 0x34fd90: 0x3c050035  lui         $a1, 0x35
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34fd94: 0xc0da3c6  jal         func_368F18
    SET_GPR_U32(ctx, 31, 0x34FD9Cu);
    // 0x34fd98: 0x24a5fe78  addiu       $a1, $a1, -0x188 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966904));
    if (!runtime->callDirectStatic(rdram, ctx, &MPS_SetErrFn_0x368f18, 0x368f18u, 0x34fd9cu)) {
        return;
    }
    ctx->pc = 0x34FD9Cu;
label_34fd9c:
    // 0x34fd9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x34fd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34fda0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34fd9c) {
            ctx->pc = 0x34FDD0u;
            goto label_34fdd0;
        }
    }
    // 0x34fda4: 0xc0d3fb8  jal         func_34FEE0
    SET_GPR_U32(ctx, 31, 0x34FDACu);
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_MPS_Destroy_34FEE0_0x34fee0, 0x34fee0u, 0x34fdacu)) {
        return;
    }
    ctx->pc = 0x34FDACu;
label_34fdac:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34fdac: 0x3c05ff00  lui         $a1, 0xFF00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x34fdb0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34FDB0u));
        // 0x34fdb4: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34fdb8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34FDB8u));
        // 0x34fdbc: 0x34a50d09  ori         $a1, $a1, 0xD09
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)3337));
        // 0x34fdc0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34FDC0u));
        // 0x34fdc4: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34FDC4u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x34fdc8: 0x80d375c  j           func_34DD70
    // 0x34fdcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x34DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD70u, 0x34FDC8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x34FDD0u;
label_34fdd0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34fdd0: 0xae510000  sw          $s1, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), static_cast<uint32_t>(bb_r17), ctx->pc = 0x34FDD0u);
        // 0x34fdd4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34FDD4u));
        // 0x34fdd8: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34FDD8u)));
        // 0x34fddc: 0xdfb20010  ld          $s2, 0x10($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x34FDDCu)));
        // 0x34fde0: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x34FDE0u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x34fde4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34fde8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34fdec: 0x0  nop
    // NOP
    ctx->pc = 0x34fdf0u;
}