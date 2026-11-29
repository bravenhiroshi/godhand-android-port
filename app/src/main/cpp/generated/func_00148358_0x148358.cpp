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

// Function: func_00148358
// Address: 0x148358 - 0x1483c8
void func_00148358_0x148358(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00148358_0x148358");
#endif

    ctx->pc = 0x148358u;

    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x148358: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14835c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x148360: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x148364: 0xac80038c  sw          $zero, 0x38C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 908), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148364u);
        // 0x148368: 0xe48002a8  swc1        $f0, 0x2A8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 680), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148368u); }
        // 0x14836c: 0xac800390  sw          $zero, 0x390($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 912), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x14836Cu);
        // 0x148370: 0xe48001b0  swc1        $f0, 0x1B0($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 432), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148370u); }
        // 0x148374: 0xac8001b4  sw          $zero, 0x1B4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 436), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148374u);
        // 0x148378: 0xac8001b8  sw          $zero, 0x1B8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 440), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148378u);
        // 0x14837c: 0xac8001c0  sw          $zero, 0x1C0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 448), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x14837Cu);
        // 0x148380: 0xe48001c4  swc1        $f0, 0x1C4($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 452), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148380u); }
        // 0x148384: 0xac8001c8  sw          $zero, 0x1C8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 456), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148384u);
        // 0x148388: 0xac8001d0  sw          $zero, 0x1D0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 464), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148388u);
        // 0x14838c: 0xac8001d4  sw          $zero, 0x1D4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 468), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x14838Cu);
        // 0x148390: 0xe48001d8  swc1        $f0, 0x1D8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 472), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148390u); }
        // 0x148394: 0xe4800280  swc1        $f0, 0x280($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 640), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148394u); }
        // 0x148398: 0xac800284  sw          $zero, 0x284($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 644), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x148398u);
        // 0x14839c: 0xac800288  sw          $zero, 0x288($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 648), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x14839Cu);
        // 0x1483a0: 0xac800290  sw          $zero, 0x290($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 656), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483A0u);
        // 0x1483a4: 0xe4800294  swc1        $f0, 0x294($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 660), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483A4u); }
        // 0x1483a8: 0xac800298  sw          $zero, 0x298($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 664), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483A8u);
        // 0x1483ac: 0xac8002a0  sw          $zero, 0x2A0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 672), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483ACu);
        // 0x1483b0: 0xac8002a4  sw          $zero, 0x2A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 676), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483B0u);
        // 0x1483b4: 0xac800404  sw          $zero, 0x404($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1028), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483B4u);
        // 0x1483b8: 0xac800408  sw          $zero, 0x408($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1032), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1483B8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1483bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1483bcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1483C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1483BCu;
        // 0x1483c0: 0xac800410  sw          $zero, 0x410($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1040), GPR_U32(ctx, 0), 0x1483c0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1483BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1483c4: 0x0  nop
    // NOP
    ctx->pc = 0x1483c8u;
}