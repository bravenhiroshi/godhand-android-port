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
// Function: writeFile__7cMcSave
// Address: 0x7c5b78 - 0x7c5e70
void writeFile__7cMcSave_0x7c5b78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("writeFile__7cMcSave_0x7c5b78");
#endif

    if (__builtin_expect(ctx->pc != 0x7c5b78u, 0)) {
        switch (ctx->pc) {
            case 0x7c5bc8u: goto label_7c5bc8;
            case 0x7c5be0u: goto label_7c5be0;
            case 0x7c5bf0u: goto label_7c5bf0;
            case 0x7c5c0cu: goto label_7c5c0c;
            case 0x7c5c28u: goto label_7c5c28;
            case 0x7c5c70u: goto label_7c5c70;
            case 0x7c5c80u: goto label_7c5c80;
            case 0x7c5cb0u: goto label_7c5cb0;
            case 0x7c5cccu: goto label_7c5ccc;
            case 0x7c5ce8u: goto label_7c5ce8;
            case 0x7c5cf8u: goto label_7c5cf8;
            case 0x7c5d1cu: goto label_7c5d1c;
            case 0x7c5d38u: goto label_7c5d38;
            case 0x7c5d48u: goto label_7c5d48;
            case 0x7c5d68u: goto label_7c5d68;
            case 0x7c5d78u: goto label_7c5d78;
            case 0x7c5d9cu: goto label_7c5d9c;
            case 0x7c5db8u: goto label_7c5db8;
            case 0x7c5dd0u: goto label_7c5dd0;
            case 0x7c5de0u: goto label_7c5de0;
            case 0x7c5e00u: goto label_7c5e00;
            case 0x7c5e1cu: goto label_7c5e1c;
            case 0x7c5e50u: goto label_7c5e50;
            default: break;
        }
    }


    ctx->pc = 0x7c5b78u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c5b78: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x7c5b7c: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5B7Cu);
        // 0x7c5b80: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5B80u);
        // 0x7c5b84: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5b88: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5B88u);
        // 0x7c5b8c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5B8Cu);
        // 0x7c5b90: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5B90u);
        // 0x7c5b94: 0x8e2300f4  lw          $v1, 0xF4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5B94u)))));
        // 0x7c5b98: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c5b9c: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    {
        const bool branch_taken_0x7c5b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5ba0: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7c5b9c) {
            ctx->pc = 0x7C5E44u;
            goto label_7c5e44;
        }
    }
    ctx->pc = 0x7C5BA4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c5ba4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c5ba8: 0x24420ca0  addiu       $v0, $v0, 0xCA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3232)))));
        // 0x7c5bac: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c5bb0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C5BB0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c5bb4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        // 0x7c5bb8: 0x3c10007d  lui         $s0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C5BBCu: goto label_7c5bbc;
            case 0x7C5BFCu: goto label_7c5bfc;
            case 0x7C5C9Cu: goto label_7c5c9c;
            case 0x7C5D08u: goto label_7c5d08;
            case 0x7C5D88u: goto label_7c5d88;
            case 0x7C5DF0u: goto label_7c5df0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5BB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c5bbc:
    // 0x7c5bbc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5bc0: 0xc1f1eb8  jal         func_7C7AE0
    SET_GPR_U32(ctx, 31, 0x7C5BC8u);
    // 0x7c5bc4: 0x3c10007d  lui         $s0, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C5BC8u)) {
        return;
    }
    ctx->pc = 0x7C5BC8u;
label_7c5bc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x7c5bc8: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x7c5bcc: 0x26041740  addiu       $a0, $s0, 0x1740
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 5952)))));
        // 0x7c5bd0: 0xae220078  sw          $v0, 0x78($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C5BD0u);
        // 0x7c5bd4: 0x24850014  addiu       $a1, $a0, 0x14
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 20));
        // 0x7c5bd8: 0xc1f0d5a  jal         func_7C3568
        SET_GPR_U32(ctx, 31, 0x7C5BE0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5bdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchDir__7cMcPortPCcb_0x7c3568, 0x7C3568u, 0x7C5BE0u)) {
        return;
    }
    ctx->pc = 0x7C5BE0u;
