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

// Function: func_002F2250
// Address: 0x2f2250 - 0x2f2758
void func_002F2250_0x2f2250(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F2250_0x2f2250");
#endif

    if (__builtin_expect(ctx->pc != 0x2f2250u, 0)) {
        switch (ctx->pc) {
            case 0x2f228cu: goto label_2f228c;
            case 0x2f229cu: goto label_2f229c;
            case 0x2f22a4u: goto label_2f22a4;
            case 0x2f22b4u: goto label_2f22b4;
            case 0x2f22c8u: goto label_2f22c8;
            case 0x2f22dcu: goto label_2f22dc;
            case 0x2f2308u: goto label_2f2308;
            case 0x2f23a8u: goto label_2f23a8;
            case 0x2f243cu: goto label_2f243c;
            case 0x2f247cu: goto label_2f247c;
            case 0x2f24a8u: goto label_2f24a8;
            case 0x2f24c8u: goto label_2f24c8;
            case 0x2f24f4u: goto label_2f24f4;
            case 0x2f25d4u: goto label_2f25d4;
            case 0x2f25ecu: goto label_2f25ec;
            case 0x2f25fcu: goto label_2f25fc;
            case 0x2f2610u: goto label_2f2610;
            case 0x2f2620u: goto label_2f2620;
            case 0x2f2634u: goto label_2f2634;
            case 0x2f2648u: goto label_2f2648;
            case 0x2f2658u: goto label_2f2658;
            case 0x2f2670u: goto label_2f2670;
            case 0x2f269cu: goto label_2f269c;
            case 0x2f26a4u: goto label_2f26a4;
            case 0x2f26c8u: goto label_2f26c8;
            case 0x2f26d0u: goto label_2f26d0;
            case 0x2f26e8u: goto label_2f26e8;
            default: break;
        }
    }

    ctx->pc = 0x2f2250u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f2250: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966832)))));
        // 0x2f2254: 0x7fb30180  sq          $s3, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2254u);
        // 0x2f2258: 0x7fb001b0  sq          $s0, 0x1B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2258u);
        // 0x2f225c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f2260: 0x7fb101a0  sq          $s1, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2260u);
        // 0x2f2264: 0x7fb20190  sq          $s2, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2264u);
        // 0x2f2268: 0x7fb40170  sq          $s4, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2268u);
        // 0x2f226c: 0xffbf0160  sd          $ra, 0x160($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F226Cu);
        // 0x2f2270: 0xe7b501c8  swc1        $f21, 0x1C8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 456), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2270u); }
        // 0x2f2274: 0xe7b401c0  swc1        $f20, 0x1C0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2274u); }
        // 0x2f2278: 0x8e6202b0  lw          $v0, 0x2B0($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 688), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F2278u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2f227c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2f227c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f227c) {
            ctx->pc = 0x2F2294u;
            goto label_2f2294;
        }
    }
    // 0x2f2284: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x2F228Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x2f228cu)) {
        return;
    }
label_2f228c:
    // 0x2f228c: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x2f228cu;
    {
        const bool branch_taken_0x2f228c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F228Cu;
        // 0x2f2290: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 432), 0x2f2290u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f228c) {
            ctx->pc = 0x2F2730u;
            goto label_2f2730;
        }
    }
label_2f2294:
    // 0x2f2294: 0xc0befb4  jal         func_2FBED0
    SET_GPR_U32(ctx, 31, 0x2F229Cu);
    // 0x2f2298: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FBED0_0x2fbed0, 0x2fbed0u, 0x2f229cu)) {
        return;
    }
label_2f229c:
    // 0x2f229c: 0xc0bec18  jal         func_2FB060
    SET_GPR_U32(ctx, 31, 0x2F22A4u);
    // 0x2f22a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FB060_0x2fb060, 0x2fb060u, 0x2f22a4u)) {
        return;
    }
    ctx->pc = 0x2F22A4u;
