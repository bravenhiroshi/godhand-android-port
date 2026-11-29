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

// Function: func_00386D70
// Address: 0x386d70 - 0x386de0
void func_00386D70_0x386d70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00386D70_0x386d70");
#endif

    if (__builtin_expect(ctx->pc != 0x386d70u, 0)) {
        switch (ctx->pc) {
            case 0x386da4u: goto label_386da4;
            case 0x386dc4u: goto label_386dc4;
            default: break;
        }
    }

    ctx->pc = 0x386d70u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x386d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x386d74: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x386d78: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x386D78u);
        // 0x386d7c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x386D7Cu);
        // 0x386d80: 0x2450a790  addiu       $s0, $v0, -0x5870
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294944656));
        // 0x386d84: 0x96030022  lhu         $v1, 0x22($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x76A7B2u))));
        // 0x386d88: 0x30620001  andi        $v0, $v1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x386d8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x386d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x386d90: 0x3062fffe  andi        $v0, $v1, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
        if (branch_taken_0x386d8c) {
            ctx->pc = 0x386DA8u;
            goto label_386da8;
        }
    }
    // 0x386d94: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x386d98: 0xa6020022  sh          $v0, 0x22($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2), 0x386d98u);
    // 0x386d9c: 0xc0df66c  jal         func_37D9B0
    SET_GPR_U32(ctx, 31, 0x386DA4u);
    // 0x386da0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D9B0_0x37d9b0, 0x37d9b0u, 0x386da4u)) {
        return;
    }
label_386da4:
    // 0x386da4: 0x96030022  lhu         $v1, 0x22($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 34), 0x386da4u));
label_386da8:
    // 0x386da8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x386da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x386dac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x386dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x386db0: 0x3062fffd  andi        $v0, $v1, 0xFFFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
        if (branch_taken_0x386dac) {
            ctx->pc = 0x386DC4u;
            goto label_386dc4;
        }
    }
    // 0x386db4: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x386db8: 0xa6020022  sh          $v0, 0x22($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2), 0x386db8u);
    // 0x386dbc: 0xc0df66c  jal         func_37D9B0
    SET_GPR_U32(ctx, 31, 0x386DC4u);
    // 0x386dc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D9B0_0x37d9b0, 0x37d9b0u, 0x386dc4u)) {
        return;
    }
    ctx->pc = 0x386DC4u;
label_386dc4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x386dc4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x386DC4u));
        // 0x386dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x386DC8u));
    }
    // 0x386dcc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x386dd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386DD4u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x386dd4: 0x0  nop
        // NOP
        // 0x386dd8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x386ddc: 0x0  nop
        // NOP
        ctx->pc = 0x386de0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}