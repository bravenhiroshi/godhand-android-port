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

// Function: func_00344F68
// Address: 0x344f68 - 0x344fd8
void func_00344F68_0x344f68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00344F68_0x344f68");
#endif

    if (__builtin_expect(ctx->pc != 0x344f68u, 0)) {
        switch (ctx->pc) {
            case 0x344f7cu: goto label_344f7c;
            default: break;
        }
    }

    ctx->pc = 0x344f68u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x344f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x344f6c: 0x240500e0  addiu       $a1, $zero, 0xE0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        // 0x344f70: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x344F70u);
        // 0x344f74: 0xc0d7a1a  jal         func_35E868
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x344F7Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x344f78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035E868_0x35e868, 0x35e868u, 0x344f7cu)) {
        return;
    }
label_344f7c:
    // 0x344f7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344f80: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x344f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x344f84: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x344f80) {
            ctx->pc = 0x344FCCu;
            goto label_344fcc;
        }
    }
    ctx->pc = 0x344F88u;
    {
        uint64_t bb_r3 = 0;
        // 0x344f88: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x344F88u)))));
        // 0x344f8c: 0x2c620009  sltiu       $v0, $v1, 0x9
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x344f90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x344f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x344f94: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x344f90) {
            ctx->pc = 0x344FCCu;
            goto label_344fcc;
        }
    }
    ctx->pc = 0x344F98u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x344f98: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x344f9c: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x344fa0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x344fa4: 0x8c637a20  lw          $v1, 0x7A20($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 31264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x344FA4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x344fa8: 0x600008  jr          $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x344FB0u: goto label_344fb0;
            case 0x344FB8u: goto label_344fb8;
            case 0x344FC0u: goto label_344fc0;
            case 0x344FC8u: goto label_344fc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344FA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x344FB0u;
label_344fb0:
    // 0x344fb0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x344fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x344fb4: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        if (branch_taken_0x344fb0) {
            ctx->pc = 0x344FCCu;
            goto label_344fcc;
        }
    }
    ctx->pc = 0x344FB8u;
label_344fb8:
    // 0x344fb8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x344fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x344fbc: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        if (branch_taken_0x344fb8) {
            ctx->pc = 0x344FCCu;
            goto label_344fcc;
        }
    }
    ctx->pc = 0x344FC0u;
label_344fc0:
    // 0x344fc0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x344fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x344fc4: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        if (branch_taken_0x344fc0) {
            ctx->pc = 0x344FCCu;
            goto label_344fcc;
        }
    }
label_344fc8:
    // 0x344fc8: 0x24020011  addiu       $v0, $zero, 0x11
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_344fcc:
    // 0x344fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x344fccu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x344fccu));
    // 0x344fd0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x344fd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344FD8u;
}