label_7c5be0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5be0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5be4: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x7C5BE4u);
        // 0x7c5be8: 0xc1f1b78  jal         func_7C6DE0
        SET_GPR_U32(ctx, 31, 0x7C5BF0u);
    }
    // 0x7c5bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5BF0u)) {
        return;
    }
    ctx->pc = 0x7C5BF0u;
label_7c5bf0:
    // 0x7c5bf0: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    {
        const bool branch_taken_0x7c5bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5bf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c5bf0) {
            ctx->pc = 0x7C5E24u;
            goto label_7c5e24;
        }
    }
    // 0x7c5bf8: 0xae2200f4  sw          $v0, 0xF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5bf8u);
label_7c5bfc:
    // 0x7c5bfc: 0x26131740  addiu       $s3, $s0, 0x1740
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    // 0x7c5c00: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c04: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C5C0Cu);
    // 0x7c5c08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5C0Cu)) {
        return;
    }
    ctx->pc = 0x7C5C0Cu;
label_7c5c0c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5c0c: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5c10: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5c14: 0x1642008c  bne         $s2, $v0, . + 4 + (0x8C << 2)
    {
        const bool branch_taken_0x7c5c14 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        // 0x7c5c18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c5c14) {
            ctx->pc = 0x7C5E48u;
            goto label_7c5e48;
        }
    }
    // 0x7c5c1c: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5c1cu));
    // 0x7c5c20: 0xc1f1ba6  jal         func_7C6E98
    SET_GPR_U32(ctx, 31, 0x7C5C28u);
    // 0x7c5c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchFileCheck__7cMcSavei_0x7c6e98, 0x7C6E98u, 0x7C5C28u)) {
        return;
    }
    ctx->pc = 0x7C5C28u;
label_7c5c28:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5c28: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5c2c: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5c30: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c5c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7c5c34: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x7c5c30) {
            ctx->pc = 0x7C5C60u;
            goto label_7c5c60;
        }
    }
    ctx->pc = 0x7C5C38u;
    // 0x7c5c38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7c5c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5c3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x7c5c38) {
            ctx->pc = 0x7C5C50u;
            goto label_7c5c50;
        }
    }
    ctx->pc = 0x7C5C40u;
    // 0x7c5c40: 0x12120024  beq         $s0, $s2, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x7c5c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        // 0x7c5c44: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5c40) {
            ctx->pc = 0x7C5CD4u;
            goto label_7c5cd4;
        }
    }
    // 0x7c5c48: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x7c5c48u;
    {
        const bool branch_taken_0x7c5c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5C48u;
        // 0x7c5c4c: 0xae2000e8  sw          $zero, 0xE8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0), 0x7c5c4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5c48) {
            ctx->pc = 0x7C5E2Cu;
            goto label_7c5e2c;
        }
    }
    ctx->pc = 0x7C5C50u;
label_7c5c50:
    // 0x7c5c50: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7c5c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x7c5c54: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5c50) {
            ctx->pc = 0x7C5C90u;
            goto label_7c5c90;
        }
    }
    // 0x7c5c58: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x7c5c58u;
    {
        const bool branch_taken_0x7c5c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5C58u;
        // 0x7c5c5c: 0xae2000e8  sw          $zero, 0xE8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0), 0x7c5c5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5c58) {
            ctx->pc = 0x7C5E2Cu;
            goto label_7c5e2c;
        }
    }
label_7c5c60:
    // 0x7c5c60: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c64: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c68: 0xc1f0d82  jal         func_7C3608
    SET_GPR_U32(ctx, 31, 0x7C5C70u);
    // 0x7c5c6c: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    if (!runtime->callDirectStatic(rdram, ctx, &Mkdir__7cMcPortPCcb_0x7c3608, 0x7C3608u, 0x7C5C70u)) {
        return;
    }
label_7c5c70:
    // 0x7c5c70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c74: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c78: 0xc1f1b78  jal         func_7C6DE0
    SET_GPR_U32(ctx, 31, 0x7C5C80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5C78u;
    // 0x7c5c7c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7c5c7cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5C80u)) {
        return;
    }
    ctx->pc = 0x7C5C80u;
