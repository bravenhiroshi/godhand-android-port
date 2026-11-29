#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: Initialize__7cMcPort
// Address: 0x7c30e8 - 0x7c31c8
void Initialize__7cMcPort_0x7c30e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Initialize__7cMcPort_0x7c30e8");
#endif

    if (__builtin_expect(ctx->pc != 0x7c30e8u, 0)) {
        switch (ctx->pc) {
            case 0x7c3110u: goto label_7c3110;
            case 0x7c3118u: goto label_7c3118;
            case 0x7c3174u: goto label_7c3174;
            case 0x7c3194u: goto label_7c3194;
            case 0x7c31a8u: goto label_7c31a8;
            default: break;
        }
    }


    ctx->pc = 0x7c30e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c30e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7c30ec: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C30ECu);
        // 0x7c30f0: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C30F0u);
        // 0x7c30f4: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c30f8: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C30F8u);
        // 0x7c30fc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c3100: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3100u);
        // 0x7c3104: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7c3108: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3108u);
        // 0x7c310c: 0x2413ff9b  addiu       $s3, $zero, -0x65
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_7c3110:
    // 0x7c3110: 0xc1f34b8  jal         func_7CD2E0
    SET_GPR_U32(ctx, 31, 0x7C3118u);
    if (!runtime->callDirectStatic(rdram, ctx, &sceMcInit_0x7cd2e0, 0x7CD2E0u, 0x7C3118u)) {
        return;
    }
label_7c3118:
    // 0x7c3118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c3118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c311c: 0x10930004  beq         $a0, $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7c311c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        // 0x7c3120: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c311c) {
            ctx->pc = 0x7C3130u;
            goto label_7c3130;
        }
    }
    ctx->pc = 0x7C3124u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c3124: 0x2883ff9c  slti        $v1, $a0, -0x64
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)4294967196) ? 1 : 0));
        // 0x7c3128: 0x204100b  movn        $v0, $s0, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
        // 0x7c312c: 0x43800a  movz        $s0, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7c3130:
    // 0x7c3130: 0x1200fff7  beqz        $s0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x7c3130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7c3134: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x7c3130) {
            ctx->pc = 0x7C3110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7c3110;
        }
    }
    ctx->pc = 0x7C3138u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c3138: 0xae20000c  sw          $zero, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 0), ctx->pc = 0x7C3138u);
        // 0x7c313c: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), ctx->pc = 0x7C313Cu);
        // 0x7c3140: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7c3144: 0xae200010  sw          $zero, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C3144u);
        // 0x7c3148: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x7c314c: 0xae20002c  sw          $zero, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C314Cu);
        // 0x7c3150: 0xae200030  sw          $zero, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C3150u);
        // 0x7c3154: 0xae200034  sw          $zero, 0x34($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C3154u);
        // 0x7c3158: 0x8c43056c  lw          $v1, 0x56C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c315c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7c315c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x7c3160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c315c) {
            ctx->pc = 0x7C317Cu;
            goto label_7c317c;
        }
    }
    // 0x7c3164: 0x3c05007d  lui         $a1, 0x7D
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)125 << 16));
    // 0x7c3168: 0x26240014  addiu       $a0, $s1, 0x14
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7c316c: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x7C3174u);
    // 0x7c3170: 0x24a50b10  addiu       $a1, $a1, 0xB10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2832));
    if (!runtime->callDirectStatic(rdram, ctx, &::func_003A6C58_0x3a6c58, 0x3A6C58u, 0x7C3174u)) {
        return;
    }
label_7c3174:
    // 0x7c3174: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7c3174u;
    {
        const bool branch_taken_0x7c3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3174u;
        // 0x7c3178: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7c3178u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3174) {
            ctx->pc = 0x7C31ACu;
            goto label_7c31ac;
        }
    }
    ctx->pc = 0x7C317Cu;
label_7c317c:
    // 0x7c317c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7c317c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c317c) {
            // 0x7c3180: 0x3c05007d  lui         $a1, 0x7D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)125 << 16));
            ctx->pc = 0x7C319Cu;
            goto label_7c319c;
        }
    }
    // 0x7c3184: 0x3c05007d  lui         $a1, 0x7D
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)125 << 16));
    // 0x7c3188: 0x26240014  addiu       $a0, $s1, 0x14
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7c318c: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x7C3194u);
    // 0x7c3190: 0x24a50b28  addiu       $a1, $a1, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2856));
    if (!runtime->callDirectStatic(rdram, ctx, &::func_003A6C58_0x3a6c58, 0x3A6C58u, 0x7C3194u)) {
        return;
    }
label_7c3194:
    // 0x7c3194: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7c3194u;
    {
        const bool branch_taken_0x7c3194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3194u;
        // 0x7c3198: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7c3198u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3194) {
            ctx->pc = 0x7C31ACu;
            goto label_7c31ac;
        }
    }
label_7c319c:
    // 0x7c319c: 0x26240014  addiu       $a0, $s1, 0x14
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7c31a0: 0xc0e9b16  jal         func_3A6C58
    SET_GPR_U32(ctx, 31, 0x7C31A8u);
    // 0x7c31a4: 0x24a50b40  addiu       $a1, $a1, 0xB40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2880));
    if (!runtime->callDirectStatic(rdram, ctx, &::func_003A6C58_0x3a6c58, 0x3A6C58u, 0x7C31A8u)) {
        return;
    }
label_7c31a8:
    // 0x7c31a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c31a8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7c31a8u));
label_7c31ac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c31ac: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7C31ACu));
        // 0x7c31b0: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C31B0u));
        // 0x7c31b4: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C31B4u));
        // 0x7c31b8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7C31B8u));
    }
    // 0x7c31bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c31c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C31BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c31c4: 0x0  nop
    // NOP
    ctx->pc = 0x7c31c8u;
}
} // namespace gh_mcport
