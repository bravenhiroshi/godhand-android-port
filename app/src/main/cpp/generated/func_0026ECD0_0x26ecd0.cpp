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

// Function: func_0026ECD0
// Address: 0x26ecd0 - 0x26ee40
void func_0026ECD0_0x26ecd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026ECD0_0x26ecd0");
#endif

    if (__builtin_expect(ctx->pc != 0x26ecd0u, 0)) {
        switch (ctx->pc) {
            case 0x26ed94u: goto label_26ed94;
            case 0x26ed9cu: goto label_26ed9c;
            case 0x26edc8u: goto label_26edc8;
            case 0x26edd4u: goto label_26edd4;
            case 0x26ee28u: goto label_26ee28;
            default: break;
        }
    }

    ctx->pc = 0x26ecd0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x26ecd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x26ecd4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x26ECD4u);
        // 0x26ecd8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x26ECD8u);
        // 0x26ecdc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ece0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x26ECE0u);
        // 0x26ece4: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x26ECE4u)))));
        // 0x26ece8: 0x2444fdb0  addiu       $a0, $v0, -0x250
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966704)))));
        // 0x26ecec: 0x2c83002f  sltiu       $v1, $a0, 0x2F
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)47) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x26ecf0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x26ecf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x26ecf4: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26ecf0) {
            ctx->pc = 0x26ED10u;
            goto label_26ed10;
        }
    }
    ctx->pc = 0x26ECF8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x26ecf8: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x26ecfc: 0x24425b50  addiu       $v0, $v0, 0x5B50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 23376)))));
        // 0x26ed00: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x26ed04: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x26ED04u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x26ed08: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26ED10u: goto label_26ed10;
            case 0x26ED18u: goto label_26ed18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ED08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26ED10u;
label_26ed10:
    // 0x26ed10: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x26ed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x26ed14: 0x240700c8  addiu       $a3, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x26ed10) {
            ctx->pc = 0x26ED1Cu;
            goto label_26ed1c;
        }
    }
label_26ed18:
    // 0x26ed18: 0x24070096  addiu       $a3, $zero, 0x96
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_26ed1c:
    // 0x26ed1c: 0x8e260564  lw          $a2, 0x564($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x26ed1cu));
    // 0x26ed20: 0x24020256  addiu       $v0, $zero, 0x256
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
    // 0x26ed24: 0x54c20007  bnel        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26ed24u;
    {
        const bool branch_taken_0x26ed24 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ed24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ED24u;
            // 0x26ed28: 0x8e2216e8  lw          $v0, 0x16E8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5864), 0x26ed28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26ED44u;
            goto label_26ed44;
        }
    }
    // 0x26ed2c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x26ed30: 0x24040406  addiu       $a0, $zero, 0x406
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1030));
    // 0x26ed34: 0x94437a50  lhu         $v1, 0x7A50($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
    // 0x26ed38: 0x1064003c  beq         $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x26ed38u;
    {
        const bool branch_taken_0x26ed38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x26ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED38u;
        // 0x26ed3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x26ed3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed38) {
            ctx->pc = 0x26EE2Cu;
            goto label_26ee2c;
        }
    }
    // 0x26ed40: 0x8e2216e8  lw          $v0, 0x16E8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5864), 0x26ed40u));
label_26ed44:
    // 0x26ed44: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x26ed44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26ed48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x26ed48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x26ed4c: 0x28c20224  slti        $v0, $a2, 0x224 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)548) ? 1 : 0);
        if (branch_taken_0x26ed48) {
            ctx->pc = 0x26ED58u;
            goto label_26ed58;
        }
    }
    // 0x26ed50: 0x10a00036  beqz        $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x26ed50u;
    {
        const bool branch_taken_0x26ed50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED50u;
        // 0x26ed54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x26ed54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed50) {
            ctx->pc = 0x26EE2Cu;
            goto label_26ee2c;
        }
    }
    ctx->pc = 0x26ED58u;
