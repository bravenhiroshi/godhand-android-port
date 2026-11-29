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

// Function: func_00339AE8
// Address: 0x339ae8 - 0x339c68
void func_00339AE8_0x339ae8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00339AE8_0x339ae8");
#endif

    if (__builtin_expect(ctx->pc != 0x339ae8u, 0)) {
        switch (ctx->pc) {
            case 0x339bacu: goto label_339bac;
            case 0x339becu: goto label_339bec;
            case 0x339c50u: goto label_339c50;
            default: break;
        }
    }

    ctx->pc = 0x339ae8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339ae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x339aec: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x339af0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339AF0u);
        // 0x339af4: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x339af8: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339AF8u);
        // 0x339afc: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339b00: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x339b00u;
    {
        const bool branch_taken_0x339b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x339B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339B00u;
        // 0x339b04: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x339b04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339b00) {
            ctx->pc = 0x339B30u;
            goto label_339b30;
        }
    }
    ctx->pc = 0x339B08u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339b08: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339b0c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339b10: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339B10u));
        // 0x339b14: 0x24845b38  addiu       $a0, $a0, 0x5B38
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23352)))));
        // 0x339b18: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339B18u));
        // 0x339b1c: 0x24a55a80  addiu       $a1, $a1, 0x5A80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23168)))));
        // 0x339b20: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339B20u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339b24: 0x80ce516  j           func_339458
    // 0x339b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339B24u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x339b2c: 0x0  nop
    // NOP
label_339b30:
    // 0x339b30: 0x8e020004  lw          $v0, 0x4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x339b30u));
    // 0x339b34: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x339b34u;
    {
        const bool branch_taken_0x339b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x339b34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339B34u;
            // 0x339b38: 0x8e280004  lw          $t0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x339b38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339B60u;
            goto label_339b60;
        }
    }
    ctx->pc = 0x339B3Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339b3c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339b40: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339b44: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339B44u));
        // 0x339b48: 0x24845b48  addiu       $a0, $a0, 0x5B48
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23368)))));
        // 0x339b4c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339B4Cu));
        // 0x339b50: 0x24a55ab0  addiu       $a1, $a1, 0x5AB0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23216)))));
        // 0x339b54: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339B54u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339b58: 0x80ce516  j           func_339458
    // 0x339b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339B58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x339B60u;
label_339b60:
    // 0x339b60: 0x1900003b  blez        $t0, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x339b60 = (GPR_S64(ctx, 8) <= 0);
        // 0x339b64: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x339b60) {
            ctx->pc = 0x339C50u;
            goto label_339c50;
        }
    }
    // 0x339b68: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x339b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x339b68u));
    // 0x339b6c: 0x10a00038  beqz        $a1, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x339b6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x339b70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x339b6c) {
            ctx->pc = 0x339C50u;
            goto label_339c50;
        }
    }
    ctx->pc = 0x339B74u;
    // 0x339b74: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x339b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x339b74) {
            ctx->pc = 0x339C10u;
            goto label_339c10;
        }
    }
    ctx->pc = 0x339B7Cu;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x339b7c: 0x8e07001c  lw          $a3, 0x1C($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), ctx->pc = 0x339B7Cu)))));
        // 0x339b80: 0x8e060024  lw          $a2, 0x24($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x339B80u)))));
        // 0x339b84: 0xa71823  subu        $v1, $a1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r7))))));
        // 0x339b88: 0x66102a  slt         $v0, $v1, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x339b8c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x339b8cu;
    {
        const bool branch_taken_0x339b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339B8Cu;
        // 0x339b90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x339b90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339b8c) {
            ctx->pc = 0x339BC0u;
            goto label_339bc0;
        }
    }
    ctx->pc = 0x339B94u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x339b94: 0xc33023  subu        $a2, $a2, $v1
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r3)));
        // 0x339b98: 0x106102a  slt         $v0, $t0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0));
        // 0x339b9c: 0x832021  addu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x339ba0: 0x102300b  movn        $a2, $t0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
        // 0x339ba4: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x339BACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x339ba8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x339bacu)) {
        return;
    }
    ctx->pc = 0x339BACu;