label_7c5c80:
    // 0x7c5c80: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    {
        const bool branch_taken_0x7c5c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5c84: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5c80) {
            ctx->pc = 0x7C5E28u;
            goto label_7c5e28;
        }
    }
    // 0x7c5c88: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x7c5c88u;
    {
        const bool branch_taken_0x7c5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5C88u;
        // 0x7c5c8c: 0xae3000f4  sw          $s0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 16), 0x7c5c8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5c88) {
            ctx->pc = 0x7C5E44u;
            goto label_7c5e44;
        }
    }
label_7c5c90:
    // 0x7c5c90: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7c5c94: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x7c5c94u;
    {
        const bool branch_taken_0x7c5c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5C94u;
        // 0x7c5c98: 0xae22007c  sw          $v0, 0x7C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2), 0x7c5c98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5c94) {
            ctx->pc = 0x7C5E24u;
            goto label_7c5e24;
        }
    }
    ctx->pc = 0x7C5C9Cu;
label_7c5c9c:
    {
        uint64_t bb_r2 = 0;
        // 0x7c5c9c: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c5ca0: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5ca4: 0x24521740  addiu       $s2, $v0, 0x1740
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5952));
        // 0x7c5ca8: 0xc1f0c92  jal         func_7C3248
        SET_GPR_U32(ctx, 31, 0x7C5CB0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5cac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5CB0u)) {
        return;
    }
    ctx->pc = 0x7C5CB0u;
label_7c5cb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5cb0: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5cb4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5cb8: 0x16020063  bne         $s0, $v0, . + 4 + (0x63 << 2)
    {
        const bool branch_taken_0x7c5cb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x7c5cbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c5cb8) {
            ctx->pc = 0x7C5E48u;
            goto label_7c5e48;
        }
    }
    // 0x7c5cc0: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5cc0u));
    // 0x7c5cc4: 0xc1f1c36  jal         func_7C70D8
    SET_GPR_U32(ctx, 31, 0x7C5CCCu);
    // 0x7c5cc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MkdirCheck__7cMcSavei_0x7c70d8, 0x7C70D8u, 0x7C5CCCu)) {
        return;
    }
    ctx->pc = 0x7C5CCCu;
label_7c5ccc:
    // 0x7c5ccc: 0x14500056  bne         $v0, $s0, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x7c5ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x7c5cd0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5ccc) {
            ctx->pc = 0x7C5E28u;
            goto label_7c5e28;
        }
    }
    ctx->pc = 0x7C5CD4u;
label_7c5cd4:
    {
        uint64_t bb_r4 = 0;
        // 0x7c5cd4: 0x3c04007d  lui         $a0, 0x7D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c5cd8: 0x24841740  addiu       $a0, $a0, 0x1740
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5952)))));
        // 0x7c5cdc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5ce0: 0xc1f0cfc  jal         func_7C33F0
        SET_GPR_U32(ctx, 31, 0x7C5CE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5ce4: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    if (!runtime->callDirectStatic(rdram, ctx, &WriteOpen__7cMcPortPCcb_0x7c33f0, 0x7C33F0u, 0x7C5CE8u)) {
        return;
    }
label_7c5ce8:
    // 0x7c5ce8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5cec: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5cf0: 0xc1f1b78  jal         func_7C6DE0
    SET_GPR_U32(ctx, 31, 0x7C5CF8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5CF0u;
    // 0x7c5cf4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7c5cf4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5CF8u)) {
        return;
    }
    ctx->pc = 0x7C5CF8u;
label_7c5cf8:
    // 0x7c5cf8: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x7c5cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5cfc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x7c5cf8) {
            ctx->pc = 0x7C5E24u;
            goto label_7c5e24;
        }
    }
    // 0x7c5d00: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x7c5d00u;
    {
        const bool branch_taken_0x7c5d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5D00u;
        // 0x7c5d04: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5d04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5d00) {
            ctx->pc = 0x7C5E44u;
            goto label_7c5e44;
        }
    }
    ctx->pc = 0x7C5D08u;
label_7c5d08:
    {
        uint64_t bb_r2 = 0;
        // 0x7c5d08: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c5d0c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5d10: 0x24521740  addiu       $s2, $v0, 0x1740
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5952));
        // 0x7c5d14: 0xc1f0c92  jal         func_7C3248
        SET_GPR_U32(ctx, 31, 0x7C5D1Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5d18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5D1Cu)) {
        return;
    }
    ctx->pc = 0x7C5D1Cu;
