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

// Function: func_0014C7E8
// Address: 0x14c7e8 - 0x14d0e8
void func_0014C7E8_0x14c7e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014C7E8_0x14c7e8");
#endif

    if (__builtin_expect(ctx->pc != 0x14c7e8u, 0)) {
        switch (ctx->pc) {
            case 0x14c87cu: goto label_14c87c;
            case 0x14c884u: goto label_14c884;
            case 0x14c898u: goto label_14c898;
            case 0x14c8b4u: goto label_14c8b4;
            case 0x14c92cu: goto label_14c92c;
            case 0x14c988u: goto label_14c988;
            case 0x14c9fcu: goto label_14c9fc;
            case 0x14ca28u: goto label_14ca28;
            case 0x14ca34u: goto label_14ca34;
            case 0x14ca44u: goto label_14ca44;
            case 0x14ca60u: goto label_14ca60;
            case 0x14cab4u: goto label_14cab4;
            case 0x14cb14u: goto label_14cb14;
            case 0x14cb24u: goto label_14cb24;
            case 0x14cb2cu: goto label_14cb2c;
            case 0x14cc04u: goto label_14cc04;
            case 0x14cc7cu: goto label_14cc7c;
            case 0x14ccd8u: goto label_14ccd8;
            case 0x14cd4cu: goto label_14cd4c;
            case 0x14cd78u: goto label_14cd78;
            case 0x14cd84u: goto label_14cd84;
            case 0x14ce78u: goto label_14ce78;
            case 0x14ce94u: goto label_14ce94;
            case 0x14cee8u: goto label_14cee8;
            case 0x14cf48u: goto label_14cf48;
            case 0x14cf58u: goto label_14cf58;
            case 0x14cf60u: goto label_14cf60;
            case 0x14d034u: goto label_14d034;
            case 0x14d070u: goto label_14d070;
            case 0x14d084u: goto label_14d084;
            default: break;
        }
    }

    ctx->pc = 0x14c7e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14c7e8: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x14c7ec: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966592)))));
        // 0x14c7f0: 0x8c4376b0  lw          $v1, 0x76B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7476B0u)))));
        // 0x14c7f4: 0x7fb60200  sq          $s6, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C7F4u);
        // 0x14c7f8: 0x3c02005d  lui         $v0, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x14c7fc: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x14c800: 0x80b02d  daddu       $s6, $a0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14c804: 0xafa301c0  sw          $v1, 0x1C0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C804u);
        // 0x14c808: 0x26c40228  addiu       $a0, $s6, 0x228
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 552)))));
        // 0x14c80c: 0x7fb701f0  sq          $s7, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C80Cu);
        // 0x14c810: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x14c814: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C814u);
        // 0x14c818: 0x832021  addu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x14c81c: 0x7fb00260  sq          $s0, 0x260($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C81Cu);
        // 0x14c820: 0x7fb10250  sq          $s1, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C820u);
        // 0x14c824: 0x7fb20240  sq          $s2, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C824u);
        // 0x14c828: 0x7fb30230  sq          $s3, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C828u);
        // 0x14c82c: 0x7fb40220  sq          $s4, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C82Cu);
        // 0x14c830: 0x7fb50210  sq          $s5, 0x210($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C830u);
        // 0x14c834: 0xffbf01d0  sd          $ra, 0x1D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C834u);
        // 0x14c838: 0xe7bc02b0  swc1        $f28, 0x2B0($sp)
        { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C838u); }
        // 0x14c83c: 0xe7bb02a8  swc1        $f27, 0x2A8($sp)
        { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 680), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C83Cu); }
        // 0x14c840: 0xe7ba02a0  swc1        $f26, 0x2A0($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C840u); }
        // 0x14c844: 0xe7b90298  swc1        $f25, 0x298($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 664), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C844u); }
        // 0x14c848: 0xe7b80290  swc1        $f24, 0x290($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C848u); }
        // 0x14c84c: 0xe7b70288  swc1        $f23, 0x288($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 648), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C84Cu); }
        // 0x14c850: 0xe7b60280  swc1        $f22, 0x280($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C850u); }
        // 0x14c854: 0xe7b50278  swc1        $f21, 0x278($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C854u); }
        // 0x14c858: 0xe7b40270  swc1        $f20, 0x270($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C858u); }
        // 0x14c85c: 0x8c45aff0  lw          $a1, -0x5010($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294946800), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C85Cu));
        // 0x14c860: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14C860u)))));
        // 0x14c864: 0x245e0050  addiu       $fp, $v0, 0x50
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 80));
        // 0x14c868: 0x24570010  addiu       $s7, $v0, 0x10
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16));
        // 0x14c86c: 0x24420110  addiu       $v0, $v0, 0x110
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 272)))));
        // 0x14c870: 0x2e0202d  daddu       $a0, $s7, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14c874: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14C87Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C874u;
    // 0x14c878: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2), 0x14c878u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14c87cu)) {
        return;
    }
label_14c87c:
    // 0x14c87c: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x14C884u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C87Cu;
    // 0x14c880: 0x8fa401c4  lw          $a0, 0x1C4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 452), 0x14c880u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14c884u)) {
        return;
    }
label_14c884:
    // 0x14c884: 0x3c03005d  lui         $v1, 0x5D
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x14c888: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c88c: 0x8c65aff0  lw          $a1, -0x5010($v1)
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5CAFF0u));
    // 0x14c890: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14C898u);
    // 0x14c894: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14c898u)) {
        return;
    }
    ctx->pc = 0x14C898u;
label_14c898:
    {
        uint64_t bb_r2 = 0;
        // 0x14c898: 0x8ec20250  lw          $v0, 0x250($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 592), ctx->pc = 0x14C898u)))));
        // 0x14c89c: 0x30422000  andi        $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14c8a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14c8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14c8a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14c8a0) {
            ctx->pc = 0x14C8B4u;
            goto label_14c8b4;
        }
    }
    // 0x14c8a8: 0x3c05004a  lui         $a1, 0x4A
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
    // 0x14c8ac: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14C8B4u);
    // 0x14c8b0: 0x24a56900  addiu       $a1, $a1, 0x6900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26880));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14c8b4u)) {
        return;
    }
    ctx->pc = 0x14C8B4u;
