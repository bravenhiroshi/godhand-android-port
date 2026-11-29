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

// Function: func_0034FC28
// Address: 0x34fc28 - 0x34fce0
void func_0034FC28_0x34fc28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034FC28_0x34fc28");
#endif

    if (__builtin_expect(ctx->pc != 0x34fc28u, 0)) {
        switch (ctx->pc) {
            case 0x34fc50u: goto label_34fc50;
            case 0x34fc74u: goto label_34fc74;
            case 0x34fcc4u: goto label_34fcc4;
            default: break;
        }
    }

    ctx->pc = 0x34fc28u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34fc28: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x34fc2c: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FC2Cu);
        // 0x34fc30: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FC30u);
        // 0x34fc34: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34fc38: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FC38u);
        // 0x34fc3c: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34fc40: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FC40u);
        // 0x34fc44: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34FC44u);
        // 0x34fc48: 0xc0d403a  jal         func_3500E8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34FC50u))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34fc4c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003500E8_0x3500e8, 0x3500e8u, 0x34fc50u)) {
        return;
    }
label_34fc50:
    // 0x34fc50: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc54: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x34fc54u;
    {
        const bool branch_taken_0x34fc54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fc54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FC54u;
            // 0x34fc58: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x34fc58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FCC8u;
            goto label_34fcc8;
        }
    }
    // 0x34fc5c: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x34fc5cu));
    // 0x34fc60: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x34fc60u;
    {
        const bool branch_taken_0x34fc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fc60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FC60u;
            // 0x34fc64: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x34fc64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FCC8u;
            goto label_34fcc8;
        }
    }
    // 0x34fc68: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fc6c: 0xc0da2f2  jal         func_368BC8
    SET_GPR_U32(ctx, 31, 0x34FC74u);
    // 0x34fc70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00368BC8_0x368bc8, 0x368bc8u, 0x34fc74u)) {
        return;
    }
    ctx->pc = 0x34FC74u;
label_34fc74:
    {
        uint64_t bb_r3 = 0;
        // 0x34fc74: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34fc78: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34fc7c: 0x240200b0  addiu       $v0, $zero, 0xB0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        // 0x34fc80: 0x28e300b1  slti        $v1, $a3, 0xB1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)177) ? 1 : 0));
        // 0x34fc84: 0x8fa4000c  lw          $a0, 0xC($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x34FC84u));
        // 0x34fc88: 0x43380a  movz        $a3, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        // 0x34fc8c: 0x26030030  addiu       $v1, $s0, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 48)))));
        // 0x34fc90: 0xe0302d  daddu       $a2, $a3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x34fc94: 0x18800004  blez        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x34fc94 = (GPR_S64(ctx, 4) <= 0);
        // 0x34fc98: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34fc94) {
            ctx->pc = 0x34FCA8u;
            goto label_34fca8;
        }
    }
    // 0x34fc9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34fc9cu;
    {
        const bool branch_taken_0x34fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FC9Cu;
        // 0x34fca0: 0xac670160  sw          $a3, 0x160($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 352), GPR_U32(ctx, 7), 0x34fca0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fc9c) {
            ctx->pc = 0x34FCBCu;
            goto label_34fcbc;
        }
    }
    // 0x34fca4: 0x0  nop
    // NOP
label_34fca8:
    // 0x34fca8: 0x8fa20008  lw          $v0, 0x8($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x34fca8u));
    // 0x34fcac: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34fcacu;
    {
        const bool branch_taken_0x34fcac = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x34fcac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FCACu;
            // 0x34fcb0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x34fcb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FCC8u;
            goto label_34fcc8;
        }
    }
    // 0x34fcb4: 0xac670164  sw          $a3, 0x164($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 356), GPR_U32(ctx, 7), 0x34fcb4u);
    // 0x34fcb8: 0x260200e0  addiu       $v0, $s0, 0xE0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_34fcbc:
    // 0x34fcbc: 0xc0d9a58  jal         func_366960
    SET_GPR_U32(ctx, 31, 0x34FCC4u);
    // 0x34fcc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366960_0x366960, 0x366960u, 0x34fcc4u)) {
        return;
    }
label_34fcc4:
    // 0x34fcc4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x34fcc4u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x34fcc4u));
label_34fcc8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34fcc8: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x34FCC8u));
        // 0x34fccc: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x34FCCCu));
        // 0x34fcd0: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x34FCD0u));
        // 0x34fcd4: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x34FCD4u));
    }
    // 0x34fcd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34fcdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34FCE0u;
}