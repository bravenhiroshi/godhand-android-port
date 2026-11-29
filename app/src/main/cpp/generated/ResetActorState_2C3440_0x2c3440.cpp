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

// Function: ResetActorState_2C3440
// Address: 0x2c3440 - 0x2c3500
void ResetActorState_2C3440_0x2c3440(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ResetActorState_2C3440_0x2c3440");
#endif

    if (__builtin_expect(ctx->pc != 0x2c3440u, 0)) {
        switch (ctx->pc) {
            case 0x2c34c8u: goto label_2c34c8;
            case 0x2c34e0u: goto label_2c34e0;
            case 0x2c34e8u: goto label_2c34e8;
            default: break;
        }
    }

    ctx->pc = 0x2c3440u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c3440: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2c3444: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2c3448: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3448u);
        // 0x2c344c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2c3450: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c3454: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3454u);
        // 0x2c3458: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3458u);
        // 0x2c345c: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2c3460: 0xa6020112  sh          $v0, 0x112($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 274), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3460u);
        // 0x2c3464: 0x248474a0  addiu       $a0, $a0, 0x74A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29856)))));
        // 0x2c3468: 0xae000104  sw          $zero, 0x104($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3468u);
        // 0x2c346c: 0x2406fffe  addiu       $a2, $zero, -0x2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x2c3470: 0xae0000ec  sw          $zero, 0xEC($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3470u);
        // 0x2c3474: 0x2403fffd  addiu       $v1, $zero, -0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967293)))));
        // 0x2c3478: 0xae0000f0  sw          $zero, 0xF0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3478u);
        // 0x2c347c: 0xae0000f4  sw          $zero, 0xF4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C347Cu);
        // 0x2c3480: 0xae0000f8  sw          $zero, 0xF8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3480u);
        // 0x2c3484: 0xae0000fc  sw          $zero, 0xFC($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3484u);
        // 0x2c3488: 0xae000100  sw          $zero, 0x100($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3488u);
        // 0x2c348c: 0xa2000108  sb          $zero, 0x108($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 264), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C348Cu);
        // 0x2c3490: 0xa60000e8  sh          $zero, 0xE8($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 232), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3490u);
        // 0x2c3494: 0xac850610  sw          $a1, 0x610($a0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r5)); ps2TraceGuestWrite(rdram, 0x747AB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747AB0u, _value); } while (0);
        // 0x2c3498: 0x8e020048  lw          $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3498u)))));
        // 0x2c349c: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        // 0x2c34a0: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2c34a4: 0xae020048  sw          $v0, 0x48($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C34A4u);
        // 0x2c34a8: 0x8c830590  lw          $v1, 0x590($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1424), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C34A8u)))));
        // 0x2c34ac: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c34b0: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2c34b0u;
    {
        const bool branch_taken_0x2c34b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c34b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C34B0u;
            // 0x2c34b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c34b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C34ECu;
            goto label_2c34ec;
        }
    }
    ctx->pc = 0x2C34B8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c34b8: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2c34bc: 0x2451a990  addiu       $s1, $v0, -0x5670
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945168));
        // 0x2c34c0: 0xc0b66f4  jal         func_2D9BD0
        SET_GPR_U32(ctx, 31, 0x2C34C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c34c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9BD0_0x2d9bd0, 0x2d9bd0u, 0x2c34c8u)) {
        return;
    }
    ctx->pc = 0x2C34C8u;
label_2c34c8:
    {
        uint64_t bb_r2 = 0;
        // 0x2c34c8: 0x8e0200d4  lw          $v0, 0xD4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 212), ctx->pc = 0x2C34C8u)))));
        // 0x2c34cc: 0x8c440008  lw          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C34CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c34d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c34d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c34d0) {
            ctx->pc = 0x2C34E0u;
            goto label_2c34e0;
        }
    }
    ctx->pc = 0x2C34D8u;
    // 0x2c34d8: 0x80f809  jalr        $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x2C34E0u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C34D8u, 0x2C34E0u, "JALR")) {
            return;
        }
    }
label_2c34e0:
    // 0x2c34e0: 0xc0b66f6  jal         func_2D9BD8
    SET_GPR_U32(ctx, 31, 0x2C34E8u);
    // 0x2c34e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9BD8_0x2d9bd8, 0x2d9bd8u, 0x2c34e8u)) {
        return;
    }
label_2c34e8:
    // 0x2c34e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c34e8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c34e8u));
label_2c34ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c34ec: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C34ECu));
        // 0x2c34f0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C34F0u));
    }
    // 0x2c34f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c34f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C34F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c34fc: 0x0  nop
    // NOP
    ctx->pc = 0x2c3500u;
}