label_14c8b4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14c8b4: 0x8ec20250  lw          $v0, 0x250($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 592), ctx->pc = 0x14C8B4u)))));
        // 0x14c8b8: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x14c8bc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14c8c0: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    {
        const bool branch_taken_0x14c8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14c8c4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x14c8c0) {
            ctx->pc = 0x14CC04u;
            goto label_14cc04;
        }
    }
    ctx->pc = 0x14C8C8u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f24 = 0.0f;
        // 0x14c8c8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14c8cc: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f24, &bits, sizeof(bits)); }
        // 0x14c8d0: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x14c8d4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14c8d8: 0x27a50050  addiu       $a1, $sp, 0x50
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x14c8dc: 0x3c014248  lui         $at, 0x4248
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16968 << 16)))));
        // 0x14c8e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14c8e4: 0x27a60060  addiu       $a2, $sp, 0x60
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x14c8e8: 0xe7a10068  swc1        $f1, 0x68($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C8E8u); }
        // 0x14c8ec: 0x27a70070  addiu       $a3, $sp, 0x70
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x14c8f0: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C8F0u); }
        // 0x14c8f4: 0x3c14003c  lui         $s4, 0x3C
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)60 << 16));
        // 0x14c8f8: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C8F8u);
        // 0x14c8fc: 0x3c130058  lui         $s3, 0x58
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)88 << 16));
        // 0x14c900: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C900u);
        // 0x14c904: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        // 0x14c908: 0xe7b8005c  swc1        $f24, 0x5C($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C908u); }
        // 0x14c90c: 0xafa00060  sw          $zero, 0x60($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C90Cu);
        // 0x14c910: 0xafa00064  sw          $zero, 0x64($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C910u);
        // 0x14c914: 0xe7b8006c  swc1        $f24, 0x6C($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C914u); }
        // 0x14c918: 0xafa00070  sw          $zero, 0x70($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C918u);
        // 0x14c91c: 0xe7b80074  swc1        $f24, 0x74($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C91Cu); }
        // 0x14c920: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14C920u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[24] = bb_f24;
    }
    // 0x14c924: 0xc0c2a32  jal         func_30A8C8
    SET_GPR_U32(ctx, 31, 0x14C92Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C924u;
    // 0x14c928: 0xe7b8007c  swc1        $f24, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 124), bits, 0x14c928u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CameraMatrix_0x30a8c8, 0x30a8c8u, 0x14c92cu)) {
        return;
    }
    ctx->pc = 0x14C92Cu;
label_14c92c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x14c92c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x14c930: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x14c934: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x14c938: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x14c93c: 0x3c0143b4  lui         $at, 0x43B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17332 << 16)))));
        // 0x14c940: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x14c944: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14c948: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x14c94c: 0x4481e000  mtc1        $at, $f28
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
        // 0x14c950: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14C950u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14c954: 0x3c014420  lui         $at, 0x4420
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17440 << 16)))));
        // 0x14c958: 0x4481d800  mtc1        $at, $f27
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
        // 0x14c95c: 0x46156302  mul.s       $f12, $f12, $f21
        bb_f12 = FPU_MUL_S(bb_f12, bb_f21);
        // 0x14c960: 0x3c014500  lui         $at, 0x4500
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17664 << 16)))));
        // 0x14c964: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x14c968: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x14c96c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14c970: 0x4481d000  mtc1        $at, $f26
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
        // 0x14c974: 0x0  nop
        // NOP
        // 0x14c978: 0x0  nop
        // NOP
        // 0x14c97c: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f20);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x14c980: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x14C988u);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x14c988u)) {
        return;
    }
    ctx->pc = 0x14C988u;
label_14c988:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f15 = 0.0f;
        float bb_f16 = 0.0f;
        const float bb_f25 = ctx->f[25];
        // 0x14c988: 0xc6616b88  lwc1        $f1, 0x6B88($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 27528), ctx->pc = 0x14C988u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14c98c: 0xc64d1180  lwc1        $f13, 0x1180($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->f[1] = bb_f1; ctx->pc = 0x14C98Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x14c990: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x14c994: 0xc68c1190  lwc1        $f12, 0x1190($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4496), ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->pc = 0x14C994u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14c998: 0x27b10080  addiu       $s1, $sp, 0x80
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x14c99c: 0xc6cf0130  lwc1        $f15, 0x130($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 304), ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x14C99Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f15 = f; }
        // 0x14c9a0: 0x46000b86  mov.s       $f14, $f1
        ctx->f[14] = FPU_MOV_S(bb_f1);
        // 0x14c9a4: 0x0  nop
        // NOP
        // 0x14c9a8: 0x0  nop
        // NOP
        // 0x14c9ac: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x14c9b0: 0xc6d00134  lwc1        $f16, 0x134($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 308), ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->pc = 0x14C9B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f16 = f; }
        // 0x14c9b4: 0x0  nop
        // NOP
        // 0x14c9b8: 0x461b6b43  div.s       $f13, $f13, $f27
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[27]);
        // 0x14c9bc: 0x3c014416  lui         $at, 0x4416
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17430 << 16)))));
        // 0x14c9c0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14c9c4: 0x46197bc0  add.s       $f15, $f15, $f25
        bb_f15 = FPU_ADD_S(bb_f15, bb_f25);
        // 0x14c9c8: 0x3c01477f  lui         $at, 0x477F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18303 << 16)))));
        // 0x14c9cc: 0x3421ff00  ori         $at, $at, 0xFF00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65280));
        // 0x14c9d0: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x14c9d4: 0x46198400  add.s       $f16, $f16, $f25
        bb_f16 = FPU_ADD_S(bb_f16, bb_f25);
        // 0x14c9d8: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->pc = 0x14C9D8u); }
        // 0x14c9dc: 0x4600c446  mov.s       $f17, $f24
        ctx->f[17] = FPU_MOV_S(ctx->f[24]);
        // 0x14c9e0: 0x4600d4c6  mov.s       $f19, $f26
        ctx->f[19] = FPU_MOV_S(ctx->f[26]);
        // 0x14c9e4: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[28]);
        // 0x14c9e8: 0x0  nop
        // NOP
        // 0x14c9ec: 0x0  nop
        // NOP
        // 0x14c9f0: 0x46006303  div.s       $f12, $f12, $f0
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[0]);
        // 0x14c9f4: 0xc0c2a90  jal         func_30AA40
        SET_GPR_U32(ctx, 31, 0x14C9FCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[15] = bb_f15;
        ctx->f[16] = bb_f16;
    }
    // 0x14c9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030AA40_0x30aa40, 0x30aa40u, 0x14c9fcu)) {
        return;
    }
    ctx->pc = 0x14C9FCu;
