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

// Function: func_00385078
// Address: 0x385078 - 0x385138
void func_00385078_0x385078(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00385078_0x385078");
#endif

    if (__builtin_expect(ctx->pc != 0x385078u, 0)) {
        switch (ctx->pc) {
            case 0x3850fcu: goto label_3850fc;
            case 0x385118u: goto label_385118;
            default: break;
        }
    }

    ctx->pc = 0x385078u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x385078: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x38507c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38507Cu);
        // 0x385080: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x385080u);
        // 0x385084: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x385088: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x385088u);
        // 0x38508c: 0x26110470  addiu       $s1, $s0, 0x470
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
        // 0x385090: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x385090u);
        // 0x385094: 0x8ca30038  lw          $v1, 0x38($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 56), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x385094u)))));
        // 0x385098: 0x30628000  andi        $v0, $v1, 0x8000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38509c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38509c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3850a0: 0x261204bc  addiu       $s2, $s0, 0x4BC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1212));
        if (branch_taken_0x38509c) {
            ctx->pc = 0x3850BCu;
            goto label_3850bc;
        }
    }
    // 0x3850a4: 0x92020007  lbu         $v0, 0x7($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x3850a4u));
    // 0x3850a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3850a8u;
    {
        const bool branch_taken_0x3850a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3850a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3850A8u;
            // 0x3850ac: 0x92220010  lbu         $v0, 0x10($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 16), 0x3850acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3850B0u;
            goto label_3850b0;
        }
    }
label_3850b0:
    // 0x3850b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3850b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3850b4u;
    {
        const bool branch_taken_0x3850b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3850B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850B4u;
        // 0x3850b8: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2), 0x3850b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3850b4) {
            ctx->pc = 0x3850ECu;
            goto label_3850ec;
        }
    }
label_3850bc:
    // 0x3850bc: 0x30622000  andi        $v0, $v1, 0x2000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x3850c0: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3850c0u;
    {
        const bool branch_taken_0x3850c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3850c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3850C0u;
            // 0x3850c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3850c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385124u;
            goto label_385124;
        }
    }
    ctx->pc = 0x3850C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3850c8: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x3850C8u)))));
        // 0x3850cc: 0x92030007  lbu         $v1, 0x7($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3850CCu))));
        // 0x3850d0: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3850d4: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3850d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3850d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3850dc: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x3850d8) {
            ctx->pc = 0x3850E8u;
            goto label_3850e8;
        }
    }
    // 0x3850e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3850e0u;
    {
        const bool branch_taken_0x3850e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3850E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3850E0u;
        // 0x3850e4: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2), 0x3850e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3850e0) {
            ctx->pc = 0x3850ECu;
            goto label_3850ec;
        }
    }
label_3850e8:
    // 0x3850e8: 0xa2000007  sb          $zero, 0x7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0), 0x3850e8u);
label_3850ec:
    // 0x3850ec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3850f0: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3850f4: 0xc0e02ba  jal         func_380AE8
    SET_GPR_U32(ctx, 31, 0x3850FCu);
    // 0x3850f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380AE8_0x380ae8, 0x380ae8u, 0x3850fcu)) {
        return;
    }
label_3850fc:
    // 0x3850fc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3850fcu;
    {
        const bool branch_taken_0x3850fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3850fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3850FCu;
            // 0x385100: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 48), 0x385100u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38510Cu;
            goto label_38510c;
        }
    }
    // 0x385104: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x385104u;
    {
        const bool branch_taken_0x385104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385104u;
        // 0x385108: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2), 0x385108u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x385104) {
            ctx->pc = 0x385120u;
            goto label_385120;
        }
    }
label_38510c:
    // 0x38510c: 0x8e250084  lw          $a1, 0x84($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 132), 0x38510cu));
    // 0x385110: 0xc0caf70  jal         func_32BDC0
    SET_GPR_U32(ctx, 31, 0x385118u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385110u;
    // 0x385114: 0x92060007  lbu         $a2, 0x7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x385114u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032BDC0_0x32bdc0, 0x32bdc0u, 0x385118u)) {
        return;
    }
    ctx->pc = 0x385118u;
label_385118:
    {
        uint64_t bb_r2 = 0;
        // 0x385118: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x38511c: 0xa2020002  sb          $v0, 0x2($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38511Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_385120:
    // 0x385120: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x385120u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x385120u));
label_385124:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x385124: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x385124u));
        // 0x385128: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x385128u));
        // 0x38512c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x38512Cu));
    }
    // 0x385130: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x385134: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385138u;
}