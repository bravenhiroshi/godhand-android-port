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

// Function: _sceFsIobSemaMK
// Address: 0x3b3858 - 0x3b38d0
void _sceFsIobSemaMK_0x3b3858(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceFsIobSemaMK_0x3b3858");
#endif

    if (__builtin_expect(ctx->pc != 0x3b3858u, 0)) {
        switch (ctx->pc) {
            case 0x3b3898u: goto label_3b3898;
            case 0x3b38b0u: goto label_3b38b0;
            default: break;
        }
    }

    ctx->pc = 0x3b3858u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3858: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3b385c: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3b3860: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3860u);
        // 0x3b3864: 0x3c100040  lui         $s0, 0x40
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b3868: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3868u);
        // 0x3b386c: 0x8e02aee8  lw          $v0, -0x5118($s0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3FAEE8u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b3870: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3b3870u;
    {
        const bool branch_taken_0x3b3870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3B3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3870u;
        // 0x3b3874: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b3874u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3870) {
            ctx->pc = 0x3B38BCu;
            goto label_3b38bc;
        }
    }
    ctx->pc = 0x3B3878u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3878: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b387c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3b3880: 0x24420080  addiu       $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128)))));
        // 0x3b3884: 0xafa30004  sw          $v1, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B3884u);
        // 0x3b3888: 0xafa20014  sw          $v0, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B3888u);
        // 0x3b388c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b3890: 0xc0ebf28  jal         func_3AFCA0
    SET_GPR_U32(ctx, 31, 0x3B3898u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3890u;
    // 0x3b3894: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3), 0x3b3894u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CreateSema_0x3afca0, 0x3afca0u, 0x3b3898u)) {
        return;
    }
    ctx->pc = 0x3B3898u;
label_3b3898:
    {
        uint64_t bb_r3 = 0;
        // 0x3b3898: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b389c: 0xae02aee8  sw          $v0, -0x5118($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294946536), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B389Cu);
        // 0x3b38a0: 0x24630090  addiu       $v1, $v1, 0x90
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 144)))));
        // 0x3b38a4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b38a8: 0xc0ebf28  jal         func_3AFCA0
    SET_GPR_U32(ctx, 31, 0x3B38B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B38A8u;
    // 0x3b38ac: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3), 0x3b38acu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CreateSema_0x3afca0, 0x3afca0u, 0x3b38b0u)) {
        return;
    }
label_3b38b0:
    // 0x3b38b0: 0x3c030040  lui         $v1, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x3b38b4: 0xac62aeec  sw          $v0, -0x5114($v1)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3FAEECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3FAEECu, _value); } while (0);
    // 0x3b38b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b38b8u));
label_3b38bc:
    // 0x3b38bc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x3b38bcu;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3b38bcu));
    // 0x3b38c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b38c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B38C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B38C8u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b38c8: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x3b38cc: 0x0  nop
        // NOP
        ctx->pc = 0x3b38d0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}