label_14c9fc:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14c9fc: 0xc7a10080  lwc1        $f1, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14C9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14ca00: 0x27b000c0  addiu       $s0, $sp, 0xC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x14ca04: 0xc7a00094  lwc1        $f0, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x14CA04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14ca08: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14ca0c: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x14ca10: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14ca14: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x14ca18: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14ca1c: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14CA1Cu); }
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x14ca20: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x14CA28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA20u;
    // 0x14ca24: 0xe7a00094  swc1        $f0, 0x94($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), bits, 0x14ca24u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x14ca28u)) {
        return;
    }
label_14ca28:
    // 0x14ca28: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ca2c: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14CA34u);
    // 0x14ca30: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14ca34u)) {
        return;
    }
    ctx->pc = 0x14CA34u;
label_14ca34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ca34: 0x27b00180  addiu       $s0, $sp, 0x180
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384));
        // 0x14ca38: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14ca3c: 0xc051d4a  jal         func_147528
        SET_GPR_U32(ctx, 31, 0x14CA44u);
    }
    // 0x14ca40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x14ca44u)) {
        return;
    }
    ctx->pc = 0x14CA44u;
label_14ca44:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x14ca44: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x14ca48: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14ca4c: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14CA4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14ca50: 0x46156302  mul.s       $f12, $f12, $f21
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[21]);
        // 0x14ca54: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x14ca58: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x14CA60u);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x14ca60u)) {
        return;
    }
    ctx->pc = 0x14CA60u;
label_14ca60:
    {
        uint64_t bb_r1 = 0;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        float bb_f22 = 0.0f;
        float bb_f23 = 0.0f;
        // 0x14ca60: 0xc6756b88  lwc1        $f21, 0x6B88($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 27528), ctx->pc = 0x14CA60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        // 0x14ca64: 0xc6571180  lwc1        $f23, 0x1180($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->f[21] = bb_f21; ctx->pc = 0x14CA64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f23 = f; }
        // 0x14ca68: 0x4680bde0  cvt.s.w     $f23, $f23
        { int32_t tmp; std::memcpy(&tmp, &bb_f23, sizeof(tmp)); bb_f23 = FPU_CVT_S_W(tmp); }
        // 0x14ca6c: 0xc6941190  lwc1        $f20, 0x1190($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4496), ctx->f[21] = bb_f21; ctx->f[23] = bb_f23; ctx->pc = 0x14CA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x14ca70: 0x27b10100  addiu       $s1, $sp, 0x100
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        // 0x14ca74: 0x3c014320  lui         $at, 0x4320
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17184 << 16)))));
        // 0x14ca78: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x14ca7c: 0x0  nop
        // NOP
        // 0x14ca80: 0x0  nop
        // NOP
        // 0x14ca84: 0x4615a503  div.s       $f20, $f20, $f21
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f21);
        // 0x14ca88: 0x0  nop
        // NOP
        // 0x14ca8c: 0x0  nop
        // NOP
        // 0x14ca90: 0x461bbdc3  div.s       $f23, $f23, $f27
        bb_f23 = ps2FpuDivide(ctx->fcr31, bb_f23, ctx->f[27]);
        // 0x14ca94: 0x461ca502  mul.s       $f20, $f20, $f28
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[28]);
        // 0x14ca98: 0x0  nop
        // NOP
        // 0x14ca9c: 0x4600a503  div.s       $f20, $f20, $f0
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, ctx->f[0]);
        // 0x14caa0: 0x0  nop
        // NOP
        // 0x14caa4: 0x0  nop
        // NOP
        // 0x14caa8: 0x4614b583  div.s       $f22, $f22, $f20
        bb_f22 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f20);
        // 0x14caac: 0xc0c2968  jal         func_30A5A0
        SET_GPR_U32(ctx, 31, 0x14CAB4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x14cab0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14cab4u)) {
        return;
    }
    ctx->pc = 0x14CAB4u;
label_14cab4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x14cab4: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x14cab8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14cabc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14cac0: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cac4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14cac8: 0x34210aec  ori         $at, $at, 0xAEC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2796));
        // 0x14cacc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14cad0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cad4: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x14cad8: 0x3421d58a  ori         $at, $at, 0xD58A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54666));
        // 0x14cadc: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14cae0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cae4: 0xe7a10128  swc1        $f1, 0x128($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14CAE4u); }
        // 0x14cae8: 0x4616b0c0  add.s       $f3, $f22, $f22
        bb_f3 = FPU_ADD_S(bb_f22, bb_f22);
        // 0x14caec: 0xe7a20138  swc1        $f2, 0x138($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CAECu); }
        // 0x14caf0: 0xe7b8012c  swc1        $f24, 0x12C($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 300), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CAF0u); }
        // 0x14caf4: 0xafa0013c  sw          $zero, 0x13C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CAF4u);
        // 0x14caf8: 0x0  nop
        // NOP
        // 0x14cafc: 0x0  nop
        // NOP
        // 0x14cb00: 0x46030003  div.s       $f0, $f0, $f3
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f3);
        // 0x14cb04: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x14cb08: 0xe7a00114  swc1        $f0, 0x114($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 276), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CB08u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x14cb0c: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x14CB14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CB0Cu;
    // 0x14cb10: 0xe7a00100  swc1        $f0, 0x100($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), bits, 0x14cb10u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x14cb14u)) {
        return;
    }
label_14cb14:
    // 0x14cb14: 0x27b00140  addiu       $s0, $sp, 0x140
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14cb18: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb1c: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x14CB24u);
    // 0x14cb20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x14cb24u)) {
        return;
    }
label_14cb24:
    // 0x14cb24: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x14CB2Cu);
    // 0x14cb28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14cb2cu)) {
        return;
    }
    ctx->pc = 0x14CB2Cu;
