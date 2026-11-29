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

// Function: cObjBase
// Address: 0x14e990 - 0x14ea28
void cObjBase_0x14e990(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjBase_0x14e990");
#endif

    if (__builtin_expect(ctx->pc != 0x14e990u, 0)) {
        switch (ctx->pc) {
            case 0x14e9a4u: goto label_14e9a4;
            case 0x14e9f8u: goto label_14e9f8;
            default: break;
        }
    }

    ctx->pc = 0x14e990u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x14e990: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x14e994: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E994u);
        // 0x14e998: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E998u);
        // 0x14e99c: 0xc053966  jal         func_14E598
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x14E9A4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x14e9a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014E598_0x14e598, 0x14e598u, 0x14e9a4u)) {
        return;
    }
    ctx->pc = 0x14E9A4u;
label_14e9a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14e9a4: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x14e9a8: 0x2463ebe8  addiu       $v1, $v1, -0x1418
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962152)))));
        // 0x14e9ac: 0xae030214  sw          $v1, 0x214($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9ACu);
        // 0x14e9b0: 0xfa000310  sqc2        $vf0, 0x310($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 784), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9B0u);
        // 0x14e9b4: 0xfa000320  sqc2        $vf0, 0x320($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 800), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9B4u);
        // 0x14e9b8: 0xfa000330  sqc2        $vf0, 0x330($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 816), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9B8u);
        // 0x14e9bc: 0xfa000360  sqc2        $vf0, 0x360($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 864), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9BCu);
        // 0x14e9c0: 0xfa000370  sqc2        $vf0, 0x370($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 880), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9C0u);
        // 0x14e9c4: 0xfa000380  sqc2        $vf0, 0x380($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 896), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9C4u);
        // 0x14e9c8: 0xfa000390  sqc2        $vf0, 0x390($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 912), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9C8u);
        // 0x14e9cc: 0xfa000460  sqc2        $vf0, 0x460($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1120), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9CCu);
        // 0x14e9d0: 0xfa000480  sqc2        $vf0, 0x480($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1152), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9D0u);
        // 0x14e9d4: 0xfa000490  sqc2        $vf0, 0x490($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9D4u);
        // 0x14e9d8: 0xfa0004c0  sqc2        $vf0, 0x4C0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1216), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9D8u);
        // 0x14e9dc: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x14e9e0: 0x260404a8  addiu       $a0, $s0, 0x4A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1192));
        // 0x14e9e4: 0x2442eb80  addiu       $v0, $v0, -0x1480
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962048)))));
        // 0x14e9e8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e9ec: 0xae0204ac  sw          $v0, 0x4AC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1196), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14E9ECu);
        // 0x14e9f0: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x14E9F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14e9f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x14e9f8u)) {
        return;
    }
    ctx->pc = 0x14E9F8u;
label_14e9f8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14e9f8: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x14e9fc: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14ea00: 0xae0304a0  sw          $v1, 0x4A0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1184), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA00u);
        // 0x14ea04: 0xae0004b4  sw          $zero, 0x4B4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1204), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA04u);
        // 0x14ea08: 0xae0004b0  sw          $zero, 0x4B0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA08u);
        // 0x14ea0c: 0xae0004a4  sw          $zero, 0x4A4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1188), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA0Cu);
        // 0x14ea10: 0xae00044c  sw          $zero, 0x44C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1100), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA10u);
        // 0x14ea14: 0xa2000420  sb          $zero, 0x420($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1056), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA14u);
        // 0x14ea18: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA18u));
        // 0x14ea1c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA1Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14ea20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14ea24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EA28u;
}