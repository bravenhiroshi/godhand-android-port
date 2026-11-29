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

// Function: PartHolder_markIfSequence
// Address: 0x1dc1a8 - 0x1dc2b8
void PartHolder_markIfSequence_0x1dc1a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("PartHolder_markIfSequence_0x1dc1a8");
#endif

    if (__builtin_expect(ctx->pc != 0x1dc1a8u, 0)) {
        switch (ctx->pc) {
            case 0x1dc1ccu: goto label_1dc1cc;
            case 0x1dc230u: goto label_1dc230;
            case 0x1dc288u: goto label_1dc288;
            default: break;
        }
    }

    ctx->pc = 0x1dc1a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1dc1a8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x1dc1ac: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC1ACu);
        // 0x1dc1b0: 0x27a50020  addiu       $a1, $sp, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x1dc1b4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dc1b8: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DC1B8u);
        // 0x1dc1bc: 0x27a60022  addiu       $a2, $sp, 0x22
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 34));
        // 0x1dc1c0: 0x27a70024  addiu       $a3, $sp, 0x24
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 36));
        // 0x1dc1c4: 0xc076fc6  jal         func_1DBF18
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1DC1CCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1dc1c8: 0x27a80026  addiu       $t0, $sp, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DBF18_0x1dbf18, 0x1dbf18u, 0x1dc1ccu)) {
        return;
    }
label_1dc1cc:
    // 0x1dc1cc: 0x97a20020  lhu         $v0, 0x20($sp)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1dc1ccu));
    // 0x1dc1d0: 0x24030005  addiu       $v1, $zero, 0x5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dc1d4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1dc1d4u;
    {
        const bool branch_taken_0x1dc1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC1D4u;
        // 0x1dc1d8: 0x97a20022  lhu         $v0, 0x22($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 34), 0x1dc1d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc1d4) {
            ctx->pc = 0x1DC1F4u;
            goto label_1dc1f4;
        }
    }
    // 0x1dc1dc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1dc1dcu;
    {
        const bool branch_taken_0x1dc1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC1DCu;
        // 0x1dc1e0: 0x97a20024  lhu         $v0, 0x24($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1dc1e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc1dc) {
            ctx->pc = 0x1DC1F4u;
            goto label_1dc1f4;
        }
    }
    // 0x1dc1e4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1dc1e4u;
    {
        const bool branch_taken_0x1dc1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC1E4u;
        // 0x1dc1e8: 0x97a20026  lhu         $v0, 0x26($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 38), 0x1dc1e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc1e4) {
            ctx->pc = 0x1DC1F4u;
            goto label_1dc1f4;
        }
    }
    ctx->pc = 0x1DC1ECu;
    // 0x1dc1ec: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x1dc1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1dc1f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc1ec) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    ctx->pc = 0x1DC1F4u;
label_1dc1f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dc1f4: 0x27a50048  addiu       $a1, $sp, 0x48
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 72)))));
        // 0x1dc1f8: 0x27a20046  addiu       $v0, $sp, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 70)))));
        // 0x1dc1fc: 0x27a30038  addiu       $v1, $sp, 0x38
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 56)))));
        // 0x1dc200: 0xafa50010  sw          $a1, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC200u);
        // 0x1dc204: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC204u);
        // 0x1dc208: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dc20c: 0xafa30008  sw          $v1, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC20Cu);
        // 0x1dc210: 0x27a50030  addiu       $a1, $sp, 0x30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x1dc214: 0x27a60040  addiu       $a2, $sp, 0x40
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x1dc218: 0x27a70032  addiu       $a3, $sp, 0x32
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 50));
        // 0x1dc21c: 0x27a80042  addiu       $t0, $sp, 0x42
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 66));
        // 0x1dc220: 0x27a90034  addiu       $t1, $sp, 0x34
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 52));
        // 0x1dc224: 0x27aa0044  addiu       $t2, $sp, 0x44
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 68));
        // 0x1dc228: 0xc076fee  jal         func_1DBFB8
        SET_GPR_U32(ctx, 31, 0x1DC230u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1dc22c: 0x27ab0036  addiu       $t3, $sp, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DBFB8_0x1dbfb8, 0x1dbfb8u, 0x1dc230u)) {
        return;
    }
label_1dc230:
    // 0x1dc230: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x1dc230u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1dc230u));
    // 0x1dc234: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1dc234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dc238: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc234) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    // 0x1dc23c: 0x97a30032  lhu         $v1, 0x32($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 50), 0x1dc23cu));
    // 0x1dc240: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1dc240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1dc244: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1dc244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1dc248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc244) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    // 0x1dc24c: 0x97a30034  lhu         $v1, 0x34($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 52), 0x1dc24cu));
    // 0x1dc250: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1dc250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1dc254: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1dc254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1dc258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc254) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    // 0x1dc25c: 0x97a30036  lhu         $v1, 0x36($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 54), 0x1dc25cu));
    // 0x1dc260: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1dc260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1dc264: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1dc264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1dc268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc264) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    // 0x1dc26c: 0x97a30038  lhu         $v1, 0x38($sp)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 56), 0x1dc26cu));
    // 0x1dc270: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1dc270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dc274: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1dc274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1dc278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dc274) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    // 0x1dc27c: 0x26043004  addiu       $a0, $s0, 0x3004
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12292));
    // 0x1dc280: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc284: 0x0  nop
    ctx->pc = 0x1dc284u;
    // NOP
label_1dc288:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1dc288: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1DC288u)))));
        // 0x1dc28c: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x1dc290: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x1dc294: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1DC294u)))));
        // 0x1dc298: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1dc29c: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1dc29cu;
    {
        const bool branch_taken_0x1dc29c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1DC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC29Cu;
        // 0x1dc2a0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2), 0x1dc2a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc29c) {
            ctx->pc = 0x1DC288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc288;
        }
    }
    // 0x1dc2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dc2a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dc2a8: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1DC2A8u));
        // 0x1dc2ac: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1DC2ACu));
    }
    // 0x1dc2b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1dc2b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC2B8u;
}