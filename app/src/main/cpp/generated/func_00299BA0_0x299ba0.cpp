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

// Function: func_00299BA0
// Address: 0x299ba0 - 0x299de0
void func_00299BA0_0x299ba0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299BA0_0x299ba0");
#endif

    if (__builtin_expect(ctx->pc != 0x299ba0u, 0)) {
        switch (ctx->pc) {
            case 0x299bd0u: goto label_299bd0;
            case 0x299c18u: goto label_299c18;
            case 0x299c58u: goto label_299c58;
            case 0x299ca0u: goto label_299ca0;
            case 0x299cd4u: goto label_299cd4;
            case 0x299ce4u: goto label_299ce4;
            case 0x299cfcu: goto label_299cfc;
            case 0x299d0cu: goto label_299d0c;
            case 0x299d24u: goto label_299d24;
            case 0x299d34u: goto label_299d34;
            case 0x299d3cu: goto label_299d3c;
            case 0x299d80u: goto label_299d80;
            case 0x299db4u: goto label_299db4;
            case 0x299dc4u: goto label_299dc4;
            case 0x299dccu: goto label_299dcc;
            default: break;
        }
    }

    ctx->pc = 0x299ba0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x299ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x299ba4: 0x3c03004a  lui         $v1, 0x4A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x299ba8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x299BA8u);
        // 0x299bac: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x299bb0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x299bb4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x299BB4u);
        // 0x299bb8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x299BB8u);
        // 0x299bbc: 0x244ad758  addiu       $t2, $v0, -0x28A8
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956888));
        // 0x299bc0: 0x24696980  addiu       $t1, $v1, 0x6980
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 27008));
        // 0x299bc4: 0x24080100  addiu       $t0, $zero, 0x100
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x299bc8: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x299bcc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_299bd0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x299bd0: 0x8a1021  addu        $v0, $a0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 10))))));
        // 0x299bd4: 0x2508ffff  addiu       $t0, $t0, -0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967295)))));
        // 0x299bd8: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299BD8u))));
        // 0x299bdc: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x299be0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x299be4: 0x661821  addu        $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 6))))));
        // 0x299be8: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299BE8u)))));
        // 0x299bec: 0xad220000  sw          $v0, 0x0($t1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 9), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299BECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x299bf0: 0x1500fff7  bnez        $t0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x299bf0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x299bf4: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        if (branch_taken_0x299bf0) {
            ctx->pc = 0x299BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299bd0;
        }
    }
    ctx->pc = 0x299BF8u;
    // 0x299bf8: 0x14e0000f  bnez        $a3, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x299bf8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x299bfc: 0x5883c  dsll32      $s1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) << (32 + 0));
        if (branch_taken_0x299bf8) {
            ctx->pc = 0x299C38u;
            goto label_299c38;
        }
    }
    ctx->pc = 0x299C00u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x299c00: 0x3c02004a  lui         $v0, 0x4A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x299c04: 0x3c0500ff  lui         $a1, 0xFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x299c08: 0x24446980  addiu       $a0, $v0, 0x6980
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27008));
        // 0x299c0c: 0x24080100  addiu       $t0, $zero, 0x100
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x299c10: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x299c14: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_299c18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x299c18: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x299C18u)))));
        // 0x299c1c: 0x2508ffff  addiu       $t0, $t0, -0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967295)))));
        // 0x299c20: 0x21e00  sll         $v1, $v0, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x299c24: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 5)));
        // 0x299c28: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x299c2c: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299C2Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x299c30: 0x1500fff9  bnez        $t0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x299c30 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x299c34: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x299c30) {
            ctx->pc = 0x299C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299c18;
        }
    }
label_299c38:
    // 0x299c38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x299c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299c3c: 0x14e20010  bne         $a3, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x299c3c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        // 0x299c40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x299c3c) {
            ctx->pc = 0x299C80u;
            goto label_299c80;
        }
    }
    ctx->pc = 0x299C44u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x299c44: 0x3c02004a  lui         $v0, 0x4A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x299c48: 0x3c0500ff  lui         $a1, 0xFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x299c4c: 0x24446980  addiu       $a0, $v0, 0x6980
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27008));
        // 0x299c50: 0x24080100  addiu       $t0, $zero, 0x100
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x299c54: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_299c58:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x299c58: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x299C58u)))));
        // 0x299c5c: 0x2508ffff  addiu       $t0, $t0, -0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967295)))));
        // 0x299c60: 0x3062ff00  andi        $v0, $v1, 0xFF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65280));
        // 0x299c64: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 5)));
        // 0x299c68: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x299c6c: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x299c70: 0xac830000  sw          $v1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299C70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x299c74: 0x1500fff8  bnez        $t0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x299c74 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x299c78: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x299c74) {
            ctx->pc = 0x299C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299c58;
        }
    }
    // 0x299c7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x299c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_299c80:
    // 0x299c80: 0x54e20011  bnel        $a3, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x299c80 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x299c80) {
            // 0x299c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x299CC8u;
            goto label_299cc8;
        }
    }
    ctx->pc = 0x299C88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x299c88: 0x3c02004a  lui         $v0, 0x4A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x299c8c: 0x3c0500ff  lui         $a1, 0xFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x299c90: 0x24446980  addiu       $a0, $v0, 0x6980
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27008));
        // 0x299c94: 0x24080100  addiu       $t0, $zero, 0x100
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x299c98: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x299c9c: 0x3c0600ff  lui         $a2, 0xFF
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_299ca0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x299ca0: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x299CA0u)))));
        // 0x299ca4: 0x2508ffff  addiu       $t0, $t0, -0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967295)))));
        // 0x299ca8: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 5)));
        // 0x299cac: 0x661024  and         $v0, $v1, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 6)));
        // 0x299cb0: 0x21200  sll         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x299cb4: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x299cb8: 0xac830000  sw          $v1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299CB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x299cbc: 0x1500fff8  bnez        $t0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x299cbc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x299cc0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x299cbc) {
            ctx->pc = 0x299CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299ca0;
        }
    }
    // 0x299cc4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_299cc8:
    // 0x299cc8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ccc: 0xc0a6636  jal         func_2998D8
    SET_GPR_U32(ctx, 31, 0x299CD4u);
    // 0x299cd0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002998D8_0x2998d8, 0x2998d8u, 0x299cd4u)) {
        return;
    }
