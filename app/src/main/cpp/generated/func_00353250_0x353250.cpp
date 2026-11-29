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

// Function: func_00353250
// Address: 0x353250 - 0x353348
void func_00353250_0x353250(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00353250_0x353250");
#endif

    if (__builtin_expect(ctx->pc != 0x353250u, 0)) {
        switch (ctx->pc) {
            case 0x353284u: goto label_353284;
            case 0x353298u: goto label_353298;
            case 0x3532c0u: goto label_3532c0;
            case 0x3532d4u: goto label_3532d4;
            case 0x3532e8u: goto label_3532e8;
            case 0x3532f8u: goto label_3532f8;
            case 0x35330cu: goto label_35330c;
            case 0x353320u: goto label_353320;
            default: break;
        }
    }

    ctx->pc = 0x353250u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353250: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x353254: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353254u);
        // 0x353258: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35325c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35325Cu);
        // 0x353260: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353260u);
        // 0x353264: 0x24130001  addiu       $s3, $zero, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x353268: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r20, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353268u);
        // 0x35326c: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x353270: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353270u);
        // 0x353274: 0x2405002f  addiu       $a1, $zero, 0x2F
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 47)))));
        // 0x353278: 0xffbf0028  sd          $ra, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353278u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35327c: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x353284u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35327Cu;
    // 0x353280: 0x8e111fc0  lw          $s1, 0x1FC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8128), 0x353280u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x353284u)) {
        return;
    }
    ctx->pc = 0x353284u;
label_353284:
    // 0x353284: 0x10530027  beq         $v0, $s3, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x353284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        // 0x353288: 0x2632008c  addiu       $s2, $s1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 140));
        if (branch_taken_0x353284) {
            ctx->pc = 0x353324u;
            goto label_353324;
        }
    }
    // 0x35328c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353290: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x353298u);
    // 0x353294: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x353298u)) {
        return;
    }
label_353298:
    // 0x353298: 0x54530003  bnel        $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x353298u;
    {
        const bool branch_taken_0x353298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x353298) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353298u;
            // 0x35329c: 0x82420058  lb          $v0, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 88), 0x35329cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3532A8u;
            goto label_3532a8;
        }
    }
    ctx->pc = 0x3532A0u;
    // 0x3532a0: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x3532a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3532a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3532a0) {
            ctx->pc = 0x353324u;
            goto label_353324;
        }
    }
    ctx->pc = 0x3532A8u;
label_3532a8:
    // 0x3532a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3532a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3532ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3532a8) {
            ctx->pc = 0x3532B8u;
            goto label_3532b8;
        }
    }
    // 0x3532b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3532b0u;
    {
        const bool branch_taken_0x3532b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3532B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532B0u;
        // 0x3532b4: 0x8e22016c  lw          $v0, 0x16C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 364), 0x3532b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3532b0) {
            ctx->pc = 0x353324u;
            goto label_353324;
        }
    }
label_3532b8:
    // 0x3532b8: 0xc0d4d2c  jal         func_3534B0
    SET_GPR_U32(ctx, 31, 0x3532C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3532B8u;
    // 0x3532bc: 0x8e510018  lw          $s1, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x3532bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003534B0_0x3534b0, 0x3534b0u, 0x3532c0u)) {
        return;
    }
    ctx->pc = 0x3532C0u;
label_3532c0:
    // 0x3532c0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3532c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3532c4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3532c0) {
            ctx->pc = 0x353310u;
            goto label_353310;
        }
    }
    // 0x3532c8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532cc: 0xc0d4d40  jal         func_353500
    SET_GPR_U32(ctx, 31, 0x3532D4u);
    // 0x3532d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353500_0x353500, 0x353500u, 0x3532d4u)) {
        return;
    }
    ctx->pc = 0x3532D4u;
label_3532d4:
    // 0x3532d4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3532d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3532d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3532d4) {
            ctx->pc = 0x353314u;
            goto label_353314;
        }
    }
    // 0x3532dc: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3532e0: 0xc0d4d54  jal         func_353550
    SET_GPR_U32(ctx, 31, 0x3532E8u);
    // 0x3532e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353550_0x353550, 0x353550u, 0x3532e8u)) {
        return;
    }
    ctx->pc = 0x3532E8u;
label_3532e8:
    // 0x3532e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3532e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3532ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3532e8) {
            ctx->pc = 0x353314u;
            goto label_353314;
        }
    }
    // 0x3532f0: 0xc0d4cd2  jal         func_353348
    SET_GPR_U32(ctx, 31, 0x3532F8u);
    // 0x3532f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353348_0x353348, 0x353348u, 0x3532f8u)) {
        return;
    }
    ctx->pc = 0x3532F8u;
label_3532f8:
    // 0x3532f8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3532f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3532f8) {
            // 0x3532fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x353314u;
            goto label_353314;
        }
    }
    // 0x353300: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353304: 0xc0d4d8c  jal         func_353630
    SET_GPR_U32(ctx, 31, 0x35330Cu);
    // 0x353308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353630_0x353630, 0x353630u, 0x35330cu)) {
        return;
    }
label_35330c:
    // 0x35330c: 0x2982b  sltu        $s3, $zero, $v0
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_353310:
    // 0x353310: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353314:
    // 0x353314: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353318: 0xc0d4cea  jal         func_3533A8
    SET_GPR_U32(ctx, 31, 0x353320u);
    // 0x35331c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003533A8_0x3533a8, 0x3533a8u, 0x353320u)) {
        return;
    }
label_353320:
    // 0x353320: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x353320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353324:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353324: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x353324u));
        // 0x353328: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x353328u));
        // 0x35332c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35332Cu));
        // 0x353330: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x353330u));
        // 0x353334: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x353334u));
        // 0x353338: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x353338u));
    }
    // 0x35333c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x353340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35333Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x353344: 0x0  nop
    // NOP
    ctx->pc = 0x353348u;
}