label_14cb2c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        const float bb_f22 = ctx->f[22];
        const float bb_f25 = ctx->f[25];
        const float bb_f26 = ctx->f[26];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        __m128 bb_vf8 = _mm_setzero_ps();
        __m128 bb_vf9 = _mm_setzero_ps();
        __m128 bb_vf10 = _mm_setzero_ps();
        __m128 bb_vf11 = _mm_setzero_ps();
        __m128 bb_vf12 = _mm_setzero_ps();
        __m128 bb_vf13 = _mm_setzero_ps();
        __m128 bb_vf14 = _mm_setzero_ps();
        __m128 bb_vf15 = _mm_setzero_ps();
        __m128 bb_vacc = _mm_setzero_ps();
        // 0x14cb2c: 0x4615a542  mul.s       $f21, $f20, $f21
        bb_f21 = FPU_MUL_S(bb_f20, bb_f21);
        // 0x14cb30: 0x3c01c6ff  lui         $at, 0xC6FF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50943 << 16)))));
        // 0x14cb34: 0x3421fe00  ori         $at, $at, 0xFE00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65024));
        // 0x14cb38: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14cb3c: 0x4617a502  mul.s       $f20, $f20, $f23
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[23]);
        // 0x14cb40: 0x3c014700  lui         $at, 0x4700
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18176 << 16)))));
        // 0x14cb44: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14cb48: 0xe7a00168  swc1        $f0, 0x168($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB48u); }
        // 0x14cb4c: 0x26c20080  addiu       $v0, $s6, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 128)))));
        // 0x14cb50: 0x4616ad42  mul.s       $f21, $f21, $f22
        bb_f21 = FPU_MUL_S(bb_f21, bb_f22);
        // 0x14cb54: 0xe7a10178  swc1        $f1, 0x178($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB54u); }
        // 0x14cb58: 0x4616a502  mul.s       $f20, $f20, $f22
        bb_f20 = FPU_MUL_S(bb_f20, bb_f22);
        // 0x14cb5c: 0xe7b90174  swc1        $f25, 0x174($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 372), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB5Cu); }
        // 0x14cb60: 0xe7b8017c  swc1        $f24, 0x17C($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 380), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB60u); }
        // 0x14cb64: 0x0  nop
        // NOP
        // 0x14cb68: 0x0  nop
        // NOP
        // 0x14cb6c: 0x461aad43  div.s       $f21, $f21, $f26
        bb_f21 = ps2FpuDivide(ctx->fcr31, bb_f21, bb_f26);
        // 0x14cb70: 0xe7b90170  swc1        $f25, 0x170($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB70u); }
        // 0x14cb74: 0x0  nop
        // NOP
        // 0x14cb78: 0x0  nop
        // NOP
        // 0x14cb7c: 0x461aa503  div.s       $f20, $f20, $f26
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f26);
        // 0x14cb80: 0xe7b50154  swc1        $f21, 0x154($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB80u); }
        // 0x14cb84: 0xe7b40140  swc1        $f20, 0x140($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB84u); }
        // 0x14cb88: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CB88u));
        // 0x14cb8c: 0xda250010  lqc2        $vf5, 0x10($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14CB8Cu));
        // 0x14cb90: 0xda260020  lqc2        $vf6, 0x20($s1)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14CB90u));
        // 0x14cb94: 0xda270030  lqc2        $vf7, 0x30($s1)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x14CB94u));
        // 0x14cb98: 0xd8480000  lqc2        $vf8, 0x0($v0)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x14CB98u));
        // 0x14cb9c: 0xd8490010  lqc2        $vf9, 0x10($v0)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x14CB9Cu));
        // 0x14cba0: 0xd84a0020  lqc2        $vf10, 0x20($v0)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x14CBA0u));
        // 0x14cba4: 0xd84b0030  lqc2        $vf11, 0x30($v0)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x14CBA4u));
        // 0x14cba8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14cbac: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbb0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbb4: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14cbb8: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14cbbc: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbc0: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbc4: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14cbc8: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14cbcc: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbd0: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbd4: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14cbd8: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14cbdc: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbe0: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cbe4: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14cbe8: 0xfbcc0000  sqc2        $vf12, 0x0($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CBE8u);
        // 0x14cbec: 0xfbcd0010  sqc2        $vf13, 0x10($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CBECu);
        // 0x14cbf0: 0xfbce0020  sqc2        $vf14, 0x20($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CBF0u);
        // 0x14cbf4: 0xfbcf0030  sqc2        $vf15, 0x30($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CBF4u);
        // 0x14cbf8: 0x8fa401c4  lw          $a0, 0x1C4($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 452), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CBF8u));
        // 0x14cbfc: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x14CC04u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
        ctx->vu0_vf[9] = bb_vf9;
        ctx->vu0_vf[10] = bb_vf10;
        ctx->vu0_vf[11] = bb_vf11;
        ctx->vu0_vf[12] = bb_vf12;
        ctx->vu0_vf[13] = bb_vf13;
        ctx->vu0_vf[14] = bb_vf14;
        ctx->vu0_vf[15] = bb_vf15;
        ctx->vu0_acc = bb_vacc;
    }
    // 0x14cc00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14cc04u)) {
        return;
    }
    ctx->pc = 0x14CC04u;
label_14cc04:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14cc04: 0x8ec20250  lw          $v0, 0x250($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 592), ctx->pc = 0x14CC04u)))));
        // 0x14cc08: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x14cc0c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14cc10: 0x10400108  beqz        $v0, . + 4 + (0x108 << 2)
    {
        const bool branch_taken_0x14cc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14cc14: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x14cc10) {
            ctx->pc = 0x14D034u;
            goto label_14d034;
        }
    }
    ctx->pc = 0x14CC18u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f24 = 0.0f;
        // 0x14cc18: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14cc1c: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f24, &bits, sizeof(bits)); }
        // 0x14cc20: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x14cc24: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14cc28: 0x27a50050  addiu       $a1, $sp, 0x50
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x14cc2c: 0x3c014311  lui         $at, 0x4311
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17169 << 16)))));
        // 0x14cc30: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14cc34: 0x27a60060  addiu       $a2, $sp, 0x60
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x14cc38: 0xe7a10068  swc1        $f1, 0x68($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC38u); }
        // 0x14cc3c: 0x27a70070  addiu       $a3, $sp, 0x70
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x14cc40: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC40u); }
        // 0x14cc44: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x14cc48: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC48u);
        // 0x14cc4c: 0x3c140058  lui         $s4, 0x58
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)88 << 16));
        // 0x14cc50: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC50u);
        // 0x14cc54: 0x3c13003c  lui         $s3, 0x3C
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
        // 0x14cc58: 0xe7b8005c  swc1        $f24, 0x5C($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC58u); }
        // 0x14cc5c: 0xafa00060  sw          $zero, 0x60($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC5Cu);
        // 0x14cc60: 0xafa00064  sw          $zero, 0x64($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC60u);
        // 0x14cc64: 0xe7b8006c  swc1        $f24, 0x6C($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC64u); }
        // 0x14cc68: 0xafa00070  sw          $zero, 0x70($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC68u);
        // 0x14cc6c: 0xe7b80074  swc1        $f24, 0x74($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC6Cu); }
        // 0x14cc70: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14CC70u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[24] = bb_f24;
    }
    // 0x14cc74: 0xc0c2a32  jal         func_30A8C8
    SET_GPR_U32(ctx, 31, 0x14CC7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC74u;
    // 0x14cc78: 0xe7b8007c  swc1        $f24, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 124), bits, 0x14cc78u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CameraMatrix_0x30a8c8, 0x30a8c8u, 0x14cc7cu)) {
        return;
    }
    ctx->pc = 0x14CC7Cu;
