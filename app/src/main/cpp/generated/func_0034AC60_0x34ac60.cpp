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

// Function: func_0034AC60
// Address: 0x34ac60 - 0x34adb8
void func_0034AC60_0x34ac60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034AC60_0x34ac60");
#endif

    if (__builtin_expect(ctx->pc != 0x34ac60u, 0)) {
        switch (ctx->pc) {
            case 0x34ac8cu: goto label_34ac8c;
            case 0x34aca0u: goto label_34aca0;
            case 0x34acb0u: goto label_34acb0;
            case 0x34acf0u: goto label_34acf0;
            case 0x34ad80u: goto label_34ad80;
            case 0x34ad8cu: goto label_34ad8c;
            case 0x34ad94u: goto label_34ad94;
            default: break;
        }
    }

    ctx->pc = 0x34ac60u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34ac60: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x34ac64: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x34ac68: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AC68u);
        // 0x34ac6c: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34ac70: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AC70u);
        // 0x34ac74: 0x263035b0  addiu       $s0, $s1, 0x35B0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 13744)))));
        // 0x34ac78: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AC78u);
        // 0x34ac7c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AC7Cu);
        // 0x34ac80: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AC80u);
        // 0x34ac84: 0xc0d6872  jal         func_35A1C8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34AC8Cu))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34ac88: 0x263335a8  addiu       $s3, $s1, 0x35A8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 13736));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x34ac8cu)) {
        return;
    }
label_34ac8c:
    // 0x34ac8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ac8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ac90: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x34ac90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34ac94: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34ac90) {
            ctx->pc = 0x34AD98u;
            goto label_34ad98;
        }
    }
    // 0x34ac98: 0xc0d2b6e  jal         func_34ADB8
    SET_GPR_U32(ctx, 31, 0x34ACA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC98u;
    // 0x34ac9c: 0xae332004  sw          $s3, 0x2004($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8196), GPR_U32(ctx, 19), 0x34ac9cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034ADB8_0x34adb8, 0x34adb8u, 0x34aca0u)) {
        return;
    }
    ctx->pc = 0x34ACA0u;
label_34aca0:
    // 0x34aca0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x34aca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x34aca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34aca0) {
            ctx->pc = 0x34AD98u;
            goto label_34ad98;
        }
    }
    // 0x34aca8: 0xc0d2bdc  jal         func_34AF70
    SET_GPR_U32(ctx, 31, 0x34ACB0u);
    if (!runtime->callDirectStatic(rdram, ctx, &sfadxt_CreateEx_0x34af70, 0x34af70u, 0x34acb0u)) {
        return;
    }
label_34acb0:
    // 0x34acb0: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x34acb4: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34acb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34acb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34acbc: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x34acbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x34acc0: 0x34a50c04  ori         $a1, $a1, 0xC04 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3076);
        if (branch_taken_0x34acbc) {
            ctx->pc = 0x34ACE0u;
            goto label_34ace0;
        }
    }
    ctx->pc = 0x34ACC4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34acc4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34ACC4u));
        // 0x34acc8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34ACC8u));
        // 0x34accc: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34ACCCu));
        // 0x34acd0: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34ACD0u));
        // 0x34acd4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x34ACD4u));
    }
    // 0x34acd8: 0x80d375c  j           func_34DD70
    // 0x34acdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x34DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD70u, 0x34ACD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x34ACE0u;
label_34ace0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34ace0: 0x8e060004  lw          $a2, 0x4($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x34ACE0u));
        // 0x34ace4: 0x8e040008  lw          $a0, 0x8($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x34ACE4u));
    }
    // 0x34ace8: 0xc0ce568  jal         func_3395A0
    SET_GPR_U32(ctx, 31, 0x34ACF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACE8u;
    // 0x34acec: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x34acecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003395A0_0x3395a0, 0x3395a0u, 0x34acf0u)) {
        return;
    }
    ctx->pc = 0x34ACF0u;
