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

// Function: SetBlendField4BCColor_1DDC60
// Address: 0x1ddc60 - 0x1ddd08
void SetBlendField4BCColor_1DDC60_0x1ddc60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetBlendField4BCColor_1DDC60_0x1ddc60");
#endif

    if (__builtin_expect(ctx->pc != 0x1ddc60u, 0)) {
        switch (ctx->pc) {
            case 0x1ddce8u: goto label_1ddce8;
            case 0x1ddcf8u: goto label_1ddcf8;
            default: break;
        }
    }

    ctx->pc = 0x1ddc60u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ddc60: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1ddc64: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1ddc68: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1ddc68u;
    {
        const bool branch_taken_0x1ddc68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC68u;
        // 0x1ddc6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1ddc6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc68) {
            ctx->pc = 0x1DDCF0u;
            goto label_1ddcf0;
        }
    }
    ctx->pc = 0x1DDC70u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1ddc70: 0x2405ff00  addiu       $a1, $zero, -0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967040)))));
        // 0x1ddc74: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1ddc78: 0xc53024  and         $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r5));
        // 0x1ddc7c: 0x344200ff  ori         $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)255));
        // 0x1ddc80: 0x652824  and         $a1, $v1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x1ddc84: 0x34c600a0  ori         $a2, $a2, 0xA0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)160));
        // 0x1ddc88: 0x34a50060  ori         $a1, $a1, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)96));
        // 0x1ddc8c: 0x3c03ff00  lui         $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x1ddc90: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x1ddc94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x1ddc98: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x1ddc9c: 0x34a56000  ori         $a1, $a1, 0x6000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)24576));
        // 0x1ddca0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1ddca4: 0xa32824  and         $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r3));
        // 0x1ddca8: 0x34c6a000  ori         $a2, $a2, 0xA000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)40960));
        // 0x1ddcac: 0x3c0200ff  lui         $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x1ddcb0: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x1ddcb4: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x1ddcb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x1ddcbc: 0x3c0300a0  lui         $v1, 0xA0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)160 << 16)))));
        // 0x1ddcc0: 0x3c045000  lui         $a0, 0x5000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x1ddcc4: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x1ddcc8: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x1ddccc: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x1ddcd0: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x1ddcd4: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x1ddcd8: 0x24e404bc  addiu       $a0, $a3, 0x4BC
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 1212)))));
        // 0x1ddcdc: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x1ddce0: 0xc0b5a44  jal         func_2D6910
        SET_GPR_U32(ctx, 31, 0x1DDCE8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1ddce4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetColorAnimSin_0x2d6910, 0x2d6910u, 0x1ddce8u)) {
        return;
    }
label_1ddce8:
    // 0x1ddce8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ddce8u;
    {
        const bool branch_taken_0x1ddce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCE8u;
        // 0x1ddcec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1ddcecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddce8) {
            ctx->pc = 0x1DDCFCu;
            goto label_1ddcfc;
        }
    }
label_1ddcf0:
    // 0x1ddcf0: 0xc0b5a52  jal         func_2D6948
    SET_GPR_U32(ctx, 31, 0x1DDCF8u);
    // 0x1ddcf4: 0x24e404bc  addiu       $a0, $a3, 0x4BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1212));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_ResetColorAnim_0x2d6948, 0x2d6948u, 0x1ddcf8u)) {
        return;
    }
label_1ddcf8:
    // 0x1ddcf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ddcf8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1ddcf8u));
label_1ddcfc:
    // 0x1ddcfc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1ddd00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1ddd04: 0x0  nop
    // NOP
    ctx->pc = 0x1ddd08u;
}