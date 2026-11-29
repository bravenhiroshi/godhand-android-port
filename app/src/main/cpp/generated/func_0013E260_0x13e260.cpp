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

// Function: func_0013E260
// Address: 0x13e260 - 0x13e2f8
void func_0013E260_0x13e260(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013E260_0x13e260");
#endif

    if (__builtin_expect(ctx->pc != 0x13e260u, 0)) {
        switch (ctx->pc) {
            case 0x13e298u: goto label_13e298;
            case 0x13e2b0u: goto label_13e2b0;
            default: break;
        }
    }

    ctx->pc = 0x13e260u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13e260: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x13e264: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E264u);
        // 0x13e268: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E268u);
        // 0x13e26c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13e270: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E270u);
        // 0x13e274: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13e278: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E278u);
        // 0x13e27c: 0x2413ffff  addiu       $s3, $zero, -0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x13e280: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E280u);
        // 0x13e284: 0x2654033c  addiu       $s4, $s2, 0x33C
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 828));
        // 0x13e288: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E288u);
        // 0x13e28c: 0x24150050  addiu       $s5, $zero, 0x50
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        // 0x13e290: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E290u);
        // 0x13e294: 0x2918021  addu        $s0, $s4, $s1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_13e298:
    // 0x13e298: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x13e298u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x13e298u));
    // 0x13e29c: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x13e29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        // 0x13e2a0: 0x2352018  mult        $a0, $s1, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        if (branch_taken_0x13e29c) {
            ctx->pc = 0x13E2C0u;
            goto label_13e2c0;
        }
    }
    ctx->pc = 0x13E2A4u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x13e2a4: 0x24840090  addiu       $a0, $a0, 0x90
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 144)))));
        // 0x13e2a8: 0xc0aab0a  jal         func_2AAC28
        SET_GPR_U32(ctx, 31, 0x13E2B0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x13e2ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x13e2b0u)) {
        return;
    }
    ctx->pc = 0x13E2B0u;
label_13e2b0:
    {
        uint64_t bb_r2 = 0;
        // 0x13e2b0: 0x82020000  lb          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x13E2B0u)))));
        // 0x13e2b4: 0x28420024  slti        $v0, $v0, 0x24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)36) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13e2b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x13e2b8u;
    {
        const bool branch_taken_0x13e2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e2b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E2B8u;
            // 0x13e2bc: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19), 0x13e2bcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E2C0u;
            goto label_13e2c0;
        }
    }
    ctx->pc = 0x13E2C0u;
label_13e2c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x13e2c0: 0x26220001  addiu       $v0, $s1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x13e2c4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x13e2c8: 0x2e230008  sltiu       $v1, $s1, 0x8
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x13e2cc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x13e2cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x13e2d0: 0x2918021  addu        $s0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        if (branch_taken_0x13e2cc) {
            ctx->pc = 0x13E298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e298;
        }
    }
    ctx->pc = 0x13E2D4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13e2d4: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x13E2D4u));
        // 0x13e2d8: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x13E2D8u));
        // 0x13e2dc: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x13E2DCu));
        // 0x13e2e0: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x13E2E0u));
        // 0x13e2e4: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x13E2E4u));
        // 0x13e2e8: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13E2E8u));
        // 0x13e2ec: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x13E2ECu));
    }
    // 0x13e2f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13e2f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E2F8u;
}