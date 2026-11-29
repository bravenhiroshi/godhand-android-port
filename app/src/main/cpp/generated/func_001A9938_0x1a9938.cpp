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

// Function: func_001A9938
// Address: 0x1a9938 - 0x1a9a30
void func_001A9938_0x1a9938(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A9938_0x1a9938");
#endif

    if (__builtin_expect(ctx->pc != 0x1a9938u, 0)) {
        switch (ctx->pc) {
            case 0x1a9980u: goto label_1a9980;
            case 0x1a999cu: goto label_1a999c;
            case 0x1a99b0u: goto label_1a99b0;
            case 0x1a99c4u: goto label_1a99c4;
            case 0x1a99e0u: goto label_1a99e0;
            case 0x1a99f0u: goto label_1a99f0;
            case 0x1a9a00u: goto label_1a9a00;
            case 0x1a9a0cu: goto label_1a9a0c;
            default: break;
        }
    }

    ctx->pc = 0x1a9938u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1a9938: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1a993c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1a9940: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9940u);
        // 0x1a9944: 0x24427cf0  addiu       $v0, $v0, 0x7CF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31984)))));
        // 0x1a9948: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9948u);
        // 0x1a994c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a9950: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9950u);
        // 0x1a9954: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9954u);
        // 0x1a9958: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9958u);
        // 0x1a995c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A995Cu);
        // 0x1a9960: 0xae220214  sw          $v0, 0x214($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9960u);
        // 0x1a9964: 0x8e230604  lw          $v1, 0x604($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A9964u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1a9968: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1a9968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1a996c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1a9968) {
            ctx->pc = 0x1A9984u;
            goto label_1a9984;
        }
    }
    // 0x1a9970: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1a9974: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9978: 0xc07f89e  jal         func_1FE278
    SET_GPR_U32(ctx, 31, 0x1A9980u);
    // 0x1a997c: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearAndResetFields_1FE278_0x1fe278, 0x1fe278u, 0x1a9980u)) {
        return;
    }
label_1a9980:
    // 0x1a9980: 0xae200604  sw          $zero, 0x604($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1540), GPR_U32(ctx, 0), 0x1a9980u);
label_1a9984:
    // 0x1a9984: 0x8e250608  lw          $a1, 0x608($s1)
    ctx->pc = 0x1a9984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1a9984u));
    // 0x1a9988: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1a9988 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1a998c: 0x3c13005d  lui         $s3, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x1a9988) {
            ctx->pc = 0x1A99A4u;
            goto label_1a99a4;
        }
    }
    // 0x1a9990: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1a9994: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x1A999Cu);
    // 0x1a9998: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1a999cu)) {
        return;
    }
label_1a999c:
    // 0x1a999c: 0xae200608  sw          $zero, 0x608($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1544), GPR_U32(ctx, 0), 0x1a999cu);
    // 0x1a99a0: 0x3c13005d  lui         $s3, 0x5D
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)93 << 16));
label_1a99a4:
    // 0x1a99a4: 0x2630060c  addiu       $s0, $s1, 0x60C
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1548));
    // 0x1a99a8: 0x24120002  addiu       $s2, $zero, 0x2
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a99ac: 0x0  nop
    // NOP
label_1a99b0:
    // 0x1a99b0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1a99b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1a99b0u));
    // 0x1a99b4: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1a99b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a99b4) {
            // 0x1a99b8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->pc = 0x1A99C8u;
            goto label_1a99c8;
        }
    }
    // 0x1a99bc: 0xc04bb16  jal         func_12EC58
    SET_GPR_U32(ctx, 31, 0x1A99C4u);
    // 0x1a99c0: 0x2664ae50  addiu       $a0, $s3, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012EC58_0x12ec58, 0x12ec58u, 0x1a99c4u)) {
        return;
    }
label_1a99c4:
    // 0x1a99c4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1a99c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1a99c8:
    // 0x1a99c8: 0x641fff9  bgez        $s2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x1a99c8 = (GPR_S64(ctx, 18) >= 0);
        // 0x1a99cc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x1a99c8) {
            ctx->pc = 0x1A99B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a99b0;
        }
    }
    // 0x1a99d0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99d4: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a99d8: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1A99E0u);
    // 0x1a99dc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1a99e0u)) {
        return;
    }
label_1a99e0:
    // 0x1a99e0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99e4: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1a99e8: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1A99F0u);
    // 0x1a99ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1a99f0u)) {
        return;
    }
label_1a99f0:
    // 0x1a99f0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99f4: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a99f8: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1A9A00u);
    // 0x1a99fc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1a9a00u)) {
        return;
    }
label_1a9a00:
    // 0x1a9a00: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a04: 0xc06dbce  jal         func_1B6F38
    SET_GPR_U32(ctx, 31, 0x1A9A0Cu);
    // 0x1a9a08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField214PtrThenInit_1B6F38_0x1b6f38, 0x1b6f38u, 0x1a9a0cu)) {
        return;
    }
    ctx->pc = 0x1A9A0Cu;
label_1a9a0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1a9a0c: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1A9A0Cu));
        // 0x1a9a10: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1A9A10u));
        // 0x1a9a14: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1A9A14u));
        // 0x1a9a18: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1A9A18u));
        // 0x1a9a1c: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1A9A1Cu));
        // 0x1a9a20: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1A9A20u));
    }
    // 0x1a9a24: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a9a28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1a9a2c: 0x0  nop
    // NOP
    ctx->pc = 0x1a9a30u;
}