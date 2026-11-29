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

// Function: FindEntityAtPosition_2C2638
// Address: 0x2c2638 - 0x2c2728
void FindEntityAtPosition_2C2638_0x2c2638(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FindEntityAtPosition_2C2638_0x2c2638");
#endif

    if (__builtin_expect(ctx->pc != 0x2c2638u, 0)) {
        switch (ctx->pc) {
            case 0x2c2678u: goto label_2c2678;
            case 0x2c2680u: goto label_2c2680;
            case 0x2c26a8u: goto label_2c26a8;
            case 0x2c26b4u: goto label_2c26b4;
            case 0x2c26ccu: goto label_2c26cc;
            case 0x2c26ecu: goto label_2c26ec;
            default: break;
        }
    }

    ctx->pc = 0x2c2638u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2c2638: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x2c263c: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C263Cu);
        // 0x2c2640: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2640u);
        // 0x2c2644: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2648: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2648u);
        // 0x2c264c: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2650: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2650u);
        // 0x2c2654: 0xe0982d  daddu       $s3, $a3, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2658: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2658u);
        // 0x2c265c: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c2660: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2660u);
        // 0x2c2664: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2664u);
        // 0x2c2668: 0x24150001  addiu       $s5, $zero, 0x1
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2c266c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C266Cu);
        // 0x2c2670: 0xc0b0c30  jal         func_2C30C0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2C2678u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2c2674: 0x2416000c  addiu       $s6, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getUnitList_0x2c30c0, 0x2c30c0u, 0x2c2678u)) {
        return;
    }
    ctx->pc = 0x2C2678u;
label_2c2678:
    // 0x2c2678: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2c2678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c267c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c2678) {
            ctx->pc = 0x2C26E0u;
            goto label_2c26e0;
        }
    }
    ctx->pc = 0x2C2680u;
label_2c2680:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2c2680: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x2c2684: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c2688: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2c2688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c268c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c2688) {
            ctx->pc = 0x2C26E4u;
            goto label_2c26e4;
        }
    }
    // 0x2c2690: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x2c2690u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 53), 0x2c2690u));
    // 0x2c2694: 0x14560013  bne         $v0, $s6, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x2c2694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        // 0x2c2698: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c2694) {
            ctx->pc = 0x2C26E4u;
            goto label_2c26e4;
        }
    }
    // 0x2c269c: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26a0: 0xc0b075a  jal         func_2C1D68
    SET_GPR_U32(ctx, 31, 0x2C26A8u);
    // 0x2c26a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C1D68_0x2c1d68, 0x2c1d68u, 0x2c26a8u)) {
        return;
    }
label_2c26a8:
    // 0x2c26a8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26ac: 0xc07e0fa  jal         func_1F83E8
    SET_GPR_U32(ctx, 31, 0x2C26B4u);
    // 0x2c26b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cArea_HitCheck_1F83E8_0x1f83e8, 0x1f83e8u, 0x2c26b4u)) {
        return;
    }
    ctx->pc = 0x2C26B4u;
label_2c26b4:
    // 0x2c26b4: 0x5455000b  bnel        $v0, $s5, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2c26b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2c26b4) {
            // 0x2c26b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2C26E4u;
            goto label_2c26e4;
        }
    }
    ctx->pc = 0x2C26BCu;
    // 0x2c26bc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c26bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x2c26c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c26bc) {
            ctx->pc = 0x2C26CCu;
            goto label_2c26cc;
        }
    }
    // 0x2c26c4: 0xc0b039e  jal         func_2C0E78
    SET_GPR_U32(ctx, 31, 0x2C26CCu);
    // 0x2c26c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtUnit_getCenterPos_0x2c0e78, 0x2c0e78u, 0x2c26ccu)) {
        return;
    }
    ctx->pc = 0x2C26CCu;
label_2c26cc:
    // 0x2c26cc: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2c26cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x2c26d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2c26cc) {
            ctx->pc = 0x2C26FCu;
            goto label_2c26fc;
        }
    }
    // 0x2c26d4: 0xc6000010  lwc1        $f0, 0x10($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x2c26d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c26d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2c26d8u;
    {
        const bool branch_taken_0x2c26d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C26D8u;
        // 0x2c26dc: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), bits, 0x2c26dcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c26d8) {
            ctx->pc = 0x2C26FCu;
            goto label_2c26fc;
        }
    }
label_2c26e0:
    // 0x2c26e0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c26e4:
    // 0x2c26e4: 0xc0b0c32  jal         func_2C30C8
    SET_GPR_U32(ctx, 31, 0x2C26ECu);
    // 0x2c26e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getNextUnit_0x2c30c8, 0x2c30c8u, 0x2c26ecu)) {
        return;
    }
label_2c26ec:
    // 0x2c26ec: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26f0: 0x5600ffe3  bnel        $s0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2c26f0u;
    {
        const bool branch_taken_0x2c26f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c26f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C26F0u;
            // 0x2c26f4: 0x92020034  lbu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 52), 0x2c26f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2680;
        }
    }
    // 0x2c26f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c26f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c26fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c26fc: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2C26FCu));
        // 0x2c2700: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2C2700u));
        // 0x2c2704: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2C2704u));
        // 0x2c2708: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2C2708u));
        // 0x2c270c: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2C270Cu));
        // 0x2c2710: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2C2710u));
        // 0x2c2714: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2C2714u));
        // 0x2c2718: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2C2718u));
    }
    // 0x2c271c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c2720: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C271Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c2724: 0x0  nop
    // NOP
    ctx->pc = 0x2c2728u;
}