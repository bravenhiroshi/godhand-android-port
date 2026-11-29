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

// Function: UpdateObj0000Fields_34F6C0
// Address: 0x34f6c0 - 0x34f718
void UpdateObj0000Fields_34F6C0_0x34f6c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateObj0000Fields_34F6C0_0x34f6c0");
#endif

    if (__builtin_expect(ctx->pc != 0x34f6c0u, 0)) {
        switch (ctx->pc) {
            case 0x34f6dcu: goto label_34f6dc;
            case 0x34f6e4u: goto label_34f6e4;
            case 0x34f6ecu: goto label_34f6ec;
            case 0x34f6f4u: goto label_34f6f4;
            case 0x34f6fcu: goto label_34f6fc;
            case 0x34f704u: goto label_34f704;
            default: break;
        }
    }

    ctx->pc = 0x34f6c0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34f6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34f6c4: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F6C4u);
        // 0x34f6c8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f6cc: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34f6d0: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F6D0u);
        // 0x34f6d4: 0xc0d3e8a  jal         func_34FA28
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34F6DCu))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34f6d8: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034FA28_0x34fa28, 0x34fa28u, 0x34f6dcu)) {
        return;
    }
label_34f6dc:
    // 0x34f6dc: 0xc0d3dc6  jal         func_34F718
    SET_GPR_U32(ctx, 31, 0x34F6E4u);
    // 0x34f6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F718_0x34f718, 0x34f718u, 0x34f6e4u)) {
        return;
    }
label_34f6e4:
    // 0x34f6e4: 0xc0d3eb6  jal         func_34FAD8
    SET_GPR_U32(ctx, 31, 0x34F6ECu);
    // 0x34f6e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034FAD8_0x34fad8, 0x34fad8u, 0x34f6ecu)) {
        return;
    }
label_34f6ec:
    // 0x34f6ec: 0xc0d3e4c  jal         func_34F930
    SET_GPR_U32(ctx, 31, 0x34F6F4u);
    // 0x34f6f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F930_0x34f930, 0x34f930u, 0x34f6f4u)) {
        return;
    }
label_34f6f4:
    // 0x34f6f4: 0xc0d3edc  jal         func_34FB70
    SET_GPR_U32(ctx, 31, 0x34F6FCu);
    // 0x34f6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034FB70_0x34fb70, 0x34fb70u, 0x34f6fcu)) {
        return;
    }
label_34f6fc:
    // 0x34f6fc: 0xc0d3f08  jal         func_34FC20
    SET_GPR_U32(ctx, 31, 0x34F704u);
    // 0x34f700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034FC20_0x34fc20, 0x34fc20u, 0x34f704u)) {
        return;
    }
    ctx->pc = 0x34F704u;
label_34f704:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f704: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34F704u));
        // 0x34f708: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34F708u));
    }
    // 0x34f70c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34f710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34f714: 0x0  nop
    // NOP
    ctx->pc = 0x34f718u;
}