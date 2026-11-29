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

// Function: func_0035F288
// Address: 0x35f288 - 0x35f3c8
void func_0035F288_0x35f288(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035F288_0x35f288");
#endif

    ctx->pc = 0x35f288u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35f288: 0x8ca30000  lw          $v1, 0x0($a1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x35F288u));
        // 0x35f28c: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x35f290: 0x24020002  addiu       $v0, $zero, 0x2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35f294: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x35f294u;
    {
        const bool branch_taken_0x35f294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35F298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F294u;
        // 0x35f298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x35f298u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f294) {
            ctx->pc = 0x35F2F8u;
            goto label_35f2f8;
        }
    }
    // 0x35f29c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x35f29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x35f2a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35f2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35f2a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x35f2a0) {
            ctx->pc = 0x35F2C0u;
            goto label_35f2c0;
        }
    }
    // 0x35f2a8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35f2ac: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x35f2acu;
    {
        const bool branch_taken_0x35f2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35f2ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F2ACu;
            // 0x35f2b0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3), 0x35f2b0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F2D0u;
            goto label_35f2d0;
        }
    }
    ctx->pc = 0x35F2B4u;
    // 0x35f2b4: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x35f2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35f2b8: 0x3c060046  lui         $a2, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x35f2b4) {
            ctx->pc = 0x35F3A8u;
            goto label_35f3a8;
        }
    }
    // 0x35f2bc: 0x0  nop
    // NOP
label_35f2c0:
    // 0x35f2c0: 0x50620019  beql        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x35f2c0u;
    {
        const bool branch_taken_0x35f2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35f2c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F2C0u;
            // 0x35f2c4: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3), 0x35f2c4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F328u;
            goto label_35f328;
        }
    }
    ctx->pc = 0x35F2C8u;
    // 0x35f2c8: 0x10000037  b           . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x35f2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35f2cc: 0x3c060046  lui         $a2, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x35f2c8) {
            ctx->pc = 0x35F3A8u;
            goto label_35f3a8;
        }
    }
    ctx->pc = 0x35F2D0u;
label_35f2d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x35f2d0: 0x8ca20004  lw          $v0, 0x4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x35F2D0u)))));
        // 0x35f2d4: 0x8ca30044  lw          $v1, 0x44($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35F2D4u)))));
        // 0x35f2d8: 0xacc20004  sw          $v0, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F2D8u);
        // 0x35f2dc: 0xacc30008  sw          $v1, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F2DCu);
        // 0x35f2e0: 0x8ca2000c  lw          $v0, 0xC($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F2E0u)))));
        // 0x35f2e4: 0xacc2000c  sw          $v0, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F2E4u);
        // 0x35f2e8: 0x8ca30008  lw          $v1, 0x8($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F2E8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35f2ec: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x35f2ecu;
    {
        const bool branch_taken_0x35f2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F2ECu;
        // 0x35f2f0: 0xacc30010  sw          $v1, 0x10($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3), 0x35f2f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f2ec) {
            ctx->pc = 0x35F3B8u;
            goto label_35f3b8;
        }
    }
    // 0x35f2f4: 0x0  nop
    ctx->pc = 0x35f2f4u;
    // NOP
label_35f2f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x35f2f8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x35f2fc: 0x8ca30004  lw          $v1, 0x4($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35F2FCu)))));
        // 0x35f300: 0xacc20000  sw          $v0, 0x0($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F300u);
        // 0x35f304: 0xacc30004  sw          $v1, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F304u);
        // 0x35f308: 0x8ca20044  lw          $v0, 0x44($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F308u)))));
        // 0x35f30c: 0xacc20008  sw          $v0, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F30Cu);
        // 0x35f310: 0x8ca3000c  lw          $v1, 0xC($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F310u)))));
        // 0x35f314: 0xacc3000c  sw          $v1, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F314u);
        // 0x35f318: 0x8ca20008  lw          $v0, 0x8($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F318u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35f31c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x35f31cu;
    {
        const bool branch_taken_0x35f31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F31Cu;
        // 0x35f320: 0xacc20010  sw          $v0, 0x10($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2), 0x35f320u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f31c) {
            ctx->pc = 0x35F3B8u;
            goto label_35f3b8;
        }
    }
    // 0x35f324: 0x0  nop
    ctx->pc = 0x35f324u;
    // NOP
label_35f328:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x35f328: 0x8ca20004  lw          $v0, 0x4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x35F328u)))));
        // 0x35f32c: 0x8ca30044  lw          $v1, 0x44($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35F32Cu)))));
        // 0x35f330: 0xacc20004  sw          $v0, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F330u);
        // 0x35f334: 0xacc30008  sw          $v1, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F334u);
        // 0x35f338: 0x8ca20014  lw          $v0, 0x14($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F338u)))));
        // 0x35f33c: 0x8ca3000c  lw          $v1, 0xC($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F33Cu)))));
        // 0x35f340: 0xacc20014  sw          $v0, 0x14($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F340u);
        // 0x35f344: 0xacc3000c  sw          $v1, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F344u);
        // 0x35f348: 0x8ca20024  lw          $v0, 0x24($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F348u)))));
        // 0x35f34c: 0x8ca30008  lw          $v1, 0x8($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F34Cu)))));
        // 0x35f350: 0xacc20024  sw          $v0, 0x24($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 36), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F350u);
        // 0x35f354: 0xacc30010  sw          $v1, 0x10($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F354u);
        // 0x35f358: 0x8ca20044  lw          $v0, 0x44($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F358u)))));
        // 0x35f35c: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x35f360: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x35f364: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x35f368: 0xacc20018  sw          $v0, 0x18($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F368u);
        // 0x35f36c: 0x8ca3001c  lw          $v1, 0x1C($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F36Cu)))));
        // 0x35f370: 0xacc3001c  sw          $v1, 0x1C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 28), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F370u);
        // 0x35f374: 0x8ca40018  lw          $a0, 0x18($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35F374u)))));
        // 0x35f378: 0xacc40020  sw          $a0, 0x20($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35F378u);
        // 0x35f37c: 0x8ca20044  lw          $v0, 0x44($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35F37Cu)))));
        // 0x35f380: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x35f384: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x35f388: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x35f38c: 0xacc20028  sw          $v0, 0x28($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35F38Cu);
        // 0x35f390: 0x8ca3002c  lw          $v1, 0x2C($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35F390u)))));
        // 0x35f394: 0xacc3002c  sw          $v1, 0x2C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35F394u);
        // 0x35f398: 0x8ca20028  lw          $v0, 0x28($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35F398u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x35f39c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x35f39cu;
    {
        const bool branch_taken_0x35f39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F39Cu;
        // 0x35f3a0: 0xacc20030  sw          $v0, 0x30($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 48), GPR_U32(ctx, 2), 0x35f3a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f39c) {
            ctx->pc = 0x35F3B8u;
            goto label_35f3b8;
        }
    }
    // 0x35f3a4: 0x0  nop
    ctx->pc = 0x35f3a4u;
    // NOP
label_35f3a8:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x35f3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x35F3A8u));
        // 0x35f3ac: 0x24c69f20  addiu       $a2, $a2, -0x60E0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294942496)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x35f3b0: 0x80d7ef6  j           func_35FBD8
    // 0x35f3b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x35FBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FBD8u, 0x35F3B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_35f3b8:
    // 0x35f3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f3b8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x35f3b8u));
    // 0x35f3bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35f3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35f3c4: 0x0  nop
    // NOP
    ctx->pc = 0x35f3c8u;
}