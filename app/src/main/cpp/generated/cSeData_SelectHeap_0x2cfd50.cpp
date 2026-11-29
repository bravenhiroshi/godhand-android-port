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

// Function: cSeData_SelectHeap
// Address: 0x2cfd50 - 0x2cfe28
void cSeData_SelectHeap_0x2cfd50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSeData_SelectHeap_0x2cfd50");
#endif

    ctx->pc = 0x2cfd50u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2cfd50: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2cfd54: 0x8ca3002c  lw          $v1, 0x2C($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CFD54u)))));
        // 0x2cfd58: 0x2c620014  sltiu       $v0, $v1, 0x14
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2cfd5c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x2cfd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cfd60: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2cfd5c) {
            ctx->pc = 0x2CFE0Cu;
            goto label_2cfe0c;
        }
    }
    ctx->pc = 0x2CFD64u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2cfd64: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2cfd68: 0x2442cfc0  addiu       $v0, $v0, -0x3040
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954944)))));
        // 0x2cfd6c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2cfd70: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CFD70u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cfd74: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CFD7Cu: goto label_2cfd7c;
            case 0x2CFD90u: goto label_2cfd90;
            case 0x2CFDA4u: goto label_2cfda4;
            case 0x2CFE0Cu: goto label_2cfe0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFD74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CFD7Cu;
label_2cfd7c:
    {
        uint64_t bb_r3 = 0;
        // 0x2cfd7c: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2cfd80: 0x3c020060  lui         $v0, 0x60
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        // 0x2cfd84: 0x24634210  addiu       $v1, $v1, 0x4210
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16912)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cfd88: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x2cfd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cfd8c: 0x24422f80  addiu       $v0, $v0, 0x2F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12160));
        if (branch_taken_0x2cfd88) {
            ctx->pc = 0x2CFE1Cu;
            goto label_2cfe1c;
        }
    }
    ctx->pc = 0x2CFD90u;
label_2cfd90:
    {
        uint64_t bb_r3 = 0;
        // 0x2cfd90: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2cfd94: 0x3c020060  lui         $v0, 0x60
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        // 0x2cfd98: 0x24634210  addiu       $v1, $v1, 0x4210
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16912)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cfd9c: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2cfd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cfda0: 0x24422f80  addiu       $v0, $v0, 0x2F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12160));
        if (branch_taken_0x2cfd9c) {
            ctx->pc = 0x2CFE1Cu;
            goto label_2cfe1c;
        }
    }
label_2cfda4:
    // 0x2cfda4: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x2cfda8: 0x24030504  addiu       $v1, $zero, 0x504
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1284));
    // 0x2cfdac: 0x94447a50  lhu         $a0, 0x7A50($v0)
    ctx->pc = 0x2cfdacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x747A50u));
    // 0x2cfdb0: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2cfdb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x2cfdb4: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x2cfdb0) {
            ctx->pc = 0x2CFDECu;
            goto label_2cfdec;
        }
    }
    // 0x2cfdb8: 0x24020506  addiu       $v0, $zero, 0x506
    ctx->pc = 0x2cfdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1286));
    // 0x2cfdbc: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2cfdbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x2cfdc0: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x2cfdbc) {
            ctx->pc = 0x2CFDECu;
            goto label_2cfdec;
        }
    }
    // 0x2cfdc4: 0x24020801  addiu       $v0, $zero, 0x801
    ctx->pc = 0x2cfdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
    // 0x2cfdc8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2cfdc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x2cfdcc: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x2cfdc8) {
            ctx->pc = 0x2CFDECu;
            goto label_2cfdec;
        }
    }
    // 0x2cfdd0: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x2cfdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x2cfdd4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2cfdd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x2cfdd8: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x2cfdd4) {
            ctx->pc = 0x2CFDECu;
            goto label_2cfdec;
        }
    }
    // 0x2cfddc: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x2cfddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x2cfde0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2cfde0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x2cfde4: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x2cfde0) {
            ctx->pc = 0x2CFDF4u;
            goto label_2cfdf4;
        }
    }
    // 0x2cfde8: 0x3c020075  lui         $v0, 0x75
    ctx->pc = 0x2cfde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
label_2cfdec:
    // 0x2cfdec: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2cfdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cfdf0: 0x24424220  addiu       $v0, $v0, 0x4220 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16928));
        if (branch_taken_0x2cfdec) {
            ctx->pc = 0x2CFDF8u;
            goto label_2cfdf8;
        }
    }
label_2cfdf4:
    // 0x2cfdf4: 0x24424210  addiu       $v0, $v0, 0x4210
    ctx->pc = 0x2cfdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16912));
label_2cfdf8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2cfdf8: 0xaca20008  sw          $v0, 0x8($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 8), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2CFDF8u);
        // 0x2cfdfc: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2cfe00: 0x244236a0  addiu       $v0, $v0, 0x36A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 13984)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cfe04: 0x3e00008  jr          $ra
    ctx->pc = 0x2cfe04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE04u;
        // 0x2cfe08: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2), 0x2cfe08u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFE0Cu;
label_2cfe0c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2cfe0c: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2cfe10: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2cfe14: 0x24634210  addiu       $v1, $v1, 0x4210
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16912)))));
        // 0x2cfe18: 0x24423310  addiu       $v0, $v0, 0x3310
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 13072)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2cfe1c:
    // 0x2cfe1c: 0xaca2000c  sw          $v0, 0xC($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2), 0x2cfe1cu);
    // 0x2cfe20: 0x3e00008  jr          $ra
    ctx->pc = 0x2cfe20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE20u;
        // 0x2cfe24: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3), 0x2cfe24u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFE28u;
}