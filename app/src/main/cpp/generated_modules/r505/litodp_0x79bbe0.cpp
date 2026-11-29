#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r505_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r505
{
// Function: litodp
// Address: 0x79bbe0 - 0x79bc98
void litodp_0x79bbe0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("litodp_0x79bbe0");
#endif

    if (__builtin_expect(ctx->pc != 0x79bbe0u, 0)) {
        switch (ctx->pc) {
            case 0x79bc60u: goto label_79bc60;
            case 0x79bc8cu: goto label_79bc8c;
            default: break;
        }
    }


    ctx->pc = 0x79bbe0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bbe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x79bbe4: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x79bbe8: 0x41fc2  srl         $v1, $a0, 31
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
        // 0x79bbec: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BBECu);
        // 0x79bbf0: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BBF0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79bbf4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79bbf4u;
    {
        const bool branch_taken_0x79bbf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x79BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBF4u;
        // 0x79bbf8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3), 0x79bbf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bbf4) {
            ctx->pc = 0x79BC08u;
            goto label_79bc08;
        }
    }
    // 0x79bbfc: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79bc00: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x79bc00u;
    {
        const bool branch_taken_0x79bc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC00u;
        // 0x79bc04: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x79bc04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc00) {
            ctx->pc = 0x79BC84u;
            goto label_79bc84;
        }
    }
label_79bc08:
    // 0x79bc08: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79bc0c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x79bc0cu;
    {
        const bool branch_taken_0x79bc0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC0Cu;
        // 0x79bc10: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2), 0x79bc10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc0c) {
            ctx->pc = 0x79BC38u;
            goto label_79bc38;
        }
    }
    // 0x79bc14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x79bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x79bc18: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79bc18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x79bc1c: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        if (branch_taken_0x79bc18) {
            ctx->pc = 0x79BC30u;
            goto label_79bc30;
        }
    }
    ctx->pc = 0x79BC20u;
    {
        uint64_t bb_r2 = 0;
        // 0x79bc20: 0x3402c1e0  ori         $v0, $zero, 0xC1E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49632));
        // 0x79bc24: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79bc28: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x79bc28u;
    {
        const bool branch_taken_0x79bc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC28u;
        // 0x79bc2c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79bc2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc28) {
            ctx->pc = 0x79BC90u;
            goto label_79bc90;
        }
    }
label_79bc30:
    // 0x79bc30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79bc30u;
    {
        const bool branch_taken_0x79bc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC30u;
        // 0x79bc34: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2), 0x79bc34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc30) {
            ctx->pc = 0x79BC3Cu;
            goto label_79bc3c;
        }
    }
label_79bc38:
    // 0x79bc38: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x79bc38u;
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4), 0x79bc38u);
label_79bc3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x79bc3c: 0xdfa50010  ld          $a1, 0x10($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x79BC3Cu)));
        // 0x79bc40: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79bc44: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x79bc48: 0x45102b  sltu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79bc4c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x79bc4cu;
    {
        const bool branch_taken_0x79bc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC4Cu;
        // 0x79bc50: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x79bc50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc4c) {
            ctx->pc = 0x79BC84u;
            goto label_79bc84;
        }
    }
    ctx->pc = 0x79BC54u;
    {
        uint64_t bb_r6 = 0;
        // 0x79bc54: 0x2406ffff  addiu       $a2, $zero, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79bc58: 0x6313a  dsrl        $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> 4));
        // 0x79bc5c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79bc60:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79bc60: 0x51878  dsll        $v1, $a1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 << 1));
        // 0x79bc64: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x79bc68: 0x60282d  daddu       $a1, $v1, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79bc6c: 0xc3102b  sltu        $v0, $a2, $v1
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)bb_r3) ? 1 : 0);
        // 0x79bc70: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79bc74: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79bc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bc74) {
            ctx->pc = 0x79BC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79bc60;
        }
    }
    ctx->pc = 0x79BC7Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bc7c: 0xafa40008  sw          $a0, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 4), ctx->pc = 0x79BC7Cu);
        // 0x79bc80: 0xffa30010  sd          $v1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 3), ctx->pc = 0x79BC80u);
    }
label_79bc84:
    // 0x79bc84: 0xc1e6c66  jal         func_79B198
    SET_GPR_U32(ctx, 31, 0x79BC8Cu);
    // 0x79bc88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_d_0x79b198, 0x79B198u, 0x79BC8Cu)) {
        return;
    }
label_79bc8c:
    // 0x79bc8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79bc8cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79bc8cu));
label_79bc90:
    // 0x79bc90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79bc94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BC98u;
}
} // namespace gh_r505
