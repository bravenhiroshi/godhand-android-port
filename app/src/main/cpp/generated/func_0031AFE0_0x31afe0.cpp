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

// Function: func_0031AFE0
// Address: 0x31afe0 - 0x31b2e0
void func_0031AFE0_0x31afe0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031AFE0_0x31afe0");
#endif

    if (__builtin_expect(ctx->pc != 0x31afe0u, 0)) {
        switch (ctx->pc) {
            case 0x31b058u: goto label_31b058;
            case 0x31b1e4u: goto label_31b1e4;
            case 0x31b208u: goto label_31b208;
            case 0x31b2d0u: goto label_31b2d0;
            default: break;
        }
    }

    ctx->pc = 0x31afe0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r8 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31afe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x31afe4: 0xa0402d  daddu       $t0, $a1, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31afe8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31AFE8u);
        // 0x31afec: 0x3c050074  lui         $a1, 0x74
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x31aff0: 0xfd000040  sd          $zero, 0x40($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 64), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31AFF0u);
        // 0x31aff4: 0xc0482d  daddu       $t1, $a2, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31aff8: 0xdd020018  ld          $v0, 0x18($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31AFF8u)));
        // 0x31affc: 0x80502d  daddu       $t2, $a0, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b000: 0x8d030008  lw          $v1, 0x8($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B000u)))));
        // 0x31b004: 0xfd020020  sd          $v0, 0x20($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 32), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B004u);
        // 0x31b008: 0xad03000c  sw          $v1, 0xC($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B008u);
        // 0x31b00c: 0xfd000018  sd          $zero, 0x18($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B00Cu);
        // 0x31b010: 0xfd000038  sd          $zero, 0x38($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 56), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B010u);
        // 0x31b014: 0xad000008  sw          $zero, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B014u);
        // 0x31b018: 0x8ca27a0c  lw          $v0, 0x7A0C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A0Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31b01c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31b01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31b020: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31b01c) {
            ctx->pc = 0x31B030u;
            goto label_31b030;
        }
    }
    // 0x31b024: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x31b024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x31b028: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31b028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31b02c: 0x24443d50  addiu       $a0, $v0, 0x3D50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15696));
        if (branch_taken_0x31b028) {
            ctx->pc = 0x31B038u;
            goto label_31b038;
        }
    }
    ctx->pc = 0x31B030u;
label_31b030:
    {
        uint64_t bb_r2 = 0;
        // 0x31b030: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x31b034: 0x24443e50  addiu       $a0, $v0, 0x3E50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 15952));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b038:
    {
        uint64_t bb_r2 = 0;
        // 0x31b038: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x31b03c: 0x8c627a34  lw          $v0, 0x7A34($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x31b040: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b044: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x31b044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b048: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x31b044) {
            ctx->pc = 0x31B050u;
            goto label_31b050;
        }
    }
    // 0x31b04c: 0x24443e50  addiu       $a0, $v0, 0x3E50
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
label_31b050:
    // 0x31b050: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b054: 0x3c0b0074  lui         $t3, 0x74
    ctx->pc = 0x31b054u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)116 << 16));
