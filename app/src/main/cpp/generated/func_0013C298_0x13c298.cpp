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

// Function: func_0013C298
// Address: 0x13c298 - 0x13c318
void func_0013C298_0x13c298(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013C298_0x13c298");
#endif

    if (__builtin_expect(ctx->pc != 0x13c298u, 0)) {
        switch (ctx->pc) {
            case 0x13c2c0u: goto label_13c2c0;
            case 0x13c2d0u: goto label_13c2d0;
            case 0x13c2d8u: goto label_13c2d8;
            default: break;
        }
    }

    ctx->pc = 0x13c298u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x13c298: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x13c29c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C29Cu);
        // 0x13c2a0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13c2a4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C2A4u);
        // 0x13c2a8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C2A8u);
        // 0x13c2ac: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C2ACu);
        // 0x13c2b0: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13c2b4: 0xae000090  sw          $zero, 0x90($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C2B4u);
        // 0x13c2b8: 0xc0aaefa  jal         func_2ABBE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x13C2C0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x13c2bc: 0x26120098  addiu       $s2, $s0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_restartAnim_0x2abbe8, 0x2abbe8u, 0x13c2c0u)) {
        return;
    }
    ctx->pc = 0x13C2C0u;
label_13c2c0:
    {
        uint64_t bb_r2 = 0;
        // 0x13c2c0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x13c2c4: 0xa202001c  sb          $v0, 0x1C($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13C2C4u);
        // 0x13c2c8: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13c2cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_13c2d0:
    // 0x13c2d0: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x13C2D8u);
    // 0x13c2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x13c2d8u)) {
        return;
    }
    ctx->pc = 0x13C2D8u;
label_13c2d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x13c2d8: 0x112080  sll         $a0, $s1, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r17), 2)))));
        // 0x13c2dc: 0x26230001  addiu       $v1, $s1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x13c2e0: 0x2442021  addu        $a0, $s2, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r4))))));
        // 0x13c2e4: 0x3071ffff  andi        $s1, $v1, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x13c2e8: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x13C2E8u);
        // 0x13c2ec: 0x2e220004  sltiu       $v0, $s1, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x13c2f0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x13c2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x13c2f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x13c2f0) {
            ctx->pc = 0x13C2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c2d0;
        }
    }
    ctx->pc = 0x13C2F8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13c2f8: 0xae000094  sw          $zero, 0x94($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0), ctx->pc = 0x13C2F8u);
        // 0x13c2fc: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x13C2FCu));
        // 0x13c300: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x13C300u));
        // 0x13c304: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13C304u));
        // 0x13c308: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x13C308u));
    }
    // 0x13c30c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13c310: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13c314: 0x0  nop
    // NOP
    ctx->pc = 0x13c318u;
}