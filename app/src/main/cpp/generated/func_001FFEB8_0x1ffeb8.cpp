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

// Function: func_001FFEB8
// Address: 0x1ffeb8 - 0x1fff30
void func_001FFEB8_0x1ffeb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FFEB8_0x1ffeb8");
#endif

    if (__builtin_expect(ctx->pc != 0x1ffeb8u, 0)) {
        switch (ctx->pc) {
            case 0x1fff20u: goto label_1fff20;
            default: break;
        }
    }

    ctx->pc = 0x1ffeb8u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ffeb8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1ffebc: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1ffec0: 0x94437a50  lhu         $v1, 0x7A50($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
        // 0x1ffec4: 0x80502d  daddu       $t2, $a0, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ffec8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FFEC8u);
        // 0x1ffecc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x1ffed0: 0x30e700ff  andi        $a3, $a3, 0xFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 & (uint64_t)(uint16_t)255));
        // 0x1ffed4: 0x312900ff  andi        $t1, $t1, 0xFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 & (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1ffed8: 0x10a30002  beq         $a1, $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1ffed8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        // 0x1ffedc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x1ffed8) {
            ctx->pc = 0x1FFEE4u;
            goto label_1ffee4;
        }
    }
    // 0x1ffee0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1ffee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ffee4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ffee4: 0xa5420014  sh          $v0, 0x14($t2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 20), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x1FFEE4u);
        // 0x1ffee8: 0x140202d  daddu       $a0, $t2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r10 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ffeec: 0x240200ff  addiu       $v0, $zero, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x1ffef0: 0xc4c00000  lwc1        $f0, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FFEF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ffef4: 0xe5400004  swc1        $f0, 0x4($t2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1FFEF4u); }
        // 0x1ffef8: 0xc4c10004  lwc1        $f1, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1FFEF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ffefc: 0xe5410008  swc1        $f1, 0x8($t2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 8), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFEFCu); }
        // 0x1fff00: 0xc4c00008  lwc1        $f0, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFF00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fff04: 0xe54c0010  swc1        $f12, 0x10($t2)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFF04u); }
        // 0x1fff08: 0xe540000c  swc1        $f0, 0xC($t2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 12), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFF08u); }
        // 0x1fff0c: 0xa1420016  sb          $v0, 0x16($t2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 22), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFF0Cu);
        // 0x1fff10: 0xa1470017  sb          $a3, 0x17($t2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 23), (uint8_t)GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFF10u);
        // 0x1fff14: 0xad480018  sw          $t0, 0x18($t2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 24), GPR_U32(ctx, 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FFF14u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1fff18: 0xc07ffe0  jal         func_1FFF80
    SET_GPR_U32(ctx, 31, 0x1FFF20u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFF18u;
    // 0x1fff1c: 0xa149003a  sb          $t1, 0x3A($t2) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 10), 58), (uint8_t)GPR_U32(ctx, 9), 0x1fff1cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDoor_setDoorJump_0x1fff80, 0x1fff80u, 0x1fff20u)) {
        return;
    }
label_1fff20:
    // 0x1fff20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fff20u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1fff20u));
    // 0x1fff24: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fff28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fff2c: 0x0  nop
    // NOP
    ctx->pc = 0x1fff30u;
}