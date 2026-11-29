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

// Function: func_00381BC8
// Address: 0x381bc8 - 0x381ce0
void func_00381BC8_0x381bc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00381BC8_0x381bc8");
#endif

    if (__builtin_expect(ctx->pc != 0x381bc8u, 0)) {
        switch (ctx->pc) {
            case 0x381bf8u: goto label_381bf8;
            case 0x381c14u: goto label_381c14;
            case 0x381c20u: goto label_381c20;
            case 0x381c30u: goto label_381c30;
            case 0x381c3cu: goto label_381c3c;
            case 0x381c48u: goto label_381c48;
            case 0x381ca0u: goto label_381ca0;
            case 0x381cb0u: goto label_381cb0;
            case 0x381cc0u: goto label_381cc0;
            default: break;
        }
    }

    ctx->pc = 0x381bc8u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x381bc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x381bcc: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381BCCu);
        // 0x381bd0: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x381bd4: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381BD4u);
        // 0x381bd8: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381BD8u);
        // 0x381bdc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x381be0: 0x26510030  addiu       $s1, $s2, 0x30
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        // 0x381be4: 0x220282d  daddu       $a1, $s1, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x381be8: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381BE8u);
        // 0x381bec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381BECu);
        // 0x381bf0: 0xc0e06ce  jal         func_381B38
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x381BF8u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x381bf4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00381B38_0x381b38, 0x381b38u, 0x381bf8u)) {
        return;
    }
label_381bf8:
    // 0x381bf8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x381bf8u;
    {
        const bool branch_taken_0x381bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x381bf8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381BF8u;
            // 0x381bfc: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x381bfcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381C0Cu;
            goto label_381c0c;
        }
    }
    // 0x381c00: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x381c00u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2), 0x381c00u);
    // 0x381c04: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x381c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x381c08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x381c04) {
            ctx->pc = 0x381CC4u;
            goto label_381cc4;
        }
    }
label_381c0c:
    // 0x381c0c: 0xc0cb7a2  jal         func_32DE88
    SET_GPR_U32(ctx, 31, 0x381C14u);
    // 0x381c10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DE88_0x32de88, 0x32de88u, 0x381c14u)) {
        return;
    }
label_381c14:
    // 0x381c14: 0x8e240020  lw          $a0, 0x20($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x381c14u));
    // 0x381c18: 0xc0cb7be  jal         func_32DEF8
    SET_GPR_U32(ctx, 31, 0x381C20u);
    // 0x381c1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DEF8_0x32def8, 0x32def8u, 0x381c20u)) {
        return;
    }
label_381c20:
    // 0x381c20: 0x8e240020  lw          $a0, 0x20($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x381c20u));
    // 0x381c24: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x381c28: 0xc0cb7dc  jal         func_32DF70
    SET_GPR_U32(ctx, 31, 0x381C30u);
    // 0x381c2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DF70_0x32df70, 0x32df70u, 0x381c30u)) {
        return;
    }
label_381c30:
    // 0x381c30: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381c34: 0xc0e0876  jal         func_3821D8
    SET_GPR_U32(ctx, 31, 0x381C3Cu);
    // 0x381c38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003821D8_0x3821d8, 0x3821d8u, 0x381c3cu)) {
        return;
    }
label_381c3c:
    // 0x381c3c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381c40: 0xc0e096a  jal         func_3825A8
    SET_GPR_U32(ctx, 31, 0x381C48u);
    // 0x381c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003825A8_0x3825a8, 0x3825a8u, 0x381c48u)) {
        return;
    }
    ctx->pc = 0x381C48u;
label_381c48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x381c48: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x381c4c: 0x3c020078  lui         $v0, 0x78
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x381c50: 0xdc65c7f0  ld          $a1, -0x3810($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(FAST_READ64(0x45C7F0u)));
        // 0x381c54: 0x2464c7f0  addiu       $a0, $v1, -0x3810
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294952944));
        // 0x381c58: 0x94830008  lhu         $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x45C7F8u))));
        // 0x381c5c: 0x2447bf80  addiu       $a3, $v0, -0x4080
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950784));
        // 0x381c60: 0x9086000a  lbu         $a2, 0xA($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x45C7FAu))));
        // 0x381c64: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x381c68: 0xfc45bf80  sd          $a1, -0x4080($v0)
        do { uint64_t _value = static_cast<uint64_t>(bb_r5); ps2TraceGuestWrite(rdram, 0x77BF80u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x77BF80u, _value); } while (0);
        // 0x381c6c: 0xa4e30008  sh          $v1, 0x8($a3)
        do { uint16_t _value = static_cast<uint16_t>((uint16_t)static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x77BF88u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x77BF88u, _value); } while (0);
        // 0x381c70: 0xa0e6000a  sb          $a2, 0xA($a3)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)static_cast<uint32_t>(bb_r6)); ps2TraceGuestWrite(rdram, 0x77BF8Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x77BF8Au, _value); } while (0);
        // 0x381c74: 0x8e03003c  lw          $v1, 0x3C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x381C74u)))));
        // 0x381c78: 0x8c62fff0  lw          $v0, -0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294967280), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x381C78u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x381c7c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x381c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x381c80: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x381c7c) {
            ctx->pc = 0x381C90u;
            goto label_381c90;
        }
    }
    // 0x381c84: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x381c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x381c88: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x381c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x381c8c: 0x2445c800  addiu       $a1, $v0, -0x3800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952960));
        if (branch_taken_0x381c88) {
            ctx->pc = 0x381C98u;
            goto label_381c98;
        }
    }
label_381c90:
    // 0x381c90: 0xa0400000  sb          $zero, 0x0($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0), 0x381c90u);
    // 0x381c94: 0x8e05003c  lw          $a1, 0x3C($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x381c94u));
label_381c98:
    // 0x381c98: 0xc0e94ea  jal         func_3A53A8
    SET_GPR_U32(ctx, 31, 0x381CA0u);
    // 0x381c9c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A53A8_0x3a53a8, 0x3a53a8u, 0x381ca0u)) {
        return;
    }
label_381ca0:
    // 0x381ca0: 0x8e240020  lw          $a0, 0x20($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x381ca0u));
    // 0x381ca4: 0x2665bf80  addiu       $a1, $s3, -0x4080
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294950784));
    // 0x381ca8: 0xc0cb66e  jal         func_32D9B8
    SET_GPR_U32(ctx, 31, 0x381CB0u);
    // 0x381cac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032D9B8_0x32d9b8, 0x32d9b8u, 0x381cb0u)) {
        return;
    }
label_381cb0:
    // 0x381cb0: 0xa2400000  sb          $zero, 0x0($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0), 0x381cb0u);
    // 0x381cb4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381cb8: 0xc0cb810  jal         func_32E040
    SET_GPR_U32(ctx, 31, 0x381CC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381CB8u;
    // 0x381cbc: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x381cbcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032E040_0x32e040, 0x32e040u, 0x381cc0u)) {
        return;
    }
label_381cc0:
    // 0x381cc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x381cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381cc4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x381cc4: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x381CC4u));
        // 0x381cc8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x381CC8u));
        // 0x381ccc: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x381CCCu));
        // 0x381cd0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x381CD0u));
        // 0x381cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x381CD4u));
    }
    // 0x381cd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x381cdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381CE0u;
}