label_34acf0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r9 = 0;
        // 0x34acf0: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34acf4: 0x40482d  daddu       $t1, $v0, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34acf8: 0x3c020035  lui         $v0, 0x35
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34acfc: 0x3c050035  lui         $a1, 0x35
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34ad00: 0x3c030035  lui         $v1, 0x35
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34ad04: 0x3c060035  lui         $a2, 0x35
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34ad08: 0x3c070035  lui         $a3, 0x35
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
        // 0x34ad0c: 0x24ab9be8  addiu       $t3, $a1, -0x6418
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294941672));
        // 0x34ad10: 0x120282d  daddu       $a1, $t1, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r9 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34ad14: 0x2628365c  addiu       $t0, $s1, 0x365C
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 13916));
        // 0x34ad18: 0x244a9ba8  addiu       $t2, $v0, -0x6458
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941608));
        // 0x34ad1c: 0x24639bc8  addiu       $v1, $v1, -0x6438
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941640)))));
        // 0x34ad20: 0x24c69c08  addiu       $a2, $a2, -0x63F8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294941704)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x34ad24: 0x1520000a  bnez        $t1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x34ad24 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        // 0x34ad28: 0x24e79c28  addiu       $a3, $a3, -0x63D8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941736));
        if (branch_taken_0x34ad24) {
            ctx->pc = 0x34AD50u;
            goto label_34ad50;
        }
    }
    ctx->pc = 0x34AD2Cu;
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34ad2c: 0x3c05ff00  lui         $a1, 0xFF00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x34ad30: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34AD30u));
        // 0x34ad34: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34AD34u));
        // 0x34ad38: 0x34a50c05  ori         $a1, $a1, 0xC05
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)3077));
        // 0x34ad3c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34AD3Cu));
        // 0x34ad40: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34AD40u));
        // 0x34ad44: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x34AD44u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x34ad48: 0x80d375c  j           func_34DD70
    // 0x34ad4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x34DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD70u, 0x34AD48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x34AD50u;
label_34ad50:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x34ad50: 0xae690004  sw          $t1, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), GPR_U32(ctx, 9), ctx->pc = 0x34AD50u);
        // 0x34ad54: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34ad58: 0xae720000  sw          $s2, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), static_cast<uint32_t>(bb_r18), ctx->pc = 0x34AD58u);
        // 0x34ad5c: 0xae282114  sw          $t0, 0x2114($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 8468), static_cast<uint32_t>(bb_r8), ctx->pc = 0x34AD5Cu);
        // 0x34ad60: 0xad070014  sw          $a3, 0x14($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), GPR_U32(ctx, 7), ctx->pc = 0x34AD60u);
        // 0x34ad64: 0x8e42000c  lw          $v0, 0xC($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), ctx->pc = 0x34AD64u)))));
        // 0x34ad68: 0xad0a0004  sw          $t2, 0x4($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), GPR_U32(ctx, 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34AD68u);
        // 0x34ad6c: 0xad020000  sw          $v0, 0x0($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34AD6Cu);
        // 0x34ad70: 0xad030008  sw          $v1, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34AD70u);
        // 0x34ad74: 0xad0b000c  sw          $t3, 0xC($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), GPR_U32(ctx, 11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34AD74u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34ad78: 0xc0ca74e  jal         func_329D38
    SET_GPR_U32(ctx, 31, 0x34AD80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD78u;
    // 0x34ad7c: 0xad060010  sw          $a2, 0x10($t0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 6), 0x34ad7cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329D38_0x329d38, 0x329d38u, 0x34ad80u)) {
        return;
    }
label_34ad80:
    // 0x34ad80: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad84: 0xc0d2cf8  jal         func_34B3E0
    SET_GPR_U32(ctx, 31, 0x34AD8Cu);
    // 0x34ad88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034B3E0_0x34b3e0, 0x34b3e0u, 0x34ad8cu)) {
        return;
    }
label_34ad8c:
    // 0x34ad8c: 0xc0d2bfc  jal         func_34AFF0
    SET_GPR_U32(ctx, 31, 0x34AD94u);
    // 0x34ad90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034AFF0_0x34aff0, 0x34aff0u, 0x34ad94u)) {
        return;
    }
label_34ad94:
    // 0x34ad94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34ad94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ad98:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34ad98: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34AD98u));
        // 0x34ad9c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34AD9Cu));
        // 0x34ada0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34ADA0u));
        // 0x34ada4: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34ADA4u));
        // 0x34ada8: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x34ADA8u));
    }
    // 0x34adac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34adb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ADACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34adb4: 0x0  nop
    // NOP
    ctx->pc = 0x34adb8u;
}