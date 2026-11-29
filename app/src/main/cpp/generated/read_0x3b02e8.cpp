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

// Function: read
// Address: 0x3b02e8 - 0x3b0360
void read_0x3b02e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("read_0x3b02e8");
#endif

    if (__builtin_expect(ctx->pc != 0x3b02e8u, 0)) {
        switch (ctx->pc) {
            case 0x3b0320u: goto label_3b0320;
            case 0x3b0338u: goto label_3b0338;
            default: break;
        }
    }

    ctx->pc = 0x3b02e8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b02e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b02ec: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B02ECu);
        // 0x3b02f0: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B02F0u);
        // 0x3b02f4: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b02f8: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B02F8u);
        // 0x3b02fc: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b0300: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x3b0300u;
    {
        const bool branch_taken_0x3b0300 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0300u;
        // 0x3b0304: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3b0304u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0300) {
            ctx->pc = 0x3B0340u;
            goto label_3b0340;
        }
    }
    // 0x3b0308: 0x3c100040  lui         $s0, 0x40
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x3b030c: 0x8e02ae40  lw          $v0, -0x51C0($s0)
    ctx->pc = 0x3b030cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3FAE40u));
    // 0x3b0310: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b0310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b0314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b0310) {
            ctx->pc = 0x3B0330u;
            goto label_3b0330;
        }
    }
    // 0x3b0318: 0xc07db9a  jal         func_1F6E68
    SET_GPR_U32(ctx, 31, 0x3B0320u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F6E68_0x1f6e68, 0x1f6e68u, 0x3b0320u)) {
        return;
    }
    ctx->pc = 0x3B0320u;
label_3b0320:
    // 0x3b0320: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b0320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b0324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3b0320) {
            ctx->pc = 0x3B0340u;
            goto label_3b0340;
        }
    }
    // 0x3b0328: 0xae02ae40  sw          $v0, -0x51C0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294946368), GPR_U32(ctx, 2), 0x3b0328u);
    // 0x3b032c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b0330:
    // 0x3b0330: 0xc07dbb6  jal         func_1F6ED8
    SET_GPR_U32(ctx, 31, 0x3B0338u);
    // 0x3b0334: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_1F6ED8_0x1f6ed8, 0x1f6ed8u, 0x3b0338u)) {
        return;
    }
label_3b0338:
    // 0x3b0338: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3b0338u;
    {
        const bool branch_taken_0x3b0338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0338u;
        // 0x3b033c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b033cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0338) {
            ctx->pc = 0x3B0348u;
            goto label_3b0348;
        }
    }
label_3b0340:
    // 0x3b0340: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3b0344: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3b0344u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b0344u));
label_3b0348:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b0348: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B0348u));
        // 0x3b034c: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B034Cu));
        // 0x3b0350: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B0350u));
    }
    // 0x3b0354: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b0358: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b035c: 0x0  nop
    // NOP
    ctx->pc = 0x3b0360u;
}