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

// Function: func_001612C8
// Address: 0x1612c8 - 0x161480
void func_001612C8_0x1612c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001612C8_0x1612c8");
#endif

    if (__builtin_expect(ctx->pc != 0x1612c8u, 0)) {
        switch (ctx->pc) {
            case 0x16130cu: goto label_16130c;
            case 0x161320u: goto label_161320;
            case 0x161328u: goto label_161328;
            case 0x161330u: goto label_161330;
            case 0x16133cu: goto label_16133c;
            case 0x161350u: goto label_161350;
            case 0x161360u: goto label_161360;
            case 0x161370u: goto label_161370;
            case 0x161388u: goto label_161388;
            case 0x1613a8u: goto label_1613a8;
            case 0x1613c0u: goto label_1613c0;
            case 0x1613d8u: goto label_1613d8;
            case 0x1613e4u: goto label_1613e4;
            case 0x1613f8u: goto label_1613f8;
            case 0x161404u: goto label_161404;
            case 0x16141cu: goto label_16141c;
            case 0x161434u: goto label_161434;
            case 0x161448u: goto label_161448;
            case 0x161454u: goto label_161454;
            default: break;
        }
    }

    ctx->pc = 0x1612c8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1612c8: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x1612cc: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612CCu);
        // 0x1612d0: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612D0u);
        // 0x1612d4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1612d8: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612D8u);
        // 0x1612dc: 0x3c130042  lui         $s3, 0x42
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)66 << 16));
        // 0x1612e0: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612E0u);
        // 0x1612e4: 0x2673f190  addiu       $s3, $s3, -0xE70
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963600));
        // 0x1612e8: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612E8u);
        // 0x1612ec: 0x26110060  addiu       $s1, $s0, 0x60
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        // 0x1612f0: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612F0u);
        // 0x1612f4: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1612f8: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1612F8u);
        // 0x1612fc: 0x26120310  addiu       $s2, $s0, 0x310
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 784));
        // 0x161300: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x161300u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x161304: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x16130Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161304u;
    // 0x161308: 0xae330070  sw          $s3, 0x70($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 19), 0x161308u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x16130cu)) {
        return;
    }
    ctx->pc = 0x16130Cu;
label_16130c:
    {
        uint64_t bb_r3 = 0;
        // 0x16130c: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x161310: 0x26040160  addiu       $a0, $s0, 0x160
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
        // 0x161314: 0x2463f6c8  addiu       $v1, $v1, -0x938
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294964936)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x161318: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161320u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161318u;
    // 0x16131c: 0xae230070  sw          $v1, 0x70($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3), 0x16131cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161320u)) {
        return;
    }
label_161320:
    // 0x161320: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161328u);
    // 0x161324: 0x260401e0  addiu       $a0, $s0, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161328u)) {
        return;
    }
label_161328:
    // 0x161328: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161330u);
    // 0x16132c: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161330u)) {
        return;
    }
label_161330:
    // 0x161330: 0xae530070  sw          $s3, 0x70($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 19), 0x161330u);
    // 0x161334: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x16133Cu);
    // 0x161338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x16133cu)) {
        return;
    }
    ctx->pc = 0x16133Cu;
label_16133c:
    {
        uint64_t bb_r3 = 0;
        // 0x16133c: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x161340: 0x26040480  addiu       $a0, $s0, 0x480
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
        // 0x161344: 0x2463ff30  addiu       $v1, $v1, -0xD0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967088)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x161348: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161350u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161348u;
    // 0x16134c: 0xae430070  sw          $v1, 0x70($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 3), 0x16134cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161350u)) {
        return;
    }
    ctx->pc = 0x161350u;
label_161350:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x161350: 0xfa000580  sqc2        $vf0, 0x580($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1408), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x161350u);
        // 0x161354: 0x260405a0  addiu       $a0, $s0, 0x5A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1440));
        // 0x161358: 0xc0aa770  jal         func_2A9DC0
        SET_GPR_U32(ctx, 31, 0x161360u);
    }
    // 0x16135c: 0x26110620  addiu       $s1, $s0, 0x620 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161360u)) {
        return;
    }
label_161360:
    // 0x161360: 0x26120730  addiu       $s2, $s0, 0x730
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x161364: 0xae330070  sw          $s3, 0x70($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 19), 0x161364u);
    // 0x161368: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161370u);
    // 0x16136c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161370u)) {
        return;
    }
    ctx->pc = 0x161370u;
label_161370:
    {
        uint64_t bb_r3 = 0;
        // 0x161370: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x161374: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161378: 0x2463f388  addiu       $v1, $v1, -0xC78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294964104)))));
        // 0x16137c: 0xae230070  sw          $v1, 0x70($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16137Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x161380: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161388u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161380u;
    // 0x161384: 0xae530070  sw          $s3, 0x70($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 19), 0x161384u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161388u)) {
        return;
    }
    ctx->pc = 0x161388u;
