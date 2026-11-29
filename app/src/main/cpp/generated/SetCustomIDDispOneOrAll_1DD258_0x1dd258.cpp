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

// Function: SetCustomIDDispOneOrAll_1DD258
// Address: 0x1dd258 - 0x1dd340
void SetCustomIDDispOneOrAll_1DD258_0x1dd258(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetCustomIDDispOneOrAll_1DD258_0x1dd258");
#endif

    if (__builtin_expect(ctx->pc != 0x1dd258u, 0)) {
        switch (ctx->pc) {
            case 0x1dd288u: goto label_1dd288;
            case 0x1dd298u: goto label_1dd298;
            case 0x1dd2ccu: goto label_1dd2cc;
            case 0x1dd2e8u: goto label_1dd2e8;
            case 0x1dd2f8u: goto label_1dd2f8;
            case 0x1dd32cu: goto label_1dd32c;
            default: break;
        }
    }

    ctx->pc = 0x1dd258u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dd258: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1dd25c: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dd260: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DD260u);
        // 0x1dd264: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1dd268: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DD268u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1dd26c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1dd26cu;
    {
        const bool branch_taken_0x1dd26c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD26Cu;
        // 0x1dd270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1dd270u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd26c) {
            ctx->pc = 0x1DD2D4u;
            goto label_1dd2d4;
        }
    }
    // 0x1dd274: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x1dd274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1dd278: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1dd278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1dd27c: 0x24f10060  addiu       $s1, $a3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
        if (branch_taken_0x1dd278) {
            ctx->pc = 0x1DD2B0u;
            goto label_1dd2b0;
        }
    }
    // 0x1dd280: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd284: 0x0  nop
    ctx->pc = 0x1dd284u;
    // NOP
label_1dd288:
    // 0x1dd288: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1dd288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1dd28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dd288) {
            ctx->pc = 0x1DD298u;
            goto label_1dd298;
        }
    }
    // 0x1dd290: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x1DD298u);
    // 0x1dd294: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1dd298u)) {
        return;
    }
    ctx->pc = 0x1DD298u;
label_1dd298:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1dd298: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1dd29c: 0x2a02004d  slti        $v0, $s0, 0x4D
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)77) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1dd2a0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x1dd2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dd2a4: 0x2631007c  addiu       $s1, $s1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
        if (branch_taken_0x1dd2a0) {
            ctx->pc = 0x1DD288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd288;
        }
    }
    // 0x1dd2a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1dd2a8u;
    {
        const bool branch_taken_0x1dd2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2A8u;
        // 0x1dd2ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1dd2acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2a8) {
            ctx->pc = 0x1DD330u;
            goto label_1dd330;
        }
    }
    ctx->pc = 0x1DD2B0u;
label_1dd2b0:
    // 0x1dd2b0: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1dd2b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1dd2b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1dd2b0) {
            ctx->pc = 0x1DD32Cu;
            goto label_1dd32c;
        }
    }
    ctx->pc = 0x1DD2B8u;
    {
        uint64_t bb_r4 = 0;
        // 0x1dd2b8: 0x2404007c  addiu       $a0, $zero, 0x7C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 124)))));
        // 0x1dd2bc: 0x642018  mult        $a0, $v1, $a0
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1dd2c0: 0x24840060  addiu       $a0, $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 96)))));
        // 0x1dd2c4: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x1DD2CCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1dd2c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1dd2ccu)) {
        return;
    }
label_1dd2cc:
    // 0x1dd2cc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1dd2ccu;
    {
        const bool branch_taken_0x1dd2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2CCu;
        // 0x1dd2d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1dd2d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2cc) {
            ctx->pc = 0x1DD330u;
            goto label_1dd330;
        }
    }
label_1dd2d4:
    // 0x1dd2d4: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x1dd2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1dd2d8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1dd2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1dd2dc: 0x24f10060  addiu       $s1, $a3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
        if (branch_taken_0x1dd2d8) {
            ctx->pc = 0x1DD310u;
            goto label_1dd310;
        }
    }
    // 0x1dd2e0: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2e4: 0x0  nop
    ctx->pc = 0x1dd2e4u;
    // NOP
label_1dd2e8:
    // 0x1dd2e8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1dd2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1dd2ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dd2e8) {
            ctx->pc = 0x1DD2F8u;
            goto label_1dd2f8;
        }
    }
    // 0x1dd2f0: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x1DD2F8u);
    // 0x1dd2f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1dd2f8u)) {
        return;
    }
    ctx->pc = 0x1DD2F8u;
label_1dd2f8:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1dd2f8: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1dd2fc: 0x2a02004d  slti        $v0, $s0, 0x4D
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)77) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1dd300: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x1dd300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dd304: 0x2631007c  addiu       $s1, $s1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
        if (branch_taken_0x1dd300) {
            ctx->pc = 0x1DD2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd2e8;
        }
    }
    // 0x1dd308: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1dd308u;
    {
        const bool branch_taken_0x1dd308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD308u;
        // 0x1dd30c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1dd30cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd308) {
            ctx->pc = 0x1DD330u;
            goto label_1dd330;
        }
    }
    ctx->pc = 0x1DD310u;
label_1dd310:
    // 0x1dd310: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1dd310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1dd314: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dd310) {
            ctx->pc = 0x1DD32Cu;
            goto label_1dd32c;
        }
    }
    ctx->pc = 0x1DD318u;
    {
        uint64_t bb_r4 = 0;
        // 0x1dd318: 0x2404007c  addiu       $a0, $zero, 0x7C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 124)))));
        // 0x1dd31c: 0x642018  mult        $a0, $v1, $a0
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1dd320: 0x24840060  addiu       $a0, $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 96)))));
        // 0x1dd324: 0xc0b5924  jal         func_2D6490
        SET_GPR_U32(ctx, 31, 0x1DD32Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1dd328: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetDisp_0x2d6490, 0x2d6490u, 0x1dd32cu)) {
        return;
    }
label_1dd32c:
    // 0x1dd32c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dd32cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1dd32cu));
label_1dd330:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dd330: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1DD330u));
        // 0x1dd334: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1DD334u));
    }
    // 0x1dd338: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1dd33c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD340u;
}