label_14cc7c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x14cc7c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x14cc80: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x14cc84: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x14cc88: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x14cc8c: 0x3c0143b4  lui         $at, 0x43B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17332 << 16)))));
        // 0x14cc90: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x14cc94: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14cc98: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x14cc9c: 0x4481e000  mtc1        $at, $f28
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
        // 0x14cca0: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CCA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14cca4: 0x3c014420  lui         $at, 0x4420
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17440 << 16)))));
        // 0x14cca8: 0x4481d800  mtc1        $at, $f27
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
        // 0x14ccac: 0x46156302  mul.s       $f12, $f12, $f21
        bb_f12 = FPU_MUL_S(bb_f12, bb_f21);
        // 0x14ccb0: 0x3c014500  lui         $at, 0x4500
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17664 << 16)))));
        // 0x14ccb4: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x14ccb8: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x14ccbc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14ccc0: 0x4481d000  mtc1        $at, $f26
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
        // 0x14ccc4: 0x0  nop
        // NOP
        // 0x14ccc8: 0x0  nop
        // NOP
        // 0x14cccc: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f20);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x14ccd0: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x14CCD8u);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x14ccd8u)) {
        return;
    }
    ctx->pc = 0x14CCD8u;
label_14ccd8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f15 = 0.0f;
        float bb_f16 = 0.0f;
        const float bb_f25 = ctx->f[25];
        // 0x14ccd8: 0xc6816b88  lwc1        $f1, 0x6B88($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 27528), ctx->pc = 0x14CCD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14ccdc: 0xc66d1180  lwc1        $f13, 0x1180($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->f[1] = bb_f1; ctx->pc = 0x14CCDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x14cce0: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x14cce4: 0xc6ac1190  lwc1        $f12, 0x1190($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4496), ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->pc = 0x14CCE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14cce8: 0x27b10080  addiu       $s1, $sp, 0x80
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x14ccec: 0xc6cf0130  lwc1        $f15, 0x130($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 304), ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x14CCECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f15 = f; }
        // 0x14ccf0: 0x46000b86  mov.s       $f14, $f1
        ctx->f[14] = FPU_MOV_S(bb_f1);
        // 0x14ccf4: 0x0  nop
        // NOP
        // 0x14ccf8: 0x0  nop
        // NOP
        // 0x14ccfc: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x14cd00: 0xc6d00134  lwc1        $f16, 0x134($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 308), ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->pc = 0x14CD00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f16 = f; }
        // 0x14cd04: 0x0  nop
        // NOP
        // 0x14cd08: 0x461b6b43  div.s       $f13, $f13, $f27
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[27]);
        // 0x14cd0c: 0x3c014416  lui         $at, 0x4416
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17430 << 16)))));
        // 0x14cd10: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14cd14: 0x46197bc0  add.s       $f15, $f15, $f25
        bb_f15 = FPU_ADD_S(bb_f15, bb_f25);
        // 0x14cd18: 0x3c01477f  lui         $at, 0x477F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18303 << 16)))));
        // 0x14cd1c: 0x3421ff00  ori         $at, $at, 0xFF00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65280));
        // 0x14cd20: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x14cd24: 0x46198400  add.s       $f16, $f16, $f25
        bb_f16 = FPU_ADD_S(bb_f16, bb_f25);
        // 0x14cd28: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->pc = 0x14CD28u); }
        // 0x14cd2c: 0x4600c446  mov.s       $f17, $f24
        ctx->f[17] = FPU_MOV_S(ctx->f[24]);
        // 0x14cd30: 0x4600d4c6  mov.s       $f19, $f26
        ctx->f[19] = FPU_MOV_S(ctx->f[26]);
        // 0x14cd34: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[28]);
        // 0x14cd38: 0x0  nop
        // NOP
        // 0x14cd3c: 0x0  nop
        // NOP
        // 0x14cd40: 0x46006303  div.s       $f12, $f12, $f0
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[0]);
        // 0x14cd44: 0xc0c2a90  jal         func_30AA40
        SET_GPR_U32(ctx, 31, 0x14CD4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[15] = bb_f15;
        ctx->f[16] = bb_f16;
    }
    // 0x14cd48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030AA40_0x30aa40, 0x30aa40u, 0x14cd4cu)) {
        return;
    }
    ctx->pc = 0x14CD4Cu;
label_14cd4c:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14cd4c: 0xc7a10080  lwc1        $f1, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14CD4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14cd50: 0x27b000c0  addiu       $s0, $sp, 0xC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x14cd54: 0xc7a00094  lwc1        $f0, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x14CD54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14cd58: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cd5c: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x14cd60: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cd64: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x14cd68: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14cd6c: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14CD6Cu); }
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x14cd70: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x14CD78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CD70u;
    // 0x14cd74: 0xe7a00094  swc1        $f0, 0x94($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), bits, 0x14cd74u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x14cd78u)) {
        return;
    }
label_14cd78:
    // 0x14cd78: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd7c: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14CD84u);
    // 0x14cd80: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14cd84u)) {
        return;
    }
    ctx->pc = 0x14CD84u;
