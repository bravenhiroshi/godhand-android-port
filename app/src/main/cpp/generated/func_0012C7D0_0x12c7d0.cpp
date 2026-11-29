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

// Function: func_0012C7D0
// Address: 0x12c7d0 - 0x12c8d8
void func_0012C7D0_0x12c7d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012C7D0_0x12c7d0");
#endif

    if (__builtin_expect(ctx->pc != 0x12c7d0u, 0)) {
        switch (ctx->pc) {
            case 0x12c838u: goto label_12c838;
            case 0x12c848u: goto label_12c848;
            case 0x12c860u: goto label_12c860;
            case 0x12c880u: goto label_12c880;
            case 0x12c8a0u: goto label_12c8a0;
            case 0x12c8c0u: goto label_12c8c0;
            default: break;
        }
    }

    ctx->pc = 0x12c7d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12c7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x12c7d4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x12c7d8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12C7D8u);
        // 0x12c7dc: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12C7DCu);
        // 0x12c7e0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12c7e4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12c7e8: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12c7e8u;
    {
        const bool branch_taken_0x12c7e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x12C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C7E8u;
        // 0x12c7ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x12c7ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c7e8) {
            ctx->pc = 0x12C800u;
            goto label_12c800;
        }
    }
    ctx->pc = 0x12C7F0u;
    {
        uint64_t bb_r2 = 0;
        // 0x12c7f0: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 592), ctx->pc = 0x12C7F0u)))));
        // 0x12c7f4: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12c7f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12c7f8u;
    {
        const bool branch_taken_0x12c7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C7F8u;
        // 0x12c7fc: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x12c7fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c7f8) {
            ctx->pc = 0x12C814u;
            goto label_12c814;
        }
    }
    ctx->pc = 0x12C800u;
label_12c800:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x12c800: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x12C800u)))));
        // 0x12c804: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x12c808: 0x34427fff  ori         $v0, $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32767));
        // 0x12c80c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x12c810: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12C810u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_12c814:
    // 0x12c814: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c818: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12c818u;
    {
        const bool branch_taken_0x12c818 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x12C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C818u;
        // 0x12c81c: 0x8e0205a0  lw          $v0, 0x5A0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1440), 0x12c81cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c818) {
            ctx->pc = 0x12C828u;
            goto label_12c828;
        }
    }
    ctx->pc = 0x12C820u;
    // 0x12c820: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x12c820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12c824: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x12c820) {
            ctx->pc = 0x12C830u;
            goto label_12c830;
        }
    }
    ctx->pc = 0x12C828u;
label_12c828:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x12c828: 0x2403fff7  addiu       $v1, $zero, -0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x12c82c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_12c830:
    // 0x12c830: 0xc0b6db0  jal         func_2DB6C0
    SET_GPR_U32(ctx, 31, 0x12C838u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C830u;
    // 0x12c834: 0xae0205a0  sw          $v0, 0x5A0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1440), GPR_U32(ctx, 2), 0x12c834u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetJacket_0x2db6c0, 0x2db6c0u, 0x12c838u)) {
        return;
    }
label_12c838:
    // 0x12c838: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x12c838u;
    {
        const bool branch_taken_0x12c838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c838) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C838u;
            // 0x12c83c: 0x8e060698  lw          $a2, 0x698($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x12c83cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C864u;
            goto label_12c864;
        }
    }
    // 0x12c840: 0xc0b6db0  jal         func_2DB6C0
    SET_GPR_U32(ctx, 31, 0x12C848u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetJacket_0x2db6c0, 0x2db6c0u, 0x12c848u)) {
        return;
    }
    ctx->pc = 0x12C848u;
label_12c848:
    {
        uint64_t bb_r3 = 0;
        // 0x12c848: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x12C848u)))));
        // 0x12c84c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12c850: 0x84640060  lh          $a0, 0x60($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12C850u));
        // 0x12c854: 0x8c660064  lw          $a2, 0x64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12C854u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12c858: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x12C860u);
        // 0x12c85c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x12C858u, 0x12C860u, "JALR")) {
            return;
        }
    }
label_12c860:
    // 0x12c860: 0x8e060698  lw          $a2, 0x698($s0)
    ctx->pc = 0x12c860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x12c860u));
label_12c864:
    // 0x12c864: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12c864 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x12c868: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12c864) {
            ctx->pc = 0x12C880u;
            goto label_12c880;
        }
    }
    ctx->pc = 0x12C86Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x12c86c: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x12C86Cu)))));
        // 0x12c870: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12C870u));
        // 0x12c874: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12C874u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12c878: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x12C880u);
        // 0x12c87c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x12C878u, 0x12C880u, "JALR")) {
            return;
        }
    }
label_12c880:
    // 0x12c880: 0x8e0606a0  lw          $a2, 0x6A0($s0)
    ctx->pc = 0x12c880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1696), 0x12c880u));
    // 0x12c884: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12c884 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x12c888: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12c884) {
            ctx->pc = 0x12C8A0u;
            goto label_12c8a0;
        }
    }
    ctx->pc = 0x12C88Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x12c88c: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x12C88Cu)))));
        // 0x12c890: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12C890u));
        // 0x12c894: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12C894u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12c898: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x12C8A0u);
        // 0x12c89c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x12C898u, 0x12C8A0u, "JALR")) {
            return;
        }
    }
label_12c8a0:
    // 0x12c8a0: 0x8e0606a8  lw          $a2, 0x6A8($s0)
    ctx->pc = 0x12c8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1704), 0x12c8a0u));
    // 0x12c8a4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12c8a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x12c8a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12c8a4) {
            ctx->pc = 0x12C8C0u;
            goto label_12c8c0;
        }
    }
    ctx->pc = 0x12C8ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x12c8ac: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 532), ctx->pc = 0x12C8ACu)))));
        // 0x12c8b0: 0x84440060  lh          $a0, 0x60($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12C8B0u));
        // 0x12c8b4: 0x8c430064  lw          $v1, 0x64($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12C8B4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12c8b8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x12C8C0u);
        // 0x12c8bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x12C8B8u, 0x12C8C0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12C8C0u;
label_12c8c0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12c8c0: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x12C8C0u));
        // 0x12c8c4: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x12C8C4u));
        // 0x12c8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x12C8C8u));
    }
    // 0x12c8cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12c8d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12c8d4: 0x0  nop
    // NOP
    ctx->pc = 0x12c8d8u;
}