label_299cd4:
    // 0x299cd4: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x299cd8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299cdc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x299CE4u);
    // 0x299ce0: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x299ce4u)) {
        return;
    }
    ctx->pc = 0x299CE4u;
label_299ce4:
    {
        uint64_t bb_r6 = 0;
        // 0x299ce4: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x299ce8: 0x6307c  dsll32      $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 1)));
        // 0x299cec: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x299cf0: 0x2263025  or          $a2, $s1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 17) | bb_r6));
        // 0x299cf4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x299CFCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x299cf8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x299cfcu)) {
        return;
    }
label_299cfc:
    // 0x299cfc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d00: 0x24050051  addiu       $a1, $zero, 0x51
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x299d04: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x299D0Cu);
    // 0x299d08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x299d0cu)) {
        return;
    }
    ctx->pc = 0x299D0Cu;
label_299d0c:
    {
        uint64_t bb_r6 = 0;
        // 0x299d0c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x299d10: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x299d14: 0x63578  dsll        $a2, $a2, 21
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 21));
        // 0x299d18: 0x34c60010  ori         $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)16));
        // 0x299d1c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x299D24u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x299d20: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x299d24u)) {
        return;
    }
label_299d24:
    // 0x299d24: 0x24050053  addiu       $a1, $zero, 0x53
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x299d28: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d2c: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x299D34u);
    // 0x299d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x299d34u)) {
        return;
    }
label_299d34:
    // 0x299d34: 0xc0a6642  jal         func_299908
    SET_GPR_U32(ctx, 31, 0x299D3Cu);
    // 0x299d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299908_0x299908, 0x299908u, 0x299d3cu)) {
        return;
    }
    ctx->pc = 0x299D3Cu;
label_299d3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x299d3c: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x299d40: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x299d44: 0x6333c  dsll32      $a2, $a2, 12
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 12)));
        // 0x299d48: 0x34c60040  ori         $a2, $a2, 0x40
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)64));
        // 0x299d4c: 0x2042021  addu        $a0, $s0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r4))))));
        // 0x299d50: 0x3c02004a  lui         $v0, 0x4A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x299d54: 0x8c850000  lw          $a1, 0x0($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x299D54u)))));
        // 0x299d58: 0x24496980  addiu       $t1, $v0, 0x6980
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27008));
        // 0x299d5c: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x299d60: 0x24080080  addiu       $t0, $zero, 0x80
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        // 0x299d64: 0xfca60000  sd          $a2, 0x0($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bb_r6, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x299D64u);
        // 0x299d68: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x299D68u)))));
        // 0x299d6c: 0xfc600008  sd          $zero, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x299D6Cu);
        // 0x299d70: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x299D70u)))));
        // 0x299d74: 0x24420010  addiu       $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x299d78: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x299D78u);
        // 0x299d7c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_299d80:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x299d80: 0xdd240000  ld          $a0, 0x0($t1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 0), ctx->pc = 0x299D80u)));
        // 0x299d84: 0x2508ffff  addiu       $t0, $t0, -0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967295)))));
        // 0x299d88: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x299D88u)))));
        // 0x299d8c: 0x25290008  addiu       $t1, $t1, 0x8
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 8)))));
        // 0x299d90: 0xfc640000  sd          $a0, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r4, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x299D90u);
        // 0x299d94: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x299D94u)))));
        // 0x299d98: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x299d9c: 0x1500fff8  bnez        $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x299d9cu;
    {
        const bool branch_taken_0x299d9c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x299DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D9Cu;
        // 0x299da0: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2), 0x299da0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d9c) {
            ctx->pc = 0x299D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299d80;
        }
    }
    // 0x299da4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299da8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299dac: 0xc0a6636  jal         func_2998D8
    SET_GPR_U32(ctx, 31, 0x299DB4u);
    // 0x299db0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002998D8_0x2998d8, 0x2998d8u, 0x299db4u)) {
        return;
    }
label_299db4:
    // 0x299db4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299db8: 0x2405003f  addiu       $a1, $zero, 0x3F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x299dbc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x299DC4u);
    // 0x299dc0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x299dc4u)) {
        return;
    }
label_299dc4:
    // 0x299dc4: 0xc0a6642  jal         func_299908
    SET_GPR_U32(ctx, 31, 0x299DCCu);
    // 0x299dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299908_0x299908, 0x299908u, 0x299dccu)) {
        return;
    }
    ctx->pc = 0x299DCCu;
label_299dcc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x299dcc: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x299DCCu));
        // 0x299dd0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x299DD0u));
        // 0x299dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x299DD4u));
    }
    // 0x299dd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x299ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299DE0u;
}