label_2f22a4:
    // 0x2f22a4: 0x1040011b  beqz        $v0, . + 4 + (0x11B << 2)
    {
        const bool branch_taken_0x2f22a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f22a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f22a4) {
            ctx->pc = 0x2F2714u;
            goto label_2f2714;
        }
    }
    // 0x2f22ac: 0xc0ad8b8  jal         func_2B62E0
    SET_GPR_U32(ctx, 31, 0x2F22B4u);
    // 0x2f22b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec16From20_B62E0_0x2b62e0, 0x2b62e0u, 0x2f22b4u)) {
        return;
    }
    ctx->pc = 0x2F22B4u;
label_2f22b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f22b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F22B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x2f22b8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f22bc: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x2f22c0: 0xc0ad876  jal         func_2B61D8
    SET_GPR_U32(ctx, 31, 0x2F22C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F22C0u;
    // 0x2f22c4: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x2f22c4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalScale_0x2b61d8, 0x2b61d8u, 0x2f22c8u)) {
        return;
    }
    ctx->pc = 0x2F22C8u;
label_2f22c8:
    {
        uint64_t bb_r17 = 0;
        // 0x2f22c8: 0x27b10010  addiu       $s1, $sp, 0x10
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 16)))));
        // 0x2f22cc: 0x8e7002b0  lw          $s0, 0x2B0($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 688), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2F22CCu));
        // 0x2f22d0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f22d4: 0xc0ad858  jal         func_2B6160
        SET_GPR_U32(ctx, 31, 0x2F22DCu);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2f22d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2f22dcu)) {
        return;
    }
label_2f22dc:
    // 0x2f22dc: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2f22dcu));
    // 0x2f22e0: 0x10510006  beq         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f22e0u;
    {
        const bool branch_taken_0x2f22e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2F22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22E0u;
        // 0x2f22e4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2f22e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f22e0) {
            ctx->pc = 0x2F22FCu;
            goto label_2f22fc;
        }
    }
    ctx->pc = 0x2F22E8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f22e8: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x2F22E8u); }
        // 0x2f22ec: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x2F22ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f22f0: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F22F0u); }
        // 0x2f22f4: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x2F22F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f22f8: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F22F8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f22fc:
    // 0x2f22fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2300: 0xc0ad834  jal         func_2B60D0
    SET_GPR_U32(ctx, 31, 0x2F2308u);
    // 0x2f2304: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B60D0_0x2b60d0, 0x2b60d0u, 0x2f2308u)) {
        return;
    }
    ctx->pc = 0x2F2308u;
