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
// Function: movePlay__14cEventObjLight
// Address: 0x7b0730 - 0x7b0800
void movePlay__14cEventObjLight_0x7b0730(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlay__14cEventObjLight_0x7b0730");
#endif

    if (__builtin_expect(ctx->pc != 0x7b0730u, 0)) {
        switch (ctx->pc) {
            case 0x7b0750u: goto label_7b0750;
            case 0x7b0760u: goto label_7b0760;
            case 0x7b078cu: goto label_7b078c;
            case 0x7b07acu: goto label_7b07ac;
            case 0x7b07d4u: goto label_7b07d4;
            case 0x7b07e4u: goto label_7b07e4;
            default: break;
        }
    }


    ctx->pc = 0x7b0730u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b0730: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7b0734: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7b0738: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0738u);
        // 0x7b073c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B073Cu);
        // 0x7b0740: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0740u);
        // 0x7b0744: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B0744u);
        // 0x7b0748: 0xc1ecf52  jal         func_7B3D48
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B0750u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b074c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getPrevSeqPtr__Ct15cEventSeqPlayer1Z17cEventSeqObjLighti_0x7b3d48, 0x7B3D48u, 0x7B0750u)) {
        return;
    }
label_7b0750:
    // 0x7b0750: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0754: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0758: 0xc1eceee  jal         func_7B3BB8
    SET_GPR_U32(ctx, 31, 0x7B0760u);
    // 0x7b075c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &getNextSeqPtr__Ct15cEventSeqPlayer1Z17cEventSeqObjLighti_0x7b3bb8, 0x7B3BB8u, 0x7B0760u)) {
        return;
    }
label_7b0760:
    // 0x7b0760: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0764: 0x26220018  addiu       $v0, $s1, 0x18
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x7b0768: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x7b0768u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x7b076c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b076c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b076c) {
            ctx->pc = 0x7B078Cu;
            goto label_7b078c;
        }
    }
    ctx->pc = 0x7B0774u;
    {
        uint64_t bb_r2 = 0;
        // 0x7b0774: 0x92020008  lbu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7B0774u))));
        // 0x7b0778: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b077c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b077c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b0780: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b077c) {
            ctx->pc = 0x7B078Cu;
            goto label_7b078c;
        }
    }
    // 0x7b0784: 0xc1ec24c  jal         func_7B0930
    SET_GPR_U32(ctx, 31, 0x7B078Cu);
    // 0x7b0788: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &copyFrom__14cEventObjLightP17cEventSeqObjLight_0x7b0930, 0x7B0930u, 0x7B078Cu)) {
        return;
    }
label_7b078c:
    // 0x7b078c: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7b078cu;
    {
        const bool branch_taken_0x7b078c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b078c) {
            ctx->pc = 0x7B0790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B078Cu;
            // 0x7b0790: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7b0790u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B07B0u;
            goto label_7b07b0;
        }
    }
    ctx->pc = 0x7B0794u;
    {
        uint64_t bb_r2 = 0;
        // 0x7b0794: 0x92420008  lbu         $v0, 0x8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 8), ctx->pc = 0x7B0794u))));
        // 0x7b0798: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b079c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b079c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b07a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b079c) {
            ctx->pc = 0x7B07ACu;
            goto label_7b07ac;
        }
    }
    // 0x7b07a4: 0xc1ec24c  jal         func_7B0930
    SET_GPR_U32(ctx, 31, 0x7B07ACu);
    // 0x7b07a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &copyFrom__14cEventObjLightP17cEventSeqObjLight_0x7b0930, 0x7B0930u, 0x7B07ACu)) {
        return;
    }
label_7b07ac:
    // 0x7b07ac: 0x92020008  lbu         $v0, 0x8($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7b07acu));
label_7b07b0:
    // 0x7b07b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b07b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b07b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7b07b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b07b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b07b4) {
            ctx->pc = 0x7B07DCu;
            goto label_7b07dc;
        }
    }
    ctx->pc = 0x7B07BCu;
    // 0x7b07bc: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b07bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b07bc) {
            ctx->pc = 0x7B07DCu;
            goto label_7b07dc;
        }
    }
    ctx->pc = 0x7B07C4u;
    // 0x7b07c4: 0x12120005  beq         $s0, $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7b07c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        // 0x7b07c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b07c4) {
            ctx->pc = 0x7B07DCu;
            goto label_7b07dc;
        }
    }
    // 0x7b07cc: 0xc1ec20a  jal         func_7B0828
    SET_GPR_U32(ctx, 31, 0x7B07D4u);
    // 0x7b07d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayInter__C14cEventObjLightPC17cEventSeqObjLightT1_0x7b0828, 0x7B0828u, 0x7B07D4u)) {
        return;
    }
label_7b07d4:
    // 0x7b07d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b07d4u;
    {
        const bool branch_taken_0x7b07d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B07D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B07D4u;
        // 0x7b07d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b07d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b07d4) {
            ctx->pc = 0x7B07E8u;
            goto label_7b07e8;
        }
    }
label_7b07dc:
    // 0x7b07dc: 0xc1ec200  jal         func_7B0800
    SET_GPR_U32(ctx, 31, 0x7B07E4u);
    // 0x7b07e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayDirect__C14cEventObjLightPC17cEventSeqObjLight_0x7b0800, 0x7B0800u, 0x7B07E4u)) {
        return;
    }
label_7b07e4:
    // 0x7b07e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b07e4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b07e4u));
label_7b07e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b07e8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B07E8u));
        // 0x7b07ec: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B07ECu));
        // 0x7b07f0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B07F0u));
    }
    // 0x7b07f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b07f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B07F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b07fc: 0x0  nop
    // NOP
    ctx->pc = 0x7b0800u;
}
} // namespace gh_event
