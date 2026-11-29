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

// Function: func_0030ECF8
// Address: 0x30ecf8 - 0x30ee08
void func_0030ECF8_0x30ecf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030ECF8_0x30ecf8");
#endif

    if (__builtin_expect(ctx->pc != 0x30ecf8u, 0)) {
        switch (ctx->pc) {
            case 0x30ed4cu: goto label_30ed4c;
            case 0x30ed64u: goto label_30ed64;
            case 0x30ed7cu: goto label_30ed7c;
            case 0x30ed9cu: goto label_30ed9c;
            case 0x30edb4u: goto label_30edb4;
            case 0x30edccu: goto label_30edcc;
            case 0x30ede4u: goto label_30ede4;
            default: break;
        }
    }

    ctx->pc = 0x30ecf8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30ecf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x30ecfc: 0x3c0201ff  lui         $v0, 0x1FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)511 << 16)))));
        // 0x30ed00: 0x3c06007c  lui         $a2, 0x7C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)124 << 16)))));
        // 0x30ed04: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30ED04u);
        // 0x30ed08: 0x3c07003c  lui         $a3, 0x3C
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
        // 0x30ed0c: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x30ed10: 0x3442b000  ori         $v0, $v0, 0xB000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)45056));
        // 0x30ed14: 0x3c05003c  lui         $a1, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
        // 0x30ed18: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30ED18u);
        // 0x30ed1c: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x30ed20: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30ED20u);
        // 0x30ed24: 0xac623cf8  sw          $v0, 0x3CF8($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x3C3CF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3C3CF8u, _value); } while (0);
        // 0x30ed28: 0xaca63d00  sw          $a2, 0x3D00($a1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r6)); ps2TraceGuestWrite(rdram, 0x3C3D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3C3D00u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30ed2c: 0x10910007  beq         $a0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x30ed2cu;
    {
        const bool branch_taken_0x30ed2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x30ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED2Cu;
        // 0x30ed30: 0xace63cf4  sw          $a2, 0x3CF4($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 15604), GPR_U32(ctx, 6), 0x30ed30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ed2c) {
            ctx->pc = 0x30ED4Cu;
            goto label_30ed4c;
        }
    }
    ctx->pc = 0x30ED34u;
    {
        uint64_t bb_r4 = 0;
        // 0x30ed34: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30ed38: 0x3c05008a  lui         $a1, 0x8A
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        // 0x30ed3c: 0x24844200  addiu       $a0, $a0, 0x4200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16896)))));
        // 0x30ed40: 0x3c06006b  lui         $a2, 0x6B
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)107 << 16));
        // 0x30ed44: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30ED4Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30ed48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30ed4cu)) {
        return;
    }
    ctx->pc = 0x30ED4Cu;
label_30ed4c:
    {
        uint64_t bb_r4 = 0;
        // 0x30ed4c: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30ed50: 0x3c0500f5  lui         $a1, 0xF5
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)245 << 16));
        // 0x30ed54: 0x24844210  addiu       $a0, $a0, 0x4210
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16912)))));
        // 0x30ed58: 0x3c06001c  lui         $a2, 0x1C
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
        // 0x30ed5c: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30ED64u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30ed60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30ed64u)) {
        return;
    }
    ctx->pc = 0x30ED64u;
label_30ed64:
    {
        uint64_t bb_r4 = 0;
        // 0x30ed64: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30ed68: 0x3c050111  lui         $a1, 0x111
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)273 << 16));
        // 0x30ed6c: 0x24844230  addiu       $a0, $a0, 0x4230
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16944)))));
        // 0x30ed70: 0x3c06000b  lui         $a2, 0xB
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11 << 16));
        // 0x30ed74: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30ED7Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30ed78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30ed7cu)) {
        return;
    }
    ctx->pc = 0x30ED7Cu;
label_30ed7c:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x30ed7c: 0x3c100075  lui         $s0, 0x75
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30ed80: 0x3c0600e3  lui         $a2, 0xE3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)227 << 16)))));
        // 0x30ed84: 0x26104220  addiu       $s0, $s0, 0x4220
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16928)))));
        // 0x30ed88: 0x3c05011c  lui         $a1, 0x11C
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)284 << 16));
        // 0x30ed8c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x30ed90: 0x34c6b000  ori         $a2, $a2, 0xB000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)45056));
        // 0x30ed94: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30ED9Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30ed98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30ed9cu)) {
        return;
    }
    ctx->pc = 0x30ED9Cu;
label_30ed9c:
    {
        uint64_t bb_r4 = 0;
        // 0x30ed9c: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30eda0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30eda4: 0x24844240  addiu       $a0, $a0, 0x4240
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16960)))));
        // 0x30eda8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30edac: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30EDB4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30edb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30edb4u)) {
        return;
    }
    ctx->pc = 0x30EDB4u;
label_30edb4:
    {
        uint64_t bb_r4 = 0;
        // 0x30edb4: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30edb8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30edbc: 0x24844c10  addiu       $a0, $a0, 0x4C10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19472)))));
        // 0x30edc0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30edc4: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30EDCCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30edc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30edccu)) {
        return;
    }
    ctx->pc = 0x30EDCCu;
label_30edcc:
    {
        uint64_t bb_r4 = 0;
        // 0x30edcc: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x30edd0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30edd4: 0x24844c20  addiu       $a0, $a0, 0x4C20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19488)))));
        // 0x30edd8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30eddc: 0xc0aa526  jal         func_2A9498
        SET_GPR_U32(ctx, 31, 0x30EDE4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30ede0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Arena_init_0x2a9498, 0x2a9498u, 0x30ede4u)) {
        return;
    }
    ctx->pc = 0x30EDE4u;
label_30ede4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30ede4: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x30ede8: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x30edec: 0xac503cf0  sw          $s0, 0x3CF0($v0)
        do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3C3CF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3C3CF0u, _value); } while (0);
        // 0x30edf0: 0xa0713cfc  sb          $s1, 0x3CFC($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x3C3CFCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3C3CFCu, _value); } while (0);
        // 0x30edf4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x30EDF4u));
        // 0x30edf8: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30EDF8u));
        // 0x30edfc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30EDFCu));
    }
    // 0x30ee00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30ee04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30EE08u;
}