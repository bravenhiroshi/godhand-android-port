#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: movePlay__14cEventScrLight
// Address: 0x7b0f78 - 0x7b1070
void movePlay__14cEventScrLight_0x7b0f78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlay__14cEventScrLight_0x7b0f78");
#endif

    if (__builtin_expect(ctx->pc != 0x7b0f78u, 0)) {
        switch (ctx->pc) {
            case 0x7b0f98u: goto label_7b0f98;
            case 0x7b0fa8u: goto label_7b0fa8;
            case 0x7b0fd4u: goto label_7b0fd4;
            case 0x7b0ff4u: goto label_7b0ff4;
            case 0x7b101cu: goto label_7b101c;
            case 0x7b102cu: goto label_7b102c;
            default: break;
        }
    }


    ctx->pc = 0x7b0f78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b0f78: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7b0f7c: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7b0f80: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0F80u);
        // 0x7b0f84: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0F84u);
        // 0x7b0f88: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0F88u);
        // 0x7b0f8c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0F8Cu);
        // 0x7b0f90: 0xc1ecd98  jal         func_7B3660
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B0F98u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b0f94: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getPrevSeqPtr__Ct15cEventSeqPlayer1Z17cEventSeqScrLighti_0x7b3660, 0x7B3660u, 0x7B0F98u)) {
        return;
    }
label_7b0f98:
    // 0x7b0f98: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0f9c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0fa0: 0xc1ecd34  jal         func_7B34D0
    SET_GPR_U32(ctx, 31, 0x7B0FA8u);
    // 0x7b0fa4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &getNextSeqPtr__Ct15cEventSeqPlayer1Z17cEventSeqScrLighti_0x7b34d0, 0x7B34D0u, 0x7B0FA8u)) {
        return;
    }
label_7b0fa8:
    // 0x7b0fa8: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0fac: 0x2622001c  addiu       $v0, $s1, 0x1C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x7b0fb0: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x7b0fb0u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x7b0fb4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b0fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b0fb4) {
            ctx->pc = 0x7B0FD4u;
            goto label_7b0fd4;
        }
    }
    ctx->pc = 0x7B0FBCu;
    {
        uint64_t bb_r2 = 0;
        // 0x7b0fbc: 0x92020008  lbu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7B0FBCu))));
        // 0x7b0fc0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b0fc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b0fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b0fc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b0fc4) {
            ctx->pc = 0x7B0FD4u;
            goto label_7b0fd4;
        }
    }
    // 0x7b0fcc: 0xc1ec618  jal         func_7B1860
    SET_GPR_U32(ctx, 31, 0x7B0FD4u);
    // 0x7b0fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &copyFrom__14cEventScrLightP17cEventSeqScrLight_0x7b1860, 0x7B1860u, 0x7B0FD4u)) {
        return;
    }
label_7b0fd4:
    // 0x7b0fd4: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7b0fd4u;
    {
        const bool branch_taken_0x7b0fd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b0fd4) {
            ctx->pc = 0x7B0FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0FD4u;
            // 0x7b0fd8: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7b0fd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0FF8u;
            goto label_7b0ff8;
        }
    }
    ctx->pc = 0x7B0FDCu;
    {
        uint64_t bb_r2 = 0;
        // 0x7b0fdc: 0x92420008  lbu         $v0, 0x8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 8), ctx->pc = 0x7B0FDCu))));
        // 0x7b0fe0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b0fe4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b0fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b0fe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b0fe4) {
            ctx->pc = 0x7B0FF4u;
            goto label_7b0ff4;
        }
    }
    // 0x7b0fec: 0xc1ec618  jal         func_7B1860
    SET_GPR_U32(ctx, 31, 0x7B0FF4u);
    // 0x7b0ff0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &copyFrom__14cEventScrLightP17cEventSeqScrLight_0x7b1860, 0x7B1860u, 0x7B0FF4u)) {
        return;
    }
label_7b0ff4:
    // 0x7b0ff4: 0x92020008  lbu         $v0, 0x8($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7b0ff4u));
label_7b0ff8:
    // 0x7b0ff8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b0ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b0ffc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7b0ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b1000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b0ffc) {
            ctx->pc = 0x7B1024u;
            goto label_7b1024;
        }
    }
    ctx->pc = 0x7B1004u;
    // 0x7b1004: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b1004 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1004) {
            ctx->pc = 0x7B1024u;
            goto label_7b1024;
        }
    }
    ctx->pc = 0x7B100Cu;
    // 0x7b100c: 0x12120005  beq         $s0, $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7b100c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        // 0x7b1010: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b100c) {
            ctx->pc = 0x7B1024u;
            goto label_7b1024;
        }
    }
    // 0x7b1014: 0xc1ec468  jal         func_7B11A0
    SET_GPR_U32(ctx, 31, 0x7B101Cu);
    // 0x7b1018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayInter__C14cEventScrLightPC17cEventSeqScrLightT1_0x7b11a0, 0x7B11A0u, 0x7B101Cu)) {
        return;
    }
label_7b101c:
    // 0x7b101c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b101cu;
    {
        const bool branch_taken_0x7b101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B101Cu;
        // 0x7b1020: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7b1020u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b101c) {
            ctx->pc = 0x7B1030u;
            goto label_7b1030;
        }
    }
label_7b1024:
    // 0x7b1024: 0xc1ec41c  jal         func_7B1070
    SET_GPR_U32(ctx, 31, 0x7B102Cu);
    // 0x7b1028: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayDirect__C14cEventScrLightPC17cEventSeqScrLight_0x7b1070, 0x7B1070u, 0x7B102Cu)) {
        return;
    }
label_7b102c:
    // 0x7b102c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b102cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7b102cu));
label_7b1030:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7b1030: 0x24030102  addiu       $v1, $zero, 0x102
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        // 0x7b1034: 0x3042ff02  andi        $v0, $v0, 0xFF02
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65282));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b1038: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7b1038u;
    {
        const bool branch_taken_0x7b1038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7B103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1038u;
        // 0x7b103c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b103cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1038) {
            ctx->pc = 0x7B1058u;
            goto label_7b1058;
        }
    }
    ctx->pc = 0x7B1040u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x7b1040: 0x3c030057  lui         $v1, 0x57
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        // 0x7b1044: 0x3c058000  lui         $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x7b1048: 0x8c649b70  lw          $a0, -0x6490($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x7b104c: 0x8c820014  lw          $v0, 0x14($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7B104Cu)))));
        // 0x7b1050: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x7b1054: 0xac820014  sw          $v0, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7B1054u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_7b1058:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1058: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B1058u));
        // 0x7b105c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B105Cu));
        // 0x7b1060: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B1060u));
    }
    // 0x7b1064: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b1068: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b106c: 0x0  nop
    // NOP
    ctx->pc = 0x7b1070u;
}
} // namespace gh_event
