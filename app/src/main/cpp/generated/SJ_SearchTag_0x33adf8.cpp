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

// Function: SJ_SearchTag
// Address: 0x33adf8 - 0x33aed0
void SJ_SearchTag_0x33adf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SJ_SearchTag_0x33adf8");
#endif

    if (__builtin_expect(ctx->pc != 0x33adf8u, 0)) {
        switch (ctx->pc) {
            case 0x33ae40u: goto label_33ae40;
            case 0x33ae50u: goto label_33ae50;
            case 0x33ae60u: goto label_33ae60;
            case 0x33ae84u: goto label_33ae84;
            case 0x33ae9cu: goto label_33ae9c;
            default: break;
        }
    }

    ctx->pc = 0x33adf8u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33adf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x33adfc: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33ADFCu);
        // 0x33ae00: 0xe0982d  daddu       $s3, $a3, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33ae04: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE04u);
        // 0x33ae08: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE08u);
        // 0x33ae0c: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33ae10: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE10u);
        // 0x33ae14: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r21, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE14u);
        // 0x33ae18: 0xa0a82d  daddu       $s5, $a1, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33ae1c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE1Cu);
        // 0x33ae20: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE20u);
        // 0x33ae24: 0xae600000  sw          $zero, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE24u);
        // 0x33ae28: 0xae600004  sw          $zero, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE28u);
        // 0x33ae2c: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE2Cu)))));
        // 0x33ae30: 0x8c830004  lw          $v1, 0x4($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33AE30u));
        // 0x33ae34: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33ae38: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x33ae38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33ae3c: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x33ae38) {
            ctx->pc = 0x33AE68u;
            goto label_33ae68;
        }
    }
    ctx->pc = 0x33AE40u;
label_33ae40:
    // 0x33ae40: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x33ae40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae40) {
            ctx->pc = 0x33AE58u;
            goto label_33ae58;
        }
    }
    // 0x33ae48: 0xc0e96f6  jal         func_3A5BD8
    SET_GPR_U32(ctx, 31, 0x33AE50u);
    if (!runtime->callDirectStatic(rdram, ctx, &strncmp_0x3a5bd8, 0x3a5bd8u, 0x33ae50u)) {
        return;
    }
label_33ae50:
    // 0x33ae50: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x33ae50u;
    {
        const bool branch_taken_0x33ae50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AE50u;
            // 0x33ae54: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33ae54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AEA8u;
            goto label_33aea8;
        }
    }
label_33ae58:
    // 0x33ae58: 0xc0ceb42  jal         func_33AD08
    SET_GPR_U32(ctx, 31, 0x33AE60u);
    // 0x33ae5c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &sj_hexstr_to_val_0x33ad08, 0x33ad08u, 0x33ae60u)) {
        return;
    }
    ctx->pc = 0x33AE60u;
label_33ae60:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33ae60: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x33ae64: 0x24500010  addiu       $s0, $v0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_33ae68:
    // 0x33ae68: 0x214882b  sltu        $s1, $s0, $s4
    ctx->pc = 0x33ae68u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x33ae6c: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x33ae6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x33ae70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33ae6c) {
            ctx->pc = 0x33AEA0u;
            goto label_33aea0;
        }
    }
    // 0x33ae74: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ae78: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ae7c: 0xc0e96f6  jal         func_3A5BD8
    SET_GPR_U32(ctx, 31, 0x33AE84u);
    // 0x33ae80: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &strncmp_0x3a5bd8, 0x3a5bd8u, 0x33ae84u)) {
        return;
    }
label_33ae84:
    // 0x33ae84: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ae88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33ae88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ae8c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x33ae8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33ae90: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x33ae8c) {
            ctx->pc = 0x33AE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ae40;
        }
    }
    // 0x33ae94: 0xc0ceb70  jal         func_33ADC0
    SET_GPR_U32(ctx, 31, 0x33AE9Cu);
    // 0x33ae98: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ADC0_0x33adc0, 0x33adc0u, 0x33ae9cu)) {
        return;
    }
label_33ae9c:
    // 0x33ae9c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33aea0:
    // 0x33aea0: 0x211100b  movn        $v0, $s0, $s1
    ctx->pc = 0x33aea0u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x33aea4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x33aea4u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33aea4u));
label_33aea8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33aea8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33AEA8u));
        // 0x33aeac: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x33AEACu));
        // 0x33aeb0: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x33AEB0u));
        // 0x33aeb4: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x33AEB4u));
        // 0x33aeb8: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x33AEB8u));
        // 0x33aebc: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x33AEBCu));
    }
    // 0x33aec0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33aec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AEC8u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33aec8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x33aecc: 0x0  nop
        // NOP
        ctx->pc = 0x33aed0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}