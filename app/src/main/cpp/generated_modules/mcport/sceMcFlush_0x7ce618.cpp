#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: sceMcFlush
// Address: 0x7ce618 - 0x7ce6d8
void sceMcFlush_0x7ce618(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMcFlush_0x7ce618");
#endif

    if (__builtin_expect(ctx->pc != 0x7ce618u, 0)) {
        switch (ctx->pc) {
            case 0x7ce654u: goto label_7ce654;
            case 0x7ce698u: goto label_7ce698;
            case 0x7ce6a8u: goto label_7ce6a8;
            default: break;
        }
    }


    ctx->pc = 0x7ce618u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ce618: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7ce61c: 0x3c03007d  lui         $v1, 0x7D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ce620: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CE620u);
        // 0x7ce624: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CE624u);
        // 0x7ce628: 0x24711980  addiu       $s1, $v1, 0x1980
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 6528)))));
        // 0x7ce62c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CE62Cu);
        // 0x7ce630: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CE630u);
        // 0x7ce634: 0x8e220024  lw          $v0, 0x24($s1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7D19A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ce638: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ce638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7ce63c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ce638) {
            ctx->pc = 0x7CE648u;
            goto label_7ce648;
        }
    }
    ctx->pc = 0x7CE640u;
    // 0x7ce640: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x7ce640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ce644: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        if (branch_taken_0x7ce640) {
            ctx->pc = 0x7CE6BCu;
            goto label_7ce6bc;
        }
    }
label_7ce648:
    // 0x7ce648: 0x3c12007d  lui         $s2, 0x7D
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)125 << 16));
    // 0x7ce64c: 0xc0ebf3c  jal         func_3AFCF0
    SET_GPR_U32(ctx, 31, 0x7CE654u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE64Cu;
    // 0x7ce650: 0x8e4407b4  lw          $a0, 0x7B4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1972), 0x7ce650u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::PollSema_0x3afcf0, 0x3AFCF0u, 0x7CE654u)) {
        return;
    }
    ctx->pc = 0x7CE654u;
label_7ce654:
    // 0x7ce654: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ce654 = (GPR_S64(ctx, 2) >= 0);
        // 0x7ce658: 0x3c07007d  lui         $a3, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7ce654) {
            ctx->pc = 0x7CE664u;
            goto label_7ce664;
        }
    }
    ctx->pc = 0x7CE65Cu;
    // 0x7ce65c: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7ce65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ce660: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        if (branch_taken_0x7ce65c) {
            ctx->pc = 0x7CE6BCu;
            goto label_7ce6bc;
        }
    }
    ctx->pc = 0x7CE664u;
label_7ce664:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = 0;
        uint64_t bb_r11 = 0;
        // 0x7ce664: 0x3c09007d  lui         $t1, 0x7D
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ce668: 0x3c0b007d  lui         $t3, 0x7D
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ce66c: 0xacf01a00  sw          $s0, 0x1A00($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 6656), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x7CE66Cu);
        // 0x7ce670: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ce674: 0x24e71a00  addiu       $a3, $a3, 0x1A00
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 6656)))));
        // 0x7ce678: 0x25292f40  addiu       $t1, $t1, 0x2F40
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 12096)))));
        // 0x7ce67c: 0x256bd628  addiu       $t3, $t3, -0x29D8
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 4294956584)))));
        // 0x7ce680: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x7CE680u);
        // 0x7ce684: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x7ce688: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ce68c: 0x24080030  addiu       $t0, $zero, 0x30
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x7ce690: 0xc0ecc4a  jal         func_3B3128
        SET_GPR_U32(ctx, 31, 0x7CE698u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x7ce694: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->pc = 0x3B3128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3128u, 0x7CE690u, 0x7CE698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE698u;
label_7ce698:
    // 0x7ce698: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7ce698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ce69c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x7ce698) {
            ctx->pc = 0x7CE6B0u;
            goto label_7ce6b0;
        }
    }
    // 0x7ce6a0: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x7CE6A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE6A0u;
    // 0x7ce6a4: 0x8e4407b4  lw          $a0, 0x7B4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1972), 0x7ce6a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::SignalSema_0x3afcc0, 0x3AFCC0u, 0x7CE6A8u)) {
        return;
    }
    ctx->pc = 0x7CE6A8u;
label_7ce6a8:
    // 0x7ce6a8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7ce6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ce6ac: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        if (branch_taken_0x7ce6a8) {
            ctx->pc = 0x7CE6BCu;
            goto label_7ce6bc;
        }
    }
    ctx->pc = 0x7CE6B0u;
label_7ce6b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ce6b0: 0x3c03007d  lui         $v1, 0x7D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
        // 0x7ce6b4: 0xac6207b0  sw          $v0, 0x7B0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x7D07B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7D07B0u, _value); } while (0);
        // 0x7ce6b8: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7ce6bc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ce6bc: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7CE6BCu));
        // 0x7ce6c0: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7CE6C0u));
        // 0x7ce6c4: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7CE6C4u));
        // 0x7ce6c8: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CE6C8u));
    }
    // 0x7ce6cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ce6d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ce6d4: 0x0  nop
    // NOP
    ctx->pc = 0x7ce6d8u;
}
} // namespace gh_mcport
