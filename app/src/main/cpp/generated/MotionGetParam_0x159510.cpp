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

// Function: MotionGetParam
// Address: 0x159510 - 0x1595e8
void MotionGetParam_0x159510(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MotionGetParam_0x159510");
#endif

    if (__builtin_expect(ctx->pc != 0x159510u, 0)) {
        switch (ctx->pc) {
            case 0x159540u: goto label_159540;
            case 0x15957cu: goto label_15957c;
            default: break;
        }
    }

    ctx->pc = 0x159510u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x159510: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x159514: 0xa0402d  daddu       $t0, $a1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x159518: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x159518u;
    {
        const bool branch_taken_0x159518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x15951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159518u;
        // 0x15951c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x15951cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159518) {
            ctx->pc = 0x159594u;
            goto label_159594;
        }
    }
    ctx->pc = 0x159520u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x159520: 0x90820006  lbu         $v0, 0x6($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6), ctx->pc = 0x159520u));
        // 0x159524: 0x24850008  addiu       $a1, $a0, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8));
    }
    // 0x159528: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x159528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x15952c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x159528) {
            ctx->pc = 0x159594u;
            goto label_159594;
        }
    }
    ctx->pc = 0x159530u;
    {
        uint64_t bb_r2 = 0;
        // 0x159530: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x159534: 0x2409ffff  addiu       $t1, $zero, -0x1
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x159538: 0x244ad910  addiu       $t2, $v0, -0x26F0
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957328));
        // 0x15953c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_159540:
    // 0x159540: 0x80a20000  lb          $v0, 0x0($a1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x159540u));
    // 0x159544: 0x5448000f  bnel        $v0, $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x159544u;
    {
        const bool branch_taken_0x159544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x159544) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159544u;
            // 0x159548: 0x90820006  lbu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 6), 0x159548u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159584u;
            goto label_159584;
        }
    }
    // 0x15954c: 0x10c90005  beq         $a2, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x15954cu;
    {
        const bool branch_taken_0x15954c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 9));
        ctx->pc = 0x159550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15954Cu;
        // 0x159550: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x159550u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15954c) {
            ctx->pc = 0x159564u;
            goto label_159564;
        }
    }
    ctx->pc = 0x159554u;
    {
        uint64_t bb_r2 = 0;
        // 0x159554: 0x31202  srl         $v0, $v1, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 3), 8)))));
        // 0x159558: 0x3042000f  andi        $v0, $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)15));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15955c: 0x54460009  bnel        $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x15955cu;
    {
        const bool branch_taken_0x15955c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x15955c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15955Cu;
            // 0x159560: 0x90820006  lbu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 6), 0x159560u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159584u;
            goto label_159584;
        }
    }
    ctx->pc = 0x159564u;
label_159564:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x159564: 0x31a82  srl         $v1, $v1, 10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 10)))));
        // 0x159568: 0x3063003c  andi        $v1, $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)60));
        // 0x15956c: 0x6a1821  addu        $v1, $v1, $t2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 10))))));
        // 0x159570: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x159570u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x159574: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15957Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x159574u, 0x15957Cu, "JALR")) {
            return;
        }
    }
label_15957c:
    // 0x15957c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15957cu;
    {
        const bool branch_taken_0x15957c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15957Cu;
        // 0x159580: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x159580u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15957c) {
            ctx->pc = 0x1595BCu;
            goto label_1595bc;
        }
    }
    ctx->pc = 0x159584u;
label_159584:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x159584: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x159588: 0xe2102b  sltu        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r7 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x15958c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x15958c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x159590: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        if (branch_taken_0x15958c) {
            ctx->pc = 0x159540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159540;
        }
    }
label_159594:
    // 0x159594: 0x28c20009  slti        $v0, $a2, 0x9
    ctx->pc = 0x159594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x159598: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x159598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x15959c: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        if (branch_taken_0x159598) {
            ctx->pc = 0x1595A8u;
            goto label_1595a8;
        }
    }
    // 0x1595a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1595a0u;
    {
        const bool branch_taken_0x1595a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1595A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1595A0u;
        // 0x1595a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1595a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1595a0) {
            ctx->pc = 0x1595B4u;
            goto label_1595b4;
        }
    }
label_1595a8:
    // 0x1595a8: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1595ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1595acu;
    {
        const bool branch_taken_0x1595ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1595B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1595ACu;
        // 0x1595b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1595b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1595ac) {
            ctx->pc = 0x1595BCu;
            goto label_1595bc;
        }
    }
    ctx->pc = 0x1595B4u;
label_1595b4:
    {
        uint64_t bb_r1 = 0;
        // 0x1595b4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1595b8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_1595bc:
    // 0x1595bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1595c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1595BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1595C4u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1595c4: 0x0  nop
        // NOP
        // 0x1595c8: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1595cc: 0x0  nop
        // NOP
        // 0x1595d0: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x1595d4: 0x0  nop
        // NOP
        // 0x1595d8: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x1595dc: 0x0  nop
        // NOP
        // 0x1595e0: 0x0  nop
        // NOP
        // 0x1595e4: 0x0  nop
        // NOP
        ctx->pc = 0x1595e8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}