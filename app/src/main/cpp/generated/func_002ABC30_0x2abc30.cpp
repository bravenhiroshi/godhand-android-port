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

// Function: func_002ABC30
// Address: 0x2abc30 - 0x2abce8
void func_002ABC30_0x2abc30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002ABC30_0x2abc30");
#endif

    if (__builtin_expect(ctx->pc != 0x2abc30u, 0)) {
        switch (ctx->pc) {
            case 0x2abc90u: goto label_2abc90;
            default: break;
        }
    }

    ctx->pc = 0x2abc30u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2abc30: 0x8ca2001c  lw          $v0, 0x1C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 28), ctx->pc = 0x2ABC30u)))));
        // 0x2abc34: 0x8444006c  lh          $a0, 0x6C($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 108), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2ABC34u));
        // 0x2abc38: 0x8446006e  lh          $a2, 0x6E($v0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 110), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2ABC38u));
        // 0x2abc3c: 0xa4a000a2  sh          $zero, 0xA2($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 162), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2ABC3Cu);
        // 0x2abc40: 0x8043005d  lb          $v1, 0x5D($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 93), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2ABC40u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2abc44: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2abc44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2abc48: 0x24c2fffd  addiu       $v0, $a2, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
        if (branch_taken_0x2abc44) {
            ctx->pc = 0x2ABC84u;
            goto label_2abc84;
        }
    }
    // 0x2abc4c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2abc4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2abc50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2abc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2abc54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2abc50) {
            ctx->pc = 0x2ABC60u;
            goto label_2abc60;
        }
    }
    ctx->pc = 0x2ABC58u;
    {
        uint64_t bb_r2 = 0;
        // 0x2abc58: 0x28c20002  slti        $v0, $a2, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0));
        // 0x2abc5c: 0x38430001  xori        $v1, $v0, 0x1
        SET_GPR_U64(ctx, 3, bb_r2 ^ (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2abc60:
    // 0x2abc60: 0x38620001  xori        $v0, $v1, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2abc64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2abc64u;
    {
        const bool branch_taken_0x2abc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABC64u;
        // 0x2abc68: 0x8ca2002c  lw          $v0, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 44), 0x2abc68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abc64) {
            ctx->pc = 0x2ABC74u;
            goto label_2abc74;
        }
    }
    ctx->pc = 0x2ABC6Cu;
    // 0x2abc6c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2abc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2abc70: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        if (branch_taken_0x2abc6c) {
            ctx->pc = 0x2ABC7Cu;
            goto label_2abc7c;
        }
    }
    ctx->pc = 0x2ABC74u;
label_2abc74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2abc74: 0x2403dfff  addiu       $v1, $zero, -0x2001
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294959103)))));
        // 0x2abc78: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2abc7c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2abc7c: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 44), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2ABC7Cu);
        // 0x2abc80: 0x24c2fffd  addiu       $v0, $a2, -0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), 4294967293)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2abc84:
    // 0x2abc84: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2abc84u;
    {
        const bool branch_taken_0x2abc84 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2ABC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABC84u;
        // 0x2abc88: 0xaca0009c  sw          $zero, 0x9C($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 0), 0x2abc88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abc84) {
            ctx->pc = 0x2ABCE0u;
            goto label_2abce0;
        }
    }
    // 0x2abc8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2abc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x2abc8cu));
label_2abc90:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2abc90: 0xc4610008  lwc1        $f1, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x2ABC90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2abc94: 0xc4630010  lwc1        $f3, 0x10($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), ctx->f[1] = bb_f1; ctx->pc = 0x2ABC94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2abc98: 0xc460000c  lwc1        $f0, 0xC($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2ABC98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2abc9c: 0xc4620014  lwc1        $f2, 0x14($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2ABC9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2abca0: 0x46030841  sub.s       $f1, $f1, $f3
        bb_f1 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x2abca4: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x2abca8: 0x46000845  abs.s       $f1, $f1
        bb_f1 = FPU_ABS_S(bb_f1);
        // 0x2abcac: 0x46000005  abs.s       $f0, $f0
        bb_f0 = FPU_ABS_S(bb_f0);
        // 0x2abcb0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2abcb4: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2abcb8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2abcbc: 0x0  nop
        // NOP
        // 0x2abcc0: 0x0  nop
        // NOP
        // 0x2abcc4: 0x46010044  c1          0x10044
        bb_f1 = ps2FpuSqrt(ctx->fcr31, bb_f1);
        // 0x2abcc8: 0xc4a0009c  lwc1        $f0, 0x9C($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 156), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2ABCC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2abccc: 0x24630008  addiu       $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x2abcd0: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2abcd4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2abcd8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2abcd8u;
    {
        const bool branch_taken_0x2abcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ABCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABCD8u;
        // 0x2abcdc: 0xe4a0009c  swc1        $f0, 0x9C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 156), bits, 0x2abcdcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abcd8) {
            ctx->pc = 0x2ABC90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2abc90;
        }
    }
    ctx->pc = 0x2ABCE0u;
label_2abce0:
    // 0x2abce0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABCE8u;
}