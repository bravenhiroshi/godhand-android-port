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

// Function: cPlCamera
// Address: 0x139bc8 - 0x139c58
void cPlCamera_0x139bc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cPlCamera_0x139bc8");
#endif

    if (__builtin_expect(ctx->pc != 0x139bc8u, 0)) {
        switch (ctx->pc) {
            case 0x139bdcu: goto label_139bdc;
            default: break;
        }
    }

    ctx->pc = 0x139bc8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x139bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x139bcc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139BCCu);
        // 0x139bd0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139BD0u);
        // 0x139bd4: 0xc04e02a  jal         func_1380A8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x139BDCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x139bd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_0x1380a8, 0x1380a8u, 0x139bdcu)) {
        return;
    }
    ctx->pc = 0x139BDCu;
label_139bdc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139bdc: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x139be0: 0x2463d8f8  addiu       $v1, $v1, -0x2708
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957304)))));
        // 0x139be4: 0xae03035c  sw          $v1, 0x35C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 860), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BE4u);
        // 0x139be8: 0xfa000370  sqc2        $vf0, 0x370($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 880), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BE8u);
        // 0x139bec: 0xfa000380  sqc2        $vf0, 0x380($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 896), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BECu);
        // 0x139bf0: 0xfa000390  sqc2        $vf0, 0x390($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 912), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BF0u);
        // 0x139bf4: 0xfa0003b0  sqc2        $vf0, 0x3B0($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 944), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BF4u);
        // 0x139bf8: 0xfa0003c0  sqc2        $vf0, 0x3C0($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 960), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BF8u);
        // 0x139bfc: 0xfa0003d0  sqc2        $vf0, 0x3D0($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 976), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139BFCu);
        // 0x139c00: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x139c04: 0x2442dbb0  addiu       $v0, $v0, -0x2450
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958000)))));
        // 0x139c08: 0xae02035c  sw          $v0, 0x35C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 860), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C08u);
        // 0x139c0c: 0xfa000400  sqc2        $vf0, 0x400($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1024), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C0Cu);
        // 0x139c10: 0xfa000410  sqc2        $vf0, 0x410($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1040), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C10u);
        // 0x139c14: 0xfa000440  sqc2        $vf0, 0x440($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1088), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C14u);
        // 0x139c18: 0xfa000450  sqc2        $vf0, 0x450($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1104), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C18u);
        // 0x139c1c: 0xfa000480  sqc2        $vf0, 0x480($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1152), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C1Cu);
        // 0x139c20: 0xfa000490  sqc2        $vf0, 0x490($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1168), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C20u);
        // 0x139c24: 0xfa0004c0  sqc2        $vf0, 0x4C0($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1216), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C24u);
        // 0x139c28: 0xfa0004d0  sqc2        $vf0, 0x4D0($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1232), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C28u);
        // 0x139c2c: 0xfa000500  sqc2        $vf0, 0x500($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1280), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C2Cu);
        // 0x139c30: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x139c34: 0xae000528  sw          $zero, 0x528($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1320), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C34u);
        // 0x139c38: 0xae000520  sw          $zero, 0x520($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1312), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C38u);
        // 0x139c3c: 0xae000524  sw          $zero, 0x524($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1316), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C3Cu);
        // 0x139c40: 0xae000510  sw          $zero, 0x510($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1296), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C40u);
        // 0x139c44: 0xae000514  sw          $zero, 0x514($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1300), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C44u);
        // 0x139c48: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C48u));
        // 0x139c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x139C4Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x139c50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x139c54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139C58u;
}