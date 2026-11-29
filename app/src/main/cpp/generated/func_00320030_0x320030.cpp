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

// Function: func_00320030
// Address: 0x320030 - 0x320080
void func_00320030_0x320030(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00320030_0x320030");
#endif

    if (__builtin_expect(ctx->pc != 0x320030u, 0)) {
        switch (ctx->pc) {
            case 0x320054u: goto label_320054;
            case 0x32006cu: goto label_32006c;
            default: break;
        }
    }

    ctx->pc = 0x320030u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x320030: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x320034: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x320038: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320038u);
        // 0x32003c: 0x8c6266a8  lw          $v0, 0x66A8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7866A8u));
        // 0x320040: 0x247066a8  addiu       $s0, $v1, 0x66A8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 26280)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x320044: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x320044u;
    {
        const bool branch_taken_0x320044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x320048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320044u;
        // 0x320048: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x320048u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320044) {
            ctx->pc = 0x32006Cu;
            goto label_32006c;
        }
    }
    // 0x32004c: 0xc0c7d28  jal         func_31F4A0
    SET_GPR_U32(ctx, 31, 0x320054u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031F4A0_0x31f4a0, 0x31f4a0u, 0x320054u)) {
        return;
    }
    ctx->pc = 0x320054u;
label_320054:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x320054: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x320058: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x32005c: 0x24a511f8  addiu       $a1, $a1, 0x11F8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4600)))));
        // 0x320060: 0x24c60da0  addiu       $a2, $a2, 0xDA0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 3488)))));
        // 0x320064: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x32006Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x320068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x32006cu)) {
        return;
    }
    ctx->pc = 0x32006Cu;
label_32006c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32006c: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x320070: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x320070u));
        // 0x320074: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x320074u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x320078: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32007c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x320080u;
}