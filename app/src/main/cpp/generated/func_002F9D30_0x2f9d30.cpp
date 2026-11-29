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

// Function: func_002F9D30
// Address: 0x2f9d30 - 0x2f9dc8
void func_002F9D30_0x2f9d30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F9D30_0x2f9d30");
#endif

    ctx->pc = 0x2f9d30u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f9d30: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2f9d34: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f9d38: 0x8ca20110  lw          $v0, 0x110($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 272), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2F9D38u)))));
        // 0x2f9d3c: 0xc441013c  lwc1        $f1, 0x13C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 316), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2F9D3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f9d40: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f9d44: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f9d48: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2f9d48u;
    {
        const bool branch_taken_0x2f9d48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9d48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9D48u;
            // 0x2f9d4c: 0xe4a102b0  swc1        $f1, 0x2B0($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 688), bits, 0x2f9d4cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9D60u;
            goto label_2f9d60;
        }
    }
    ctx->pc = 0x2F9D50u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2f9d50: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x2f9d54: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f9d58: 0x0  nop
        // NOP
        // 0x2f9d5c: 0xe4a002b0  swc1        $f0, 0x2B0($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 688), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F9D5Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_2f9d60:
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f9d60: 0x8ca20110  lw          $v0, 0x110($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 272), ctx->pc = 0x2F9D60u)))));
        // 0x2f9d64: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f9d68: 0xc4410148  lwc1        $f1, 0x148($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 328), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F9D68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f9d6c: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f9d70: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f9d74: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2f9d74u;
    {
        const bool branch_taken_0x2f9d74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9d74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9D74u;
            // 0x2f9d78: 0xe4a102b8  swc1        $f1, 0x2B8($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 696), bits, 0x2f9d78u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9D8Cu;
            goto label_2f9d8c;
        }
    }
    ctx->pc = 0x2F9D7Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2f9d7c: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x2f9d80: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f9d84: 0x0  nop
        // NOP
        // 0x2f9d88: 0xe4a002b8  swc1        $f0, 0x2B8($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 696), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F9D88u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_2f9d8c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f9d8c: 0x8ca20110  lw          $v0, 0x110($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 272), ctx->pc = 0x2F9D8Cu)))));
        // 0x2f9d90: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2f9d94: 0xc440014c  lwc1        $f0, 0x14C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 332), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x2F9D94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f9d98: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f9d9c: 0x3c014220  lui         $at, 0x4220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16928 << 16)))));
        // 0x2f9da0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f9da4: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2f9da4u;
    {
        const bool branch_taken_0x2f9da4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9da4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9DA4u;
            // 0x2f9da8: 0xc4400148  lwc1        $f0, 0x148($v0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 328), 0x2f9da8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9DACu;
            goto label_2f9dac;
        }
    }
    ctx->pc = 0x2F9DACu;
label_2f9dac:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2f9dac: 0xe4a002bc  swc1        $f0, 0x2BC($a1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 700), bits, ctx->pc = 0x2F9DACu); }
        // 0x2f9db0: 0x8ca40110  lw          $a0, 0x110($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 272), ctx->pc = 0x2F9DB0u)))));
        // 0x2f9db4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2f9db8: 0x8083018c  lb          $v1, 0x18C($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 396), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2F9DB8u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2f9dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x2f9dbcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DBCu;
        // 0x2f9dc0: 0xaca302b4  sw          $v1, 0x2B4($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 692), GPR_U32(ctx, 3), 0x2f9dc0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2f9dc4: 0x0  nop
    // NOP
    ctx->pc = 0x2f9dc8u;
}