label_26ed58:
    // 0x26ed58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x26ed58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x26ed5c: 0x28c20220  slti        $v0, $a2, 0x220 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)544) ? 1 : 0);
        if (branch_taken_0x26ed58) {
            ctx->pc = 0x26ED68u;
            goto label_26ed68;
        }
    }
    ctx->pc = 0x26ED60u;
    // 0x26ed60: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x26ed60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ed60) {
            // 0x26ed64: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x26EDCCu;
            goto label_26edcc;
        }
    }
    ctx->pc = 0x26ED68u;
label_26ed68:
    {
        uint64_t bb_r16 = 0;
        // 0x26ed68: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x26ed6c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ed70: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x26ed74: 0x240600f7  addiu       $a2, $zero, 0xF7
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
        // 0x26ed78: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ed7c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ed80: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ed84: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ed88: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ed8c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x26ED94u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x26ed90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x26ed94u)) {
        return;
    }
label_26ed94:
    // 0x26ed94: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x26ED9Cu);
    // 0x26ed98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x26ed9cu)) {
        return;
    }
    ctx->pc = 0x26ED9Cu;
label_26ed9c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x26ed9c: 0x24420014  addiu       $v0, $v0, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 20)))));
        // 0x26eda0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26eda4: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x26eda8: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x26edac: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x26edb0: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26edb4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26edb8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26edbc: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26edc0: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x26EDC8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x26edc4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x26edc8u)) {
        return;
    }
label_26edc8:
    // 0x26edc8: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_26edcc:
    // 0x26edcc: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x26EDD4u);
    // 0x26edd0: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x26edd4u)) {
        return;
    }
    ctx->pc = 0x26EDD4u;
label_26edd4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x26edd4: 0x2443ffff  addiu       $v1, $v0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x26edd8: 0x2c620005  sltiu       $v0, $v1, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x26eddc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x26eddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x26ede0: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x26eddc) {
            ctx->pc = 0x26EDFCu;
            goto label_26edfc;
        }
    }
    ctx->pc = 0x26EDE4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x26ede4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x26ede8: 0x24425c10  addiu       $v0, $v0, 0x5C10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 23568)))));
        // 0x26edec: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x26edf0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x26EDF0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x26edf4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26EDFCu: goto label_26edfc;
            case 0x26EE04u: goto label_26ee04;
            case 0x26EE0Cu: goto label_26ee0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26EDF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26EDFCu;
label_26edfc:
    // 0x26edfc: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x26edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x26ee00: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        if (branch_taken_0x26edfc) {
            ctx->pc = 0x26EE10u;
            goto label_26ee10;
        }
    }
    ctx->pc = 0x26EE04u;
label_26ee04:
    // 0x26ee04: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x26ee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x26ee08: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        if (branch_taken_0x26ee04) {
            ctx->pc = 0x26EE10u;
            goto label_26ee10;
        }
    }
label_26ee0c:
    // 0x26ee0c: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x26ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
label_26ee10:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x26ee10: 0xae2216ec  sw          $v0, 0x16EC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5868), GPR_U32(ctx, 2), ctx->pc = 0x26EE10u);
        // 0x26ee14: 0xae2016e8  sw          $zero, 0x16E8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5864), GPR_U32(ctx, 0), ctx->pc = 0x26EE14u);
        // 0x26ee18: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ee1c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26ee20: 0xc09bb90  jal         func_26EE40
        SET_GPR_U32(ctx, 31, 0x26EE28u);
    }
    // 0x26ee24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026EE40_0x26ee40, 0x26ee40u, 0x26ee28u)) {
        return;
    }
label_26ee28:
    // 0x26ee28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26ee28u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x26ee28u));
label_26ee2c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x26ee2c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x26EE2Cu));
        // 0x26ee30: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x26EE30u));
    }
    // 0x26ee34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x26ee38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26EE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x26ee3c: 0x0  nop
    // NOP
    ctx->pc = 0x26ee40u;
}