label_2f2308:
    {
        uint64_t bb_r3 = 0;
        // 0x2f2308: 0x8e6302b0  lw          $v1, 0x2B0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 688), ctx->pc = 0x2F2308u)))));
        // 0x2f230c: 0x24620100  addiu       $v0, $v1, 0x100
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 256));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f2310: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2f2310u;
    {
        const bool branch_taken_0x2f2310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2F2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2310u;
        // 0x2f2314: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2f2314u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2310) {
            ctx->pc = 0x2F2330u;
            goto label_2f2330;
        }
    }
    ctx->pc = 0x2F2318u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f2318: 0xe4600100  swc1        $f0, 0x100($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 256), bits, ctx->pc = 0x2F2318u); }
        // 0x2f231c: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x2F231Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2320: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F2320u); }
        // 0x2f2324: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x2F2324u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2328: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F2328u); }
        // 0x2f232c: 0x8e6302b0  lw          $v1, 0x2B0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 688), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F232Cu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f2330:
    // 0x2f2330: 0x24620110  addiu       $v0, $v1, 0x110
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 272));
    // 0x2f2334: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2f2334u;
    {
        const bool branch_taken_0x2f2334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2F2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2334u;
        // 0x2f2338: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2f2338u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2334) {
            ctx->pc = 0x2F2350u;
            goto label_2f2350;
        }
    }
    ctx->pc = 0x2F233Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f233c: 0xe4600110  swc1        $f0, 0x110($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 272), bits, ctx->pc = 0x2F233Cu); }
        // 0x2f2340: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2F2340u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2344: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F2344u); }
        // 0x2f2348: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2F2348u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f234c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F234Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f2350:
    {
        uint64_t bb_r1 = 0;
        // 0x2f2350: 0x9262024c  lbu         $v0, 0x24C($s3)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 588), ctx->pc = 0x2F2350u));
        // 0x2f2354: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2f2358: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2f235c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2f235cu;
    {
        const bool branch_taken_0x2f235c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F235Cu;
        // 0x2f2360: 0x8e640120  lw          $a0, 0x120($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 288), 0x2f2360u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f235c) {
            ctx->pc = 0x2F2388u;
            goto label_2f2388;
        }
    }
    ctx->pc = 0x2F2364u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f2364: 0x9263024d  lbu         $v1, 0x24D($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 589), ctx->pc = 0x2F2364u))));
        // 0x2f2368: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2f236c: 0x0  nop
        // NOP
        // 0x2f2370: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2f2374: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2f2378: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f237c: 0x0  nop
        // NOP
        // 0x2f2380: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2f2384: 0x46010503  div.s       $f20, $f0, $f1
        ctx->f[20] = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f2388:
    // 0x2f2388: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2f2388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2f238c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f2388) {
            ctx->pc = 0x2F23C0u;
            goto label_2f23c0;
        }
    }
    ctx->pc = 0x2F2390u;
    {
        uint64_t bb_r2 = 0;
        // 0x2f2390: 0x8c82000c  lw          $v0, 0xC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 12), ctx->pc = 0x2F2390u)))));
        // 0x2f2394: 0x8c430250  lw          $v1, 0x250($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F2394u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f2398: 0x4620008  bltzl       $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2f2398u;
    {
        const bool branch_taken_0x2f2398 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2f2398) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2398u;
            // 0x2f239c: 0xae600120  sw          $zero, 0x120($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 288), GPR_U32(ctx, 0), 0x2f239cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F23BCu;
            goto label_2f23bc;
        }
    }
    // 0x2f23a0: 0xc0c1c46  jal         func_307118
    SET_GPR_U32(ctx, 31, 0x2F23A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00307118_0x307118, 0x307118u, 0x2f23a8u)) {
        return;
    }
label_2f23a8:
    // 0x2f23a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f23a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f23ac: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2f23ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f23ac) {
            // 0x2f23b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2F23C0u;
            goto label_2f23c0;
        }
    }
    ctx->pc = 0x2F23B4u;
    // 0x2f23b4: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2f23b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f23b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2f23b4) {
            ctx->pc = 0x2F23C4u;
            goto label_2f23c4;
        }
    }
label_2f23bc:
    // 0x2f23bc: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f23c0:
    // 0x2f23c0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f23c4:
    // 0x2f23c4: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2f23c4u;
    {
        const bool branch_taken_0x2f23c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f23c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F23C4u;
            // 0x2f23c8: 0x8e6302b0  lw          $v1, 0x2B0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f23c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F23F0u;
            goto label_2f23f0;
        }
    }
    ctx->pc = 0x2F23CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2f23cc: 0x8e630120  lw          $v1, 0x120($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 288), ctx->pc = 0x2F23CCu)))));
        // 0x2f23d0: 0x8c620010  lw          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2F23D0u)))));
        // 0x2f23d4: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2f23d8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f23dc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2f23dcu;
    {
        const bool branch_taken_0x2f23dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f23dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F23DCu;
            // 0x2f23e0: 0x8e6302b0  lw          $v1, 0x2B0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f23e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F23F0u;
            goto label_2f23f0;
        }
    }
    ctx->pc = 0x2F23E4u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x2f23e4: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x2F23E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f23e8: 0x4600a502  mul.s       $f20, $f20, $f0
        bb_f20 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x2f23ec: 0x8e6302b0  lw          $v1, 0x2B0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 688), ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x2F23ECu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
