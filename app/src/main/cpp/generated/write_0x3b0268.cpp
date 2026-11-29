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

// Function: write
// Address: 0x3b0268 - 0x3b02e8
void write_0x3b0268(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("write_0x3b0268");
#endif

    if (__builtin_expect(ctx->pc != 0x3b0268u, 0)) {
        switch (ctx->pc) {
            case 0x3b02a8u: goto label_3b02a8;
            case 0x3b02c0u: goto label_3b02c0;
            default: break;
        }
    }

    ctx->pc = 0x3b0268u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b0268: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b026c: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x3b0270: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0270u);
        // 0x3b0274: 0x2c840002  sltiu       $a0, $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x3b0278: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0278u);
        // 0x3b027c: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b0280: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B0280u);
        // 0x3b0284: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b0288: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x3b0288u;
    {
        const bool branch_taken_0x3b0288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0288u;
        // 0x3b028c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3b028cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0288) {
            ctx->pc = 0x3B02C8u;
            goto label_3b02c8;
        }
    }
    // 0x3b0290: 0x3c100040  lui         $s0, 0x40
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x3b0294: 0x8e02ae40  lw          $v0, -0x51C0($s0)
    ctx->pc = 0x3b0294u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3FAE40u));
    // 0x3b0298: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b0298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b029c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b0298) {
            ctx->pc = 0x3B02B8u;
            goto label_3b02b8;
        }
    }
    // 0x3b02a0: 0xc07db9a  jal         func_1F6E68
    SET_GPR_U32(ctx, 31, 0x3B02A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6E68_0x1f6e68, 0x1f6e68u, 0x3b02a8u)) {
        return;
    }
    ctx->pc = 0x3B02A8u;
label_3b02a8:
    // 0x3b02a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b02a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b02ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3b02a8) {
            ctx->pc = 0x3B02C8u;
            goto label_3b02c8;
        }
    }
    // 0x3b02b0: 0xae02ae40  sw          $v0, -0x51C0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294946368), GPR_U32(ctx, 2), 0x3b02b0u);
    // 0x3b02b4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b02b8:
    // 0x3b02b8: 0xc07dba6  jal         func_1F6E98
    SET_GPR_U32(ctx, 31, 0x3B02C0u);
    // 0x3b02bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003B4AD8_1F6E98_0x1f6e98, 0x1f6e98u, 0x3b02c0u)) {
        return;
    }
label_3b02c0:
    // 0x3b02c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3b02c0u;
    {
        const bool branch_taken_0x3b02c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B02C0u;
        // 0x3b02c4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b02c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b02c0) {
            ctx->pc = 0x3B02D0u;
            goto label_3b02d0;
        }
    }
label_3b02c8:
    // 0x3b02c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3b02cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3b02ccu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b02ccu));
label_3b02d0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b02d0: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B02D0u));
        // 0x3b02d4: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B02D4u));
        // 0x3b02d8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B02D8u));
    }
    // 0x3b02dc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b02e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B02DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b02e4: 0x0  nop
    // NOP
    ctx->pc = 0x3b02e8u;
}