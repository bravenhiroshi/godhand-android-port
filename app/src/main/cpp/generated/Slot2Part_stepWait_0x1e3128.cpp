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

// Function: Slot2Part_stepWait
// Address: 0x1e3128 - 0x1e31b0
void Slot2Part_stepWait_0x1e3128(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot2Part_stepWait_0x1e3128");
#endif

    if (__builtin_expect(ctx->pc != 0x1e3128u, 0)) {
        switch (ctx->pc) {
            case 0x1e3188u: goto label_1e3188;
            default: break;
        }
    }

    ctx->pc = 0x1e3128u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e3128: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1e312c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E312Cu);
        // 0x1e3130: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3130u);
        // 0x1e3134: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e3138: 0x8e03000c  lw          $v1, 0xC($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3138u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e313c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e313c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1e3140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1e313c) {
            ctx->pc = 0x1E3154u;
            goto label_1e3154;
        }
    }
    // 0x1e3144: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1e3144u;
    {
        const bool branch_taken_0x1e3144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e3144) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3144u;
            // 0x1e3148: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0), 0x1e3148u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3198u;
            goto label_1e3198;
        }
    }
    // 0x1e314c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1e314cu;
    {
        const bool branch_taken_0x1e314c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E314Cu;
        // 0x1e3150: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e3150u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e314c) {
            ctx->pc = 0x1E31A4u;
            goto label_1e31a4;
        }
    }
label_1e3154:
    // 0x1e3154: 0x960204c2  lhu         $v0, 0x4C2($s0)
    ctx->pc = 0x1e3154u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1218), 0x1e3154u));
    // 0x1e3158: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1e3158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e315c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1e3158) {
            ctx->pc = 0x1E3188u;
            goto label_1e3188;
        }
    }
    // 0x1e3160: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3164: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1e3164u;
    {
        const bool branch_taken_0x1e3164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3164u;
        // 0x1e3168: 0xa60204c2  sh          $v0, 0x4C2($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1218), (uint16_t)GPR_U32(ctx, 2), 0x1e3168u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3164) {
            ctx->pc = 0x1E3188u;
            goto label_1e3188;
        }
    }
    ctx->pc = 0x1E316Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e316c: 0x8e020054  lw          $v0, 0x54($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), ctx->pc = 0x1E316Cu)))));
        // 0x1e3170: 0x2403feff  addiu       $v1, $zero, -0x101
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967039)))));
        // 0x1e3174: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e3178: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e317c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e3180: 0xc079148  jal         func_1E4520
    SET_GPR_U32(ctx, 31, 0x1E3188u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3180u;
    // 0x1e3184: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2), 0x1e3184u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &LayerScreen_hideLayers_0x1e4520, 0x1e4520u, 0x1e3188u)) {
        return;
    }
    ctx->pc = 0x1E3188u;
label_1e3188:
    {
        uint64_t bb_r2 = 0;
        // 0x1e3188: 0x8e02000c  lw          $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x1E3188u)))));
        // 0x1e318c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e3190: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1e3190u;
    {
        const bool branch_taken_0x1e3190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3190u;
        // 0x1e3194: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x1e3194u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3190) {
            ctx->pc = 0x1E31A0u;
            goto label_1e31a0;
        }
    }
    ctx->pc = 0x1E3198u;
label_1e3198:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e3198: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), ctx->pc = 0x1E3198u);
        // 0x1e319c: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), ctx->pc = 0x1E319Cu);
    }
label_1e31a0:
    // 0x1e31a0: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e31a0u));
label_1e31a4:
    // 0x1e31a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e31a4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e31a4u));
    // 0x1e31a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e31ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E31A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E31B0u;
}