label_2f23f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x2f23f0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f23f4: 0xc6600188  lwc1        $f0, 0x188($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 392), ctx->pc = 0x2F23F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f23f8: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x2f23fc: 0xe4600240  swc1        $f0, 0x240($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 576), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F23FCu); }
        // 0x2f2400: 0x8e6202b0  lw          $v0, 0x2B0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 688), ctx->f[0] = bb_f0; ctx->pc = 0x2F2400u)))));
        // 0x2f2404: 0xc660018c  lwc1        $f0, 0x18C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 396), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2404u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2408: 0xe4400244  swc1        $f0, 0x244($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 580), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2408u); }
        // 0x2f240c: 0x8e6302b0  lw          $v1, 0x2B0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F240Cu)))));
        // 0x2f2410: 0xc6600190  lwc1        $f0, 0x190($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 400), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2410u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2414: 0xe4600248  swc1        $f0, 0x248($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 584), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2414u); }
        // 0x2f2418: 0xc6600194  lwc1        $f0, 0x194($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 404), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2418u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f241c: 0x8e6202b0  lw          $v0, 0x2B0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F241Cu)))));
        // 0x2f2420: 0xe440024c  swc1        $f0, 0x24C($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 588), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2420u); }
        // 0x2f2424: 0x8e6302b0  lw          $v1, 0x2B0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 688), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2424u)))));
        // 0x2f2428: 0xc460024c  lwc1        $f0, 0x24C($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 588), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2428u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f242c: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x2f2430: 0xe460024c  swc1        $f0, 0x24C($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 588), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2F2430u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x2f2434: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x2F243Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2434u;
    // 0x2f2438: 0x8e6402b0  lw          $a0, 0x2B0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f2438u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x2f243cu)) {
        return;
    }
    ctx->pc = 0x2F243Cu;
label_2f243c:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2f243c: 0x40a02d  daddu       $s4, $v0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2f2440: 0xc66102bc  lwc1        $f1, 0x2BC($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 700), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x2F2440u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2444: 0xc680038c  lwc1        $f0, 0x38C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[1] = bb_f1; ctx->pc = 0x2F2444u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2448: 0xc6820390  lwc1        $f2, 0x390($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F2448u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f244c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2f2450: 0xe680038c  swc1        $f0, 0x38C($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), bits, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F2450u); }
        // 0x2f2454: 0xc66102c0  lwc1        $f1, 0x2C0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 704), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F2454u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2458: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x2f245c: 0xe6820390  swc1        $f2, 0x390($s4)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), bits, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F245Cu); }
        // 0x2f2460: 0xc66002cc  lwc1        $f0, 0x2CC($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 716), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F2460u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2464: 0x46150032  c.eq.s      $f0, $f21
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f2468: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2f246c: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x2f246cu;
    {
        const bool branch_taken_0x2f246c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f246c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F246Cu;
            // 0x2f2470: 0xc66002d0  lwc1        $f0, 0x2D0($s3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 720), 0x2f2470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F24B0u;
            goto label_2f24b0;
        }
    }
    // 0x2f2474: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x2F247Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2474u;
    // 0x2f2478: 0xc66c02d4  lwc1        $f12, 0x2D4($s3) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 724), 0x2f2478u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x2f247cu)) {
        return;
    }
    ctx->pc = 0x2F247Cu;
label_2f247c:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2f247c: 0xc66202c4  lwc1        $f2, 0x2C4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 708), ctx->pc = 0x2F247Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f2480: 0xc681038c  lwc1        $f1, 0x38C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), ctx->f[2] = bb_f2; ctx->pc = 0x2F2480u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2484: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2f2488: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2f248c: 0xe681038c  swc1        $f1, 0x38C($s4)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F248Cu); }
        // 0x2f2490: 0xc66002d4  lwc1        $f0, 0x2D4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 724), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F2490u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2494: 0xc66102cc  lwc1        $f1, 0x2CC($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 716), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F2494u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2498: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2f249c: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2f24a0: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2F24A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F24A0u;
    // 0x2f24a4: 0xe66002d4  swc1        $f0, 0x2D4($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 724), bits, 0x2f24a4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2f24a8u)) {
        return;
    }
    ctx->pc = 0x2F24A8u;
