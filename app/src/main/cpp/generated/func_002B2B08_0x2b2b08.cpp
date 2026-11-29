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

// Function: func_002B2B08
// Address: 0x2b2b08 - 0x2b2b78
void func_002B2B08_0x2b2b08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B2B08_0x2b2b08");
#endif

    ctx->pc = 0x2b2b08u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        // 0x2b2b08: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2b2b0c: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2b2b10: 0xa0a20070  sb          $v0, 0x70($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 112), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2B10u);
        // 0x2b2b14: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2b2b18: 0xa0a300a4  sb          $v1, 0xA4($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 164), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2B18u);
        // 0x2b2b1c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2b2b20: 0xaca00018  sw          $zero, 0x18($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2B20u);
        // 0x2b2b24: 0xa0a0003c  sb          $zero, 0x3C($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 60), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2B24u);
        // 0x2b2b28: 0x8ca2008c  lw          $v0, 0x8C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 140), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2B28u)))));
        // 0x2b2b2c: 0x94420002  lhu         $v0, 0x2($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2B2Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b2b30: 0x50440002  beql        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2b2b30u;
    {
        const bool branch_taken_0x2b2b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2b2b30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2B30u;
            // 0x2b2b34: 0xa4a00062  sh          $zero, 0x62($a1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 5), 98), (uint16_t)GPR_U32(ctx, 0), 0x2b2b34u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2B3Cu;
            goto label_2b2b3c;
        }
    }
    // 0x2b2b38: 0xa4a20062  sh          $v0, 0x62($a1)
    ctx->pc = 0x2b2b38u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 5), 98), (uint16_t)GPR_U32(ctx, 2), 0x2b2b38u);
label_2b2b3c:
    {
        uint64_t bb_r2 = 0;
        // 0x2b2b3c: 0x8ca2008c  lw          $v0, 0x8C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 140), ctx->pc = 0x2B2B3Cu)))));
        // 0x2b2b40: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x2b2b44: 0x94420004  lhu         $v0, 0x4($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2B44u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b2b48: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2b2b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b2b48) {
            // 0x2b2b4c: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->pc = 0x2B2B50u;
            goto label_2b2b50;
        }
    }
    ctx->pc = 0x2B2B50u;
label_2b2b50:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2b2b50: 0xa4a200a6  sh          $v0, 0xA6($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 166), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x2B2B50u);
        // 0x2b2b54: 0x8ca2008c  lw          $v0, 0x8C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 140), ctx->pc = 0x2B2B54u)))));
        // 0x2b2b58: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x2b2b5c: 0x94420006  lhu         $v0, 0x6($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2B5Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b2b60: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2b2b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b2b60) {
            // 0x2b2b64: 0x240200e0  addiu       $v0, $zero, 0xE0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
            ctx->pc = 0x2B2B68u;
            goto label_2b2b68;
        }
    }
label_2b2b68:
    // 0x2b2b68: 0xa4a200a8  sh          $v0, 0xA8($a1)
    ctx->pc = 0x2b2b68u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 5), 168), (uint16_t)GPR_U32(ctx, 2), 0x2b2b68u);
    // 0x2b2b6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2b70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b2b74: 0x0  nop
    // NOP
    ctx->pc = 0x2b2b78u;
}