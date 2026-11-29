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

// Function: dptoul
// Address: 0x31ea10 - 0x31eab0
void dptoul_0x31ea10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("dptoul_0x31ea10");
#endif

    if (__builtin_expect(ctx->pc != 0x31ea10u, 0)) {
        switch (ctx->pc) {
            case 0x31ea28u: goto label_31ea28;
            case 0x31ea40u: goto label_31ea40;
            default: break;
        }
    }

    ctx->pc = 0x31ea10u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x31ea10: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x31ea14: 0xffa40020  sd          $a0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31EA14u);
        // 0x31ea18: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ea1c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31EA1Cu);
        // 0x31ea20: 0xc0c77ea  jal         func_31DFA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x31EA28u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x31ea24: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x31dfa8, 0x31dfa8u, 0x31ea28u)) {
        return;
    }
    ctx->pc = 0x31EA28u;
label_31ea28:
    {
        uint64_t bb_r3 = 0;
        // 0x31ea28: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x31EA28u)))));
        // 0x31ea2c: 0x38620002  xori        $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, bb_r3 ^ (uint64_t)(uint16_t)2);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31ea30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31ea30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31ea34: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x31ea30) {
            ctx->pc = 0x31EA40u;
            goto label_31ea40;
        }
    }
    // 0x31ea38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31ea38u;
    {
        const bool branch_taken_0x31ea38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA38u;
        // 0x31ea3c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x31ea3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ea38) {
            ctx->pc = 0x31EA48u;
            goto label_31ea48;
        }
    }
    ctx->pc = 0x31EA40u;
label_31ea40:
    // 0x31ea40: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x31ea40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31ea44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31ea40) {
            ctx->pc = 0x31EAA4u;
            goto label_31eaa4;
        }
    }
    ctx->pc = 0x31EA48u;
label_31ea48:
    // 0x31ea48: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x31ea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31ea4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31ea48) {
            ctx->pc = 0x31EAA4u;
            goto label_31eaa4;
        }
    }
    // 0x31ea50: 0x38620004  xori        $v0, $v1, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x31ea54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31ea54u;
    {
        const bool branch_taken_0x31ea54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA54u;
        // 0x31ea58: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x31ea58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ea54) {
            ctx->pc = 0x31EA6Cu;
            goto label_31ea6c;
        }
    }
    ctx->pc = 0x31EA5Cu;
    // 0x31ea5c: 0x480fff8  bltz        $a0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x31ea5c = (GPR_S64(ctx, 4) < 0);
        // 0x31ea60: 0x28820020  slti        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        if (branch_taken_0x31ea5c) {
            ctx->pc = 0x31EA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ea40;
        }
    }
    ctx->pc = 0x31EA64u;
    // 0x31ea64: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31ea64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ea64) {
            // 0x31ea68: 0x2882003d  slti        $v0, $a0, 0x3D (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
            ctx->pc = 0x31EA78u;
            goto label_31ea78;
        }
    }
label_31ea6c:
    // 0x31ea6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x31ea70: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31ea74: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31ea70) {
            ctx->pc = 0x31EAA4u;
            goto label_31eaa4;
        }
    }
    ctx->pc = 0x31EA78u;
label_31ea78:
    // 0x31ea78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31ea78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31ea7c: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x31ea78) {
            ctx->pc = 0x31EA90u;
            goto label_31ea90;
        }
    }
    // 0x31ea80: 0xdfa20010  ld          $v0, 0x10($sp)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x31ea80u));
    // 0x31ea84: 0x2483ffc4  addiu       $v1, $a0, -0x3C
    ctx->pc = 0x31ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x31ea88: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31ea88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31ea8c: 0x621014  dsllv       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
        if (branch_taken_0x31ea88) {
            ctx->pc = 0x31EA9Cu;
            goto label_31ea9c;
        }
    }
    ctx->pc = 0x31EA90u;
label_31ea90:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31ea90: 0xdfa20010  ld          $v0, 0x10($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x31EA90u)));
        // 0x31ea94: 0x641823  subu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 4))))));
        // 0x31ea98: 0x621016  dsrlv       $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (static_cast<uint32_t>(bb_r3) & 0x3F)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31ea9c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31ea9c: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x31eaa0: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31eaa4:
    // 0x31eaa4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31eaa4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x31eaa4u));
    // 0x31eaa8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31eaac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EAB0u;
}