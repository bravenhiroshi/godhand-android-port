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

// Function: sceMpegReset
// Address: 0x39aa48 - 0x39aad8
void sceMpegReset_0x39aa48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMpegReset_0x39aa48");
#endif

    if (__builtin_expect(ctx->pc != 0x39aa48u, 0)) {
        switch (ctx->pc) {
            case 0x39aa84u: goto label_39aa84;
            default: break;
        }
    }

    ctx->pc = 0x39aa48u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39aa48: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x39aa4c: 0x80102d  daddu       $v0, $a0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39aa50: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA50u);
        // 0x39aa54: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x39aa58: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA58u);
        // 0x39aa5c: 0x8c500040  lw          $s0, 0x40($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA5Cu)))));
        // 0x39aa60: 0xae000878  sw          $zero, 0x878($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2168), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA60u);
        // 0x39aa64: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39aa68: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA68u);
        // 0x39aa6c: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA6Cu);
        // 0x39aa70: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA70u);
        // 0x39aa74: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA74u);
        // 0x39aa78: 0xae0000c0  sw          $zero, 0xC0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 192), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39AA78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39aa7c: 0xc0e681e  jal         func_39A078
    SET_GPR_U32(ctx, 31, 0x39AA84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA7Cu;
    // 0x39aa80: 0xae030098  sw          $v1, 0x98($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 3), 0x39aa80u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_clearEach_0x39a078, 0x39a078u, 0x39aa84u)) {
        return;
    }
    ctx->pc = 0x39AA84u;
label_39aa84:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39aa84: 0xae000858  sw          $zero, 0x858($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2136), GPR_U32(ctx, 0), ctx->pc = 0x39AA84u);
        // 0x39aa88: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39aa8c: 0xae000128  sw          $zero, 0x128($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39AA8Cu);
        // 0x39aa90: 0x34a52010  ori         $a1, $a1, 0x2010
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)8208));
        // 0x39aa94: 0x3c04ff7f  lui         $a0, 0xFF7F
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65407 << 16));
        // 0x39aa98: 0x3c060080  lui         $a2, 0x80
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x39aa9c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x39aa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39aaa0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x39aaa4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39AAA4u));
        // 0x39aaa8: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39aaac: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x39aab0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39AAB0u));
        // 0x39aab4: 0x661825  or          $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 6)));
        // 0x39aab8: 0xaca30000  sw          $v1, 0x0($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39AAB8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39aabc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39aac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AAC4u;
    {
        uint64_t bb_r2 = 0;
        // 0x39aac4: 0x0  nop
        // NOP
        // 0x39aac8: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x39AAC8u)))));
        // 0x39aacc: 0x0  nop
        // NOP
        // 0x39aad0: 0xac4600ac  sw          $a2, 0xAC($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 172), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39AAD0u);
        // 0x39aad4: 0x0  nop
        // NOP
        ctx->pc = 0x39aad8u;
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
}