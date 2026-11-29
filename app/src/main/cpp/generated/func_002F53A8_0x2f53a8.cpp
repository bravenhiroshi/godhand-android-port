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

// Function: func_002F53A8
// Address: 0x2f53a8 - 0x2f5448
void func_002F53A8_0x2f53a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F53A8_0x2f53a8");
#endif

    ctx->pc = 0x2f53a8u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f53a8: 0x8c830110  lw          $v1, 0x110($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 272), ctx->pc = 0x2F53A8u)))));
        // 0x2f53ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2f53b0: 0x8c860114  lw          $a2, 0x114($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 276), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F53B0u));
        // 0x2f53b4: 0x8062018c  lb          $v0, 0x18C($v1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 396), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F53B4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2f53b8: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x2f53b8u;
    {
        const bool branch_taken_0x2f53b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53B8u;
        // 0x2f53bc: 0xac8202b0  sw          $v0, 0x2B0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 688), GPR_U32(ctx, 2), 0x2f53bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f53b8) {
            ctx->pc = 0x2F53FCu;
            goto label_2f53fc;
        }
    }
    // 0x2f53c0: 0x806500be  lb          $a1, 0xBE($v1)
    ctx->pc = 0x2f53c0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 190), 0x2f53c0u));
    // 0x2f53c4: 0x4a0001e  bltz        $a1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2f53c4 = (GPR_S64(ctx, 5) < 0);
        // 0x2f53c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f53c4) {
            ctx->pc = 0x2F5440u;
            goto label_2f5440;
        }
    }
    ctx->pc = 0x2F53CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2f53cc: 0x90c202b4  lbu         $v0, 0x2B4($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 692), ctx->pc = 0x2F53CCu))));
        // 0x2f53d0: 0xa2182a  slt         $v1, $a1, $v0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f53d4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f53d4u;
    {
        const bool branch_taken_0x2f53d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53D4u;
        // 0x2f53d8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x2f53d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f53d4) {
            ctx->pc = 0x2F53F0u;
            goto label_2f53f0;
        }
    }
    ctx->pc = 0x2F53DCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2f53dc: 0x8cc30278  lw          $v1, 0x278($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 632), ctx->pc = 0x2F53DCu)))));
        // 0x2f53e0: 0x51080  sll         $v0, $a1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x2f53e4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f53e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2f53e8u;
    {
        const bool branch_taken_0x2f53e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F53ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53E8u;
        // 0x2f53ec: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2f53ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f53e8) {
            ctx->pc = 0x2F53F4u;
            goto label_2f53f4;
        }
    }
label_2f53f0:
    // 0x2f53f0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f53f4:
    // 0x2f53f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2f53f4u;
    {
        const bool branch_taken_0x2f53f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f53f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F53F4u;
            // 0x2f53f8: 0x8c850114  lw          $a1, 0x114($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 276), 0x2f53f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5404u;
            goto label_2f5404;
        }
    }
    ctx->pc = 0x2F53FCu;
label_2f53fc:
    // 0x2f53fc: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2f53fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f5400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f53fc) {
            ctx->pc = 0x2F5440u;
            goto label_2f5440;
        }
    }
    ctx->pc = 0x2F5404u;
label_2f5404:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2f5404: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f5408: 0x8c8402b0  lw          $a0, 0x2B0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 688), ctx->pc = 0x2F5408u)))));
        // 0x2f540c: 0x90a302b4  lbu         $v1, 0x2B4($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F540Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2f5410: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2f5410u;
    {
        const bool branch_taken_0x2f5410 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x2F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5410u;
        // 0x2f5414: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x2f5414u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5410) {
            ctx->pc = 0x2F541Cu;
            goto label_2f541c;
        }
    }
    // 0x2f5418: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2f541c:
    // 0x2f541c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f541cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f5420: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2f5420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f5424: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x2f5420) {
            ctx->pc = 0x2F5438u;
            goto label_2f5438;
        }
    }
    ctx->pc = 0x2F5428u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2f5428: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x2F5428u)))));
        // 0x2f542c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f5430: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2f5430u;
    {
        const bool branch_taken_0x2f5430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5430u;
        // 0x2f5434: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2f5434u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5430) {
            ctx->pc = 0x2F543Cu;
            goto label_2f543c;
        }
    }
label_2f5438:
    // 0x2f5438: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f543c:
    // 0x2f543c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f543cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5440:
    // 0x2f5440: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f5444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5448u;
}