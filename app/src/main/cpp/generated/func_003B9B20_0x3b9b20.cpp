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

// Function: func_003B9B20
// Address: 0x3b9b20 - 0x3b9bb8
void func_003B9B20_0x3b9b20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003B9B20_0x3b9b20");
#endif

    if (__builtin_expect(ctx->pc != 0x3b9b20u, 0)) {
        switch (ctx->pc) {
            case 0x3b9b3cu: goto label_3b9b3c;
            case 0x3b9b58u: goto label_3b9b58;
            case 0x3b9b60u: goto label_3b9b60;
            case 0x3b9b68u: goto label_3b9b68;
            case 0x3b9b70u: goto label_3b9b70;
            case 0x3b9b7cu: goto label_3b9b7c;
            case 0x3b9b84u: goto label_3b9b84;
            default: break;
        }
    }

    ctx->pc = 0x3b9b20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3b9b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3b9b24: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B9B24u);
        // 0x3b9b28: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B9B28u);
        // 0x3b9b2c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B9B2Cu);
        // 0x3b9b30: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B9B30u);
        // 0x3b9b34: 0xc0ca7aa  jal         func_329EA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3B9B3Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3b9b38: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329EA8_0x329ea8, 0x329ea8u, 0x3b9b3cu)) {
        return;
    }
    ctx->pc = 0x3B9B3Cu;
label_3b9b3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = 0;
        // 0x3b9b3c: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x3B9B3Cu)))));
        // 0x3b9b40: 0x8c520004  lw          $s2, 0x4($v0)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B9B40u)))));
        // 0x3b9b44: 0x8e5000c0  lw          $s0, 0xC0($s2)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3B9B44u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3b9b48: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3b9b48u;
    {
        const bool branch_taken_0x3b9b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b9b48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B9B48u;
            // 0x3b9b4c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3b9b4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B9BA0u;
            goto label_3b9ba0;
        }
    }
    // 0x3b9b50: 0xc0c9718  jal         func_325C60
    SET_GPR_U32(ctx, 31, 0x3B9B58u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_325C60_0x325c60, 0x325c60u, 0x3b9b58u)) {
        return;
    }
label_3b9b58:
    // 0x3b9b58: 0xc0ee816  jal         func_3BA058
    SET_GPR_U32(ctx, 31, 0x3B9B60u);
    // 0x3b9b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003BA058_0x3ba058, 0x3ba058u, 0x3b9b60u)) {
        return;
    }
label_3b9b60:
    // 0x3b9b60: 0xc0ee7f4  jal         func_3B9FD0
    SET_GPR_U32(ctx, 31, 0x3B9B68u);
    // 0x3b9b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B9FD0_0x3b9fd0, 0x3b9fd0u, 0x3b9b68u)) {
        return;
    }
label_3b9b68:
    // 0x3b9b68: 0xc0c971e  jal         func_325C78
    SET_GPR_U32(ctx, 31, 0x3B9B70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B68u;
    // 0x3b9b6c: 0xae4000c0  sw          $zero, 0xC0($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 0), 0x3b9b6cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_325C78_0x325c78, 0x325c78u, 0x3b9b70u)) {
        return;
    }
label_3b9b70:
    // 0x3b9b70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9b74: 0xc0c9888  jal         func_326220
    SET_GPR_U32(ctx, 31, 0x3B9B7Cu);
    // 0x3b9b78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_TrampVia0C_00337B30_D220_0x326220, 0x326220u, 0x3b9b7cu)) {
        return;
    }
label_3b9b7c:
    // 0x3b9b7c: 0xc0c9894  jal         func_326250
    SET_GPR_U32(ctx, 31, 0x3B9B84u);
    // 0x3b9b80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_TrampVia0C_00337BC8_D250_0x326250, 0x326250u, 0x3b9b84u)) {
        return;
    }
    ctx->pc = 0x3B9B84u;
label_3b9b84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b9b84: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B9B84u));
        // 0x3b9b88: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3B9B88u));
        // 0x3b9b8c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B9B8Cu));
        // 0x3b9b90: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3B9B90u));
    }
    // 0x3b9b94: 0x80ee798  j           func_3B9E60
    // 0x3b9b98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x3B9E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9E60u, 0x3B9B94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3b9b9c: 0x0  nop
    ctx->pc = 0x3b9b9cu;
    // NOP
label_3b9ba0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b9ba0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3B9BA0u));
        // 0x3b9ba4: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B9BA4u));
        // 0x3b9ba8: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3B9BA8u));
    }
    // 0x3b9bac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b9bb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b9bb4: 0x0  nop
    // NOP
    ctx->pc = 0x3b9bb8u;
}