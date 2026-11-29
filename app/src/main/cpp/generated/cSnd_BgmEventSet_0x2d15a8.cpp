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

// Function: cSnd_BgmEventSet
// Address: 0x2d15a8 - 0x2d1610
void cSnd_BgmEventSet_0x2d15a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEventSet_0x2d15a8");
#endif

    if (__builtin_expect(ctx->pc != 0x2d15a8u, 0)) {
        switch (ctx->pc) {
            case 0x2d15ccu: goto label_2d15cc;
            case 0x2d15f4u: goto label_2d15f4;
            default: break;
        }
    }

    ctx->pc = 0x2d15a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2d15a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2d15ac: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D15ACu);
        // 0x2d15b0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D15B0u);
        // 0x2d15b4: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d15b8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D15B8u);
        // 0x2d15bc: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d15c0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D15C0u);
        // 0x2d15c4: 0xc0b488a  jal         func_2D2228
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2D15CCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2d15c8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_AllocBgmNode_0x2d2228, 0x2d2228u, 0x2d15ccu)) {
        return;
    }
    ctx->pc = 0x2D15CCu;
label_2d15cc:
    // 0x2d15cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2d15cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d15d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d15cc) {
            ctx->pc = 0x2D15F4u;
            goto label_2d15f4;
        }
    }
    // 0x2d15d4: 0x3c08ffff  lui         $t0, 0xFFFF
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x2d15d8: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15dc: 0x220482d  daddu       $t1, $s1, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15e0: 0x240502d  daddu       $t2, $s2, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15e4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15e8: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d15ec: 0xc0b3270  jal         func_2CC9C0
    SET_GPR_U32(ctx, 31, 0x2D15F4u);
    // 0x2d15f0: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmNodeSet_0x2cc9c0, 0x2cc9c0u, 0x2d15f4u)) {
        return;
    }
    ctx->pc = 0x2D15F4u;
label_2d15f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d15f4: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D15F4u));
        // 0x2d15f8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D15F8u));
        // 0x2d15fc: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D15FCu));
        // 0x2d1600: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D1600u));
    }
    // 0x2d1604: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d1608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d160c: 0x0  nop
    // NOP
    ctx->pc = 0x2d1610u;
}