label_14cd84:
    {
        uint64_t bb_r18 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        __m128 bb_vf8 = _mm_setzero_ps();
        __m128 bb_vf9 = _mm_setzero_ps();
        __m128 bb_vf10 = _mm_setzero_ps();
        __m128 bb_vf11 = _mm_setzero_ps();
        __m128 bb_vf12 = _mm_setzero_ps();
        __m128 bb_vf13 = _mm_setzero_ps();
        __m128 bb_vf14 = _mm_setzero_ps();
        __m128 bb_vf15 = _mm_setzero_ps();
        __m128 bb_vacc = _mm_setzero_ps();
        // 0x14cd84: 0xdac40000  lqc2        $vf4, 0x0($s6)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), ctx->pc = 0x14CD84u));
        // 0x14cd88: 0xdac50010  lqc2        $vf5, 0x10($s6)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 16), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14CD88u));
        // 0x14cd8c: 0xdac60020  lqc2        $vf6, 0x20($s6)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 32), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14CD8Cu));
        // 0x14cd90: 0xdac70030  lqc2        $vf7, 0x30($s6)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 48), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x14CD90u));
        // 0x14cd94: 0xdae80000  lqc2        $vf8, 0x0($s7)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x14CD94u));
        // 0x14cd98: 0xdae90010  lqc2        $vf9, 0x10($s7)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x14CD98u));
        // 0x14cd9c: 0xdaea0020  lqc2        $vf10, 0x20($s7)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 32), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x14CD9Cu));
        // 0x14cda0: 0xdaeb0030  lqc2        $vf11, 0x30($s7)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 48), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x14CDA0u));
        // 0x14cda4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14cda8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cdac: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cdb0: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14cdb4: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14cdb8: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cdbc: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cdc0: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14cdc4: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14cdc8: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cdcc: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cdd0: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14cdd4: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14cdd8: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cddc: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cde0: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14cde4: 0xfaec0000  sqc2        $vf12, 0x0($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), _mm_castps_si128(bb_vf12), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CDE4u);
        // 0x14cde8: 0xfaed0010  sqc2        $vf13, 0x10($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), _mm_castps_si128(bb_vf13), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CDE8u);
        // 0x14cdec: 0xfaee0020  sqc2        $vf14, 0x20($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 32), _mm_castps_si128(bb_vf14), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CDECu);
        // 0x14cdf0: 0xfaef0030  sqc2        $vf15, 0x30($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 48), _mm_castps_si128(bb_vf15), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CDF0u);
        // 0x14cdf4: 0x26d20080  addiu       $s2, $s6, 0x80
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 128)))));
        // 0x14cdf8: 0xdae40000  lqc2        $vf4, 0x0($s7)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CDF8u));
        // 0x14cdfc: 0xdae50010  lqc2        $vf5, 0x10($s7)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CDFCu));
        // 0x14ce00: 0xdae60020  lqc2        $vf6, 0x20($s7)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 32), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE00u));
        // 0x14ce04: 0xdae70030  lqc2        $vf7, 0x30($s7)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 48), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE04u));
        // 0x14ce08: 0xda480000  lqc2        $vf8, 0x0($s2)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE08u));
        // 0x14ce0c: 0xda490010  lqc2        $vf9, 0x10($s2)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE0Cu));
        // 0x14ce10: 0xda4a0020  lqc2        $vf10, 0x20($s2)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE10u));
        // 0x14ce14: 0xda4b0030  lqc2        $vf11, 0x30($s2)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE14u));
        // 0x14ce18: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14ce1c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce20: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce24: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14ce28: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14ce2c: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce30: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce34: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14ce38: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14ce3c: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce40: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce44: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14ce48: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14ce4c: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce50: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14ce54: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14ce58: 0xfaec0000  sqc2        $vf12, 0x0($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE58u);
        // 0x14ce5c: 0xfaed0010  sqc2        $vf13, 0x10($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE5Cu);
        // 0x14ce60: 0xfaee0020  sqc2        $vf14, 0x20($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE60u);
        // 0x14ce64: 0xfaef0030  sqc2        $vf15, 0x30($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14CE64u);
        // 0x14ce68: 0x27b00180  addiu       $s0, $sp, 0x180
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384));
        // 0x14ce6c: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14ce70: 0xc051d4a  jal         func_147528
        SET_GPR_U32(ctx, 31, 0x14CE78u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
        ctx->vu0_vf[9] = bb_vf9;
        ctx->vu0_vf[10] = bb_vf10;
        ctx->vu0_vf[11] = bb_vf11;
        ctx->vu0_vf[12] = bb_vf12;
        ctx->vu0_vf[13] = bb_vf13;
        ctx->vu0_vf[14] = bb_vf14;
        ctx->vu0_vf[15] = bb_vf15;
        ctx->vu0_acc = bb_vacc;
    }
    // 0x14ce74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x14ce78u)) {
        return;
    }
    ctx->pc = 0x14CE78u;
label_14ce78:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x14ce78: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x14ce7c: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14ce80: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14CE80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14ce84: 0x46156302  mul.s       $f12, $f12, $f21
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[21]);
        // 0x14ce88: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x14ce8c: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x14CE94u);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x14ce94u)) {
        return;
    }
    ctx->pc = 0x14CE94u;
label_14ce94:
    {
        uint64_t bb_r1 = 0;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        float bb_f22 = 0.0f;
        float bb_f23 = 0.0f;
        // 0x14ce94: 0xc6956b88  lwc1        $f21, 0x6B88($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 27528), ctx->pc = 0x14CE94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        // 0x14ce98: 0xc6771180  lwc1        $f23, 0x1180($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->f[21] = bb_f21; ctx->pc = 0x14CE98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f23 = f; }
        // 0x14ce9c: 0x4680bde0  cvt.s.w     $f23, $f23
        { int32_t tmp; std::memcpy(&tmp, &bb_f23, sizeof(tmp)); bb_f23 = FPU_CVT_S_W(tmp); }
        // 0x14cea0: 0xc6b41190  lwc1        $f20, 0x1190($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4496), ctx->f[21] = bb_f21; ctx->f[23] = bb_f23; ctx->pc = 0x14CEA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x14cea4: 0x27b10100  addiu       $s1, $sp, 0x100
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        // 0x14cea8: 0x3c014320  lui         $at, 0x4320
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17184 << 16)))));
        // 0x14ceac: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x14ceb0: 0x0  nop
        // NOP
        // 0x14ceb4: 0x0  nop
        // NOP
        // 0x14ceb8: 0x4615a503  div.s       $f20, $f20, $f21
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f21);
        // 0x14cebc: 0x0  nop
        // NOP
        // 0x14cec0: 0x0  nop
        // NOP
        // 0x14cec4: 0x461bbdc3  div.s       $f23, $f23, $f27
        bb_f23 = ps2FpuDivide(ctx->fcr31, bb_f23, ctx->f[27]);
        // 0x14cec8: 0x461ca502  mul.s       $f20, $f20, $f28
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[28]);
        // 0x14cecc: 0x0  nop
        // NOP
        // 0x14ced0: 0x4600a503  div.s       $f20, $f20, $f0
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, ctx->f[0]);
        // 0x14ced4: 0x0  nop
        // NOP
        // 0x14ced8: 0x0  nop
        // NOP
        // 0x14cedc: 0x4614b583  div.s       $f22, $f22, $f20
        bb_f22 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f20);
        // 0x14cee0: 0xc0c2968  jal         func_30A5A0
        SET_GPR_U32(ctx, 31, 0x14CEE8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x14cee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14cee8u)) {
        return;
    }
    ctx->pc = 0x14CEE8u;
