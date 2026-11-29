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

// Function: func_003A9C80
// Address: 0x3a9c80 - 0x3a9d88
void func_003A9C80_0x3a9c80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003A9C80_0x3a9c80");
#endif

    if (__builtin_expect(ctx->pc != 0x3a9c80u, 0)) {
        switch (ctx->pc) {
            case 0x3a9cd0u: goto label_3a9cd0;
            case 0x3a9ce0u: goto label_3a9ce0;
            case 0x3a9d08u: goto label_3a9d08;
            case 0x3a9d40u: goto label_3a9d40;
            default: break;
        }
    }

    ctx->pc = 0x3a9c80u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a9c80: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x3a9c84: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3a9c88: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9C88u);
        // 0x3a9c8c: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9C8Cu);
        // 0x3a9c90: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a9c94: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9C94u);
        // 0x3a9c98: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a9c9c: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9C9Cu);
        // 0x3a9ca0: 0xa0b02d  daddu       $s6, $a1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a9ca4: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9CA4u);
        // 0x3a9ca8: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9CA8u);
        // 0x3a9cac: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9CACu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a9cb0: 0x14e2000d  bne         $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3a9cb0u;
    {
        const bool branch_taken_0x3a9cb0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CB0u;
        // 0x3a9cb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x3a9cb4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9cb0) {
            ctx->pc = 0x3A9CE8u;
            goto label_3a9ce8;
        }
    }
    ctx->pc = 0x3A9CB8u;
    {
        uint64_t bb_r17 = 0;
        // 0x3a9cb8: 0x3c100040  lui         $s0, 0x40
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        // 0x3a9cbc: 0x3c110078  lui         $s1, 0x78
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3a9cc0: 0x2631da88  addiu       $s1, $s1, -0x2578
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294957704)))));
        // 0x3a9cc4: 0x8e06a9c0  lw          $a2, -0x5640($s0)
        SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3FA9C0u));
        // 0x3a9cc8: 0xc0ec09a  jal         func_3B0268
        SET_GPR_U32(ctx, 31, 0x3A9CD0u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a9ccc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &write_0x3b0268, 0x3b0268u, 0x3a9cd0u)) {
        return;
    }
label_3a9cd0:
    // 0x3a9cd0: 0x3c030040  lui         $v1, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x3a9cd4: 0xae00a9c0  sw          $zero, -0x5640($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294945216), GPR_U32(ctx, 0), 0x3a9cd4u);
    // 0x3a9cd8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3a9cd8u;
    {
        const bool branch_taken_0x3a9cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CD8u;
        // 0x3a9cdc: 0xac71a9c4  sw          $s1, -0x563C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4294945220), GPR_U32(ctx, 17), 0x3a9cdcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9cd8) {
            ctx->pc = 0x3A9D60u;
            goto label_3a9d60;
        }
    }
    ctx->pc = 0x3A9CE0u;
label_3a9ce0:
    // 0x3a9ce0: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x3a9ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a9ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a9ce0) {
            ctx->pc = 0x3A9D60u;
            goto label_3a9d60;
        }
    }
    ctx->pc = 0x3A9CE8u;
label_3a9ce8:
    // 0x3a9ce8: 0x1260001c  beqz        $s3, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x3a9ce8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x3a9cec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a9ce8) {
            ctx->pc = 0x3A9D5Cu;
            goto label_3a9d5c;
        }
    }
    ctx->pc = 0x3A9CF0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a9cf0: 0x3c020078  lui         $v0, 0x78
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3a9cf4: 0x3c110040  lui         $s1, 0x40
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        // 0x3a9cf8: 0x2455da88  addiu       $s5, $v0, -0x2578
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957704));
        // 0x3a9cfc: 0x3c120040  lui         $s2, 0x40
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)64 << 16));
        // 0x3a9d00: 0x2d01821  addu        $v1, $s6, $s0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        // 0x3a9d04: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a9d08:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3a9d08: 0x8e24a9c4  lw          $a0, -0x563C($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294945220), ctx->pc = 0x3A9D08u)))));
        // 0x3a9d0c: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A9D0Cu))));
        // 0x3a9d10: 0xa0820000  sb          $v0, 0x0($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A9D10u);
        // 0x3a9d14: 0x8e42a9c0  lw          $v0, -0x5640($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294945216), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A9D14u)))));
        // 0x3a9d18: 0x8e23a9c4  lw          $v1, -0x563C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294945220), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A9D18u)))));
        // 0x3a9d1c: 0x24460001  addiu       $a2, $v0, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3a9d20: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x3a9d24: 0xae46a9c0  sw          $a2, -0x5640($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294945216), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3A9D24u);
        // 0x3a9d28: 0x28c20080  slti        $v0, $a2, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)128) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3a9d2c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3a9d2cu;
    {
        const bool branch_taken_0x3a9d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9D2Cu;
        // 0x3a9d30: 0xae23a9c4  sw          $v1, -0x563C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4294945220), GPR_U32(ctx, 3), 0x3a9d30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9d2c) {
            ctx->pc = 0x3A9D4Cu;
            goto label_3a9d4c;
        }
    }
    // 0x3a9d34: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9d38: 0xc0ec09a  jal         func_3B0268
    SET_GPR_U32(ctx, 31, 0x3A9D40u);
    // 0x3a9d3c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &write_0x3b0268, 0x3b0268u, 0x3a9d40u)) {
        return;
    }
label_3a9d40:
    // 0x3a9d40: 0xae35a9c4  sw          $s5, -0x563C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4294945220), GPR_U32(ctx, 21), 0x3a9d40u);
    // 0x3a9d44: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x3a9d44u;
    {
        const bool branch_taken_0x3a9d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9D44u;
        // 0x3a9d48: 0xae40a9c0  sw          $zero, -0x5640($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4294945216), GPR_U32(ctx, 0), 0x3a9d48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9d44) {
            ctx->pc = 0x3A9CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9ce0;
        }
    }
    ctx->pc = 0x3A9D4Cu;
label_3a9d4c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a9d4c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3a9d50: 0x213102b  sltu        $v0, $s0, $s3
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r16 < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3a9d54: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x3a9d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a9d58: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        if (branch_taken_0x3a9d54) {
            ctx->pc = 0x3A9D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9d08;
        }
    }
label_3a9d5c:
    // 0x3a9d5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a9d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a9d60:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a9d60: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3A9D60u));
        // 0x3a9d64: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3A9D64u));
        // 0x3a9d68: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3A9D68u));
        // 0x3a9d6c: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3A9D6Cu));
        // 0x3a9d70: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3A9D70u));
        // 0x3a9d74: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3A9D74u));
        // 0x3a9d78: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A9D78u));
        // 0x3a9d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A9D7Cu));
    }
    // 0x3a9d80: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a9d84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9D88u;
}