label_2f24a8:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = ctx->f[0];
        // 0x2f24a8: 0xe66002d4  swc1        $f0, 0x2D4($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 724), bits, ctx->pc = 0x2F24A8u); }
        // 0x2f24ac: 0xc66002d0  lwc1        $f0, 0x2D0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 720), ctx->pc = 0x2F24ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f24b0:
    // 0x2f24b0: 0x46150032  c.eq.s      $f0, $f21
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f24b4: 0x0  nop
    // NOP
    // 0x2f24b8: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x2f24b8u;
    {
        const bool branch_taken_0x2f24b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f24b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F24B8u;
            // 0x2f24bc: 0xc680038c  lwc1        $f0, 0x38C($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 908), 0x2f24bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F24FCu;
            goto label_2f24fc;
        }
    }
    // 0x2f24c0: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x2F24C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F24C0u;
    // 0x2f24c4: 0xc66c02d8  lwc1        $f12, 0x2D8($s3) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 728), 0x2f24c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x2f24c8u)) {
        return;
    }
    ctx->pc = 0x2F24C8u;
label_2f24c8:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2f24c8: 0xc66202c8  lwc1        $f2, 0x2C8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 712), ctx->pc = 0x2F24C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f24cc: 0xc6810390  lwc1        $f1, 0x390($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), ctx->f[2] = bb_f2; ctx->pc = 0x2F24CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f24d0: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2f24d4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2f24d8: 0xe6810390  swc1        $f1, 0x390($s4)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F24D8u); }
        // 0x2f24dc: 0xc66002d8  lwc1        $f0, 0x2D8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 728), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F24DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f24e0: 0xc66102d0  lwc1        $f1, 0x2D0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 720), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F24E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f24e4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2f24e8: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2f24ec: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2F24F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F24ECu;
    // 0x2f24f0: 0xe66002d8  swc1        $f0, 0x2D8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 728), bits, 0x2f24f0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2f24f4u)) {
        return;
    }
    ctx->pc = 0x2F24F4u;
label_2f24f4:
    {
        float bb_f0 = ctx->f[0];
        // 0x2f24f4: 0xe66002d8  swc1        $f0, 0x2D8($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 728), bits, ctx->pc = 0x2F24F4u); }
        // 0x2f24f8: 0xc680038c  lwc1        $f0, 0x38C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 908), ctx->pc = 0x2F24F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f24fc:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x2f24fc: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x2f2500: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2f2504: 0x0  nop
        // NOP
        // 0x2f2508: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f250c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x2f2510: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2f2510u;
    {
        const bool branch_taken_0x2f2510 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f2510) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2510u;
            // 0x2f2514: 0xc680038c  lwc1        $f0, 0x38C($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 908), 0x2f2514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2524u;
            goto label_2f2524;
        }
    }
    ctx->pc = 0x2F2518u;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        // 0x2f2518: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[1]);
        // 0x2f251c: 0xe680038c  swc1        $f0, 0x38C($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F251Cu); }
        // 0x2f2520: 0xc680038c  lwc1        $f0, 0x38C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), ctx->f[0] = bb_f0; ctx->pc = 0x2F2520u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f2524:
    {
        uint64_t bb_r1 = 0;
        float bb_f2 = 0.0f;
        // 0x2f2524: 0x3c01c000  lui         $at, 0xC000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49152 << 16)))));
        // 0x2f2528: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2f252c: 0x0  nop
        // NOP
        // 0x2f2530: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f2534: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[2] = bb_f2;
    }
    // 0x2f2538: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2f2538u;
    {
        const bool branch_taken_0x2f2538 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f2538) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2538u;
            // 0x2f253c: 0xc6800390  lwc1        $f0, 0x390($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 912), 0x2f253cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F254Cu;
            goto label_2f254c;
        }
    }
    ctx->pc = 0x2F2540u;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        // 0x2f2540: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x2f2544: 0xe680038c  swc1        $f0, 0x38C($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F2544u); }
        // 0x2f2548: 0xc6800390  lwc1        $f0, 0x390($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), ctx->f[0] = bb_f0; ctx->pc = 0x2F2548u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f254c:
    // 0x2f254c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f2550: 0x0  nop
    // NOP
    // 0x2f2554: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2f2554u;
    {
        const bool branch_taken_0x2f2554 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f2554) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2554u;
            // 0x2f2558: 0xc6800390  lwc1        $f0, 0x390($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 912), 0x2f2558u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2568u;
            goto label_2f2568;
        }
    }
    ctx->pc = 0x2F255Cu;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = ctx->f[0];
        // 0x2f255c: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[1]);
        // 0x2f2560: 0xe6800390  swc1        $f0, 0x390($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F2560u); }
        // 0x2f2564: 0xc6800390  lwc1        $f0, 0x390($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), ctx->f[0] = bb_f0; ctx->pc = 0x2F2564u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f2568:
    // 0x2f2568: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f256c: 0x0  nop
    // NOP
    // 0x2f2570: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2f2570u;
    {
        const bool branch_taken_0x2f2570 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f2570) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2570u;
            // 0x2f2574: 0x926302e9  lbu         $v1, 0x2E9($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 745), 0x2f2574u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2584u;
            goto label_2f2584;
        }
    }
    ctx->pc = 0x2F2578u;
    {
        float bb_f0 = ctx->f[0];
        // 0x2f2578: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x2f257c: 0xe6800390  swc1        $f0, 0x390($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 912), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F257Cu); }
        // 0x2f2580: 0x926302e9  lbu         $v1, 0x2E9($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 745), ctx->f[0] = bb_f0; ctx->pc = 0x2F2580u));
        ctx->f[0] = bb_f0;
    }
