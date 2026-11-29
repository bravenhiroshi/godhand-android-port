#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: deleteFile__7cMcSave
// Address: 0x7c5aa0 - 0x7c5b78
void deleteFile__7cMcSave_0x7c5aa0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("deleteFile__7cMcSave_0x7c5aa0");
#endif

    if (__builtin_expect(ctx->pc != 0x7c5aa0u, 0)) {
        switch (ctx->pc) {
            case 0x7c5adcu: goto label_7c5adc;
            case 0x7c5af8u: goto label_7c5af8;
            case 0x7c5b08u: goto label_7c5b08;
            case 0x7c5b24u: goto label_7c5b24;
            case 0x7c5b40u: goto label_7c5b40;
            default: break;
        }
    }


    ctx->pc = 0x7c5aa0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c5aa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7c5aa4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5AA4u);
        // 0x7c5aa8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5AA8u);
        // 0x7c5aac: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5ab0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5AB0u);
        // 0x7c5ab4: 0x8e2300f4  lw          $v1, 0xF4($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5AB4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c5ab8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7c5ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7c5abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c5ab8) {
            ctx->pc = 0x7C5AD0u;
            goto label_7c5ad0;
        }
    }
    // 0x7c5ac0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7c5ac0u;
    {
        const bool branch_taken_0x7c5ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5AC0u;
        // 0x7c5ac4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c5ac4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5ac0) {
            ctx->pc = 0x7C5B14u;
            goto label_7c5b14;
        }
    }
    // 0x7c5ac8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7c5ac8u;
    {
        const bool branch_taken_0x7c5ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5AC8u;
        // 0x7c5acc: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x7c5accu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5ac8) {
            ctx->pc = 0x7C5B68u;
            goto label_7c5b68;
        }
    }
label_7c5ad0:
    // 0x7c5ad0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5ad4: 0xc1f1eb8  jal         func_7C7AE0
    SET_GPR_U32(ctx, 31, 0x7C5ADCu);
    // 0x7c5ad8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C5ADCu)) {
        return;
    }
    ctx->pc = 0x7C5ADCu;
label_7c5adc:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x7c5adc: 0xae300078  sw          $s0, 0x78($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 16), ctx->pc = 0x7C5ADCu);
        // 0x7c5ae0: 0x3c04007d  lui         $a0, 0x7D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c5ae4: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c5ae8: 0x24841740  addiu       $a0, $a0, 0x1740
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5952)))));
        // 0x7c5aec: 0x24a50bf0  addiu       $a1, $a1, 0xBF0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 3056)))));
        // 0x7c5af0: 0xc1f0d04  jal         func_7C3410
        SET_GPR_U32(ctx, 31, 0x7C5AF8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7c5af4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteFile__7cMcPortPCcb_0x7c3410, 0x7C3410u, 0x7C5AF8u)) {
        return;
    }
    ctx->pc = 0x7C5AF8u;
label_7c5af8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5af8: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5afc: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x7C5AFCu);
        // 0x7c5b00: 0xc1f1b78  jal         func_7C6DE0
        SET_GPR_U32(ctx, 31, 0x7C5B08u);
    }
    // 0x7c5b04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5B08u)) {
        return;
    }
    ctx->pc = 0x7C5B08u;
label_7c5b08:
    // 0x7c5b08: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x7c5b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c5b08) {
            ctx->pc = 0x7C5B50u;
            goto label_7c5b50;
        }
    }
    // 0x7c5b10: 0xae2200f4  sw          $v0, 0xF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5b10u);
label_7c5b14:
    // 0x7c5b14: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c5b18: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5b1c: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C5B24u);
    // 0x7c5b20: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5B24u)) {
        return;
    }
    ctx->pc = 0x7C5B24u;
label_7c5b24:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5b24: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5b28: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5b2c: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7c5b2cu;
    {
        const bool branch_taken_0x7c5b2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c5b2c) {
            ctx->pc = 0x7C5B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5B2Cu;
            // 0x7c5b30: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c5b30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5B64u;
            goto label_7c5b64;
        }
    }
    // 0x7c5b34: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5b34u));
    // 0x7c5b38: 0xc1f1c5e  jal         func_7C7178
    SET_GPR_U32(ctx, 31, 0x7C5B40u);
    // 0x7c5b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteFileCheck__7cMcSavei_0x7c7178, 0x7C7178u, 0x7C5B40u)) {
        return;
    }
    ctx->pc = 0x7C5B40u;
label_7c5b40:
    // 0x7c5b40: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7c5b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x7c5b44: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5b40) {
            ctx->pc = 0x7C5B54u;
            goto label_7c5b54;
        }
    }
    ctx->pc = 0x7C5B48u;
    // 0x7c5b48: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7c5b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c5b4c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x7c5b48) {
            ctx->pc = 0x7C5B54u;
            goto label_7c5b54;
        }
    }
label_7c5b50:
    // 0x7c5b50: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7c5b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_7c5b54:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5b54: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C5B54u);
        // 0x7c5b58: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 2), ctx->pc = 0x7C5B58u);
        // 0x7c5b5c: 0xae2000f4  sw          $zero, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), GPR_U32(ctx, 0), ctx->pc = 0x7C5B5Cu);
        // 0x7c5b60: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), ctx->pc = 0x7C5B60u));
    }
label_7c5b64:
    // 0x7c5b64: 0x7bb10020  lq          $s1, 0x20($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x7c5b64u));
label_7c5b68:
    // 0x7c5b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c5b68u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7c5b68u));
    // 0x7c5b6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c5b70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c5b74: 0x0  nop
    // NOP
    ctx->pc = 0x7c5b78u;
}
} // namespace gh_mcport
