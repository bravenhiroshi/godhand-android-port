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

// Function: func_0035F970
// Address: 0x35f970 - 0x35fa88
void func_0035F970_0x35f970(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035F970_0x35f970");
#endif

    if (__builtin_expect(ctx->pc != 0x35f970u, 0)) {
        switch (ctx->pc) {
            case 0x35f9a0u: goto label_35f9a0;
            case 0x35f9bcu: goto label_35f9bc;
            case 0x35f9e0u: goto label_35f9e0;
            case 0x35f9f0u: goto label_35f9f0;
            case 0x35f9f8u: goto label_35f9f8;
            case 0x35fa14u: goto label_35fa14;
            case 0x35fa3cu: goto label_35fa3c;
            case 0x35fa44u: goto label_35fa44;
            default: break;
        }
    }

    ctx->pc = 0x35f970u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x35f970: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x35f974: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F974u);
        // 0x35f978: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35f97c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F97Cu);
        // 0x35f980: 0xe0882d  daddu       $s1, $a3, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35f984: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F984u);
        // 0x35f988: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F988u);
        // 0x35f98c: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35f990: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F990u);
        // 0x35f994: 0xffbf0028  sd          $ra, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F994u);
        // 0x35f998: 0xc0d7ea2  jal         func_35FA88
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x35F9A0u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x35f99c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FA88_0x35fa88, 0x35fa88u, 0x35f9a0u)) {
        return;
    }
label_35f9a0:
    // 0x35f9a0: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9a4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35f9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9ac: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x35f9ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x35f9b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35f9ac) {
            ctx->pc = 0x35FA64u;
            goto label_35fa64;
        }
    }
    // 0x35f9b4: 0xc0d7ede  jal         func_35FB78
    SET_GPR_U32(ctx, 31, 0x35F9BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FB78_0x35fb78, 0x35fb78u, 0x35f9bcu)) {
        return;
    }
label_35f9bc:
    // 0x35f9bc: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35f9c0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x35f9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9c8: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35f9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x35f9cc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35f9c8) {
            ctx->pc = 0x35F9E8u;
            goto label_35f9e8;
        }
    }
    // 0x35f9d0: 0x3c060046  lui         $a2, 0x46
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
    // 0x35f9d4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f9d8: 0xc0d7ef6  jal         func_35FBD8
    SET_GPR_U32(ctx, 31, 0x35F9E0u);
    // 0x35f9dc: 0x24c69fe0  addiu       $a2, $a2, -0x6020 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942688));
    if (!runtime->callDirectStatic(rdram, ctx, &SFXLIB_Error_0x35fbd8, 0x35fbd8u, 0x35f9e0u)) {
        return;
    }
    ctx->pc = 0x35F9E0u;
label_35f9e0:
    // 0x35f9e0: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x35f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35f9e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35f9e0) {
            ctx->pc = 0x35FA64u;
            goto label_35fa64;
        }
    }
label_35f9e8:
    // 0x35f9e8: 0xc0d7eb6  jal         func_35FAD8
    SET_GPR_U32(ctx, 31, 0x35F9F0u);
    // 0x35f9ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FAD8_0x35fad8, 0x35fad8u, 0x35f9f0u)) {
        return;
    }
label_35f9f0:
    // 0x35f9f0: 0xc0d7fbc  jal         func_35FEF0
    SET_GPR_U32(ctx, 31, 0x35F9F8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FEF0_0x35fef0, 0x35fef0u, 0x35f9f8u)) {
        return;
    }
    ctx->pc = 0x35F9F8u;
label_35f9f8:
    {
        uint64_t bb_r6 = 0;
        // 0x35f9f8: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x35f9fc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x35fa00: 0x24c6a010  addiu       $a2, $a2, -0x5FF0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294942736)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x35fa04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x35fa04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35fa08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35fa04) {
            ctx->pc = 0x35FA34u;
            goto label_35fa34;
        }
    }
    // 0x35fa0c: 0xc0db2ac  jal         func_36CAB0
    SET_GPR_U32(ctx, 31, 0x35FA14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FA0Cu;
    // 0x35fa10: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2), 0x35fa10u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CAB0_0x36cab0, 0x36cab0u, 0x35fa14u)) {
        return;
    }
    ctx->pc = 0x35FA14u;
label_35fa14:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        // 0x35fa14: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x35fa18: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35fa1c: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x35fa20: 0x2448e338  addiu       $t0, $v0, -0x1CC8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294959928));
        // 0x35fa24: 0x24c6a030  addiu       $a2, $a2, -0x5FD0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294942768)))));
        // 0x35fa28: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x35fa2c: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x35fa2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x35fa30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35fa2c) {
            ctx->pc = 0x35FA50u;
            goto label_35fa50;
        }
    }
label_35fa34:
    // 0x35fa34: 0xc0d7ef6  jal         func_35FBD8
    SET_GPR_U32(ctx, 31, 0x35FA3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &SFXLIB_Error_0x35fbd8, 0x35fbd8u, 0x35fa3cu)) {
        return;
    }
label_35fa3c:
    // 0x35fa3c: 0xc0d7ee2  jal         func_35FB88
    SET_GPR_U32(ctx, 31, 0x35FA44u);
    // 0x35fa40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FB88_0x35fb88, 0x35fb88u, 0x35fa44u)) {
        return;
    }
    ctx->pc = 0x35FA44u;
label_35fa44:
    // 0x35fa44: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35fa44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35fa48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35fa44) {
            ctx->pc = 0x35FA64u;
            goto label_35fa64;
        }
    }
    // 0x35fa4c: 0x0  nop
    ctx->pc = 0x35fa4cu;
    // NOP
label_35fa50:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x35fa50: 0x8d030000  lw          $v1, 0x0($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x35FA50u)))));
        // 0x35fa54: 0x240102d  daddu       $v0, $s2, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35fa58: 0xae470030  sw          $a3, 0x30($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35FA58u);
        // 0x35fa5c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x35fa60: 0xad030000  sw          $v1, 0x0($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35FA60u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_35fa64:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35fa64: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35FA64u));
        // 0x35fa68: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35FA68u));
        // 0x35fa6c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35FA6Cu));
        // 0x35fa70: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x35FA70u));
        // 0x35fa74: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x35FA74u));
        // 0x35fa78: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x35FA78u));
    }
    // 0x35fa7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35fa80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35fa84: 0x0  nop
    // NOP
    ctx->pc = 0x35fa88u;
}