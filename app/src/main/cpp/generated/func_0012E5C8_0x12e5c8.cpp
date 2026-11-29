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

// Function: func_0012E5C8
// Address: 0x12e5c8 - 0x12e640
void func_0012E5C8_0x12e5c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012E5C8_0x12e5c8");
#endif

    ctx->pc = 0x12e5c8u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x12e5c8: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x12e5cc: 0x2442d540  addiu       $v0, $v0, -0x2AC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956352)))));
        // 0x12e5d0: 0xac820198  sw          $v0, 0x198($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 408), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5D0u);
        // 0x12e5d4: 0xf8800030  sqc2        $vf0, 0x30($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5D4u);
        // 0x12e5d8: 0xf8800040  sqc2        $vf0, 0x40($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5D8u);
        // 0x12e5dc: 0xf8800050  sqc2        $vf0, 0x50($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5DCu);
        // 0x12e5e0: 0xf8800090  sqc2        $vf0, 0x90($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 144), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5E0u);
        // 0x12e5e4: 0xf88000a0  sqc2        $vf0, 0xA0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5E4u);
        // 0x12e5e8: 0xf88000b0  sqc2        $vf0, 0xB0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 176), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5E8u);
        // 0x12e5ec: 0xf88000c0  sqc2        $vf0, 0xC0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 192), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5ECu);
        // 0x12e5f0: 0xf88000d0  sqc2        $vf0, 0xD0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 208), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5F0u);
        // 0x12e5f4: 0xf88000e0  sqc2        $vf0, 0xE0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 224), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5F4u);
        // 0x12e5f8: 0xf88000f0  sqc2        $vf0, 0xF0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 240), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5F8u);
        // 0x12e5fc: 0xf8800100  sqc2        $vf0, 0x100($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E5FCu);
        // 0x12e600: 0xf8800120  sqc2        $vf0, 0x120($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 288), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E600u);
        // 0x12e604: 0xf8800130  sqc2        $vf0, 0x130($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 304), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E604u);
        // 0x12e608: 0xf8800150  sqc2        $vf0, 0x150($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 336), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E608u);
        // 0x12e60c: 0xf8800160  sqc2        $vf0, 0x160($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 352), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E60Cu);
        // 0x12e610: 0x80102d  daddu       $v0, $a0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12e614: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E614u);
        // 0x12e618: 0xac800004  sw          $zero, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E618u);
        // 0x12e61c: 0xac800008  sw          $zero, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E61Cu);
        // 0x12e620: 0xac800014  sw          $zero, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E620u);
        // 0x12e624: 0xac80000c  sw          $zero, 0xC($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E624u);
        // 0x12e628: 0xac800018  sw          $zero, 0x18($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E628u);
        // 0x12e62c: 0xac80001c  sw          $zero, 0x1C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 28), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E62Cu);
        // 0x12e630: 0xac800190  sw          $zero, 0x190($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 400), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12E630u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12e634: 0x3e00008  jr          $ra
    ctx->pc = 0x12e634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E634u;
        // 0x12e638: 0xac800194  sw          $zero, 0x194($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 404), GPR_U32(ctx, 0), 0x12e638u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12e63c: 0x0  nop
    // NOP
    ctx->pc = 0x12e640u;
}