label_31b058:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x31b058: 0x8d220000  lw          $v0, 0x0($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 9), 0), ctx->pc = 0x31B058u)))));
        // 0x31b05c: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B05Cu)))));
        // 0x31b060: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31b064: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31b064u;
    {
        const bool branch_taken_0x31b064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b064) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B064u;
            // 0x31b068: 0x8d220018  lw          $v0, 0x18($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 9), 24), 0x31b068u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B080u;
            goto label_31b080;
        }
    }
    ctx->pc = 0x31B06Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b06c: 0xdd020018  ld          $v0, 0x18($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), ctx->pc = 0x31B06Cu)));
        // 0x31b070: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 6)));
        // 0x31b074: 0xfd020018  sd          $v0, 0x18($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B074u);
        // 0x31b078: 0x8d220018  lw          $v0, 0x18($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 9), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B078u)))));
        // 0x31b07c: 0x8c830000  lw          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B07Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b080:
    // 0x31b080: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x31b084: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b084u;
    {
        const bool branch_taken_0x31b084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b084) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B084u;
            // 0x31b088: 0x8d22001c  lw          $v0, 0x1C($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 9), 28), 0x31b088u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B09Cu;
            goto label_31b09c;
        }
    }
    ctx->pc = 0x31B08Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b08c: 0xdd020040  ld          $v0, 0x40($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 64), ctx->pc = 0x31B08Cu)));
        // 0x31b090: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 6)));
        // 0x31b094: 0xfd020040  sd          $v0, 0x40($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 64), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B094u);
        // 0x31b098: 0x8d22001c  lw          $v0, 0x1C($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 9), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B098u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b09c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x31b09c: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x31B09Cu)))));
        // 0x31b0a0: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31b0a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31b0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b0a8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x31b0a4) {
            ctx->pc = 0x31B0B8u;
            goto label_31b0b8;
        }
    }
    ctx->pc = 0x31B0ACu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b0ac: 0xdd020038  ld          $v0, 0x38($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 56), ctx->pc = 0x31B0ACu)));
        // 0x31b0b0: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 6)));
        // 0x31b0b4: 0xfd020038  sd          $v0, 0x38($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 56), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B0B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b0b8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x31b0b8: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x31b0bc: 0x2ca20040  sltiu       $v0, $a1, 0x40
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31b0c0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    {
        const bool branch_taken_0x31b0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31b0c4: 0x63078  dsll        $a2, $a2, 1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 1);
        if (branch_taken_0x31b0c0) {
            ctx->pc = 0x31B058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b058;
        }
    }
    // 0x31b0c8: 0x81220070  lb          $v0, 0x70($t1)
    ctx->pc = 0x31b0c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 112), 0x31b0c8u));
    // 0x31b0cc: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31b0cc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x31b0cc) {
            ctx->pc = 0x31B0E4u;
            goto label_31b0e4;
        }
    }
    ctx->pc = 0x31B0D4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b0d4: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B0D4u)))));
        // 0x31b0d8: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        // 0x31b0dc: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B0DCu);
        // 0x31b0e0: 0x81220070  lb          $v0, 0x70($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B0E0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b0e4:
    // 0x31b0e4: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b0e4u;
    {
        const bool branch_taken_0x31b0e4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x31b0e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B0E4u;
            // 0x31b0e8: 0x81220071  lb          $v0, 0x71($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 113), 0x31b0e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B0FCu;
            goto label_31b0fc;
        }
    }
    ctx->pc = 0x31B0ECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b0ec: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B0ECu)))));
        // 0x31b0f0: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x31b0f4: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B0F4u);
        // 0x31b0f8: 0x81220071  lb          $v0, 0x71($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 113), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B0F8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b0fc:
    // 0x31b0fc: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b0fcu;
    {
        const bool branch_taken_0x31b0fc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x31b0fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B0FCu;
            // 0x31b100: 0x81220071  lb          $v0, 0x71($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 113), 0x31b100u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B114u;
            goto label_31b114;
        }
    }
    ctx->pc = 0x31B104u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b104: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B104u)))));
        // 0x31b108: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        // 0x31b10c: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B10Cu);
        // 0x31b110: 0x81220071  lb          $v0, 0x71($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 113), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B110u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b114:
    // 0x31b114: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b114u;
    {
        const bool branch_taken_0x31b114 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x31b114) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B114u;
            // 0x31b118: 0x81220072  lb          $v0, 0x72($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 114), 0x31b118u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B12Cu;
            goto label_31b12c;
        }
    }
    ctx->pc = 0x31B11Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b11c: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B11Cu)))));
        // 0x31b120: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        // 0x31b124: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B124u);
        // 0x31b128: 0x81220072  lb          $v0, 0x72($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 114), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B128u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b12c:
    // 0x31b12c: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b12cu;
    {
        const bool branch_taken_0x31b12c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x31b12c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B12Cu;
            // 0x31b130: 0x81220072  lb          $v0, 0x72($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 114), 0x31b130u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B144u;
            goto label_31b144;
        }
    }
    ctx->pc = 0x31B134u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b134: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B134u)))));
        // 0x31b138: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x31b13c: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B13Cu);
        // 0x31b140: 0x81220072  lb          $v0, 0x72($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 114), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B140u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b144:
    // 0x31b144: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b144u;
    {
        const bool branch_taken_0x31b144 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x31b144) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B144u;
            // 0x31b148: 0x81220073  lb          $v0, 0x73($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 115), 0x31b148u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B15Cu;
            goto label_31b15c;
        }
    }
    ctx->pc = 0x31B14Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b14c: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B14Cu)))));
        // 0x31b150: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x31b154: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B154u);
        // 0x31b158: 0x81220073  lb          $v0, 0x73($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 115), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B158u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b15c:
    // 0x31b15c: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b15cu;
    {
        const bool branch_taken_0x31b15c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x31b15c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B15Cu;
            // 0x31b160: 0x81220073  lb          $v0, 0x73($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 9), 115), 0x31b160u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B174u;
            goto label_31b174;
        }
    }
    ctx->pc = 0x31B164u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b164: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B164u)))));
        // 0x31b168: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x31b16c: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B16Cu);
        // 0x31b170: 0x81220073  lb          $v0, 0x73($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 9), 115), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B170u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b174:
    // 0x31b174: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b174u;
    {
        const bool branch_taken_0x31b174 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x31b174) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B174u;
            // 0x31b178: 0xdd060018  ld          $a2, 0x18($t0) (Delay Slot)
            SET_GPR_U64(ctx, 6, READ64_PC(ADD32(GPR_U32(ctx, 8), 24), 0x31b178u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B18Cu;
            goto label_31b18c;
        }
    }
    ctx->pc = 0x31B17Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b17c: 0x8d020008  lw          $v0, 0x8($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x31B17Cu)))));
        // 0x31b180: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x31b184: 0xad020008  sw          $v0, 0x8($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B184u);
        // 0x31b188: 0xdd060018  ld          $a2, 0x18($t0)
        SET_GPR_U64(ctx, 6, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B188u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b18c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x31b18c: 0x3c050200  lui         $a1, 0x200
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x31b190: 0xdd040020  ld          $a0, 0x20($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31B190u)));
        // 0x31b194: 0x8d070008  lw          $a3, 0x8($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31B194u)))));
        // 0x31b198: 0x8d03000c  lw          $v1, 0xC($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31B198u)))));
        // 0x31b19c: 0xc41026  xor         $v0, $a2, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 ^ bb_r4));
        // 0x31b1a0: 0x442024  and         $a0, $v0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x31b1a4: 0xe31826  xor         $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r7 ^ bb_r3));
        // 0x31b1a8: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        // 0x31b1ac: 0x671824  and         $v1, $v1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r7));
        // 0x31b1b0: 0xfd020028  sd          $v0, 0x28($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 40), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31B1B0u);
        // 0x31b1b4: 0xfd040030  sd          $a0, 0x30($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 48), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31B1B4u);
        // 0x31b1b8: 0xad030010  sw          $v1, 0x10($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31B1B8u);
        // 0x31b1bc: 0x8d627a78  lw          $v0, 0x7A78($t3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 11), 31352), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31B1BCu)))));
        // 0x31b1c0: 0x452824  and         $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x31b1c4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x31b1c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x31b1c8: 0x2117a  dsrl        $v0, $v0, 5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
        if (branch_taken_0x31b1c4) {
            ctx->pc = 0x31B1ECu;
            goto label_31b1ec;
        }
    }
    // 0x31b1cc: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x31b1d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31b1d0u;
    {
        const bool branch_taken_0x31b1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1D0u;
        // 0x31b1d4: 0x8d627a78  lw          $v0, 0x7A78($t3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 31352), 0x31b1d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b1d0) {
            ctx->pc = 0x31B1F0u;
            goto label_31b1f0;
        }
    }
    // 0x31b1d8: 0x140202d  daddu       $a0, $t2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b1dc: 0xc0c6d04  jal         func_31B410
    SET_GPR_U32(ctx, 31, 0x31B1E4u);
    // 0x31b1e0: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B410_0x31b410, 0x31b410u, 0x31b1e4u)) {
        return;
    }