label_2f2584:
    // 0x2f2584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2588: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x2f2588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f2588) {
            ctx->pc = 0x2F269Cu;
            goto label_2f269c;
        }
    }
    ctx->pc = 0x2F2590u;
    {
        float bb_f1 = 0.0f;
        // 0x2f2590: 0xc66102f4  lwc1        $f1, 0x2F4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 756), ctx->pc = 0x2F2590u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2594: 0x46150832  c.eq.s      $f1, $f21
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f2598: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x2f259c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2f259cu;
    {
        const bool branch_taken_0x2f259c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F259Cu;
        // 0x2f25a0: 0xc66002f8  lwc1        $f0, 0x2F8($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 760), 0x2f25a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f259c) {
            ctx->pc = 0x2F25B4u;
            goto label_2f25b4;
        }
    }
    // 0x2f25a4: 0x46150032  c.eq.s      $f0, $f21
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f25a8: 0x0  nop
    ctx->pc = 0x2f25a8u;
    // NOP
    // 0x2f25ac: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x2f25ac = ((ctx->fcr31 & 0x800000));
        // 0x2f25b0: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x2f25ac) {
            ctx->pc = 0x2F2660u;
            goto label_2f2660;
        }
    }
    ctx->pc = 0x2F25B4u;
label_2f25b4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        // 0x2f25b4: 0x46000800  add.s       $f0, $f1, $f0
        bb_f0 = FPU_ADD_S(ctx->f[1], bb_f0);
        // 0x2f25b8: 0x3c01bf00  lui         $at, 0xBF00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48896 << 16)))));
        // 0x2f25bc: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x2f25c0: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2f25c4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2f25c8: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2f25cc: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2F25D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F25CCu;
    // 0x2f25d0: 0xe66002f4  swc1        $f0, 0x2F4($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 756), bits, 0x2f25d0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2f25d4u)) {
        return;
    }
    ctx->pc = 0x2F25D4u;
label_2f25d4:
    {
        uint64_t bb_r18 = 0;
        // 0x2f25d4: 0x27b20060  addiu       $s2, $sp, 0x60
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 96)))));
        // 0x2f25d8: 0xe66002f4  swc1        $f0, 0x2F4($s3)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 756), bits, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2F25D8u); }
        // 0x2f25dc: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        // 0x2f25e0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f25e4: 0xc052080  jal         func_148200
        SET_GPR_U32(ctx, 31, 0x2F25ECu);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2f25e8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148200_0x148200, 0x148200u, 0x2f25ecu)) {
        return;
    }
label_2f25ec:
    // 0x2f25ec: 0x27b100a0  addiu       $s1, $sp, 0xA0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2f25f0: 0xc66c02f4  lwc1        $f12, 0x2F4($s3)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 756), 0x2f25f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f25f4: 0xc0520b0  jal         func_1482C0
    SET_GPR_U32(ctx, 31, 0x2F25FCu);
    // 0x2f25f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001482C0_0x1482c0, 0x1482c0u, 0x2f25fcu)) {
        return;
    }
