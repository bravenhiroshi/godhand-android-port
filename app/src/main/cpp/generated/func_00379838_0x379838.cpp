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

// Function: func_00379838
// Address: 0x379838 - 0x379910
void func_00379838_0x379838(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00379838_0x379838");
#endif

    if (__builtin_expect(ctx->pc != 0x379838u, 0)) {
        switch (ctx->pc) {
            case 0x3798e8u: goto label_3798e8;
            case 0x379900u: goto label_379900;
            default: break;
        }
    }

    ctx->pc = 0x379838u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x379838: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37983c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x379840: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379840u);
        // 0x379844: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379844u);
        // 0x379848: 0x80830007  lb          $v1, 0x7($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 7), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379848u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37984c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x37984c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x379850: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x37984c) {
            ctx->pc = 0x379894u;
            goto label_379894;
        }
    }
    // 0x379854: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x379854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x379858: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x379858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x379858) {
            // 0x37985c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x379870u;
            goto label_379870;
        }
    }
    ctx->pc = 0x379860u;
    // 0x379860: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x379860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x379864: 0x108400  sll         $s0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x379860) {
            ctx->pc = 0x379880u;
            goto label_379880;
        }
    }
    ctx->pc = 0x379868u;
    // 0x379868: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x379868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37986c: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x379868) {
            ctx->pc = 0x3798D0u;
            goto label_3798d0;
        }
    }
    ctx->pc = 0x379870u;
label_379870:
    // 0x379870: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x379870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x379874: 0x108400  sll         $s0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x379870) {
            ctx->pc = 0x3798A8u;
            goto label_3798a8;
        }
    }
    ctx->pc = 0x379878u;
    // 0x379878: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x379878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37987c: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x379878) {
            ctx->pc = 0x3798D0u;
            goto label_3798d0;
        }
    }
    ctx->pc = 0x379880u;
label_379880:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x379880: 0x80830025  lb          $v1, 0x25($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 37), ctx->pc = 0x379880u));
        // 0x379884: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x379888: 0x24040014  addiu       $a0, $zero, 0x14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37988c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x37988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x379890: 0x244221e8  addiu       $v0, $v0, 0x21E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8680));
        if (branch_taken_0x37988c) {
            ctx->pc = 0x3798B8u;
            goto label_3798b8;
        }
    }
    ctx->pc = 0x379894u;
label_379894:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x379894: 0x80830025  lb          $v1, 0x25($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 37), ctx->pc = 0x379894u));
        // 0x379898: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x37989c: 0x24040014  addiu       $a0, $zero, 0x14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3798a0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3798a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3798a4: 0x24422368  addiu       $v0, $v0, 0x2368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9064));
        if (branch_taken_0x3798a0) {
            ctx->pc = 0x3798B8u;
            goto label_3798b8;
        }
    }
    ctx->pc = 0x3798A8u;
label_3798a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3798a8: 0x80830025  lb          $v1, 0x25($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 37), ctx->pc = 0x3798A8u));
        // 0x3798ac: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x3798b0: 0x24040014  addiu       $a0, $zero, 0x14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x3798b4: 0x244224d0  addiu       $v0, $v0, 0x24D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9424)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3798b8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = 0;
        // 0x3798b8: 0x641818  mult        $v1, $v1, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3798bc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x3798c0: 0x84640006  lh          $a0, 0x6($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3798C0u)))));
        // 0x3798c4: 0x24900003  addiu       $s0, $a0, 0x3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3)))));
        // 0x3798c8: 0x108400  sll         $s0, $s0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x3798cc: 0x3c070046  lui         $a3, 0x46
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3798d0:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3798d0: 0x108403  sra         $s0, $s0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r16)), 16)))));
        // 0x3798d4: 0x24e7b758  addiu       $a3, $a3, -0x48A8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948696)))));
        // 0x3798d8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3798dc: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x3798e0: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3798E8u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3798e4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3798e8u)) {
        return;
    }
    ctx->pc = 0x3798E8u;
label_3798e8:
    {
        uint64_t bb_r7 = 0;
        // 0x3798e8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3798ec: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3798f0: 0x24e7b760  addiu       $a3, $a3, -0x48A0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948704)))));
        // 0x3798f4: 0x2404002e  addiu       $a0, $zero, 0x2E
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        // 0x3798f8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379900u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3798fc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379900u)) {
        return;
    }
    ctx->pc = 0x379900u;
label_379900:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x379900: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x379900u));
        // 0x379904: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x379904u));
    }
    // 0x379908: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37990c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379910u;
}