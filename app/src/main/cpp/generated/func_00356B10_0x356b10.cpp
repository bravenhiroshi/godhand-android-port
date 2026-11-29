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

// Function: func_00356B10
// Address: 0x356b10 - 0x356c58
void func_00356B10_0x356b10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00356B10_0x356b10");
#endif

    if (__builtin_expect(ctx->pc != 0x356b10u, 0)) {
        switch (ctx->pc) {
            case 0x356b4cu: goto label_356b4c;
            case 0x356b90u: goto label_356b90;
            case 0x356ba8u: goto label_356ba8;
            case 0x356bb0u: goto label_356bb0;
            case 0x356bfcu: goto label_356bfc;
            case 0x356c10u: goto label_356c10;
            case 0x356c1cu: goto label_356c1c;
            case 0x356c24u: goto label_356c24;
            default: break;
        }
    }

    ctx->pc = 0x356b10u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x356b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x356b14: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B14u);
        // 0x356b18: 0xe0a82d  daddu       $s5, $a3, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x356b1c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B1Cu);
        // 0x356b20: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x356b24: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x356b28: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B28u);
        // 0x356b2c: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r20, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B2Cu);
        // 0x356b30: 0xc0a02d  daddu       $s4, $a2, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x356b34: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B34u);
        // 0x356b38: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B38u);
        // 0x356b3c: 0xffb60030  sd          $s6, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B3Cu);
        // 0x356b40: 0xffbf0038  sd          $ra, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356B40u);
        // 0x356b44: 0xc0d58d6  jal         func_356358
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x356B4Cu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x356b48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356358_0x356358, 0x356358u, 0x356b4cu)) {
        return;
    }
label_356b4c:
    // 0x356b4c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356b50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356b54: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x356b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x356b58: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x356b54) {
            ctx->pc = 0x356B88u;
            goto label_356b88;
        }
    }
    ctx->pc = 0x356B5Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x356b5c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x356B5Cu));
        // 0x356b60: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x356B60u));
        // 0x356b64: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x356B64u));
        // 0x356b68: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x356B68u));
        // 0x356b6c: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x356B6Cu));
        // 0x356b70: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x356B70u));
        // 0x356b74: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x356B74u));
        // 0x356b78: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x356B78u));
    }
    // 0x356b7c: 0x80da7ec  j           func_369FB0
    // 0x356b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->pc = 0x369FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369FB0u, 0x356B7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x356b84: 0x0  nop
    // NOP
label_356b88:
    // 0x356b88: 0xc0da7ee  jal         func_369FB8
    SET_GPR_U32(ctx, 31, 0x356B90u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356B88u;
    // 0x356b8c: 0x8eb21fc0  lw          $s2, 0x1FC0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 8128), 0x356b8cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00369FB8_0x369fb8, 0x369fb8u, 0x356b90u)) {
        return;
    }
    ctx->pc = 0x356B90u;
label_356b90:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x356b90: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x356b94: 0x26501198  addiu       $s0, $s2, 0x1198
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4504)))));
        // 0x356b98: 0x26531128  addiu       $s3, $s2, 0x1128
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4392));
        // 0x356b9c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x356ba0: 0xc0d57e2  jal         func_355F88
        SET_GPR_U32(ctx, 31, 0x356BA8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x356ba4: 0x26510004  addiu       $s1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355F88_0x355f88, 0x355f88u, 0x356ba8u)) {
        return;
    }
label_356ba8:
    // 0x356ba8: 0xc0d5722  jal         func_355C88
    SET_GPR_U32(ctx, 31, 0x356BB0u);
    // 0x356bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &viBufAddDMA_0x355c88, 0x355c88u, 0x356bb0u)) {
        return;
    }
    ctx->pc = 0x356BB0u;
