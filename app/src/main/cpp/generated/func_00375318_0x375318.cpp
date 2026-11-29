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

// Function: func_00375318
// Address: 0x375318 - 0x375380
void func_00375318_0x375318(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00375318_0x375318");
#endif

    if (__builtin_expect(ctx->pc != 0x375318u, 0)) {
        switch (ctx->pc) {
            case 0x375334u: goto label_375334;
            case 0x37533cu: goto label_37533c;
            case 0x375344u: goto label_375344;
            case 0x375364u: goto label_375364;
            case 0x37536cu: goto label_37536c;
            default: break;
        }
    }

    ctx->pc = 0x375318u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x375318: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37531c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x375320: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x375320u);
        // 0x375324: 0x3c100077  lui         $s0, 0x77
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)119 << 16));
        // 0x375328: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x375328u);
        // 0x37532c: 0xc0eca40  jal         func_3B2900
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x375334u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x375330: 0x2610a880  addiu       $s0, $s0, -0x5780 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944896));
    ctx->pc = 0x3B2900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2900u, 0x37532Cu, 0x375334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_375334:
    // 0x375334: 0xc0ddef2  jal         func_377BC8
    SET_GPR_U32(ctx, 31, 0x37533Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377BC8_0x377bc8, 0x377bc8u, 0x37533cu)) {
        return;
    }
label_37533c:
    // 0x37533c: 0xc0dd618  jal         func_375860
    SET_GPR_U32(ctx, 31, 0x375344u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00375860_0x375860, 0x375860u, 0x375344u)) {
        return;
    }
    ctx->pc = 0x375344u;
label_375344:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x375344: 0x3c030077  lui         $v1, 0x77
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x375348: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37534c: 0x2463a9c0  addiu       $v1, $v1, -0x5640
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945216)))));
        // 0x375350: 0x2442b1c0  addiu       $v0, $v0, -0x4E40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947264)))));
        // 0x375354: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x375354u);
        // 0x375358: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37535c: 0xc0dd63a  jal         func_3758E8
    SET_GPR_U32(ctx, 31, 0x375364u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37535Cu;
    // 0x375360: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x375360u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003758E8_0x3758e8, 0x3758e8u, 0x375364u)) {
        return;
    }
label_375364:
    // 0x375364: 0xc0dd63a  jal         func_3758E8
    SET_GPR_U32(ctx, 31, 0x37536Cu);
    // 0x375368: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003758E8_0x3758e8, 0x3758e8u, 0x37536cu)) {
        return;
    }
    ctx->pc = 0x37536Cu;
label_37536c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37536c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37536Cu));
        // 0x375370: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x375370u));
    }
    // 0x375374: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x375378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37537c: 0x0  nop
    // NOP
    ctx->pc = 0x375380u;
}