label_14cee8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x14cee8: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x14ceec: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14cef0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14cef4: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cef8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14cefc: 0x34210aec  ori         $at, $at, 0xAEC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2796));
        // 0x14cf00: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14cf04: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cf08: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x14cf0c: 0x3421d58a  ori         $at, $at, 0xD58A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54666));
        // 0x14cf10: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14cf14: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14cf18: 0xe7a10128  swc1        $f1, 0x128($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14CF18u); }
        // 0x14cf1c: 0x4616b0c0  add.s       $f3, $f22, $f22
        bb_f3 = FPU_ADD_S(bb_f22, bb_f22);
        // 0x14cf20: 0xe7a20138  swc1        $f2, 0x138($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CF20u); }
        // 0x14cf24: 0xe7b8012c  swc1        $f24, 0x12C($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 300), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CF24u); }
        // 0x14cf28: 0xafa0013c  sw          $zero, 0x13C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CF28u);
        // 0x14cf2c: 0x0  nop
        // NOP
        // 0x14cf30: 0x0  nop
        // NOP
        // 0x14cf34: 0x46030003  div.s       $f0, $f0, $f3
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f3);
        // 0x14cf38: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x14cf3c: 0xe7a00114  swc1        $f0, 0x114($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 276), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14CF3Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x14cf40: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x14CF48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF40u;
    // 0x14cf44: 0xe7a00100  swc1        $f0, 0x100($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), bits, 0x14cf44u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x14cf48u)) {
        return;
    }
label_14cf48:
    // 0x14cf48: 0x27b00140  addiu       $s0, $sp, 0x140
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14cf4c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cf50: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x14CF58u);
    // 0x14cf54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x14cf58u)) {
        return;
    }
label_14cf58:
    // 0x14cf58: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x14CF60u);
    // 0x14cf5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14cf60u)) {
        return;
    }
    ctx->pc = 0x14CF60u;
label_14cf60:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        const float bb_f22 = ctx->f[22];
        const float bb_f25 = ctx->f[25];
        const float bb_f26 = ctx->f[26];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        __m128 bb_vf8 = _mm_setzero_ps();
        __m128 bb_vf9 = _mm_setzero_ps();
        __m128 bb_vf10 = _mm_setzero_ps();
        __m128 bb_vf11 = _mm_setzero_ps();
        __m128 bb_vf12 = _mm_setzero_ps();
        __m128 bb_vf13 = _mm_setzero_ps();
        __m128 bb_vf14 = _mm_setzero_ps();
        __m128 bb_vf15 = _mm_setzero_ps();
        __m128 bb_vacc = _mm_setzero_ps();
        // 0x14cf60: 0x4615a542  mul.s       $f21, $f20, $f21
        bb_f21 = FPU_MUL_S(bb_f20, bb_f21);
        // 0x14cf64: 0x3c01c6ff  lui         $at, 0xC6FF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50943 << 16)))));
        // 0x14cf68: 0x3421fe00  ori         $at, $at, 0xFE00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65024));
        // 0x14cf6c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14cf70: 0x4617a502  mul.s       $f20, $f20, $f23
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[23]);
        // 0x14cf74: 0x3c014700  lui         $at, 0x4700
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18176 << 16)))));
        // 0x14cf78: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14cf7c: 0xe7a00168  swc1        $f0, 0x168($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CF7Cu); }
        // 0x14cf80: 0x4616ad42  mul.s       $f21, $f21, $f22
        bb_f21 = FPU_MUL_S(bb_f21, bb_f22);
        // 0x14cf84: 0xe7a10178  swc1        $f1, 0x178($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CF84u); }
        // 0x14cf88: 0x4616a502  mul.s       $f20, $f20, $f22
        bb_f20 = FPU_MUL_S(bb_f20, bb_f22);
        // 0x14cf8c: 0xe7b90174  swc1        $f25, 0x174($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 372), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CF8Cu); }
        // 0x14cf90: 0xe7b8017c  swc1        $f24, 0x17C($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 380), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CF90u); }
        // 0x14cf94: 0x0  nop
        // NOP
        // 0x14cf98: 0x0  nop
        // NOP
        // 0x14cf9c: 0x461aad43  div.s       $f21, $f21, $f26
        bb_f21 = ps2FpuDivide(ctx->fcr31, bb_f21, bb_f26);
        // 0x14cfa0: 0xe7b90170  swc1        $f25, 0x170($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CFA0u); }
        // 0x14cfa4: 0x0  nop
        // NOP
        // 0x14cfa8: 0x0  nop
        // NOP
        // 0x14cfac: 0x461aa503  div.s       $f20, $f20, $f26
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f26);
        // 0x14cfb0: 0xe7b50154  swc1        $f21, 0x154($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CFB0u); }
        // 0x14cfb4: 0xe7b40140  swc1        $f20, 0x140($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CFB4u); }
        // 0x14cfb8: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14CFB8u));
        // 0x14cfbc: 0xda250010  lqc2        $vf5, 0x10($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14CFBCu));
        // 0x14cfc0: 0xda260020  lqc2        $vf6, 0x20($s1)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14CFC0u));
        // 0x14cfc4: 0xda270030  lqc2        $vf7, 0x30($s1)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x14CFC4u));
        // 0x14cfc8: 0xda480000  lqc2        $vf8, 0x0($s2)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x14CFC8u));
        // 0x14cfcc: 0xda490010  lqc2        $vf9, 0x10($s2)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x14CFCCu));
        // 0x14cfd0: 0xda4a0020  lqc2        $vf10, 0x20($s2)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x14CFD0u));
        // 0x14cfd4: 0xda4b0030  lqc2        $vf11, 0x30($s2)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x14CFD4u));
        // 0x14cfd8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14cfdc: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cfe0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cfe4: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14cfe8: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14cfec: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cff0: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14cff4: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14cff8: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14cffc: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d000: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d004: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14d008: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14d00c: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d010: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d014: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14d018: 0xfbcc0000  sqc2        $vf12, 0x0($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D018u);
        // 0x14d01c: 0xfbcd0010  sqc2        $vf13, 0x10($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D01Cu);
        // 0x14d020: 0xfbce0020  sqc2        $vf14, 0x20($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D020u);
        // 0x14d024: 0xfbcf0030  sqc2        $vf15, 0x30($fp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D024u);
        // 0x14d028: 0x8fa401c4  lw          $a0, 0x1C4($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 452), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D028u));
        // 0x14d02c: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x14D034u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
        ctx->vu0_vf[9] = bb_vf9;
        ctx->vu0_vf[10] = bb_vf10;
        ctx->vu0_vf[11] = bb_vf11;
        ctx->vu0_vf[12] = bb_vf12;
        ctx->vu0_vf[13] = bb_vf13;
        ctx->vu0_vf[14] = bb_vf14;
        ctx->vu0_vf[15] = bb_vf15;
        ctx->vu0_acc = bb_vacc;
    }
    // 0x14d030: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d034u)) {
        return;
    }
    ctx->pc = 0x14D034u;
