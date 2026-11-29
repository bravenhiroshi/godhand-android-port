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

// Function: func_002CB080
// Address: 0x2cb080 - 0x2cb128
void func_002CB080_0x2cb080(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002CB080_0x2cb080");
#endif

    if (__builtin_expect(ctx->pc != 0x2cb080u, 0)) {
        switch (ctx->pc) {
            case 0x2cb0e8u: goto label_2cb0e8;
            default: break;
        }
    }

    ctx->pc = 0x2cb080u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2cb080: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2cb084: 0x2406f7ff  addiu       $a2, $zero, -0x801
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294965247)))));
        // 0x2cb088: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2cb08c: 0x661824  and         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r6));
        // 0x2cb090: 0xac437a84  sw          $v1, 0x7A84($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 31364), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2CB090u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2cb094: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2cb094u;
    {
        const bool branch_taken_0x2cb094 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB094u;
        // 0x2cb098: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0), 0x2cb098u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb094) {
            ctx->pc = 0x2CB120u;
            goto label_2cb120;
        }
    }
    ctx->pc = 0x2CB09Cu;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2cb09c: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x2CB09Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2cb0a0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2cb0a4: 0x8ca20008  lw          $v0, 0x8($a1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2CB0A4u));
        // 0x2cb0a8: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2cb0ac: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2cb0b0: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2cb0b0 = ((ctx->fcr31 & 0x800000));
        // 0x2cb0b4: 0xa23021  addu        $a2, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        if (branch_taken_0x2cb0b0) {
            ctx->pc = 0x2CB120u;
            goto label_2cb120;
        }
    }
    ctx->pc = 0x2CB0B8u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2cb0b8: 0x3c013f8c  lui         $at, 0x3F8C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16268 << 16)))));
        // 0x2cb0bc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2cb0c0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2cb0c4: 0x0  nop
        // NOP
        // 0x2cb0c8: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2cb0cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2cb0d0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2cb0d0u;
    {
        const bool branch_taken_0x2cb0d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cb0d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB0D0u;
            // 0x2cb0d4: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2cb0d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB0E8u;
            goto label_2cb0e8;
        }
    }
    // 0x2cb0d8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2cb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 12), 0x2cb0d8u));
    // 0x2cb0dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2cb0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb0dc) {
            ctx->pc = 0x2CB120u;
            goto label_2cb120;
        }
    }
    // 0x2cb0e4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2cb0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2cb0e4u));
label_2cb0e8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2cb0e8: 0xacc00000  sw          $zero, 0x0($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_U32(ctx, 0), ctx->pc = 0x2CB0E8u);
        // 0x2cb0ec: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), ctx->pc = 0x2CB0ECu)))));
        // 0x2cb0f0: 0xac86002c  sw          $a2, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CB0F0u);
        // 0x2cb0f4: 0xacc20000  sw          $v0, 0x0($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CB0F4u);
        // 0x2cb0f8: 0xa0c00012  sb          $zero, 0x12($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 18), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CB0F8u);
        // 0x2cb0fc: 0xa0c00013  sb          $zero, 0x13($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 19), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CB0FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cb100: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2cb100u;
    {
        const bool branch_taken_0x2cb100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB100u;
        // 0x2cb104: 0xacc00014  sw          $zero, 0x14($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0), 0x2cb104u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb100) {
            ctx->pc = 0x2CB120u;
            goto label_2cb120;
        }
    }
    ctx->pc = 0x2CB108u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2cb108: 0x90c2000e  lbu         $v0, 0xE($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 14), ctx->pc = 0x2CB108u))));
        // 0x2cb10c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2cb110: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x2cb114: 0x24460030  addiu       $a2, $v0, 0x30
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 48)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2cb118: 0x54c0fff3  bnel        $a2, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x2cb118u;
    {
        const bool branch_taken_0x2cb118 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cb118) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB118u;
            // 0x2cb11c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x2cb11cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cb0e8;
        }
    }
    ctx->pc = 0x2CB120u;
label_2cb120:
    // 0x2cb120: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB128u;
}