label_31b1e4:
    // 0x31b1e4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x31b1e4u;
    {
        const bool branch_taken_0x31b1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1E4u;
        // 0x31b1e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31b1e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b1e4) {
            ctx->pc = 0x31B2D4u;
            goto label_31b2d4;
        }
    }
label_31b1ec:
    // 0x31b1ec: 0x8d627a78  lw          $v0, 0x7A78($t3)
    ctx->pc = 0x31b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 11), 31352), 0x31b1ecu));
label_31b1f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31b1f0: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x31b1f4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b1f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31b1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b1fc: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31b1f8) {
            ctx->pc = 0x31B210u;
            goto label_31b210;
        }
    }
    // 0x31b200: 0xc0c6d2e  jal         func_31B4B8
    SET_GPR_U32(ctx, 31, 0x31B208u);
    // 0x31b204: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B4B8_0x31b4b8, 0x31b4b8u, 0x31b208u)) {
        return;
    }
label_31b208:
    // 0x31b208: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x31b208u;
    {
        const bool branch_taken_0x31b208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B208u;
        // 0x31b20c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31b20cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b208) {
            ctx->pc = 0x31B2D4u;
            goto label_31b2d4;
        }
    }
    ctx->pc = 0x31B210u;
label_31b210:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f0 = 0.0f;
        // 0x31b210: 0xdd030018  ld          $v1, 0x18($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), ctx->pc = 0x31B210u)));
        // 0x31b214: 0x100282d  daddu       $a1, $t0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r8 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b218: 0xfd030000  sd          $v1, 0x0($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B218u);
        // 0x31b21c: 0x91220060  lbu         $v0, 0x60($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B21Cu))));
        // 0x31b220: 0xa1020068  sb          $v0, 0x68($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 104), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B220u);
        // 0x31b224: 0x91230061  lbu         $v1, 0x61($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 97), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B224u))));
        // 0x31b228: 0xa1030069  sb          $v1, 0x69($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 105), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B228u);
        // 0x31b22c: 0x91220062  lbu         $v0, 0x62($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 98), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B22Cu))));
        // 0x31b230: 0xa102006a  sb          $v0, 0x6A($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 106), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B230u);
        // 0x31b234: 0x91230063  lbu         $v1, 0x63($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 99), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B234u))));
        // 0x31b238: 0xa103006b  sb          $v1, 0x6B($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 107), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B238u);
        // 0x31b23c: 0x91220067  lbu         $v0, 0x67($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 103), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B23Cu))));
        // 0x31b240: 0xa102006f  sb          $v0, 0x6F($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 111), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B240u);
        // 0x31b244: 0x91230066  lbu         $v1, 0x66($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 102), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B244u))));
        // 0x31b248: 0xa103006e  sb          $v1, 0x6E($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 110), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B248u);
        // 0x31b24c: 0x91220064  lbu         $v0, 0x64($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B24Cu))));
        // 0x31b250: 0xa102006c  sb          $v0, 0x6C($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 108), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B250u);
        // 0x31b254: 0x91230065  lbu         $v1, 0x65($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 101), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B254u))));
        // 0x31b258: 0xa103006d  sb          $v1, 0x6D($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 109), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B258u);
        // 0x31b25c: 0x91220068  lbu         $v0, 0x68($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B25Cu))));
        // 0x31b260: 0xa1020070  sb          $v0, 0x70($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 112), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B260u);
        // 0x31b264: 0x9123006b  lbu         $v1, 0x6B($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 107), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B264u))));
        // 0x31b268: 0xa1030073  sb          $v1, 0x73($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 115), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B268u);
        // 0x31b26c: 0x91220069  lbu         $v0, 0x69($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 105), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B26Cu))));
        // 0x31b270: 0xa1020071  sb          $v0, 0x71($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 113), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B270u);
        // 0x31b274: 0x9123006a  lbu         $v1, 0x6A($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 106), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B274u))));
        // 0x31b278: 0xa1030072  sb          $v1, 0x72($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 114), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B278u);
        // 0x31b27c: 0x9122006c  lbu         $v0, 0x6C($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 108), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B27Cu))));
        // 0x31b280: 0xa1020074  sb          $v0, 0x74($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 116), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B280u);
        // 0x31b284: 0x9123006d  lbu         $v1, 0x6D($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 109), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B284u))));
        // 0x31b288: 0xa1030075  sb          $v1, 0x75($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 117), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B288u);
        // 0x31b28c: 0x9122006e  lbu         $v0, 0x6E($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 110), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B28Cu))));
        // 0x31b290: 0xa1020076  sb          $v0, 0x76($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 118), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B290u);
        // 0x31b294: 0x9123006f  lbu         $v1, 0x6F($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 111), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B294u))));
        // 0x31b298: 0xa1030077  sb          $v1, 0x77($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 119), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B298u);
        // 0x31b29c: 0x91220070  lbu         $v0, 0x70($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B29Cu))));
        // 0x31b2a0: 0xa1020078  sb          $v0, 0x78($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 120), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2A0u);
        // 0x31b2a4: 0x91230071  lbu         $v1, 0x71($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 113), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2A4u))));
        // 0x31b2a8: 0xa1030079  sb          $v1, 0x79($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 121), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2A8u);
        // 0x31b2ac: 0x91220072  lbu         $v0, 0x72($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 114), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2ACu))));
        // 0x31b2b0: 0xa102007a  sb          $v0, 0x7A($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 122), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2B0u);
        // 0x31b2b4: 0x91230073  lbu         $v1, 0x73($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 115), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2B4u))));
        // 0x31b2b8: 0xa103007b  sb          $v1, 0x7B($t0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 123), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2B8u);
        // 0x31b2bc: 0xc5200074  lwc1        $f0, 0x74($t1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B2BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31b2c0: 0xe500007c  swc1        $f0, 0x7C($t0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 124), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x31B2C0u); }
        // 0x31b2c4: 0xc5210078  lwc1        $f1, 0x78($t1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x31B2C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x31b2c8: 0xc0c6cb8  jal         func_31B2E0
    SET_GPR_U32(ctx, 31, 0x31B2D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2C8u;
    // 0x31b2cc: 0xe5010080  swc1        $f1, 0x80($t0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 8), 128), bits, 0x31b2ccu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B2E0_0x31b2e0, 0x31b2e0u, 0x31b2d0u)) {
        return;
    }
label_31b2d0:
    // 0x31b2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31b2d0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31b2d0u));
label_31b2d4:
    // 0x31b2d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31b2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31b2dc: 0x0  nop
    // NOP
    ctx->pc = 0x31b2e0u;
}