label_2f25fc:
    // 0x2f25fc: 0x27b000e0  addiu       $s0, $sp, 0xE0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2f2600: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2f2604: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2f2608: 0xc052080  jal         func_148200
    SET_GPR_U32(ctx, 31, 0x2F2610u);
    // 0x2f260c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148200_0x148200, 0x148200u, 0x2f2610u)) {
        return;
    }
label_2f2610:
    // 0x2f2610: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2614: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2618: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x2F2620u);
    // 0x2f261c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x2f2620u)) {
        return;
    }
label_2f2620:
    // 0x2f2620: 0x27b10020  addiu       $s1, $sp, 0x20
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2f2624: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2628: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f262c: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x2F2634u);
    // 0x2f2630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x2f2634u)) {
        return;
    }
    ctx->pc = 0x2F2634u;
label_2f2634:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2f2634: 0x27b00120  addiu       $s0, $sp, 0x120
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        // 0x2f2638: 0xc66c02ec  lwc1        $f12, 0x2EC($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 748), ctx->pc = 0x2F2638u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2f263c: 0xc66d02f0  lwc1        $f13, 0x2F0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 752), ctx->pc = 0x2F263Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2f2640: 0xc052094  jal         func_148250
        SET_GPR_U32(ctx, 31, 0x2F2648u);
    }
    // 0x2f2644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148250_0x148250, 0x148250u, 0x2f2648u)) {
        return;
    }
label_2f2648:
    // 0x2f2648: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f264c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2650: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x2F2658u);
    // 0x2f2654: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x2f2658u)) {
        return;
    }
    ctx->pc = 0x2F2658u;
label_2f2658:
    // 0x2f2658: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2f2658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f265c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f2658) {
            ctx->pc = 0x2F2674u;
            goto label_2f2674;
        }
    }
    ctx->pc = 0x2F2660u;
label_2f2660:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2f2660: 0xc66c02ec  lwc1        $f12, 0x2EC($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 748), ctx->pc = 0x2F2660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2f2664: 0xc66d02f0  lwc1        $f13, 0x2F0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 752), ctx->pc = 0x2F2664u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2f2668: 0xc052094  jal         func_148250
        SET_GPR_U32(ctx, 31, 0x2F2670u);
    }
    // 0x2f266c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148250_0x148250, 0x148250u, 0x2f2670u)) {
        return;
    }
label_2f2670:
    // 0x2f2670: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f2670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2674:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2f2674: 0xc681038c  lwc1        $f1, 0x38C($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 908), ctx->pc = 0x2F2674u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2678: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f267c: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[1] = bb_f1; ctx->pc = 0x2F267Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f2680: 0xc7a20044  lwc1        $f2, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F2680u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f2684: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2f2688: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F2688u); }
        // 0x2f268c: 0xc6810390  lwc1        $f1, 0x390($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 912), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F268Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f2690: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2f2694: 0xc052474  jal         func_1491D0
    SET_GPR_U32(ctx, 31, 0x2F269Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2694u;
    // 0x2f2698: 0xe7a20044  swc1        $f2, 0x44($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x2f2698u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001491D0_0x1491d0, 0x1491d0u, 0x2f269cu)) {
        return;
    }
label_2f269c:
    // 0x2f269c: 0xc052d8e  jal         func_14B638
    SET_GPR_U32(ctx, 31, 0x2F26A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F269Cu;
    // 0x2f26a0: 0x8e6402b0  lw          $a0, 0x2B0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f26a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_2B1_14B638_0x14b638, 0x14b638u, 0x2f26a4u)) {
        return;
    }
    ctx->pc = 0x2F26A4u;
label_2f26a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = 0;
        // 0x2f26a4: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2f26a8: 0x2e220002  sltiu       $v0, $s1, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2f26ac: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2f26acu;
    {
        const bool branch_taken_0x2f26ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26ACu;
        // 0x2f26b0: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 432), 0x2f26b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f26ac) {
            ctx->pc = 0x2F2730u;
            goto label_2f2730;
        }
    }
    ctx->pc = 0x2F26B4u;
    {
        uint64_t bb_r16 = 0;
        // 0x2f26b4: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2f26b8: 0x211102b  sltu        $v0, $s0, $s1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r16 < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f26bc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2f26bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f26c0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2f26bc) {
            ctx->pc = 0x2F272Cu;
            goto label_2f272c;
        }
    }
    // 0x2f26c4: 0x8e6402b0  lw          $a0, 0x2B0($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f26c4u));
