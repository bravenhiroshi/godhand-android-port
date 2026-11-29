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

// Function: func_003777C0
// Address: 0x3777c0 - 0x3778d8
void func_003777C0_0x3777c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003777C0_0x3777c0");
#endif

    if (__builtin_expect(ctx->pc != 0x3777c0u, 0)) {
        switch (ctx->pc) {
            case 0x3777e0u: goto label_3777e0;
            case 0x377880u: goto label_377880;
            default: break;
        }
    }

    ctx->pc = 0x3777c0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        // 0x3777c0: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x3777c4: 0x3c030077  lui         $v1, 0x77
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x3777c8: 0x244be910  addiu       $t3, $v0, -0x16F0
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961424));
        // 0x3777cc: 0x246ab340  addiu       $t2, $v1, -0x4CC0
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294947648));
        // 0x3777d0: 0x402d  daddu       $t0, $zero, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3777d4: 0x240900a0  addiu       $t1, $zero, 0xA0
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 160)))));
        // 0x3777d8: 0x1091018  mult        $v0, $t0, $t1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r9)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3777dc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_3777e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x3777e0: 0x25070001  addiu       $a3, $t0, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1));
        // 0x3777e4: 0x4b2821  addu        $a1, $v0, $t3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 11))))));
        // 0x3777e8: 0x81200  sll         $v0, $t0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 8)))));
        // 0x3777ec: 0x94a40000  lhu         $a0, 0x0($a1)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3777ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3777f0: 0x10800033  beqz        $a0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x3777f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3777f4: 0x4a3021  addu        $a2, $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
        if (branch_taken_0x3777f0) {
            ctx->pc = 0x3778C0u;
            goto label_3778c0;
        }
    }
    // 0x3777f8: 0x8ca30004  lw          $v1, 0x4($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x3777f8u));
    // 0x3777fc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3777fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 4), 0x3777fcu));
    // 0x377800: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x377800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x377800) {
            // 0x377804: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3778C4u;
            goto label_3778c4;
        }
    }
    ctx->pc = 0x377808u;
    {
        uint64_t bb_r2 = 0;
        // 0x377808: 0x94c20000  lhu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x377808u))));
        // 0x37780c: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x377810: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x377810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x377814: 0x30828000  andi        $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
        if (branch_taken_0x377810) {
            ctx->pc = 0x377828u;
            goto label_377828;
        }
    }
    ctx->pc = 0x377818u;
    // 0x377818: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x377818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37781c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x377818) {
            ctx->pc = 0x3778C4u;
            goto label_3778c4;
        }
    }
    ctx->pc = 0x377820u;
    // 0x377820: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x377820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x377824: 0x34828000  ori         $v0, $a0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
        if (branch_taken_0x377820) {
            ctx->pc = 0x3778BCu;
            goto label_3778bc;
        }
    }
    ctx->pc = 0x377828u;
label_377828:
    // 0x377828: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x377828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37782c: 0x30827fff  andi        $v0, $a0, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
        if (branch_taken_0x377828) {
            ctx->pc = 0x377834u;
            goto label_377834;
        }
    }
    // 0x377830: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x377830u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2), 0x377830u);
label_377834:
    {
        uint64_t bb_r2 = 0;
        // 0x377834: 0x94c20000  lhu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x377834u))));
        // 0x377838: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37783c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x37783cu;
    {
        const bool branch_taken_0x37783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37783c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37783Cu;
            // 0x377840: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 0), 0x377840u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x377860u;
            goto label_377860;
        }
    }
    ctx->pc = 0x377844u;
    {
        uint64_t bb_r3 = 0;
        // 0x377844: 0x94a30000  lhu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x377844u))));
        // 0x377848: 0x30620008  andi        $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)8);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37784c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37784cu;
    {
        const bool branch_taken_0x37784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37784c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37784Cu;
            // 0x377850: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 0), 0x377850u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x377860u;
            goto label_377860;
        }
    }
    ctx->pc = 0x377854u;
    {
        uint64_t bb_r2 = 0;
        // 0x377854: 0x34620008  ori         $v0, $v1, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8));
        // 0x377858: 0xa4a20000  sh          $v0, 0x0($a1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x377858u);
        // 0x37785c: 0x94c40000  lhu         $a0, 0x0($a2)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37785Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_377860:
    // 0x377860: 0x30820200  andi        $v0, $a0, 0x200
    ctx->pc = 0x377860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x377864: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x377864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x377868: 0x25070001  addiu       $a3, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        if (branch_taken_0x377864) {
            ctx->pc = 0x3778A0u;
            goto label_3778a0;
        }
    }
    ctx->pc = 0x37786Cu;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x37786c: 0xa4a00000  sh          $zero, 0x0($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x37786Cu);
        // 0x377870: 0xaca00004  sw          $zero, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), GPR_U32(ctx, 0), ctx->pc = 0x377870u);
        // 0x377874: 0x24a20034  addiu       $v0, $a1, 0x34
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 52));
        // 0x377878: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x37787c: 0x0  nop
        // NOP
    }
label_377880:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x377880: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0), ctx->pc = 0x377880u);
        // 0x377884: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x377888: 0x0  nop
        // NOP
        // 0x37788c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x377890: 0x461fffb  bgez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x377890 = (GPR_S64(ctx, 3) >= 0);
        // 0x377894: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        if (branch_taken_0x377890) {
            ctx->pc = 0x377880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_377880;
        }
    }
    ctx->pc = 0x377898u;
    // 0x377898: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x377898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37789c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x377898) {
            ctx->pc = 0x3778C4u;
            goto label_3778c4;
        }
    }
    ctx->pc = 0x3778A0u;
label_3778a0:
    {
        uint64_t bb_r3 = 0;
        // 0x3778a0: 0x94a30000  lhu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x3778A0u))));
        // 0x3778a4: 0x30620002  andi        $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)2);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3778a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3778a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3778ac: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3778a8) {
            ctx->pc = 0x3778C4u;
            goto label_3778c4;
        }
    }
    // 0x3778b0: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x3778b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x3778b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3778b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3778b8: 0x34620002  ori         $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x3778b4) {
            ctx->pc = 0x3778C4u;
            goto label_3778c4;
        }
    }
label_3778bc:
    // 0x3778bc: 0xa4a20000  sh          $v0, 0x0($a1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2), 0x3778bcu);
label_3778c0:
    // 0x3778c0: 0xe0402d  daddu       $t0, $a3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3778c4:
    // 0x3778c4: 0x29020002  slti        $v0, $t0, 0x2
    ctx->pc = 0x3778c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3778c8: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    {
        const bool branch_taken_0x3778c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3778cc: 0x1091018  mult        $v0, $t0, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x3778c8) {
            ctx->pc = 0x3777E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3777e0;
        }
    }
    ctx->pc = 0x3778D0u;
    // 0x3778d0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3778D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3778D8u;
}