label_356bb0:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x356bb0: 0x26441150  addiu       $a0, $s2, 0x1150
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4432));
        // 0x356bb4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x356bb8: 0x8eaa0038  lw          $t2, 0x38($s5)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 56), ctx->pc = 0x356BB8u));
        // 0x356bbc: 0xae620014  sw          $v0, 0x14($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2), ctx->pc = 0x356BBCu);
        // 0x356bc0: 0x24090002  addiu       $t1, $zero, 0x2
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x356bc4: 0x8e23000c  lw          $v1, 0xC($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), ctx->pc = 0x356BC4u));
        // 0x356bc8: 0x8e220008  lw          $v0, 0x8($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x356BC8u));
        // 0x356bcc: 0x2468000f  addiu       $t0, $v1, 0xF
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        // 0x356bd0: 0x28670000  slti        $a3, $v1, 0x0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x356bd4: 0x2446000f  addiu       $a2, $v0, 0xF
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
        // 0x356bd8: 0x28450000  slti        $a1, $v0, 0x0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x356bdc: 0xc5100b  movn        $v0, $a2, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        // 0x356be0: 0x107180b  movn        $v1, $t0, $a3
        if (bb_r7 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
        // 0x356be4: 0x21103  sra         $v0, $v0, 4
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        // 0x356be8: 0x31903  sra         $v1, $v1, 4
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x356bec: 0x15490006  bne         $t2, $t1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x356bec = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        // 0x356bf0: 0x433018  mult        $a2, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x356bec) {
            ctx->pc = 0x356C08u;
            goto label_356c08;
        }
    }
    // 0x356bf4: 0xc0e6a6a  jal         func_39A9A8
    SET_GPR_U32(ctx, 31, 0x356BFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356BF4u;
    // 0x356bf8: 0x8e850020  lw          $a1, 0x20($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 32), 0x356bf8u));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A9A8u, 0x356BF4u, 0x356BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_356bfc:
    // 0x356bfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x356bfcu;
    {
        const bool branch_taken_0x356bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356BFCu;
        // 0x356c00: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0), 0x356c00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x356bfc) {
            ctx->pc = 0x356C14u;
            goto label_356c14;
        }
    }
    // 0x356c04: 0x0  nop
    // NOP
label_356c08:
    // 0x356c08: 0xc0e6a7c  jal         func_39A9F0
    SET_GPR_U32(ctx, 31, 0x356C10u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356C08u;
    // 0x356c0c: 0x8e850020  lw          $a1, 0x20($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 32), 0x356c0cu));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A9F0u, 0x356C08u, 0x356C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_356c10:
    // 0x356c10: 0xae600014  sw          $zero, 0x14($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0), 0x356c10u);
label_356c14:
    // 0x356c14: 0xc0d57a2  jal         func_355E88
    SET_GPR_U32(ctx, 31, 0x356C1Cu);
    // 0x356c18: 0x26640070  addiu       $a0, $s3, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355E88_0x355e88, 0x355e88u, 0x356c1cu)) {
        return;
    }
label_356c1c:
    // 0x356c1c: 0xc0d5ba0  jal         func_356E80
    SET_GPR_U32(ctx, 31, 0x356C24u);
    // 0x356c20: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356E80_0x356e80, 0x356e80u, 0x356c24u)) {
        return;
    }
    ctx->pc = 0x356C24u;
label_356c24:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x356c24: 0x8e630018  lw          $v1, 0x18($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 24), ctx->pc = 0x356C24u)))));
        // 0x356c28: 0x2402fffd  addiu       $v0, $zero, -0x3
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        // 0x356c2c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x356C2Cu));
        // 0x356c30: 0x2c3100a  movz        $v0, $s6, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 22));
        // 0x356c34: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x356C34u));
        // 0x356c38: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x356C38u));
        // 0x356c3c: 0xdfb30018  ld          $s3, 0x18($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x356C3Cu)));
        // 0x356c40: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x356C40u));
        // 0x356c44: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x356C44u));
        // 0x356c48: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x356C48u));
        // 0x356c4c: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x356C4Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x356c50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x356c54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356C58u;
}