label_161388:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x161388: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x16138c: 0x2463f5e0  addiu       $v1, $v1, -0xA20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294964704)))));
        // 0x161390: 0xae430070  sw          $v1, 0x70($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 112), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x161390u);
        // 0x161394: 0xfa000830  sqc2        $vf0, 0x830($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2096), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x161394u);
        // 0x161398: 0xfa000840  sqc2        $vf0, 0x840($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2112), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x161398u);
        // 0x16139c: 0x26040868  addiu       $a0, $s0, 0x868
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2152));
        // 0x1613a0: 0xc0afa5a  jal         func_2BE968
        SET_GPR_U32(ctx, 31, 0x1613A8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1613a4: 0x26110880  addiu       $s1, $s0, 0x880 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2176));
    if (!runtime->callDirectStatic(rdram, ctx, &cRoomJump_0x2be968, 0x2be968u, 0x1613a8u)) {
        return;
    }
    ctx->pc = 0x1613A8u;
label_1613a8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1613a8: 0x261209c0  addiu       $s2, $s0, 0x9C0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2496));
        // 0x1613ac: 0xae330070  sw          $s3, 0x70($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 112), GPR_U32(ctx, 19), ctx->pc = 0x1613ACu);
        // 0x1613b0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1613b4: 0x26140ae0  addiu       $s4, $s0, 0xAE0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2784));
        // 0x1613b8: 0xc0aa770  jal         func_2A9DC0
        SET_GPR_U32(ctx, 31, 0x1613C0u);
    }
    // 0x1613bc: 0x26150ba0  addiu       $s5, $s0, 0xBA0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 2976));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x1613c0u)) {
        return;
    }
    ctx->pc = 0x1613C0u;
label_1613c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1613c0: 0x26160c40  addiu       $s6, $s0, 0xC40
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3136));
        // 0x1613c4: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1613c8: 0x26040960  addiu       $a0, $s0, 0x960
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2400));
        // 0x1613cc: 0x2442fb20  addiu       $v0, $v0, -0x4E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966048)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1613d0: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x1613D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1613D0u;
    // 0x1613d4: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2), 0x1613d4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x1613d8u)) {
        return;
    }
label_1613d8:
    // 0x1613d8: 0xae530070  sw          $s3, 0x70($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 19), 0x1613d8u);
    // 0x1613dc: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x1613E4u);
    // 0x1613e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x1613e4u)) {
        return;
    }
    ctx->pc = 0x1613E4u;
label_1613e4:
    {
        uint64_t bb_r3 = 0;
        // 0x1613e4: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1613e8: 0x26040a80  addiu       $a0, $s0, 0xA80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2688));
        // 0x1613ec: 0x2463fbe8  addiu       $v1, $v1, -0x418
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966248)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1613f0: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x1613F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1613F0u;
    // 0x1613f4: 0xae430070  sw          $v1, 0x70($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 3), 0x1613f4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x1613f8u)) {
        return;
    }
label_1613f8:
    // 0x1613f8: 0xae930070  sw          $s3, 0x70($s4)
    WRITE32_PC(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 19), 0x1613f8u);
    // 0x1613fc: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161404u);
    // 0x161400: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161404u)) {
        return;
    }
    ctx->pc = 0x161404u;
label_161404:
    {
        uint64_t bb_r3 = 0;
        // 0x161404: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x161408: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16140c: 0x2463f200  addiu       $v1, $v1, -0xE00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963712)))));
        // 0x161410: 0xae830070  sw          $v1, 0x70($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 112), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x161410u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x161414: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x16141Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161414u;
    // 0x161418: 0xaeb30070  sw          $s3, 0x70($s5) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 19), 0x161418u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x16141cu)) {
        return;
    }
    ctx->pc = 0x16141Cu;
label_16141c:
    {
        uint64_t bb_r3 = 0;
        // 0x16141c: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x161420: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161424: 0x2463fc60  addiu       $v1, $v1, -0x3A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966368)))));
        // 0x161428: 0xaea30070  sw          $v1, 0x70($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 112), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x161428u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16142c: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161434u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16142Cu;
    // 0x161430: 0xaed30070  sw          $s3, 0x70($s6) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 22), 112), GPR_U32(ctx, 19), 0x161430u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161434u)) {
        return;
    }
    ctx->pc = 0x161434u;
label_161434:
    {
        uint64_t bb_r3 = 0;
        // 0x161434: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x161438: 0x26040d10  addiu       $a0, $s0, 0xD10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3344));
        // 0x16143c: 0x2463fdf8  addiu       $v1, $v1, -0x208
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966776)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x161440: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161448u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161440u;
    // 0x161444: 0xaec30070  sw          $v1, 0x70($s6) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 22), 112), GPR_U32(ctx, 3), 0x161444u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161448u)) {
        return;
    }
label_161448:
    // 0x161448: 0xfa000e30  sqc2        $vf0, 0xE30($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 3632), _mm_castps_si128(ctx->vu0_vf[0]), 0x161448u);
    // 0x16144c: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x161454u);
    // 0x161450: 0x26040e50  addiu       $a0, $s0, 0xE50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3664));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x161454u)) {
        return;
    }
    ctx->pc = 0x161454u;
label_161454:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x161454: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161458: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x161458u));
        // 0x16145c: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x16145Cu));
        // 0x161460: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x161460u));
        // 0x161464: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x161464u));
        // 0x161468: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x161468u));
        // 0x16146c: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x16146Cu));
        // 0x161470: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x161470u));
        // 0x161474: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x161474u));
    }
    // 0x161478: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x16147c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161480u;
}