label_2f26c8:
    // 0x2f26c8: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x2F26D0u);
    // 0x2f26cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x2f26d0u)) {
        return;
    }
    ctx->pc = 0x2F26D0u;
label_2f26d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2f26d0: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f26d4: 0x926202e9  lbu         $v0, 0x2E9($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 745), ctx->pc = 0x2F26D4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2f26d8: 0x54520005  bnel        $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2f26d8u;
    {
        const bool branch_taken_0x2f26d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2f26d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F26D8u;
            // 0x2f26dc: 0xc680038c  lwc1        $f0, 0x38C($s4) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 908), 0x2f26dcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F26F0u;
            goto label_2f26f0;
        }
    }
    // 0x2f26e0: 0xc052474  jal         func_1491D0
    SET_GPR_U32(ctx, 31, 0x2F26E8u);
    // 0x2f26e4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001491D0_0x1491d0, 0x1491d0u, 0x2f26e8u)) {
        return;
    }
    ctx->pc = 0x2F26E8u;
label_2f26e8:
    // 0x2f26e8: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2f26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f26ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x2f26e8) {
            ctx->pc = 0x2F2700u;
            goto label_2f2700;
        }
    }
    ctx->pc = 0x2F26F0u;
label_2f26f0:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        // 0x2f26f0: 0xe480038c  swc1        $f0, 0x38C($a0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 908), bits, ctx->pc = 0x2F26F0u); }
        // 0x2f26f4: 0xc6810390  lwc1        $f1, 0x390($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 912), ctx->pc = 0x2F26F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f26f8: 0xe4810390  swc1        $f1, 0x390($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 912), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F26F8u); }
        // 0x2f26fc: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[1] = bb_f1;
    }
label_2f2700:
    // 0x2f2700: 0x211102b  sltu        $v0, $s0, $s1
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2f2704: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2f2704u;
    {
        const bool branch_taken_0x2f2704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2704) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2704u;
            // 0x2f2708: 0x8e6402b0  lw          $a0, 0x2B0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f2708u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F26C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f26c8;
        }
    }
    // 0x2f270c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2f270cu;
    {
        const bool branch_taken_0x2f270c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F270Cu;
        // 0x2f2710: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 432), 0x2f2710u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f270c) {
            ctx->pc = 0x2F2730u;
            goto label_2f2730;
        }
    }
label_2f2714:
    // 0x2f2714: 0x8e6402b0  lw          $a0, 0x2B0($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 688), 0x2f2714u));
    // 0x2f2718: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2f2718u;
    {
        const bool branch_taken_0x2f2718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2718u;
        // 0x2f271c: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 432), 0x2f271cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2718) {
            ctx->pc = 0x2F2730u;
            goto label_2f2730;
        }
    }
    ctx->pc = 0x2F2720u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2f2720: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), ctx->pc = 0x2F2720u)))));
        // 0x2f2724: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x2f2728: 0xac820250  sw          $v0, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2F2728u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2f272c:
    // 0x2f272c: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x2f272cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 432), 0x2f272cu));
label_2f2730:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f2730: 0x7bb101a0  lq          $s1, 0x1A0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x2F2730u));
        // 0x2f2734: 0x7bb20190  lq          $s2, 0x190($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x2F2734u));
        // 0x2f2738: 0x7bb30180  lq          $s3, 0x180($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x2F2738u));
        // 0x2f273c: 0x7bb40170  lq          $s4, 0x170($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x2F273Cu));
        // 0x2f2740: 0xdfbf0160  ld          $ra, 0x160($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x2F2740u));
        // 0x2f2744: 0xc7b501c8  lwc1        $f21, 0x1C8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 456), ctx->pc = 0x2F2744u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2f2748: 0xc7b401c0  lwc1        $f20, 0x1C0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x2F2748u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2f274c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f2750: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F274Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2f2754: 0x0  nop
    // NOP
    ctx->pc = 0x2f2758u;
}