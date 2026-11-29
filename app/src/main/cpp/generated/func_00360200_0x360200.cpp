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

// Function: func_00360200
// Address: 0x360200 - 0x360280
void func_00360200_0x360200(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00360200_0x360200");
#endif

    if (__builtin_expect(ctx->pc != 0x360200u, 0)) {
        switch (ctx->pc) {
            case 0x36025cu: goto label_36025c;
            default: break;
        }
    }

    ctx->pc = 0x360200u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x360200: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x360204: 0x24840028  addiu       $a0, $a0, 0x28
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 40)))));
        // 0x360208: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x360208u);
        // 0x36020c: 0xe0802d  daddu       $s0, $a3, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x360210: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r17, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x360210u);
        // 0x360214: 0x100882d  daddu       $s1, $t0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x360218: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x360218u);
        // 0x36021c: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x360220: 0x8c820000  lw          $v0, 0x0($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x360220u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x360224: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x360224u;
    {
        const bool branch_taken_0x360224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x360224) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360224u;
            // 0x360228: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x360228u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x36023Cu;
            goto label_36023c;
        }
    }
    // 0x36022c: 0x8c830004  lw          $v1, 0x4($a0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x36022cu));
    // 0x360230: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x360230u;
    {
        const bool branch_taken_0x360230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x360230) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360230u;
            // 0x360234: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x360234u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360248u;
            goto label_360248;
        }
    }
    // 0x360238: 0xae000000  sw          $zero, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x360238u);
label_36023c:
    // 0x36023c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x36023cu;
    {
        const bool branch_taken_0x36023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36023Cu;
        // 0x360240: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0), 0x360240u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36023c) {
            ctx->pc = 0x36026Cu;
            goto label_36026c;
        }
    }
    // 0x360244: 0x0  nop
    ctx->pc = 0x360244u;
    // NOP
label_360248:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x360248: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36024c: 0x27a70010  addiu       $a3, $sp, 0x10
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x360250: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 3), ctx->pc = 0x360250u);
    }
    // 0x360254: 0xc0ceb7e  jal         func_33ADF8
    SET_GPR_U32(ctx, 31, 0x36025Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360254u;
    // 0x360258: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x360258u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SJ_SearchTag_0x33adf8, 0x33adf8u, 0x36025cu)) {
        return;
    }
    ctx->pc = 0x36025Cu;
label_36025c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36025c: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x36025Cu)))));
        // 0x360260: 0x8fa20014  lw          $v0, 0x14($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x360260u)))));
        // 0x360264: 0xae030000  sw          $v1, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x360264u);
        // 0x360268: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x360268u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_36026c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36026c: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x36026Cu));
        // 0x360270: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x360270u));
        // 0x360274: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x360274u));
    }
    // 0x360278: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36027c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360280u;
}