label_14d034:
    {
        uint64_t bb_r2 = 0;
        // 0x14d034: 0x92c202b4  lbu         $v0, 0x2B4($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 22), 692), ctx->pc = 0x14D034u))));
        // 0x14d038: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14d03c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14d03cu;
    {
        const bool branch_taken_0x14d03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D03Cu;
        // 0x14d040: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x14d040u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d03c) {
            ctx->pc = 0x14D050u;
            goto label_14d050;
        }
    }
    // 0x14d044: 0x8ec20278  lw          $v0, 0x278($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 632), 0x14d044u));
    // 0x14d048: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14d048u;
    {
        const bool branch_taken_0x14d048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D048u;
        // 0x14d04c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x14d04cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d048) {
            ctx->pc = 0x14D054u;
            goto label_14d054;
        }
    }
label_14d050:
    // 0x14d050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14d050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d054:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14d054: 0x8fa201c0  lw          $v0, 0x1C0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 448), ctx->pc = 0x14D054u)))));
        // 0x14d058: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d05c: 0x24100010  addiu       $s0, $zero, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x14d060: 0x21880  sll         $v1, $v0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x14d064: 0x26c20230  addiu       $v0, $s6, 0x230
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 560)))));
        // 0x14d068: 0x439021  addu        $s2, $v0, $v1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3)));
        // 0x14d06c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_14d070:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x14d070: 0x8e450000  lw          $a1, 0x0($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x14D070u));
        // 0x14d074: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d078: 0x2673ffff  addiu       $s3, $s3, -0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294967295)))));
        // 0x14d07c: 0xc0540ee  jal         func_1503B8
        SET_GPR_U32(ctx, 31, 0x14D084u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x14d080: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001503B8_0x1503b8, 0x1503b8u, 0x14d084u)) {
        return;
    }
label_14d084:
    // 0x14d084: 0x26100040  addiu       $s0, $s0, 0x40
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x14d088: 0x1660fff9  bnez        $s3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14d088u;
    {
        const bool branch_taken_0x14d088 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D088u;
        // 0x14d08c: 0x8e310144  lw          $s1, 0x144($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 324), 0x14d08cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d088) {
            ctx->pc = 0x14D070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d070;
        }
    }
    ctx->pc = 0x14D090u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14d090: 0x7bb00260  lq          $s0, 0x260($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), ctx->pc = 0x14D090u));
        // 0x14d094: 0x7bb10250  lq          $s1, 0x250($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), ctx->pc = 0x14D094u));
        // 0x14d098: 0x7bb20240  lq          $s2, 0x240($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), ctx->pc = 0x14D098u));
        // 0x14d09c: 0x7bb30230  lq          $s3, 0x230($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), ctx->pc = 0x14D09Cu));
        // 0x14d0a0: 0x7bb40220  lq          $s4, 0x220($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x14D0A0u));
        // 0x14d0a4: 0x7bb50210  lq          $s5, 0x210($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x14D0A4u));
        // 0x14d0a8: 0x7bb60200  lq          $s6, 0x200($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x14D0A8u));
        // 0x14d0ac: 0x7bb701f0  lq          $s7, 0x1F0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), ctx->pc = 0x14D0ACu));
        // 0x14d0b0: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), ctx->pc = 0x14D0B0u));
        // 0x14d0b4: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x14D0B4u));
        // 0x14d0b8: 0xc7bc02b0  lwc1        $f28, 0x2B0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), ctx->pc = 0x14D0B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
        // 0x14d0bc: 0xc7bb02a8  lwc1        $f27, 0x2A8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 680), ctx->pc = 0x14D0BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
        // 0x14d0c0: 0xc7ba02a0  lwc1        $f26, 0x2A0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), ctx->pc = 0x14D0C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x14d0c4: 0xc7b90298  lwc1        $f25, 0x298($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 664), ctx->pc = 0x14D0C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x14d0c8: 0xc7b80290  lwc1        $f24, 0x290($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), ctx->pc = 0x14D0C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x14d0cc: 0xc7b70288  lwc1        $f23, 0x288($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 648), ctx->pc = 0x14D0CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x14d0d0: 0xc7b60280  lwc1        $f22, 0x280($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), ctx->pc = 0x14D0D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x14d0d4: 0xc7b50278  lwc1        $f21, 0x278($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), ctx->pc = 0x14D0D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x14d0d8: 0xc7b40270  lwc1        $f20, 0x270($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), ctx->pc = 0x14D0D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x14d0dc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14d0e0: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14d0e4: 0x0  nop
    // NOP
    ctx->pc = 0x14d0e8u;
}