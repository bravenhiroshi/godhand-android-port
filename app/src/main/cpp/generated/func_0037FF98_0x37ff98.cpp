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

// Function: func_0037FF98
// Address: 0x37ff98 - 0x380048
void func_0037FF98_0x37ff98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037FF98_0x37ff98");
#endif

    if (__builtin_expect(ctx->pc != 0x37ff98u, 0)) {
        switch (ctx->pc) {
            case 0x37ffc0u: goto label_37ffc0;
            case 0x37ffd4u: goto label_37ffd4;
            case 0x37ffe0u: goto label_37ffe0;
            case 0x37ffecu: goto label_37ffec;
            case 0x37fff8u: goto label_37fff8;
            case 0x38000cu: goto label_38000c;
            case 0x380020u: goto label_380020;
            default: break;
        }
    }

    ctx->pc = 0x37ff98u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37ff98: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x37ff9c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FF9Cu);
        // 0x37ffa0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FFA0u);
        // 0x37ffa4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37ffa8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FFA8u);
        // 0x37ffac: 0x263004bc  addiu       $s0, $s1, 0x4BC
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1212));
        // 0x37ffb0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FFB0u);
        // 0x37ffb4: 0x26320470  addiu       $s2, $s1, 0x470
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1136));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37ffb8: 0xc0ca7e6  jal         func_329F98
    SET_GPR_U32(ctx, 31, 0x37FFC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FFB8u;
    // 0x37ffbc: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37ffbcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GuardedCall_00329FD0_329F98_0x329f98, 0x329f98u, 0x37ffc0u)) {
        return;
    }
label_37ffc0:
    // 0x37ffc0: 0x28420002  slti        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x37ffc4: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x37ffc4u;
    {
        const bool branch_taken_0x37ffc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37ffc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37FFC4u;
            // 0x37ffc8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x37ffc8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x380030u;
            goto label_380030;
        }
    }
    // 0x37ffcc: 0xc0ca92a  jal         func_32A4A8
    SET_GPR_U32(ctx, 31, 0x37FFD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FFCCu;
    // 0x37ffd0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37ffd0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A4A8_0x32a4a8, 0x32a4a8u, 0x37ffd4u)) {
        return;
    }
label_37ffd4:
    // 0x37ffd4: 0xae2204bc  sw          $v0, 0x4BC($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1212), GPR_U32(ctx, 2), 0x37ffd4u);
    // 0x37ffd8: 0xc0ca94c  jal         func_32A530
    SET_GPR_U32(ctx, 31, 0x37FFE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FFD8u;
    // 0x37ffdc: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37ffdcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A530_0x32a530, 0x32a530u, 0x37ffe0u)) {
        return;
    }
label_37ffe0:
    // 0x37ffe0: 0x8e040030  lw          $a0, 0x30($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37ffe0u));
    // 0x37ffe4: 0xc0ca96e  jal         func_32A5B8
    SET_GPR_U32(ctx, 31, 0x37FFECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FFE4u;
    // 0x37ffe8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x37ffe8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A5B8_0x32a5b8, 0x32a5b8u, 0x37ffecu)) {
        return;
    }
label_37ffec:
    // 0x37ffec: 0x8e040030  lw          $a0, 0x30($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37ffecu));
    // 0x37fff0: 0xc0ca992  jal         func_32A648
    SET_GPR_U32(ctx, 31, 0x37FFF8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FFF0u;
    // 0x37fff4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x37fff4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A648_0x32a648, 0x32a648u, 0x37fff8u)) {
        return;
    }
    ctx->pc = 0x37FFF8u;
label_37fff8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37fff8: 0xae02000c  sw          $v0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 2), ctx->pc = 0x37FFF8u);
        // 0x37fffc: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x380000: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x380004: 0xc0e03ac  jal         func_380EB0
        SET_GPR_U32(ctx, 31, 0x38000Cu);
    }
    // 0x380008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380EB0_0x380eb0, 0x380eb0u, 0x38000cu)) {
        return;
    }
    ctx->pc = 0x38000Cu;
label_38000c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x38000c: 0x8e420084  lw          $v0, 0x84($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 132), ctx->pc = 0x38000Cu)))));
        // 0x380010: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x380010u)))));
        // 0x380014: 0x60202d  daddu       $a0, $v1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x380018: 0xc0e021c  jal         func_380870
    SET_GPR_U32(ctx, 31, 0x380020u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380018u;
    // 0x38001c: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3), 0x38001cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380870_0x380870, 0x380870u, 0x380020u)) {
        return;
    }
    ctx->pc = 0x380020u;
label_380020:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x380020: 0xae420010  sw          $v0, 0x10($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 16), static_cast<uint32_t>(bb_r2), ctx->pc = 0x380020u);
        // 0x380024: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x380028: 0xa2220002  sb          $v0, 0x2($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x380028u);
        // 0x38002c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38002Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_380030:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x380030: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x380030u));
        // 0x380034: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x380034u));
        // 0x380038: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x380038u));
    }
    // 0x38003c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x380040: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38003Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x380044: 0x0  nop
    // NOP
    ctx->pc = 0x380048u;
}