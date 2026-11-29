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

// Function: func_001A42E8
// Address: 0x1a42e8 - 0x1a43b8
void func_001A42E8_0x1a42e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A42E8_0x1a42e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1a42e8u, 0)) {
        switch (ctx->pc) {
            case 0x1a42fcu: goto label_1a42fc;
            case 0x1a4380u: goto label_1a4380;
            default: break;
        }
    }

    ctx->pc = 0x1a42e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1a42e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1a42ec: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A42ECu);
        // 0x1a42f0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A42F0u);
        // 0x1a42f4: 0xc06dba4  jal         func_1B6E90
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1A42FCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1a42f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitFields_1B6E90_0x1b6e90, 0x1b6e90u, 0x1a42fcu)) {
        return;
    }
    ctx->pc = 0x1A42FCu;
label_1a42fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1a42fc: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1a4300: 0x26020600  addiu       $v0, $s0, 0x600
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1536)))));
        // 0x1a4304: 0x24637230  addiu       $v1, $v1, 0x7230
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29232)))));
        // 0x1a4308: 0xae030214  sw          $v1, 0x214($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4308u);
        // 0x1a430c: 0xfa000650  sqc2        $vf0, 0x650($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1616), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A430Cu);
        // 0x1a4310: 0xfa000660  sqc2        $vf0, 0x660($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1632), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4310u);
        // 0x1a4314: 0xfa000670  sqc2        $vf0, 0x670($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1648), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4314u);
        // 0x1a4318: 0xfa000680  sqc2        $vf0, 0x680($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1664), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4318u);
        // 0x1a431c: 0xfa000690  sqc2        $vf0, 0x690($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1680), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A431Cu);
        // 0x1a4320: 0xfa0006a0  sqc2        $vf0, 0x6A0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1696), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4320u);
        // 0x1a4324: 0xfa0006b0  sqc2        $vf0, 0x6B0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1712), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4324u);
        // 0x1a4328: 0xfa0006c0  sqc2        $vf0, 0x6C0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1728), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4328u);
        // 0x1a432c: 0xfa0006d0  sqc2        $vf0, 0x6D0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1744), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A432Cu);
        // 0x1a4330: 0xfa0006e0  sqc2        $vf0, 0x6E0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1760), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4330u);
        // 0x1a4334: 0xfa0006f0  sqc2        $vf0, 0x6F0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1776), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4334u);
        // 0x1a4338: 0xfa000700  sqc2        $vf0, 0x700($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1792), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4338u);
        // 0x1a433c: 0xfa000710  sqc2        $vf0, 0x710($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1808), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A433Cu);
        // 0x1a4340: 0xfa000720  sqc2        $vf0, 0x720($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1824), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4340u);
        // 0x1a4344: 0xa2000600  sb          $zero, 0x600($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4344u);
        // 0x1a4348: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a434c: 0xac40013c  sw          $zero, 0x13C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 316), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A434Cu);
        // 0x1a4350: 0x2603060c  addiu       $v1, $s0, 0x60C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1548)))));
        // 0x1a4354: 0xa0400001  sb          $zero, 0x1($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4354u);
        // 0x1a4358: 0xa0400002  sb          $zero, 0x2($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4358u);
        // 0x1a435c: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A435Cu);
        // 0x1a4360: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4360u);
        // 0x1a4364: 0xac400030  sw          $zero, 0x30($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4364u);
        // 0x1a4368: 0xac400034  sw          $zero, 0x34($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4368u);
        // 0x1a436c: 0xac400038  sw          $zero, 0x38($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A436Cu);
        // 0x1a4370: 0xac40003c  sw          $zero, 0x3C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4370u);
        // 0x1a4374: 0xac400130  sw          $zero, 0x130($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 304), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4374u);
        // 0x1a4378: 0xac400134  sw          $zero, 0x134($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 308), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A4378u);
        // 0x1a437c: 0xac400138  sw          $zero, 0x138($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 312), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A437Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1a4380:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1a4380: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x1A4380u);
        // 0x1a4384: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x1a4388: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x1a438c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1a4390: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1a4390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1a4394: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x1a4390) {
            ctx->pc = 0x1A4380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4380;
        }
    }
    ctx->pc = 0x1A4398u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1a4398: 0xfa000770  sqc2        $vf0, 0x770($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1904), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A4398u);
        // 0x1a439c: 0xfa000780  sqc2        $vf0, 0x780($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 1920), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A439Cu);
        // 0x1a43a0: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a43a4: 0xae000790  sw          $zero, 0x790($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1936), GPR_U32(ctx, 0), ctx->pc = 0x1A43A4u);
        // 0x1a43a8: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1A43A8u));
        // 0x1a43ac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1A43ACu));
    }
    // 0x1a43b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a43b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A43B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A43B8u;
}