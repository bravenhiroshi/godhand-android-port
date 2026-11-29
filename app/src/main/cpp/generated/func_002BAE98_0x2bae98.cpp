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

// Function: func_002BAE98
// Address: 0x2bae98 - 0x2bafa0
void func_002BAE98_0x2bae98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BAE98_0x2bae98");
#endif

    if (__builtin_expect(ctx->pc != 0x2bae98u, 0)) {
        switch (ctx->pc) {
            case 0x2baedcu: goto label_2baedc;
            case 0x2baee8u: goto label_2baee8;
            case 0x2baf6cu: goto label_2baf6c;
            default: break;
        }
    }

    ctx->pc = 0x2bae98u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bae98: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2bae9c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BAE9Cu);
        // 0x2baea0: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2baea4: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2baea4u;
    {
        const bool branch_taken_0x2baea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEA4u;
        // 0x2baea8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2baea8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baea4) {
            ctx->pc = 0x2BAF84u;
            goto label_2baf84;
        }
    }
    ctx->pc = 0x2BAEACu;
    {
        uint64_t bb_r2 = 0;
        // 0x2baeac: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2BAEACu)))));
        // 0x2baeb0: 0x30420201  andi        $v0, $v0, 0x201
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)513));
        // 0x2baeb4: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2baeb8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2baeb8u;
    {
        const bool branch_taken_0x2baeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2baeb8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAEB8u;
            // 0x2baebc: 0x9084000c  lbu         $a0, 0xC($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 12), 0x2baebcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAF08u;
            goto label_2baf08;
        }
    }
    // 0x2baec0: 0x8c830010  lw          $v1, 0x10($a0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x2baec0u));
    // 0x2baec4: 0x5470000d  bnel        $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2baec4u;
    {
        const bool branch_taken_0x2baec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x2baec4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAEC4u;
            // 0x2baec8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x2baec8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAEFCu;
            goto label_2baefc;
        }
    }
    ctx->pc = 0x2BAECCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2baecc: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x2BAECCu)))));
        // 0x2baed0: 0xac820010  sw          $v0, 0x10($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BAED0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2baed4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2baed4u;
    {
        const bool branch_taken_0x2baed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAED4u;
        // 0x2baed8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x2baed8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baed4) {
            ctx->pc = 0x2BAF04u;
            goto label_2baf04;
        }
    }
label_2baedc:
    // 0x2baedc: 0xac620004  sw          $v0, 0x4($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2), 0x2baedcu);
    // 0x2baee0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2baee0u;
    {
        const bool branch_taken_0x2baee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEE0u;
        // 0x2baee4: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x2baee4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baee0) {
            ctx->pc = 0x2BAF04u;
            goto label_2baf04;
        }
    }
label_2baee8:
    // 0x2baee8: 0x0  nop
    // NOP
    // 0x2baeec: 0x5050fffb  beql        $v0, $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2baeecu;
    {
        const bool branch_taken_0x2baeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x2baeec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAEECu;
            // 0x2baef0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x2baef0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baedc;
        }
    }
    ctx->pc = 0x2BAEF4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2baef4: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2baef8: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BAEF8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2baefc:
    // 0x2baefc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2baefcu;
    {
        const bool branch_taken_0x2baefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2baefc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAEFCu;
            // 0x2baf00: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x2baf00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2baee8;
        }
    }
label_2baf04:
    // 0x2baf04: 0x9084000c  lbu         $a0, 0xC($a0)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 12), 0x2baf04u));
label_2baf08:
    // 0x2baf08: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2baf0c: 0x50820019  beql        $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2baf0cu;
    {
        const bool branch_taken_0x2baf0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2baf0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAF0Cu;
            // 0x2baf10: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2baf10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAF74u;
            goto label_2baf74;
        }
    }
    // 0x2baf14: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2baf14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2baf18: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2baf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf18) {
            // 0x2baf1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x2BAF30u;
            goto label_2baf30;
        }
    }
    // 0x2baf20: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2baf20u;
    {
        const bool branch_taken_0x2baf20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAF20u;
            // 0x2baf24: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2baf24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAF40u;
            goto label_2baf40;
        }
    }
    // 0x2baf28: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2baf28u;
    {
        const bool branch_taken_0x2baf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF28u;
        // 0x2baf2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2baf2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf28) {
            ctx->pc = 0x2BAF88u;
            goto label_2baf88;
        }
    }
label_2baf30:
    // 0x2baf30: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2baf30u;
    {
        const bool branch_taken_0x2baf30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2baf30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAF30u;
            // 0x2baf34: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2baf34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAF7Cu;
            goto label_2baf7c;
        }
    }
    // 0x2baf38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2baf38u;
    {
        const bool branch_taken_0x2baf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF38u;
        // 0x2baf3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2baf3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf38) {
            ctx->pc = 0x2BAF88u;
            goto label_2baf88;
        }
    }
    ctx->pc = 0x2BAF40u;
label_2baf40:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2baf40: 0x30420201  andi        $v0, $v0, 0x201
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)513));
        // 0x2baf44: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2baf48: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2baf48u;
    {
        const bool branch_taken_0x2baf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2baf48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BAF48u;
            // 0x2baf4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2baf4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BAF88u;
            goto label_2baf88;
        }
    }
    ctx->pc = 0x2BAF50u;
    // 0x2baf50: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2baf50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2baf54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2baf50) {
            ctx->pc = 0x2BAF6Cu;
            goto label_2baf6c;
        }
    }
    ctx->pc = 0x2BAF58u;
    {
        uint64_t bb_r2 = 0;
        // 0x2baf58: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x2BAF58u)))));
        // 0x2baf5c: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BAF5Cu));
        // 0x2baf60: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BAF60u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2baf64: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2BAF6Cu);
        // 0x2baf68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2BAF64u, 0x2BAF6Cu, "JALR")) {
            return;
        }
    }
label_2baf6c:
    // 0x2baf6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2baf6cu;
    {
        const bool branch_taken_0x2baf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF6Cu;
        // 0x2baf70: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x2baf70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf6c) {
            ctx->pc = 0x2BAF84u;
            goto label_2baf84;
        }
    }
    ctx->pc = 0x2BAF74u;
label_2baf74:
    // 0x2baf74: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2baf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2baf78: 0x34420600  ori         $v0, $v0, 0x600 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1536);
        if (branch_taken_0x2baf74) {
            ctx->pc = 0x2BAF80u;
            goto label_2baf80;
        }
    }
label_2baf7c:
    // 0x2baf7c: 0x34420200  ori         $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_2baf80:
    // 0x2baf80: 0xae020000  sw          $v0, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x2baf80u);
label_2baf84:
    // 0x2baf84: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2baf84u));
label_2baf88:
    // 0x2baf88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2baf88u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2baf88u));
    // 0x2baf8c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2baf90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BAF94u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2baf94: 0x0  nop
        // NOP
        // 0x2baf98: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2baf9c: 0x0  nop
        // NOP
        ctx->pc = 0x2bafa0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}