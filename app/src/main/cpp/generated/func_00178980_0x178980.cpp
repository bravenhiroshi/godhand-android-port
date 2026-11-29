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

// Function: func_00178980
// Address: 0x178980 - 0x1789f8
void func_00178980_0x178980(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178980_0x178980");
#endif

    ctx->pc = 0x178980u;

    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x178980: 0xc4800600  lwc1        $f0, 0x600($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1536), ctx->pc = 0x178980u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x178984: 0x3c013c03  lui         $at, 0x3C03
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15363 << 16)))));
        // 0x178988: 0x3421126f  ori         $at, $at, 0x126F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4719));
        // 0x17898c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x178990: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x178994: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x178998: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x17899c: 0x46001036  c.le.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1789a0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x1789a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1789a4u;
    {
        const bool branch_taken_0x1789a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1789A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789A4u;
        // 0x1789a8: 0xe4800600  swc1        $f0, 0x600($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1536), bits, 0x1789a8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1789a4) {
            ctx->pc = 0x1789B0u;
            goto label_1789b0;
        }
    }
    // 0x1789ac: 0xe4820600  swc1        $f2, 0x600($a0)
    ctx->pc = 0x1789acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1536), bits, 0x1789acu); }
label_1789b0:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x1789b0: 0xc4800600  lwc1        $f0, 0x600($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1536), ctx->pc = 0x1789B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1789b4: 0x3c013c8e  lui         $at, 0x3C8E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15502 << 16)))));
        // 0x1789b8: 0x3421fa35  ori         $at, $at, 0xFA35
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)64053));
        // 0x1789bc: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1789c0: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x1789c4: 0xc4810100  lwc1        $f1, 0x100($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x1789C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1789c8: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x1789cc: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1789d0: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x1789d4: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x1789d8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x1789dc: 0x46011836  c.le.s      $f3, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f3, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1789e0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x1789e4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1789e4u;
    {
        const bool branch_taken_0x1789e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1789E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789E4u;
        // 0x1789e8: 0xe4810100  swc1        $f1, 0x100($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 256), bits, 0x1789e8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1789e4) {
            ctx->pc = 0x1789F0u;
            goto label_1789f0;
        }
    }
    // 0x1789ec: 0xe4830100  swc1        $f3, 0x100($a0)
    ctx->pc = 0x1789ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 256), bits, 0x1789ecu); }
label_1789f0:
    // 0x1789f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1789F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1789F8u;
}