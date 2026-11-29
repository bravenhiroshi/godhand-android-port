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

// Function: _IO_default_xsgetn
// Address: 0x38ca10 - 0x38cb28
void ps2__IO_default_xsgetn_0x38ca10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_default_xsgetn_0x38ca10");
#endif

    if (__builtin_expect(ctx->pc != 0x38ca10u, 0)) {
        switch (ctx->pc) {
            case 0x38ca48u: goto label_38ca48;
            case 0x38ca90u: goto label_38ca90;
            case 0x38cac0u: goto label_38cac0;
            case 0x38caf4u: goto label_38caf4;
            default: break;
        }
    }

    ctx->pc = 0x38ca10u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38ca10: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x38ca14: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA14u);
        // 0x38ca18: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA18u);
        // 0x38ca1c: 0xc0a02d  daddu       $s4, $a2, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ca20: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA20u);
        // 0x38ca24: 0x2415ffff  addiu       $s5, $zero, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x38ca28: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA28u);
        // 0x38ca2c: 0x280982d  daddu       $s3, $s4, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ca30: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA30u);
        // 0x38ca34: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ca38: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA38u);
        // 0x38ca3c: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ca40: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA40u);
        // 0x38ca44: 0x8e420008  lw          $v0, 0x8($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CA44u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_38ca48:
    {
        uint64_t bb_r5 = 0;
        // 0x38ca48: 0x8e450004  lw          $a1, 0x4($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x38CA48u)))));
        // 0x38ca4c: 0x453023  subu        $a2, $v0, $a1
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r5)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x38ca50: 0x18c00024  blez        $a2, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x38ca50 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x38ca50) {
            ctx->pc = 0x38CAE4u;
            goto label_38cae4;
        }
    }
    ctx->pc = 0x38CA58u;
    {
        uint64_t bb_r2 = 0;
        // 0x38ca58: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) << (32 + 0)));
        // 0x38ca5c: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x38ca60: 0x262102b  sltu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 19) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38ca64: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x38ca64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38ca68: 0x13103c  dsll32      $v0, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
        if (branch_taken_0x38ca64) {
            ctx->pc = 0x38CA70u;
            goto label_38ca70;
        }
    }
    // 0x38ca6c: 0x2303e  dsrl32      $a2, $v0, 0
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 0));
label_38ca70:
    // 0x38ca70: 0x28c20015  slti        $v0, $a2, 0x15
    ctx->pc = 0x38ca70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x38ca74: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x38ca74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38ca78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38ca74) {
            ctx->pc = 0x38CAA0u;
            goto label_38caa0;
        }
    }
    ctx->pc = 0x38CA7Cu;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = 0;
        // 0x38ca7c: 0x6803c  dsll32      $s0, $a2, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x38ca80: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x38ca84: 0x200302d  daddu       $a2, $s0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38ca88: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x38CA90u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38ca8c: 0x2308821  addu        $s1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38ca90u)) {
        return;
    }
    ctx->pc = 0x38CA90u;
label_38ca90:
    {
        uint64_t bb_r2 = 0;
        // 0x38ca90: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x38CA90u)))));
        // 0x38ca94: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38ca98: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x38ca98u;
    {
        const bool branch_taken_0x38ca98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA98u;
        // 0x38ca9c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2), 0x38ca9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ca98) {
            ctx->pc = 0x38CAE0u;
            goto label_38cae0;
        }
    }
    ctx->pc = 0x38CAA0u;
label_38caa0:
    // 0x38caa0: 0x18c0000f  blez        $a2, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x38caa0 = (GPR_S64(ctx, 6) <= 0);
        // 0x38caa4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38caa0) {
            ctx->pc = 0x38CAE0u;
            goto label_38cae0;
        }
    }
    ctx->pc = 0x38CAA8u;
    {
        uint64_t bb_r16 = 0;
        // 0x38caa8: 0x6803c  dsll32      $s0, $a2, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 6) << (32 + 0)));
        // 0x38caac: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x38cab0: 0x2603ffff  addiu       $v1, $s0, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38cab4: 0x462000a  bltzl       $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x38cab4u;
    {
        const bool branch_taken_0x38cab4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x38cab4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CAB4u;
            // 0x38cab8: 0xae450004  sw          $a1, 0x4($s2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5), 0x38cab8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CAE0u;
            goto label_38cae0;
        }
    }
    // 0x38cabc: 0x0  nop
    ctx->pc = 0x38cabcu;
    // NOP
label_38cac0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x38cac0: 0x90a20000  lbu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x38CAC0u))));
        // 0x38cac4: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x38cac8: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x38cacc: 0xa2220000  sb          $v0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x38CACCu);
        // 0x38cad0: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x38cad4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x38cad4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x38cad4) {
            ctx->pc = 0x38CAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38cac0;
        }
    }
    // 0x38cadc: 0xae450004  sw          $a1, 0x4($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5), 0x38cadcu);
label_38cae0:
    // 0x38cae0: 0x2709823  subu        $s3, $s3, $s0
    ctx->pc = 0x38cae0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_38cae4:
    // 0x38cae4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38cae4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x38cae8: 0x2931023  subu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        if (branch_taken_0x38cae4) {
            ctx->pc = 0x38CB00u;
            goto label_38cb00;
        }
    }
    // 0x38caec: 0xc0e316e  jal         func_38C5B8
    SET_GPR_U32(ctx, 31, 0x38CAF4u);
    // 0x38caf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___underflow_0x38c5b8, 0x38c5b8u, 0x38caf4u)) {
        return;
    }
label_38caf4:
    // 0x38caf4: 0x5455ffd4  bnel        $v0, $s5, . + 4 + (-0x2C << 2)
    ctx->pc = 0x38caf4u;
    {
        const bool branch_taken_0x38caf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x38caf4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CAF4u;
            // 0x38caf8: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x38caf8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38ca48;
        }
    }
    // 0x38cafc: 0x2931023  subu        $v0, $s4, $s3
    ctx->pc = 0x38cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
label_38cb00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38cb00: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x38CB00u));
        // 0x38cb04: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x38CB04u));
        // 0x38cb08: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x38CB08u));
        // 0x38cb0c: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x38CB0Cu));
        // 0x38cb10: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x38CB10u));
        // 0x38cb14: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38CB14u));
        // 0x38cb18: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x38CB18u));
    }
    // 0x38cb1c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38cb20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38cb24: 0x0  nop
    // NOP
    ctx->pc = 0x38cb28u;
}