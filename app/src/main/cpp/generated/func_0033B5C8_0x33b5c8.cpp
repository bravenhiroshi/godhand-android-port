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

// Function: func_0033B5C8
// Address: 0x33b5c8 - 0x33b658
void func_0033B5C8_0x33b5c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033B5C8_0x33b5c8");
#endif

    if (__builtin_expect(ctx->pc != 0x33b5c8u, 0)) {
        switch (ctx->pc) {
            case 0x33b62cu: goto label_33b62c;
            case 0x33b640u: goto label_33b640;
            default: break;
        }
    }

    ctx->pc = 0x33b5c8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33b5c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x33b5cc: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33b5d0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33B5D0u);
        // 0x33b5d4: 0x3c110076  lui         $s1, 0x76
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x33b5d8: 0x8e2288a8  lw          $v0, -0x7758($s1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7588A8u));
        // 0x33b5dc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33B5DCu);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33b5e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x33b5e0u;
    {
        const bool branch_taken_0x33b5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5E0u;
        // 0x33b5e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x33b5e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b5e0) {
            ctx->pc = 0x33B640u;
            goto label_33b640;
        }
    }
    ctx->pc = 0x33B5E8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x33b5e8: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33b5ec: 0x24429948  addiu       $v0, $v0, -0x66B8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941000)))));
        // 0x33b5f0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3E9948u)))));
        // 0x33b5f4: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x33b5f8: 0xac430000  sw          $v1, 0x0($v0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x3E9948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3E9948u, _value); } while (0);
        // 0x33b5fc: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3E9948u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33b600: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x33b600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x33b604: 0x262388a8  addiu       $v1, $s1, -0x7758 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936744));
        if (branch_taken_0x33b600) {
            ctx->pc = 0x33B634u;
            goto label_33b634;
        }
    }
    ctx->pc = 0x33B608u;
    {
        uint64_t bb_r2 = 0;
        // 0x33b608: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33b60c: 0x2450994c  addiu       $s0, $v0, -0x66B4
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941004));
        // 0x33b610: 0x8e030000  lw          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3E994Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33b614: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x33b614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x33b614) {
            ctx->pc = 0x33B62Cu;
            goto label_33b62c;
        }
    }
    // 0x33b61c: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x33b620: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x33b620u));
    // 0x33b624: 0xc0cedba  jal         func_33B6E8
    SET_GPR_U32(ctx, 31, 0x33B62Cu);
    // 0x33b628: 0x24845e78  addiu       $a0, $a0, 0x5E78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24184));
    if (!runtime->callDirectStatic(rdram, ctx, &PrintfErrorReport_0x33b6e8, 0x33b6e8u, 0x33b62cu)) {
        return;
    }
label_33b62c:
    // 0x33b62c: 0xae000000  sw          $zero, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x33b62cu);
    // 0x33b630: 0x262388a8  addiu       $v1, $s1, -0x7758
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936744));
label_33b634:
    // 0x33b634: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x33b634u));
    // 0x33b638: 0x40f809  jalr        $v0
    ctx->pc = 0x33b638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33B640u);
        ctx->pc = 0x33B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B638u;
        // 0x33b63c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x33b63cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33B638u, 0x33B640u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33B640u;
label_33b640:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33b640: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x33B640u));
        // 0x33b644: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33B644u));
        // 0x33b648: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x33B648u));
    }
    // 0x33b64c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33b650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33b654: 0x0  nop
    // NOP
    ctx->pc = 0x33b658u;
}