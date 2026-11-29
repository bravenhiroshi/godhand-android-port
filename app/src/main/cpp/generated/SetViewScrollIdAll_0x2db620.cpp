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

// Function: SetViewScrollIdAll
// Address: 0x2db620 - 0x2db6b0
void SetViewScrollIdAll_0x2db620(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetViewScrollIdAll_0x2db620");
#endif

    if (__builtin_expect(ctx->pc != 0x2db620u, 0)) {
        switch (ctx->pc) {
            case 0x2db650u: goto label_2db650;
            default: break;
        }
    }

    ctx->pc = 0x2db620u;

    {
        uint64_t bb_r2 = 0;
        // 0x2db620: 0x3c050075  lui         $a1, 0x75
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
        // 0x2db624: 0x8ca24c38  lw          $v0, 0x4C38($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C38u)))));
        // 0x2db628: 0x8c430008  lw          $v1, 0x8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DB628u));
        // 0x2db62c: 0x8c460004  lw          $a2, 0x4($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2DB62Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2db630: 0x10c3001c  beq         $a2, $v1, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x2db630 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        // 0x2db634: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2db630) {
            ctx->pc = 0x2DB6A4u;
            goto label_2db6a4;
        }
    }
    ctx->pc = 0x2DB638u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = 0;
        // 0x2db638: 0x3c07ffff  lui         $a3, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2db63c: 0xa0502d  daddu       $t2, $a1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2db640: 0x3c098000  lui         $t1, 0x8000
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
        // 0x2db644: 0x34e7fffd  ori         $a3, $a3, 0xFFFD
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)65533));
        // 0x2db648: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2DB648u)))));
        // 0x2db64c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_2db650:
    {
        uint64_t bb_r4 = 0;
        // 0x2db650: 0x90a402fd  lbu         $a0, 0x2FD($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 765), ctx->pc = 0x2DB650u))));
        // 0x2db654: 0x2c820100  sltiu       $v0, $a0, 0x100
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2db658: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2db658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2db65c: 0x41142  srl         $v0, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 5));
        if (branch_taken_0x2db658) {
            ctx->pc = 0x2DB690u;
            goto label_2db690;
        }
    }
    ctx->pc = 0x2DB660u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2db660: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2db664: 0x3084001f  andi        $a0, $a0, 0x1F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)31));
        // 0x2db668: 0x481021  addu        $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 8))))));
        // 0x2db66c: 0x892006  srlv        $a0, $t1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x2db670: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2DB670u)))));
        // 0x2db674: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2db678: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2db678u;
    {
        const bool branch_taken_0x2db678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB678u;
        // 0x2db67c: 0x8ca20250  lw          $v0, 0x250($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 592), 0x2db67cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db678) {
            ctx->pc = 0x2DB688u;
            goto label_2db688;
        }
    }
    ctx->pc = 0x2DB680u;
    // 0x2db680: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2db680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2db684: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x2db680) {
            ctx->pc = 0x2DB68Cu;
            goto label_2db68c;
        }
    }
label_2db688:
    // 0x2db688: 0x471024  and         $v0, $v0, $a3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_2db68c:
    // 0x2db68c: 0xaca20250  sw          $v0, 0x250($a1)
    ctx->pc = 0x2db68cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 592), GPR_U32(ctx, 2), 0x2db68cu);
label_2db690:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2db690: 0x8d434c38  lw          $v1, 0x4C38($t2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 10), 19512), ctx->pc = 0x2DB690u)))));
        // 0x2db694: 0x24c60004  addiu       $a2, $a2, 0x4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2db698: 0x8c620008  lw          $v0, 0x8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2DB698u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2db69c: 0x54c2ffec  bnel        $a2, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2db69cu;
    {
        const bool branch_taken_0x2db69c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2db69c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB69Cu;
            // 0x2db6a0: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2db6a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2db650;
        }
    }
    ctx->pc = 0x2DB6A4u;
label_2db6a4:
    // 0x2db6a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2db6ac: 0x0  nop
    // NOP
    ctx->pc = 0x2db6b0u;
}