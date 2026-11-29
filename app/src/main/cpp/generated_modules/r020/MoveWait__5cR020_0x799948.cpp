#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r020_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r020
{
// Function: MoveWait__5cR020
// Address: 0x799948 - 0x7999f0
void MoveWait__5cR020_0x799948(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MoveWait__5cR020_0x799948");
#endif

    if (__builtin_expect(ctx->pc != 0x799948u, 0)) {
        switch (ctx->pc) {
            case 0x799960u: goto label_799960;
            default: break;
        }
    }


    ctx->pc = 0x799948u;

    {
        uint64_t bb_r5 = 0;
        // 0x799948: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79994c: 0x90a30001  lbu         $v1, 0x1($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79994Cu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799950: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799954: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x799950) {
            ctx->pc = 0x799968u;
            goto label_799968;
        }
    }
    // 0x799958: 0x5062001a  beql        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x799958u;
    {
        const bool branch_taken_0x799958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x799958) {
            ctx->pc = 0x79995Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799958u;
            // 0x79995c: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 8), 0x79995cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7999C4u;
            goto label_7999c4;
        }
    }
    ctx->pc = 0x799960u;
label_799960:
    // 0x799960: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799968u;
label_799968:
    {
        uint64_t bb_r2 = 0;
        // 0x799968: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x79996c: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x799970: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799974: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x799974u;
    {
        const bool branch_taken_0x799974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799974) {
            ctx->pc = 0x799978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799974u;
            // 0x799978: 0x90a20001  lbu         $v0, 0x1($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 1), 0x799978u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7999A0u;
            goto label_7999a0;
        }
    }
    ctx->pc = 0x79997Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79997c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x799980: 0xa0a00003  sb          $zero, 0x3($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799980u);
        // 0x799984: 0xa0a20000  sb          $v0, 0x0($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799984u);
        // 0x799988: 0xa0a00001  sb          $zero, 0x1($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799988u);
        // 0x79998c: 0xa0a00002  sb          $zero, 0x2($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79998Cu);
        // 0x799990: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31268), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799990u)))));
        // 0x799994: 0x34420800  ori         $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799998: 0x3e00008  jr          $ra
    ctx->pc = 0x799998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799998u;
        // 0x79999c: 0xac627a24  sw          $v0, 0x7A24($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31268), GPR_U32(ctx, 2), 0x79999cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7999A0u;
label_7999a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7999a0: 0x24030028  addiu       $v1, $zero, 0x28
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 40)))));
        // 0x7999a4: 0x90a40000  lbu         $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7999A4u))));
        // 0x7999a8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x7999ac: 0xaca30008  sw          $v1, 0x8($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7999ACu);
        // 0x7999b0: 0xa0a40000  sb          $a0, 0x0($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7999B0u);
        // 0x7999b4: 0xa0a20001  sb          $v0, 0x1($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7999B4u);
        // 0x7999b8: 0xa0a00002  sb          $zero, 0x2($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7999B8u);
        // 0x7999bc: 0xa0a00003  sb          $zero, 0x3($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7999BCu);
        // 0x7999c0: 0x8ca20008  lw          $v0, 0x8($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7999C0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7999c4:
    // 0x7999c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7999c8: 0x441ffe5  bgez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7999c8u;
    {
        const bool branch_taken_0x7999c8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x7999CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7999C8u;
        // 0x7999cc: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2), 0x7999ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7999c8) {
            ctx->pc = 0x799960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799960;
        }
    }
    ctx->pc = 0x7999D0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7999d0: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x7999d4: 0xa0a00003  sb          $zero, 0x3($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7999D4u);
        // 0x7999d8: 0xa0a20000  sb          $v0, 0x0($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7999D8u);
        // 0x7999dc: 0xa0a00001  sb          $zero, 0x1($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 1), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7999DCu);
        // 0x7999e0: 0xa0a00002  sb          $zero, 0x2($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7999E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7999e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7999E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7999ec: 0x0  nop
    // NOP
    ctx->pc = 0x7999f0u;
}
} // namespace gh_r020