label_339bac:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x339bac: 0x8e290004  lw          $t1, 0x4($s1)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x339BACu));
        // 0x339bb0: 0x8e250000  lw          $a1, 0x0($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x339BB0u)))));
        // 0x339bb4: 0x8e07001c  lw          $a3, 0x1C($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339BB4u)))));
        // 0x339bb8: 0xa71823  subu        $v1, $a1, $a3
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r7)));
        // 0x339bbc: 0x8e040020  lw          $a0, 0x20($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x339BBCu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_339bc0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x339bc0: 0x691821  addu        $v1, $v1, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 9))))));
        // 0x339bc4: 0x83102a  slt         $v0, $a0, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x339bc8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x339bc8u;
    {
        const bool branch_taken_0x339bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339bc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339BC8u;
            // 0x339bcc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x339bccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339BF4u;
            goto label_339bf4;
        }
    }
    ctx->pc = 0x339BD0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x339bd0: 0x643023  subu        $a2, $v1, $a0
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4)));
        // 0x339bd4: 0xe0202d  daddu       $a0, $a3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x339bd8: 0x126102a  slt         $v0, $t1, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0));
        // 0x339bdc: 0x122300b  movn        $a2, $t1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 9));
        // 0x339be0: 0x662823  subu        $a1, $v1, $a2
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 6)));
        // 0x339be4: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x339BECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x339be8: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x339becu)) {
        return;
    }
label_339bec:
    // 0x339bec: 0x8e290004  lw          $t1, 0x4($s1)
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x339becu));
    // 0x339bf0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x339bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x339bf0u));
label_339bf4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x339bf4: 0x8e040034  lw          $a0, 0x34($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), ctx->pc = 0x339BF4u)))));
        // 0x339bf8: 0x491021  addu        $v0, $v0, $t1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 9))))));
        // 0x339bfc: 0xae02000c  sw          $v0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x339BFCu);
        // 0x339c00: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x339C00u)))));
        // 0x339c04: 0x832021  addu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x339c08: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x339c08u;
    {
        const bool branch_taken_0x339c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C08u;
        // 0x339c0c: 0xae040034  sw          $a0, 0x34($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4), 0x339c0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339c08) {
            ctx->pc = 0x339C50u;
            goto label_339c50;
        }
    }
label_339c10:
    // 0x339c10: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x339c10u;
    {
        const bool branch_taken_0x339c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x339c10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339C10u;
            // 0x339c14: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x339c14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339C38u;
            goto label_339c38;
        }
    }
    ctx->pc = 0x339C18u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x339c18: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x339C18u)))));
        // 0x339c1c: 0x8e04002c  lw          $a0, 0x2C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339C1Cu)))));
        // 0x339c20: 0x481021  addu        $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 8))))));
        // 0x339c24: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x339C24u);
        // 0x339c28: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x339C28u)))));
        // 0x339c2c: 0x832021  addu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x339c30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x339c30u;
    {
        const bool branch_taken_0x339c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C30u;
        // 0x339c34: 0xae04002c  sw          $a0, 0x2C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4), 0x339c34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339c30) {
            ctx->pc = 0x339C50u;
            goto label_339c50;
        }
    }
label_339c38:
    // 0x339c38: 0xae200000  sw          $zero, 0x0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0), 0x339c38u);
    // 0x339c3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x339c3cu;
    {
        const bool branch_taken_0x339c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C3Cu;
        // 0x339c40: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0), 0x339c40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339c3c) {
            ctx->pc = 0x339C50u;
            goto label_339c50;
        }
    }
    // 0x339c44: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x339c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x339c44u));
    // 0x339c48: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339C50u);
        // 0x339c4c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339C48u, 0x339C50u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x339C50u;
label_339c50:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339c50: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x339C50u));
        // 0x339c54: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x339C54u));
        // 0x339c58: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x339C58u));
    }
    // 0x339c5c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x339c60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x339c64: 0x0  nop
    // NOP
    ctx->pc = 0x339c68u;
}