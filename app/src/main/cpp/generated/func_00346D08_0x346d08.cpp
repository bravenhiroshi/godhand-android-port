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

// Function: func_00346D08
// Address: 0x346d08 - 0x346d80
void func_00346D08_0x346d08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00346D08_0x346d08");
#endif

    if (__builtin_expect(ctx->pc != 0x346d08u, 0)) {
        switch (ctx->pc) {
            case 0x346d34u: goto label_346d34;
            case 0x346d60u: goto label_346d60;
            default: break;
        }
    }

    ctx->pc = 0x346d08u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x346d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x346d0c: 0xa0102d  daddu       $v0, $a1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x346d10: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346D10u);
        // 0x346d14: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x346d18: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346D18u);
        // 0x346d1c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346D1Cu);
        // 0x346d20: 0x8e05004c  lw          $a1, 0x4C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 76), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346D20u)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x346d24: 0x54a0000c  bnel        $a1, $zero, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x346d24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x346d24) {
            // 0x346d28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x346D58u;
            goto label_346d58;
        }
    }
    // 0x346d2c: 0xc0d1b88  jal         func_346E20
    SET_GPR_U32(ctx, 31, 0x346D34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D2Cu;
    // 0x346d30: 0x8c450030  lw          $a1, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 48), 0x346d30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346E20_0x346e20, 0x346e20u, 0x346d34u)) {
        return;
    }
    ctx->pc = 0x346D34u;
label_346d34:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x346d34: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x346d38: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x346d3c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x346d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x346d40: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x346d3c) {
            ctx->pc = 0x346D50u;
            goto label_346d50;
        }
    }
    // 0x346d44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x346d44u;
    {
        const bool branch_taken_0x346d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346D44u;
        // 0x346d48: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3), 0x346d48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x346d44) {
            ctx->pc = 0x346D54u;
            goto label_346d54;
        }
    }
    // 0x346d4c: 0x0  nop
    // NOP
label_346d50:
    // 0x346d50: 0xae020050  sw          $v0, 0x50($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2), 0x346d50u);
label_346d54:
    // 0x346d54: 0x8e110050  lw          $s1, 0x50($s0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x346d54u));
label_346d58:
    // 0x346d58: 0xc0d1b12  jal         func_346C48
    SET_GPR_U32(ctx, 31, 0x346D60u);
    // 0x346d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346C48_0x346c48, 0x346c48u, 0x346d60u)) {
        return;
    }
    ctx->pc = 0x346D60u;
label_346d60:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x346d60: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x346d64: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x346D64u));
        // 0x346d68: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x346d6c: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x346D6Cu)));
        // 0x346d70: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x346D70u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x346d74: 0x80d7f16  j           func_35FC58
    // 0x346d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x35FC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FC58u, 0x346D74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x346d7c: 0x0  nop
    // NOP
    ctx->pc = 0x346d80u;
}