label_7c5d1c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5d1c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5d20: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5d24: 0x16020048  bne         $s0, $v0, . + 4 + (0x48 << 2)
    {
        const bool branch_taken_0x7c5d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x7c5d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c5d24) {
            ctx->pc = 0x7C5E48u;
            goto label_7c5e48;
        }
    }
    // 0x7c5d2c: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5d2cu));
    // 0x7c5d30: 0xc1f1bd8  jal         func_7C6F60
    SET_GPR_U32(ctx, 31, 0x7C5D38u);
    // 0x7c5d34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &WriteOpenCheck__7cMcSavei_0x7c6f60, 0x7C6F60u, 0x7C5D38u)) {
        return;
    }
    ctx->pc = 0x7C5D38u;
label_7c5d38:
    // 0x7c5d38: 0x1450003b  bne         $v0, $s0, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x7c5d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x7c5d3c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5d38) {
            ctx->pc = 0x7C5E28u;
            goto label_7c5e28;
        }
    }
    // 0x7c5d40: 0xc1f19f6  jal         func_7C67D8
    SET_GPR_U32(ctx, 31, 0x7C5D48u);
    // 0x7c5d44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &makeSaveData__7cMcSave_0x7c67d8, 0x7C67D8u, 0x7C5D48u)) {
        return;
    }
    ctx->pc = 0x7C5D48u;
label_7c5d48:
    {
        uint64_t bb_r2 = 0;
        // 0x7c5d48: 0x8fa20000  lw          $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x7C5D48u)))));
        // 0x7c5d4c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5d50: 0x8e2600f8  lw          $a2, 0xF8($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 248), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5D50u));
        // 0x7c5d54: 0x3407b400  ori         $a3, $zero, 0xB400
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46080);
        // 0x7c5d58: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5d5c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5d60: 0xc1f0dc6  jal         func_7C3718
    SET_GPR_U32(ctx, 31, 0x7C5D68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5D60u;
    // 0x7c5d64: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2), 0x7c5d64u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &WriteFile__7cMcPortiPvUib_0x7c3718, 0x7C3718u, 0x7C5D68u)) {
        return;
    }
label_7c5d68:
    // 0x7c5d68: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d6c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d70: 0xc1f1b78  jal         func_7C6DE0
    SET_GPR_U32(ctx, 31, 0x7C5D78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5D70u;
    // 0x7c5d74: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7c5d74u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5D78u)) {
        return;
    }
    ctx->pc = 0x7C5D78u;
label_7c5d78:
    // 0x7c5d78: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x7c5d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5d7c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x7c5d78) {
            ctx->pc = 0x7C5E24u;
            goto label_7c5e24;
        }
    }
    // 0x7c5d80: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x7c5d80u;
    {
        const bool branch_taken_0x7c5d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5D80u;
        // 0x7c5d84: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5d84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5d80) {
            ctx->pc = 0x7C5E44u;
            goto label_7c5e44;
        }
    }
    ctx->pc = 0x7C5D88u;
label_7c5d88:
    {
        uint64_t bb_r2 = 0;
        // 0x7c5d88: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c5d8c: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5d90: 0x24521740  addiu       $s2, $v0, 0x1740
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5952));
        // 0x7c5d94: 0xc1f0c92  jal         func_7C3248
        SET_GPR_U32(ctx, 31, 0x7C5D9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5d98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5D9Cu)) {
        return;
    }
    ctx->pc = 0x7C5D9Cu;
label_7c5d9c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5d9c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5da0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5da4: 0x16020028  bne         $s0, $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x7c5da4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x7c5da8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c5da4) {
            ctx->pc = 0x7C5E48u;
            goto label_7c5e48;
        }
    }
    // 0x7c5dac: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5dacu));
    // 0x7c5db0: 0xc1f1c4a  jal         func_7C7128
    SET_GPR_U32(ctx, 31, 0x7C5DB8u);
    // 0x7c5db4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &WriteFileCheck__7cMcSavei_0x7c7128, 0x7C7128u, 0x7C5DB8u)) {
        return;
    }
    ctx->pc = 0x7C5DB8u;
