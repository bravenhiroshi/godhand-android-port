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

// Function: ColiseumBattle_PlCtrlOff
// Address: 0x1efe70 - 0x1efed0
void ColiseumBattle_PlCtrlOff_0x1efe70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle_PlCtrlOff_0x1efe70");
#endif

    if (__builtin_expect(ctx->pc != 0x1efe70u, 0)) {
        switch (ctx->pc) {
            case 0x1efe8cu: goto label_1efe8c;
            default: break;
        }
    }

    ctx->pc = 0x1efe70u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1efe70: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1efe74: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EFE74u);
        // 0x1efe78: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EFE78u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1efe7c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1efe7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1efe80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1efe7c) {
            ctx->pc = 0x1EFE98u;
            goto label_1efe98;
        }
    }
    // 0x1efe84: 0xc0c6be8  jal         func_31AFA0
    SET_GPR_U32(ctx, 31, 0x1EFE8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &KeyStop_0x31afa0, 0x31afa0u, 0x1efe8cu)) {
        return;
    }
label_1efe8c:
    // 0x1efe8c: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1efe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x1efe8cu));
    // 0x1efe90: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1efe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1efe94: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        if (branch_taken_0x1efe90) {
            ctx->pc = 0x1EFEBCu;
            goto label_1efebc;
        }
    }
    ctx->pc = 0x1EFE98u;
label_1efe98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x1efe98: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1efe9c: 0x3c02fdff  lui         $v0, 0xFDFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x1efea0: 0x8c837a78  lw          $v1, 0x7A78($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x1efea4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x1efea8: 0x2405fffb  addiu       $a1, $zero, -0x5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967291)))));
        // 0x1efeac: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1efeb0: 0xac837a78  sw          $v1, 0x7A78($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 31352), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1EFEB0u);
        // 0x1efeb4: 0x8e020054  lw          $v0, 0x54($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1EFEB4u)))));
        // 0x1efeb8: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_1efebc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1efebc: 0xae020054  sw          $v0, 0x54($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2), ctx->pc = 0x1EFEBCu);
        // 0x1efec0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1EFEC0u));
        // 0x1efec4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1EFEC4u));
    }
    // 0x1efec8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1efecc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFED0u;
}