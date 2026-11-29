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

// Function: func_00323BE0
// Address: 0x323be0 - 0x323cf0
void func_00323BE0_0x323be0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00323BE0_0x323be0");
#endif

    if (__builtin_expect(ctx->pc != 0x323be0u, 0)) {
        switch (ctx->pc) {
            case 0x323c08u: goto label_323c08;
            case 0x323c1cu: goto label_323c1c;
            case 0x323c24u: goto label_323c24;
            case 0x323c70u: goto label_323c70;
            case 0x323c7cu: goto label_323c7c;
            case 0x323c88u: goto label_323c88;
            case 0x323ca0u: goto label_323ca0;
            case 0x323cacu: goto label_323cac;
            case 0x323cb8u: goto label_323cb8;
            case 0x323cc4u: goto label_323cc4;
            default: break;
        }
    }

    ctx->pc = 0x323be0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x323be4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323BE4u);
        // 0x323be8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323bec: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323BECu);
        // 0x323bf0: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323bf4: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323BF4u);
        // 0x323bf8: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323bfc: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323BFCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x323c00: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x323C08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C00u;
    // 0x323c04: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323c04u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x323c08u)) {
        return;
    }
label_323c08:
    // 0x323c08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x323c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323c0c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x323c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x323c0c) {
            ctx->pc = 0x323C1Cu;
            goto label_323c1c;
        }
    }
    // 0x323c14: 0xc0ca0da  jal         func_328368
    SET_GPR_U32(ctx, 31, 0x323C1Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C14u;
    // 0x323c18: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323c18u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328368_0x328368, 0x328368u, 0x323c1cu)) {
        return;
    }
label_323c1c:
    // 0x323c1c: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x323C24u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x323c24u)) {
        return;
    }
    ctx->pc = 0x323C24u;
label_323c24:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x323c24: 0x8e060014  lw          $a2, 0x14($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x323C24u)))));
        // 0x323c28: 0x8e02000c  lw          $v0, 0xC($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x323C28u));
        // 0x323c2c: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x323c30: 0x8e030030  lw          $v1, 0x30($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x323C30u)))));
        // 0x323c34: 0x461023  subu        $v0, $v0, $a2
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r6)));
        // 0x323c38: 0xae000020  sw          $zero, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x323C38u);
        // 0x323c3c: 0x222202a  slt         $a0, $s1, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x323c40: 0x661821  addu        $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r6))))));
        // 0x323c44: 0x224100b  movn        $v0, $s1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        // 0x323c48: 0xae030018  sw          $v1, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x323C48u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x323c4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x323c4cu;
    {
        const bool branch_taken_0x323c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x323C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C4Cu;
        // 0x323c50: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2), 0x323c50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x323c4c) {
            ctx->pc = 0x323C68u;
            goto label_323c68;
        }
    }
    ctx->pc = 0x323C54u;
    {
        uint64_t bb_r2 = 0;
        // 0x323c54: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x323c58: 0xa2020001  sb          $v0, 0x1($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x323C58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x323c5c: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x323c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323c60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x323c5c) {
            ctx->pc = 0x323CBCu;
            goto label_323cbc;
        }
    }
    // 0x323c64: 0x0  nop
    // NOP
label_323c68:
    // 0x323c68: 0xc0ca112  jal         func_328448
    SET_GPR_U32(ctx, 31, 0x323C70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C68u;
    // 0x323c6c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323c6cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x323c70u)) {
        return;
    }
label_323c70:
    // 0x323c70: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323c70u));
    // 0x323c74: 0xc0ca38e  jal         func_328E38
    SET_GPR_U32(ctx, 31, 0x323C7Cu);
    // 0x323c78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328E38_0x328e38, 0x328e38u, 0x323c7cu)) {
        return;
    }
label_323c7c:
    // 0x323c7c: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323c7cu));
    // 0x323c80: 0xc0ca33a  jal         func_328CE8
    SET_GPR_U32(ctx, 31, 0x323C88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C80u;
    // 0x323c84: 0x8e05002c  lw          $a1, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x323c84u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328CE8_0x328ce8, 0x328ce8u, 0x323c88u)) {
        return;
    }
    ctx->pc = 0x323C88u;
label_323c88:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x323c88: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x323c8c: 0xa2030001  sb          $v1, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x323C8Cu);
        // 0x323c90: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x323c94: 0x8e040004  lw          $a0, 0x4($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x323C94u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x323c98: 0xc0ca376  jal         func_328DD8
    SET_GPR_U32(ctx, 31, 0x323CA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C98u;
    // 0x323c9c: 0xa2000003  sb          $zero, 0x3($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0), 0x323c9cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328DD8_0x328dd8, 0x328dd8u, 0x323ca0u)) {
        return;
    }
label_323ca0:
    // 0x323ca0: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323ca0u));
    // 0x323ca4: 0xc0ca036  jal         func_3280D8
    SET_GPR_U32(ctx, 31, 0x323CACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323CA4u;
    // 0x323ca8: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x323ca8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003280D8_0x3280d8, 0x3280d8u, 0x323cacu)) {
        return;
    }
label_323cac:
    // 0x323cac: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323cacu));
    // 0x323cb0: 0xc0ca090  jal         func_328240
    SET_GPR_U32(ctx, 31, 0x323CB8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323CB0u;
    // 0x323cb4: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x323cb4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328240_0x328240, 0x328240u, 0x323cb8u)) {
        return;
    }
label_323cb8:
    // 0x323cb8: 0x8e10001c  lw          $s0, 0x1C($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x323cb8u));
label_323cbc:
    // 0x323cbc: 0xc0cf9a4  jal         func_33E690
    SET_GPR_U32(ctx, 31, 0x323CC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_33E690_0x33e690, 0x33e690u, 0x323cc4u)) {
        return;
    }
    ctx->pc = 0x323CC4u;
label_323cc4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323cc4: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x323cc8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x323CC8u));
        // 0x323ccc: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x323CCCu)));
        // 0x323cd0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x323CD0u));
        // 0x323cd4: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x323CD4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x323cd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x323cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323CE0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323ce0: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x323ce4: 0x0  nop
        // NOP
        // 0x323ce8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x323cec: 0x0  nop
        // NOP
        ctx->pc = 0x323cf0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}