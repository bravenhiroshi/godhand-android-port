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

// Function: func_0030CAA0
// Address: 0x30caa0 - 0x30cb30
void func_0030CAA0_0x30caa0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030CAA0_0x30caa0");
#endif

    if (__builtin_expect(ctx->pc != 0x30caa0u, 0)) {
        switch (ctx->pc) {
            case 0x30caccu: goto label_30cacc;
            case 0x30cadcu: goto label_30cadc;
            case 0x30caf8u: goto label_30caf8;
            case 0x30cb08u: goto label_30cb08;
            case 0x30cb18u: goto label_30cb18;
            case 0x30cb20u: goto label_30cb20;
            default: break;
        }
    }

    ctx->pc = 0x30caa0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30caa0: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x30caa4: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x30caa8: 0x8c437a24  lw          $v1, 0x7A24($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x30caac: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x30cab0: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30CAB0u);
        // 0x30cab4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30CAB4u);
        // 0x30cab8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30cabc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30cabc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x30cac0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x30cabc) {
            ctx->pc = 0x30CAD4u;
            goto label_30cad4;
        }
    }
    // 0x30cac4: 0xc0c2e1c  jal         func_30B870
    SET_GPR_U32(ctx, 31, 0x30CACCu);
    // 0x30cac8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->pc = 0x30B870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B870u, 0x30CAC4u, 0x30CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30cacc:
    // 0x30cacc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x30caccu;
    {
        const bool branch_taken_0x30cacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CACCu;
        // 0x30cad0: 0x8e027a24  lw          $v0, 0x7A24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 31268), 0x30cad0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cacc) {
            ctx->pc = 0x30CAE0u;
            goto label_30cae0;
        }
    }
label_30cad4:
    // 0x30cad4: 0xc0c2e1c  jal         func_30B870
    SET_GPR_U32(ctx, 31, 0x30CADCu);
    // 0x30cad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x30B870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B870u, 0x30CAD4u, 0x30CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30cadc:
    // 0x30cadc: 0x8e027a24  lw          $v0, 0x7A24($s0)
    ctx->pc = 0x30cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 31268), 0x30cadcu));
label_30cae0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x30cae0: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x30cae4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30cae8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30cae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cae8) {
            ctx->pc = 0x30CB00u;
            goto label_30cb00;
        }
    }
    // 0x30caf0: 0xc0ebfd4  jal         func_3AFF50
    SET_GPR_U32(ctx, 31, 0x30CAF8u);
    // 0x30caf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &iFlushCache_0x3aff50, 0x3aff50u, 0x30caf8u)) {
        return;
    }
    ctx->pc = 0x30CAF8u;
label_30caf8:
    // 0x30caf8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x30caf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30cafc: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x30caf8) {
            ctx->pc = 0x30CB0Cu;
            goto label_30cb0c;
        }
    }
label_30cb00:
    // 0x30cb00: 0xc0ebfc8  jal         func_3AFF20
    SET_GPR_U32(ctx, 31, 0x30CB08u);
    // 0x30cb04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FlushCache_0x3aff20, 0x3aff20u, 0x30cb08u)) {
        return;
    }
label_30cb08:
    // 0x30cb08: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_30cb0c:
    // 0x30cb0c: 0x248476c0  addiu       $a0, $a0, 0x76C0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30400));
    // 0x30cb10: 0xc0e5910  jal         func_396440
    SET_GPR_U32(ctx, 31, 0x30CB18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB10u;
    // 0x30cb14: 0x8c85fff0  lw          $a1, -0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4294967280), 0x30cb14u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSwapDBuffDc_0x396440, 0x396440u, 0x30cb18u)) {
        return;
    }
label_30cb18:
    // 0x30cb18: 0xc0c32cc  jal         func_30CB30
    SET_GPR_U32(ctx, 31, 0x30CB20u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030CB30_0x30cb30, 0x30cb30u, 0x30cb20u)) {
        return;
    }
    ctx->pc = 0x30CB20u;
label_30cb20:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30cb20: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30CB20u));
        // 0x30cb24: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30CB24u));
    }
    // 0x30cb28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30cb2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CB30u;
}