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

// Function: func_0033B050
// Address: 0x33b050 - 0x33b0f0
void func_0033B050_0x33b050(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033B050_0x33b050");
#endif

    if (__builtin_expect(ctx->pc != 0x33b050u, 0)) {
        switch (ctx->pc) {
            case 0x33b068u: goto label_33b068;
            case 0x33b090u: goto label_33b090;
            case 0x33b0a0u: goto label_33b0a0;
            case 0x33b0ccu: goto label_33b0cc;
            default: break;
        }
    }

    ctx->pc = 0x33b050u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33b050: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x33b054: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33B054u);
        // 0x33b058: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33b05c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33B05Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33b060: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33b060u;
    {
        const bool branch_taken_0x33b060 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B060u;
        // 0x33b064: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x33b064u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b060) {
            ctx->pc = 0x33B088u;
            goto label_33b088;
        }
    }
label_33b068:
    // 0x33b068: 0x0  nop
    // NOP
    // 0x33b06c: 0x0  nop
    // NOP
    // 0x33b070: 0x0  nop
    // NOP
    // 0x33b074: 0x0  nop
    // NOP
    // 0x33b078: 0x0  nop
    ctx->pc = 0x33b078u;
    // NOP
    // 0x33b07c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x33b07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b07c) {
            ctx->pc = 0x33B068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33b068;
        }
    }
    // 0x33b084: 0x0  nop
    // NOP
label_33b088:
    // 0x33b088: 0xc0ce27e  jal         func_3389F8
    SET_GPR_U32(ctx, 31, 0x33B090u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B088u;
    // 0x33b08c: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x33b08cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_3389F8_0x3389f8, 0x3389f8u, 0x33b090u)) {
        return;
    }
label_33b090:
    // 0x33b090: 0x5a200012  blezl       $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x33b090u;
    {
        const bool branch_taken_0x33b090 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x33b090) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B090u;
            // 0x33b094: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33b094u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B0DCu;
            goto label_33b0dc;
        }
    }
    // 0x33b098: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b09c: 0x0  nop
    ctx->pc = 0x33b09cu;
    // NOP
label_33b0a0:
    {
        uint64_t bb_r16 = 0;
        // 0x33b0a0: 0x24b00010  addiu       $s0, $a1, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 16)))));
        // 0x33b0a4: 0x82020000  lb          $v0, 0x0($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x33B0A4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x33b0a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x33b0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33b0a8) {
            // 0x33b0ac: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->pc = 0x33B0D0u;
            goto label_33b0d0;
        }
    }
    ctx->pc = 0x33B0B0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x33b0b0: 0x8ca20014  lw          $v0, 0x14($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 20), ctx->pc = 0x33B0B0u)))));
        // 0x33b0b4: 0x24a60018  addiu       $a2, $a1, 0x18
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 24));
        // 0x33b0b8: 0x8c440004  lw          $a0, 0x4($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33B0B8u)))));
        // 0x33b0bc: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33B0BCu)))));
        // 0x33b0c0: 0x8c620020  lw          $v0, 0x20($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33B0C0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33b0c4: 0x40f809  jalr        $v0
    ctx->pc = 0x33b0c4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33B0CCu);
        ctx->pc = 0x33B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0C4u;
        // 0x33b0c8: 0x80a50011  lb          $a1, 0x11($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 17), 0x33b0c8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33B0C4u, 0x33B0CCu, "JALR")) {
            return;
        }
    }
label_33b0cc:
    // 0x33b0cc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x33b0ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_33b0d0:
    // 0x33b0d0: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x33b0d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x33b0d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33b0d0) {
            ctx->pc = 0x33B0A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33b0a0;
        }
    }
    // 0x33b0d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x33b0d8u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33b0d8u));
label_33b0dc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33b0dc: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33B0DCu));
        // 0x33b0e0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x33B0E0u));
    }
    // 0x33b0e4: 0x80ce284  j           func_338A10
    // 0x33b0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x338A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A10u, 0x33B0E4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x33b0ec: 0x0  nop
    // NOP
    ctx->pc = 0x33b0f0u;
}