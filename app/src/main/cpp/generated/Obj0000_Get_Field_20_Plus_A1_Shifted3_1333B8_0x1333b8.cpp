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

// Function: Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8
// Address: 0x1333b8 - 0x133408
void Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8_0x1333b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8_0x1333b8");
#endif

    ctx->pc = 0x1333b8u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1333b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x1333bc: 0x8c820020  lw          $v0, 0x20($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1333BCu));
        // 0x1333c0: 0x528c0  sll         $a1, $a1, 3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 3)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1333c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1333c8: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1333C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1333CCu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1333cc: 0x0  nop
        // NOP
        // 0x1333d0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 432)))));
        // 0x1333d4: 0x0  nop
        // NOP
        // 0x1333d8: 0x27bd01a0  addiu       $sp, $sp, 0x1A0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 416)))));
        // 0x1333dc: 0x0  nop
        // NOP
        // 0x1333e0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 416)))));
        // 0x1333e4: 0x0  nop
        // NOP
        // 0x1333e8: 0x27bd0170  addiu       $sp, $sp, 0x170
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 368)))));
        // 0x1333ec: 0x0  nop
        // NOP
        // 0x1333f0: 0x27bd0160  addiu       $sp, $sp, 0x160
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 352)))));
        // 0x1333f4: 0x0  nop
        // NOP
        // 0x1333f8: 0x27bd0170  addiu       $sp, $sp, 0x170
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 368)))));
        // 0x1333fc: 0x0  nop
        // NOP
        // 0x133400: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x133404: 0x0  nop
        // NOP
        ctx->pc = 0x133408u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
