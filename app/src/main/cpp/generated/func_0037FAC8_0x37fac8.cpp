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

// Function: func_0037FAC8
// Address: 0x37fac8 - 0x37fb70
void func_0037FAC8_0x37fac8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037FAC8_0x37fac8");
#endif

    if (__builtin_expect(ctx->pc != 0x37fac8u, 0)) {
        switch (ctx->pc) {
            case 0x37fb00u: goto label_37fb00;
            case 0x37fb14u: goto label_37fb14;
            case 0x37fb20u: goto label_37fb20;
            case 0x37fb2cu: goto label_37fb2c;
            case 0x37fb38u: goto label_37fb38;
            case 0x37fb4cu: goto label_37fb4c;
            default: break;
        }
    }

    ctx->pc = 0x37fac8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37fac8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x37facc: 0x24030048  addiu       $v1, $zero, 0x48
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 72)))));
        // 0x37fad0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FAD0u);
        // 0x37fad4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FAD4u);
        // 0x37fad8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FAD8u);
        // 0x37fadc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FADCu);
        // 0x37fae0: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fae4: 0x92420005  lbu         $v0, 0x5($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FAE4u))));
        // 0x37fae8: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37faec: 0x24420048  addiu       $v0, $v0, 0x48
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 72)))));
        // 0x37faf0: 0x2428821  addu        $s1, $s2, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r2)));
        // 0x37faf4: 0x26300010  addiu       $s0, $s1, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37faf8: 0xc0ca7e6  jal         func_329F98
    SET_GPR_U32(ctx, 31, 0x37FB00u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FAF8u;
    // 0x37fafc: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37fafcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GuardedCall_00329FD0_329F98_0x329f98, 0x329f98u, 0x37fb00u)) {
        return;
    }
label_37fb00:
    // 0x37fb00: 0x28420002  slti        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x37fb04: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x37fb04u;
    {
        const bool branch_taken_0x37fb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37fb04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37FB04u;
            // 0x37fb08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x37fb08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37FB58u;
            goto label_37fb58;
        }
    }
    // 0x37fb0c: 0xc0ca92a  jal         func_32A4A8
    SET_GPR_U32(ctx, 31, 0x37FB14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB0Cu;
    // 0x37fb10: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37fb10u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A4A8_0x32a4a8, 0x32a4a8u, 0x37fb14u)) {
        return;
    }
label_37fb14:
    // 0x37fb14: 0xae220010  sw          $v0, 0x10($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2), 0x37fb14u);
    // 0x37fb18: 0xc0ca94c  jal         func_32A530
    SET_GPR_U32(ctx, 31, 0x37FB20u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB18u;
    // 0x37fb1c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37fb1cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A530_0x32a530, 0x32a530u, 0x37fb20u)) {
        return;
    }
label_37fb20:
    // 0x37fb20: 0x8e040030  lw          $a0, 0x30($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37fb20u));
    // 0x37fb24: 0xc0ca96e  jal         func_32A5B8
    SET_GPR_U32(ctx, 31, 0x37FB2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB24u;
    // 0x37fb28: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x37fb28u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A5B8_0x32a5b8, 0x32a5b8u, 0x37fb2cu)) {
        return;
    }
label_37fb2c:
    // 0x37fb2c: 0x8e040030  lw          $a0, 0x30($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37fb2cu));
    // 0x37fb30: 0xc0ca992  jal         func_32A648
    SET_GPR_U32(ctx, 31, 0x37FB38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB30u;
    // 0x37fb34: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x37fb34u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A648_0x32a648, 0x32a648u, 0x37fb38u)) {
        return;
    }
    ctx->pc = 0x37FB38u;
label_37fb38:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37fb38: 0xae02000c  sw          $v0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 2), ctx->pc = 0x37FB38u);
        // 0x37fb3c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fb40: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fb44: 0xc0e03ac  jal         func_380EB0
        SET_GPR_U32(ctx, 31, 0x37FB4Cu);
    }
    // 0x37fb48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380EB0_0x380eb0, 0x380eb0u, 0x37fb4cu)) {
        return;
    }
    ctx->pc = 0x37FB4Cu;
label_37fb4c:
    {
        uint64_t bb_r2 = 0;
        // 0x37fb4c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x37fb50: 0xa2420002  sb          $v0, 0x2($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37FB50u);
        // 0x37fb54: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37FB54u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37fb58:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37fb58: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37FB58u));
        // 0x37fb5c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37FB5Cu));
        // 0x37fb60: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37FB60u));
    }
    // 0x37fb64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37fb68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37fb6c: 0x0  nop
    // NOP
    ctx->pc = 0x37fb70u;
}