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

// Function: func_002CB278
// Address: 0x2cb278 - 0x2cb340
void func_002CB278_0x2cb278(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002CB278_0x2cb278");
#endif

    if (__builtin_expect(ctx->pc != 0x2cb278u, 0)) {
        switch (ctx->pc) {
            case 0x2cb2c8u: goto label_2cb2c8;
            case 0x2cb2dcu: goto label_2cb2dc;
            case 0x2cb2f0u: goto label_2cb2f0;
            case 0x2cb300u: goto label_2cb300;
            case 0x2cb310u: goto label_2cb310;
            default: break;
        }
    }

    ctx->pc = 0x2cb278u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cb278: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2cb27c: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2cb280: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2cb284: 0x3c062000  lui         $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2cb288: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB288u);
        // 0x2cb28c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB28Cu);
        // 0x2cb290: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cb294: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB294u);
        // 0x2cb298: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cb29c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB29Cu);
        // 0x2cb2a0: 0x661824  and         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r6));
        // 0x2cb2a4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CB2A4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cb2a8: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2cb2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2cb2ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2cb2a8) {
            ctx->pc = 0x2CB320u;
            goto label_2cb320;
        }
    }
    ctx->pc = 0x2CB2B0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2cb2b0: 0x2602fe00  addiu       $v0, $s0, -0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294966784)))));
        // 0x2cb2b4: 0x2c4200ff  sltiu       $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cb2b8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2cb2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cb2bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cb2b8) {
            ctx->pc = 0x2CB31Cu;
            goto label_2cb31c;
        }
    }
    // 0x2cb2c0: 0xc0b2d3a  jal         func_2CB4E8
    SET_GPR_U32(ctx, 31, 0x2CB2C8u);
    // 0x2cb2c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_EmSeFind_0x2cb4e8, 0x2cb4e8u, 0x2cb2c8u)) {
        return;
    }
label_2cb2c8:
    // 0x2cb2c8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2cb2c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cb2cc: 0x14530014  bne         $v0, $s3, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2cb2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        // 0x2cb2d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2cb2cc) {
            ctx->pc = 0x2CB320u;
            goto label_2cb320;
        }
    }
    // 0x2cb2d4: 0xc0b2d6e  jal         func_2CB5B8
    SET_GPR_U32(ctx, 31, 0x2CB2DCu);
    // 0x2cb2d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_FindFreeSe_0x2cb5b8, 0x2cb5b8u, 0x2cb2dcu)) {
        return;
    }
label_2cb2dc:
    // 0x2cb2dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cb2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb2e0: 0x1233000e  beq         $s1, $s3, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2cb2e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        // 0x2cb2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cb2e0) {
            ctx->pc = 0x2CB31Cu;
            goto label_2cb31c;
        }
    }
    // 0x2cb2e8: 0xc0b2cea  jal         func_2CB3A8
    SET_GPR_U32(ctx, 31, 0x2CB2F0u);
    // 0x2cb2ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_getEmSeGroupOwner_0x2cb3a8, 0x2cb3a8u, 0x2cb2f0u)) {
        return;
    }
label_2cb2f0:
    // 0x2cb2f0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb2f4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb2f8: 0xc0b312e  jal         func_2CC4B8
    SET_GPR_U32(ctx, 31, 0x2CB300u);
    // 0x2cb2fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetSeData_0x2cc4b8, 0x2cc4b8u, 0x2cb300u)) {
        return;
    }
label_2cb300:
    // 0x2cb300: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb304: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb308: 0xc0b3dbe  jal         func_2CF6F8
    SET_GPR_U32(ctx, 31, 0x2CB310u);
    // 0x2cb30c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_LoadNumbered_0x2cf6f8, 0x2cf6f8u, 0x2cb310u)) {
        return;
    }
label_2cb310:
    // 0x2cb310: 0x222980b  movn        $s3, $s1, $v0
    ctx->pc = 0x2cb310u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    // 0x2cb314: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2cb314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cb318: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cb314) {
            ctx->pc = 0x2CB320u;
            goto label_2cb320;
        }
    }
label_2cb31c:
    // 0x2cb31c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2cb31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2cb320:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cb320: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2CB320u));
        // 0x2cb324: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2CB324u));
        // 0x2cb328: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CB328u));
        // 0x2cb32c: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CB32Cu));
        // 0x2cb330: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2CB330u));
    }
    // 0x2cb334: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cb338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2cb33c: 0x0  nop
    // NOP
    ctx->pc = 0x2cb340u;
}