label_7c5db8:
    // 0x7c5db8: 0x1450001b  bne         $v0, $s0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x7c5db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x7c5dbc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5db8) {
            ctx->pc = 0x7C5E28u;
            goto label_7c5e28;
        }
    }
    // 0x7c5dc0: 0x8e250010  lw          $a1, 0x10($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x7c5dc0u));
    // 0x7c5dc4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5dc8: 0xc1f0ce0  jal         func_7C3380
    SET_GPR_U32(ctx, 31, 0x7C5DD0u);
    // 0x7c5dcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FileClose__7cMcPortib_0x7c3380, 0x7C3380u, 0x7C5DD0u)) {
        return;
    }
label_7c5dd0:
    // 0x7c5dd0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5dd4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5dd8: 0xc1f1b78  jal         func_7C6DE0
    SET_GPR_U32(ctx, 31, 0x7C5DE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5DD8u;
    // 0x7c5ddc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7c5ddcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5DE0u)) {
        return;
    }
    ctx->pc = 0x7C5DE0u;
label_7c5de0:
    // 0x7c5de0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7c5de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5de4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x7c5de0) {
            ctx->pc = 0x7C5E24u;
            goto label_7c5e24;
        }
    }
    // 0x7c5de8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7c5de8u;
    {
        const bool branch_taken_0x7c5de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5DE8u;
        // 0x7c5dec: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5decu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5de8) {
            ctx->pc = 0x7C5E44u;
            goto label_7c5e44;
        }
    }
label_7c5df0:
    // 0x7c5df0: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c5df4: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5df8: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C5E00u);
    // 0x7c5dfc: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5E00u)) {
        return;
    }
    ctx->pc = 0x7C5E00u;
label_7c5e00:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5e00: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5e04: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5e08: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7c5e08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x7c5e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c5e08) {
            ctx->pc = 0x7C5E48u;
            goto label_7c5e48;
        }
    }
    // 0x7c5e10: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5e10u));
    // 0x7c5e14: 0xc1f1c02  jal         func_7C7008
    SET_GPR_U32(ctx, 31, 0x7C5E1Cu);
    // 0x7c5e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &WriteFileCloseCheck__7cMcSavei_0x7c7008, 0x7C7008u, 0x7C5E1Cu)) {
        return;
    }
    ctx->pc = 0x7C5E1Cu;
label_7c5e1c:
    // 0x7c5e1c: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7c5e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x7c5e20: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x7c5e1c) {
            ctx->pc = 0x7C5E38u;
            goto label_7c5e38;
        }
    }
label_7c5e24:
    // 0x7c5e24: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_7c5e28:
    // 0x7c5e28: 0xae2000e8  sw          $zero, 0xE8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0), 0x7c5e28u);
label_7c5e2c:
    // 0x7c5e2c: 0xae2200f0  sw          $v0, 0xF0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2), 0x7c5e2cu);
    // 0x7c5e30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7c5e30u;
    {
        const bool branch_taken_0x7c5e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E30u;
        // 0x7c5e34: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c5e34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5e30) {
            ctx->pc = 0x7C5E50u;
            goto label_7c5e50;
        }
    }
    ctx->pc = 0x7C5E38u;
label_7c5e38:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5e38: 0xae2000f4  sw          $zero, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), GPR_U32(ctx, 0), ctx->pc = 0x7C5E38u);
        // 0x7c5e3c: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 2), ctx->pc = 0x7C5E3Cu);
        // 0x7c5e40: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C5E40u);
    }
label_7c5e44:
    // 0x7c5e44: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c5e48:
    // 0x7c5e48: 0xc1f1ec8  jal         func_7C7B20
    SET_GPR_U32(ctx, 31, 0x7C5E50u);
    // 0x7c5e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &AddProgressCnt__6cMcSysi_0x7c7b20, 0x7C7B20u, 0x7C5E50u)) {
        return;
    }
    ctx->pc = 0x7C5E50u;
label_7c5e50:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c5e50: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7C5E50u));
        // 0x7c5e54: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7C5E54u));
        // 0x7c5e58: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7C5E58u));
        // 0x7c5e5c: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C5E5Cu));
        // 0x7c5e60: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C5E60u));
    }
    // 0x7c5e64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c5e68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c5e6c: 0x0  nop
    // NOP
    ctx->pc = 0x7c5e70u;
}
} // namespace gh_mcport
