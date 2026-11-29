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

// Function: cEmManage_CreateItem
// Address: 0x2923e8 - 0x292af0
void cEmManage_CreateItem_0x2923e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_CreateItem_0x2923e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2923e8u, 0)) {
        switch (ctx->pc) {
            case 0x292434u: goto label_292434;
            case 0x292450u: goto label_292450;
            case 0x29246cu: goto label_29246c;
            case 0x292480u: goto label_292480;
            case 0x2924b0u: goto label_2924b0;
            case 0x292584u: goto label_292584;
            case 0x2925a8u: goto label_2925a8;
            case 0x2925c8u: goto label_2925c8;
            case 0x2925f4u: goto label_2925f4;
            case 0x292614u: goto label_292614;
            case 0x292630u: goto label_292630;
            case 0x292658u: goto label_292658;
            case 0x2926c8u: goto label_2926c8;
            case 0x292730u: goto label_292730;
            case 0x292744u: goto label_292744;
            case 0x292764u: goto label_292764;
            case 0x2927e4u: goto label_2927e4;
            case 0x2927f4u: goto label_2927f4;
            case 0x29281cu: goto label_29281c;
            case 0x292830u: goto label_292830;
            case 0x292858u: goto label_292858;
            case 0x2928d0u: goto label_2928d0;
            case 0x29292cu: goto label_29292c;
            case 0x292980u: goto label_292980;
            case 0x292998u: goto label_292998;
            case 0x2929b8u: goto label_2929b8;
            case 0x2929f0u: goto label_2929f0;
            case 0x292a08u: goto label_292a08;
            case 0x292a54u: goto label_292a54;
            case 0x292a64u: goto label_292a64;
            case 0x292a94u: goto label_292a94;
            case 0x292abcu: goto label_292abc;
            default: break;
        }
    }

    ctx->pc = 0x2923e8u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2923e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x2923ec: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2923ECu);
        // 0x2923f0: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2923f4: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2923F4u);
        // 0x2923f8: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2923F8u);
        // 0x2923fc: 0x260802d  daddu       $s0, $s3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292400: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292400u);
        // 0x292404: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292408: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292408u);
        // 0x29240c: 0xa0b82d  daddu       $s7, $a1, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x292410: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292410u);
        // 0x292414: 0xe0b02d  daddu       $s6, $a3, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292418: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292418u);
        // 0x29241c: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29241Cu);
        // 0x292420: 0x200282d  daddu       $a1, $s0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x292424: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x292424u);
        // 0x292428: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x29242c: 0xc0a4812  jal         func_292048
    SET_GPR_U32(ctx, 31, 0x292434u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29242Cu;
    // 0x292430: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 160), bits, 0x292430u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00292048_0x292048, 0x292048u, 0x292434u)) {
        return;
    }
    ctx->pc = 0x292434u;
label_292434:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x292434: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x292438: 0x240209c0  addiu       $v0, $zero, 0x9C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2496)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29243c: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x29243c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x292440: 0x240203d0  addiu       $v0, $zero, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 976));
        if (branch_taken_0x29243c) {
            ctx->pc = 0x292458u;
            goto label_292458;
        }
    }
    // 0x292444: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292448: 0xc0a4b0a  jal         func_292C28
    SET_GPR_U32(ctx, 31, 0x292450u);
    // 0x29244c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00292C28_0x292c28, 0x292c28u, 0x292450u)) {
        return;
    }
    ctx->pc = 0x292450u;
label_292450:
    // 0x292450: 0x1000019b  b           . + 4 + (0x19B << 2)
    {
        const bool branch_taken_0x292450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x292454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x292450) {
            ctx->pc = 0x292AC0u;
            goto label_292ac0;
        }
    }
    ctx->pc = 0x292458u;
label_292458:
    // 0x292458: 0x1662000d  bne         $s3, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x292458 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x29245c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x292458) {
            ctx->pc = 0x292490u;
            goto label_292490;
        }
    }
    // 0x292460: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x292464: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x29246Cu);
    // 0x292468: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x29246cu)) {
        return;
    }
label_29246c:
    // 0x29246c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x29246cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x292470: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x292470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x292474: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x292470) {
            ctx->pc = 0x292490u;
            goto label_292490;
        }
    }
    // 0x292478: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x292480u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x292480u)) {
        return;
    }
    ctx->pc = 0x292480u;
label_292480:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x292480: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x292484: 0x240303d1  addiu       $v1, $zero, 0x3D1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 977));
        // 0x292488: 0x62980b  movn        $s3, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        // 0x29248c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_292490:
    // 0x292490: 0x16620063  bne         $s3, $v0, . + 4 + (0x63 << 2)
    {
        const bool branch_taken_0x292490 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x292494: 0x240209c1  addiu       $v0, $zero, 0x9C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2497));
        if (branch_taken_0x292490) {
            ctx->pc = 0x292620u;
            goto label_292620;
        }
    }
    ctx->pc = 0x292498u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x292498: 0x8ea30534  lw          $v1, 0x534($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 1332), ctx->pc = 0x292498u)))));
        // 0x29249c: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x2924a0: 0x3c100057  lui         $s0, 0x57
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        // 0x2924a4: 0x628818  mult        $s1, $v1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        // 0x2924a8: 0xc07e804  jal         func_1FA010
        SET_GPR_U32(ctx, 31, 0x2924B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2924ac: 0x26049b70  addiu       $a0, $s0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x2924b0u)) {
        return;
    }
    ctx->pc = 0x2924B0u;
label_2924b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2924b0: 0x2443ffff  addiu       $v1, $v0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2924b4: 0x2c620005  sltiu       $v0, $v1, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2924b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2924b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2924bc: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2924b8) {
            ctx->pc = 0x2924D8u;
            goto label_2924d8;
        }
    }
    ctx->pc = 0x2924C0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2924c0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2924c4: 0x2442a790  addiu       $v0, $v0, -0x5870
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294944656)))));
        // 0x2924c8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2924cc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2924CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2924d0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2924D8u: goto label_2924d8;
            case 0x2924ECu: goto label_2924ec;
            case 0x29250Cu: goto label_29250c;
            case 0x29252Cu: goto label_29252c;
            case 0x29254Cu: goto label_29254c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2924D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2924D8u;
label_2924d8:
    {
        float bb_f0 = 0.0f;
        // 0x2924d8: 0x44910000  mtc1        $s1, $f0
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2924dc: 0x0  nop
        // NOP
        // 0x2924e0: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        ctx->f[0] = bb_f0;
    }
    // 0x2924e4: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2924e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2924e4) {
            ctx->pc = 0x29256Cu;
            goto label_29256c;
        }
    }
    ctx->pc = 0x2924ECu;
label_2924ec:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2924ec: 0x44910000  mtc1        $s1, $f0
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2924f0: 0x0  nop
        // NOP
        // 0x2924f4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2924f8: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x2924fc: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x292500: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292504: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x292504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x292508: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x292504) {
            ctx->pc = 0x29256Cu;
            goto label_29256c;
        }
    }
    ctx->pc = 0x29250Cu;
label_29250c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x29250c: 0x44910000  mtc1        $s1, $f0
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292510: 0x0  nop
        // NOP
        // 0x292514: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x292518: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x29251c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x292520: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292524: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x292524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x292528: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x292524) {
            ctx->pc = 0x29256Cu;
            goto label_29256c;
        }
    }
    ctx->pc = 0x29252Cu;
label_29252c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x29252c: 0x44910000  mtc1        $s1, $f0
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292530: 0x0  nop
        // NOP
        // 0x292534: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x292538: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x29253c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x292540: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292544: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x292544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x292548: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x292544) {
            ctx->pc = 0x29256Cu;
            goto label_29256c;
        }
    }
    ctx->pc = 0x29254Cu;
label_29254c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x29254c: 0x44910000  mtc1        $s1, $f0
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292550: 0x0  nop
        // NOP
        // 0x292554: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x292558: 0x3c013f26  lui         $at, 0x3F26
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16166 << 16)))));
        // 0x29255c: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x292560: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x292564: 0x0  nop
        // NOP
        // 0x292568: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_29256c:
    {
        uint64_t bb_r20 = 0;
        float bb_f1 = 0.0f;
        // 0x29256c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x292570: 0x44110800  mfc1        $s1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
        // 0x292574: 0x26149b70  addiu       $s4, $s0, -0x6490
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294941552)))));
        // 0x292578: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29257c: 0xc07e99e  jal         func_1FA678
        SET_GPR_U32(ctx, 31, 0x292584u);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        ctx->f[1] = bb_f1;
    }
    // 0x292580: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameDifficulty_0x1fa678, 0x1fa678u, 0x292584u)) {
        return;
    }
label_292584:
    // 0x292584: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x292584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x292588: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x292588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x29258c: 0x3c03005d  lui         $v1, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x292588) {
            ctx->pc = 0x2925B4u;
            goto label_2925b4;
        }
    }
    ctx->pc = 0x292590u;
    {
        uint64_t bb_r2 = 0;
        // 0x292590: 0x9462ac94  lhu         $v0, -0x536C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 4294945940), ctx->pc = 0x292590u))));
        // 0x292594: 0x2c420004  sltiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x292598: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x292598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x292598) {
            // 0x29259c: 0x24100028  addiu       $s0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->pc = 0x2925B4u;
            goto label_2925b4;
        }
    }
    // 0x2925a0: 0xc07e99e  jal         func_1FA678
    SET_GPR_U32(ctx, 31, 0x2925A8u);
    // 0x2925a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameDifficulty_0x1fa678, 0x1fa678u, 0x2925a8u)) {
        return;
    }
    ctx->pc = 0x2925A8u;
label_2925a8:
    // 0x2925a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2925a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2925ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2925a8) {
            ctx->pc = 0x2925B8u;
            goto label_2925b8;
        }
    }
    // 0x2925b0: 0x24100028  addiu       $s0, $zero, 0x28
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_2925b4:
    // 0x2925b4: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2925b8:
    // 0x2925b8: 0x52c20023  beql        $s6, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2925b8u;
    {
        const bool branch_taken_0x2925b8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x2925b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2925B8u;
            // 0x2925bc: 0xaea00534  sw          $zero, 0x534($s5) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 21), 1332), GPR_U32(ctx, 0), 0x2925bcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x292648u;
            goto label_292648;
        }
    }
    // 0x2925c0: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2925C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2925c8u)) {
        return;
    }
    ctx->pc = 0x2925C8u;
label_2925c8:
    // 0x2925c8: 0x50001b  divu        $zero, $v0, $s0
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2925cc: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2925ccu;
    {
        const bool branch_taken_0x2925cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2925cc) {
            ctx->pc = 0x2925D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2925CCu;
            // 0x2925d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2925D4u;
            goto label_2925d4;
        }
    }
    ctx->pc = 0x2925D4u;
label_2925d4:
    {
        uint64_t bb_r3 = 0;
        // 0x2925d4: 0x1810  mfhi        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->hi));
        // 0x2925d8: 0x223182b  sltu        $v1, $s1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 17) < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2925dc: 0x5060001a  beql        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2925dcu;
    {
        const bool branch_taken_0x2925dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2925dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2925DCu;
            // 0x2925e0: 0xaea00534  sw          $zero, 0x534($s5) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 21), 1332), GPR_U32(ctx, 0), 0x2925e0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x292648u;
            goto label_292648;
        }
    }
    ctx->pc = 0x2925E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x2925e4: 0x8ea20534  lw          $v0, 0x534($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 1332), ctx->pc = 0x2925E4u)))));
        // 0x2925e8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2925ec: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2925F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2925ECu;
    // 0x2925f0: 0xaea20534  sw          $v0, 0x534($s5) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 21), 1332), GPR_U32(ctx, 2), 0x2925f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2925f4u)) {
        return;
    }
label_2925f4:
    // 0x2925f4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2925f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2925f8: 0x14400131  bnez        $v0, . + 4 + (0x131 << 2)
    {
        const bool branch_taken_0x2925f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2925fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2925f8) {
            ctx->pc = 0x292AC0u;
            goto label_292ac0;
        }
    }
    // 0x292600: 0x241003d6  addiu       $s0, $zero, 0x3D6
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 982));
    // 0x292604: 0x240403c4  addiu       $a0, $zero, 0x3C4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    // 0x292608: 0x216200a  movz        $a0, $s0, $s6
    ctx->pc = 0x292608u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x29260c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x292614u);
    // 0x292610: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x292614u)) {
        return;
    }
label_292614:
    // 0x292614: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292618: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x292618u;
    {
        const bool branch_taken_0x292618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292618u;
        // 0x29261c: 0xaea00534  sw          $zero, 0x534($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 1332), GPR_U32(ctx, 0), 0x29261cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292618) {
            ctx->pc = 0x292648u;
            goto label_292648;
        }
    }
    ctx->pc = 0x292620u;
label_292620:
    // 0x292620: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x292620 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        // 0x292624: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x292620) {
            ctx->pc = 0x292648u;
            goto label_292648;
        }
    }
    // 0x292628: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x292630u);
    // 0x29262c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x292630u)) {
        return;
    }
    ctx->pc = 0x292630u;
label_292630:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x292630: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x292634: 0x2a6203dd  slti        $v0, $s3, 0x3DD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)989) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x292638: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x292638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x29263c: 0x2a6203da  slti        $v0, $s3, 0x3DA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)986) ? 1 : 0);
        if (branch_taken_0x292638) {
            ctx->pc = 0x292648u;
            goto label_292648;
        }
    }
    // 0x292640: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x292640u;
    {
        const bool branch_taken_0x292640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x292640) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292640u;
            // 0x292644: 0xae500560  sw          $s0, 0x560($s2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1376), GPR_U32(ctx, 16), 0x292644u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x292648u;
            goto label_292648;
        }
    }
label_292648:
    // 0x292648: 0x564000d7  bnel        $s2, $zero, . + 4 + (0xD7 << 2)
    ctx->pc = 0x292648u;
    {
        const bool branch_taken_0x292648 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x292648) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292648u;
            // 0x29264c: 0x8e430214  lw          $v1, 0x214($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x29264cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2929A8u;
            goto label_2929a8;
        }
    }
    // 0x292650: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x292658u);
    // 0x292654: 0x241003c1  addiu       $s0, $zero, 0x3C1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x292658u)) {
        return;
    }
    ctx->pc = 0x292658u;
label_292658:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x292658: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x29265c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x292660: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(ctx->f[0]);
        // 0x292664: 0x46020836  c.le.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292668: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x29266c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x29266c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29266c) {
            // 0x292670: 0x241003e0  addiu       $s0, $zero, 0x3E0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
            ctx->pc = 0x292674u;
            goto label_292674;
        }
    }
    ctx->pc = 0x292674u;
label_292674:
    {
        uint64_t bb_r1 = 0;
        float bb_f20 = 0.0f;
        // 0x292674: 0x3c013f59  lui         $at, 0x3F59
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16217 << 16)))));
        // 0x292678: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x29267c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x292680: 0x0  nop
        // NOP
        // 0x292684: 0x4602a036  c.le.s      $f20, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f20, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292688: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[20] = bb_f20;
    }
    // 0x29268c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x29268c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29268c) {
            // 0x292690: 0x241003e2  addiu       $s0, $zero, 0x3E2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
            ctx->pc = 0x292694u;
            goto label_292694;
        }
    }
    ctx->pc = 0x292694u;
label_292694:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x292694: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x292698: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x29269c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2926a0: 0x0  nop
        // NOP
        // 0x2926a4: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2926a8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2926ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2926ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2926ac) {
            // 0x2926b0: 0x241003df  addiu       $s0, $zero, 0x3DF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 991));
            ctx->pc = 0x2926B4u;
            goto label_2926b4;
        }
    }
label_2926b4:
    // 0x2926b4: 0x240203c1  addiu       $v0, $zero, 0x3C1
    ctx->pc = 0x2926b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    // 0x2926b8: 0x16020026  bne         $s0, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2926b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x2926bc: 0x240203e0  addiu       $v0, $zero, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
        if (branch_taken_0x2926b8) {
            ctx->pc = 0x292754u;
            goto label_292754;
        }
    }
    // 0x2926c0: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x2926C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x2926c8u)) {
        return;
    }
    ctx->pc = 0x2926C8u;
label_2926c8:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2926c8: 0x3c013f0c  lui         $at, 0x3F0C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16140 << 16)))));
        // 0x2926cc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2926d0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2926d4: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(ctx->f[0]);
        // 0x2926d8: 0x46020836  c.le.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2926dc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2926e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2926e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2926e0) {
            // 0x2926e4: 0x241003c8  addiu       $s0, $zero, 0x3C8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 968));
            ctx->pc = 0x2926E8u;
            goto label_2926e8;
        }
    }
label_2926e8:
    // 0x2926e8: 0x4602a036  c.le.s      $f20, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2926ec: 0x0  nop
    ctx->pc = 0x2926ecu;
    // NOP
    // 0x2926f0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2926f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2926f0) {
            // 0x2926f4: 0x241003d1  addiu       $s0, $zero, 0x3D1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 977));
            ctx->pc = 0x2926F8u;
            goto label_2926f8;
        }
    }
    ctx->pc = 0x2926F8u;
label_2926f8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2926f8: 0x3c013f73  lui         $at, 0x3F73
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16243 << 16)))));
        // 0x2926fc: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x292700: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292704: 0x0  nop
        // NOP
        // 0x292708: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x29270c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292710: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292710 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292710) {
            // 0x292714: 0x241003d0  addiu       $s0, $zero, 0x3D0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 976));
            ctx->pc = 0x292718u;
            goto label_292718;
        }
    }
label_292718:
    // 0x292718: 0x240203d0  addiu       $v0, $zero, 0x3D0
    ctx->pc = 0x292718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 976));
    // 0x29271c: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x29271c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x292720: 0x240203e0  addiu       $v0, $zero, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
        if (branch_taken_0x29271c) {
            ctx->pc = 0x292754u;
            goto label_292754;
        }
    }
    // 0x292724: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x292728: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x292730u);
    // 0x29272c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x292730u)) {
        return;
    }
label_292730:
    // 0x292730: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x292730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x292734: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x292734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x292738: 0x240203e0  addiu       $v0, $zero, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
        if (branch_taken_0x292734) {
            ctx->pc = 0x292754u;
            goto label_292754;
        }
    }
    // 0x29273c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x292744u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x292744u)) {
        return;
    }
    ctx->pc = 0x292744u;
label_292744:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x292744: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x292748: 0x240303d1  addiu       $v1, $zero, 0x3D1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 977));
        // 0x29274c: 0x62800b  movn        $s0, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        // 0x292750: 0x240203e0  addiu       $v0, $zero, 0x3E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 992)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_292754:
    // 0x292754: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x292754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x292758: 0x240203df  addiu       $v0, $zero, 0x3DF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 991));
        if (branch_taken_0x292754) {
            ctx->pc = 0x2927A4u;
            goto label_2927a4;
        }
    }
    // 0x29275c: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x292764u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x292764u)) {
        return;
    }
    ctx->pc = 0x292764u;
label_292764:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x292764: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x292768: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x29276c: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(ctx->f[0]);
        // 0x292770: 0x46020836  c.le.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292774: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x292778: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292778 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292778) {
            // 0x29277c: 0x241003e1  addiu       $s0, $zero, 0x3E1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 993));
            ctx->pc = 0x292780u;
            goto label_292780;
        }
    }
    ctx->pc = 0x292780u;
label_292780:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x292780: 0x3c013f73  lui         $at, 0x3F73
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16243 << 16)))));
        // 0x292784: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x292788: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x29278c: 0x0  nop
        // NOP
        // 0x292790: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292794: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292798: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292798 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292798) {
            // 0x29279c: 0x241003de  addiu       $s0, $zero, 0x3DE (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 990));
            ctx->pc = 0x2927A0u;
            goto label_2927a0;
        }
    }
label_2927a0:
    // 0x2927a0: 0x240203df  addiu       $v0, $zero, 0x3DF
    ctx->pc = 0x2927a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 991));
label_2927a4:
    // 0x2927a4: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x2927a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x2927a8: 0x3c03005d  lui         $v1, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x2927a4) {
            ctx->pc = 0x292804u;
            goto label_292804;
        }
    }
    ctx->pc = 0x2927ACu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2927ac: 0xdae40000  lqc2        $vf4, 0x0($s7)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 23), 0), ctx->pc = 0x2927ACu));
        // 0x2927b0: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2927B0u);
        // 0x2927b4: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2927b8: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2927bc: 0x3c0141c8  lui         $at, 0x41C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16840 << 16)))));
        // 0x2927c0: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2927c4: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2927c8: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2927cc: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2927d0: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x2927d4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2927d8: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2927dc: 0xc0a4404  jal         func_291010
        SET_GPR_U32(ctx, 31, 0x2927E4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2927e0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x2927e4u)) {
        return;
    }
    ctx->pc = 0x2927E4u;
label_2927e4:
    // 0x2927e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2927e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2927e8: 0x3c03005d  lui         $v1, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x2927e4) {
            ctx->pc = 0x292804u;
            goto label_292804;
        }
    }
    // 0x2927ec: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2927F4u);
    // 0x2927f0: 0x241003c8  addiu       $s0, $zero, 0x3C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 968));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2927f4u)) {
        return;
    }
    ctx->pc = 0x2927F4u;
label_2927f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2927f4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x2927f8: 0x240303e0  addiu       $v1, $zero, 0x3E0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
        // 0x2927fc: 0x62800b  movn        $s0, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        // 0x292800: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_292804:
    {
        uint64_t bb_r2 = 0;
        // 0x292804: 0x9462ac94  lhu         $v0, -0x536C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 4294945940), ctx->pc = 0x292804u))));
        // 0x292808: 0x2c420004  sltiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29280c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x29280c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x292810: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x29280c) {
            ctx->pc = 0x2928C0u;
            goto label_2928c0;
        }
    }
    // 0x292814: 0xc07e99e  jal         func_1FA678
    SET_GPR_U32(ctx, 31, 0x29281Cu);
    // 0x292818: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameDifficulty_0x1fa678, 0x1fa678u, 0x29281cu)) {
        return;
    }
label_29281c:
    // 0x29281c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x29281cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x292820: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x292820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x292820) {
            ctx->pc = 0x2928C0u;
            goto label_2928c0;
        }
    }
    // 0x292828: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x292830u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x292830u)) {
        return;
    }
    ctx->pc = 0x292830u;
label_292830:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x292830: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x292834: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x292838: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x29283c: 0x0  nop
        // NOP
        // 0x292840: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292844: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x292848: 0x45020049  bc1fl       . + 4 + (0x49 << 2)
    ctx->pc = 0x292848u;
    {
        const bool branch_taken_0x292848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x292848) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292848u;
            // 0x29284c: 0x8ea205a8  lw          $v0, 0x5A8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1448), 0x29284cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292970u;
            goto label_292970;
        }
    }
    // 0x292850: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x292858u);
    // 0x292854: 0x241003c1  addiu       $s0, $zero, 0x3C1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x292858u)) {
        return;
    }
    ctx->pc = 0x292858u;
label_292858:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x292858: 0x3c013f0c  lui         $at, 0x3F0C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16140 << 16)))));
        // 0x29285c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x292860: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x292864: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(ctx->f[0]);
        // 0x292868: 0x46020836  c.le.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x29286c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x292870: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292870 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292870) {
            // 0x292874: 0x241003c8  addiu       $s0, $zero, 0x3C8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 968));
            ctx->pc = 0x292878u;
            goto label_292878;
        }
    }
    ctx->pc = 0x292878u;
label_292878:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x292878: 0x3c013f59  lui         $at, 0x3F59
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16217 << 16)))));
        // 0x29287c: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x292880: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292884: 0x0  nop
        // NOP
        // 0x292888: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x29288c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292890: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292890 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292890) {
            // 0x292894: 0x241003d1  addiu       $s0, $zero, 0x3D1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 977));
            ctx->pc = 0x292898u;
            goto label_292898;
        }
    }
    ctx->pc = 0x292898u;
label_292898:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x292898: 0x3c013f73  lui         $at, 0x3F73
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16243 << 16)))));
        // 0x29289c: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x2928a0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2928a4: 0x0  nop
        // NOP
        // 0x2928a8: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2928ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2928b0: 0x4503002e  bc1tl       . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x2928b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2928b0) {
            // 0x2928b4: 0x241003d0  addiu       $s0, $zero, 0x3D0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 976));
            ctx->pc = 0x29296Cu;
            goto label_29296c;
        }
    }
    // 0x2928b8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2928b8u;
    {
        const bool branch_taken_0x2928b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2928BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2928B8u;
        // 0x2928bc: 0x8ea205a8  lw          $v0, 0x5A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1448), 0x2928bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2928b8) {
            ctx->pc = 0x292970u;
            goto label_292970;
        }
    }
    ctx->pc = 0x2928C0u;
label_2928c0:
    // 0x2928c0: 0x12c00018  beqz        $s6, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2928c0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2928c0) {
            ctx->pc = 0x292924u;
            goto label_292924;
        }
    }
    // 0x2928c8: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x2928D0u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x2928d0u)) {
        return;
    }
label_2928d0:
    // 0x2928d0: 0x240209c1  addiu       $v0, $zero, 0x9C1
    ctx->pc = 0x2928d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2497));
    // 0x2928d4: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2928d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x2928d8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2928d4) {
            ctx->pc = 0x292900u;
            goto label_292900;
        }
    }
    ctx->pc = 0x2928DCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2928dc: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x2928e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2928e4: 0x0  nop
        // NOP
        // 0x2928e8: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2928ec: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2928f0: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2928f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2928f0) {
            // 0x2928f4: 0x241003c3  addiu       $s0, $zero, 0x3C3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 963));
            ctx->pc = 0x29296Cu;
            goto label_29296c;
        }
    }
    // 0x2928f8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2928f8u;
    {
        const bool branch_taken_0x2928f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2928FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2928F8u;
        // 0x2928fc: 0x8ea205a8  lw          $v0, 0x5A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1448), 0x2928fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2928f8) {
            ctx->pc = 0x292970u;
            goto label_292970;
        }
    }
    ctx->pc = 0x292900u;
label_292900:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x292900: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x292904: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292908: 0x0  nop
        // NOP
        // 0x29290c: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292910: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292914: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x292914 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292914) {
            // 0x292918: 0x241003c4  addiu       $s0, $zero, 0x3C4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
            ctx->pc = 0x29296Cu;
            goto label_29296c;
        }
    }
    // 0x29291c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x29291cu;
    {
        const bool branch_taken_0x29291c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29291Cu;
        // 0x292920: 0x8ea205a8  lw          $v0, 0x5A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1448), 0x292920u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29291c) {
            ctx->pc = 0x292970u;
            goto label_292970;
        }
    }
label_292924:
    // 0x292924: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x29292Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x29292cu)) {
        return;
    }
    ctx->pc = 0x29292Cu;
label_29292c:
    {
        uint64_t bb_r1 = 0;
        const float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x29292c: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x292930: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x292934: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x292938: 0x46000086  mov.s       $f2, $f0
        ctx->f[2] = FPU_MOV_S(bb_f0);
        // 0x29293c: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292940: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x292944: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292944) {
            // 0x292948: 0x241003d7  addiu       $s0, $zero, 0x3D7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 983));
            ctx->pc = 0x29294Cu;
            goto label_29294c;
        }
    }
    ctx->pc = 0x29294Cu;
label_29294c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x29294c: 0x3c013f73  lui         $at, 0x3F73
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16243 << 16)))));
        // 0x292950: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x292954: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x292958: 0x0  nop
        // NOP
        // 0x29295c: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x292960: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x292964: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x292964 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x292964) {
            // 0x292968: 0x241003d8  addiu       $s0, $zero, 0x3D8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 984));
            ctx->pc = 0x29296Cu;
            goto label_29296c;
        }
    }
label_29296c:
    // 0x29296c: 0x8ea205a8  lw          $v0, 0x5A8($s5)
    ctx->pc = 0x29296cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1448), 0x29296cu));
label_292970:
    // 0x292970: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x292970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x292974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x292970) {
            ctx->pc = 0x292990u;
            goto label_292990;
        }
    }
    // 0x292978: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x292980u);
    // 0x29297c: 0x241003c8  addiu       $s0, $zero, 0x3C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 968));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x292980u)) {
        return;
    }
    ctx->pc = 0x292980u;
label_292980:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x292980: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x292984: 0x240303c1  addiu       $v1, $zero, 0x3C1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
        // 0x292988: 0x62800b  movn        $s0, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        // 0x29298c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_292990:
    // 0x292990: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x292998u);
    // 0x292994: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x292998u)) {
        return;
    }
label_292998:
    // 0x292998: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29299c: 0x1240feac  beqz        $s2, . + 4 + (-0x154 << 2)
    ctx->pc = 0x29299cu;
    {
        const bool branch_taken_0x29299c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2929A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29299Cu;
        // 0x2929a0: 0xaeb005a8  sw          $s0, 0x5A8($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 1448), GPR_U32(ctx, 16), 0x2929a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29299c) {
            ctx->pc = 0x292450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_292450;
        }
    }
    // 0x2929a4: 0x8e430214  lw          $v1, 0x214($s2)
    ctx->pc = 0x2929a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x2929a4u));
label_2929a8:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2929a8: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), ctx->pc = 0x2929A8u));
        // 0x2929ac: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), ctx->pc = 0x2929ACu));
    }
    // 0x2929b0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2929B8u);
        // 0x2929b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2929B0u, 0x2929B8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2929B8u;
label_2929b8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2929b8: 0xdae40000  lqc2        $vf4, 0x0($s7)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 23), 0), ctx->pc = 0x2929B8u));
        // 0x2929bc: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2929BCu);
        // 0x2929c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2929C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2929c4: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2929c8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2929cc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2929d0: 0x0  nop
        // NOP
        // 0x2929d4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2929d8: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2929D8u); }
        // 0x2929dc: 0x8e420214  lw          $v0, 0x214($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2929DCu)))));
        // 0x2929e0: 0x84440070  lh          $a0, 0x70($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2929E0u));
        // 0x2929e4: 0x8c430074  lw          $v1, 0x74($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2929E4u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2929e8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2929F0u);
        // 0x2929ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2929E8u, 0x2929F0u, "JALR")) {
            return;
        }
    }
label_2929f0:
    // 0x2929f0: 0x964402fe  lhu         $a0, 0x2FE($s2)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 766), 0x2929f0u));
    // 0x2929f4: 0x240203bc  addiu       $v0, $zero, 0x3BC
    ctx->pc = 0x2929f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 956));
    // 0x2929f8: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2929f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2929f8) {
            ctx->pc = 0x292A5Cu;
            goto label_292a5c;
        }
    }
    // 0x292a00: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x292A08u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x292a08u)) {
        return;
    }
label_292a08:
    // 0x292a08: 0x26440100  addiu       $a0, $s2, 0x100
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x292a0c: 0x24430100  addiu       $v1, $v0, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x292a10: 0x50830008  beql        $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x292a10u;
    {
        const bool branch_taken_0x292a10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x292a10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292A10u;
            // 0x292a14: 0xc6400104  lwc1        $f0, 0x104($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x292a14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x292A34u;
            goto label_292a34;
        }
    }
    ctx->pc = 0x292A18u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x292a18: 0xc4400100  lwc1        $f0, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), ctx->pc = 0x292A18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x292a1c: 0xe6400100  swc1        $f0, 0x100($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x292A1Cu); }
        // 0x292a20: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x292A20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x292a24: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A24u); }
        // 0x292a28: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x292a2c: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A2Cu); }
        // 0x292a30: 0xc6400104  lwc1        $f0, 0x104($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 260), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_292a34:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x292a34: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x292a38: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x292a3c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x292a40: 0x0  nop
        // NOP
        // 0x292a44: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x292a48: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x292a4c: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x292A54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292A4Cu;
    // 0x292a50: 0xe6400104  swc1        $f0, 0x104($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x292a50u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x292a54u)) {
        return;
    }
label_292a54:
    // 0x292a54: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x292a54u;
    {
        const bool branch_taken_0x292a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A54u;
        // 0x292a58: 0xe6400104  swc1        $f0, 0x104($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x292a58u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a54) {
            ctx->pc = 0x292A8Cu;
            goto label_292a8c;
        }
    }
label_292a5c:
    // 0x292a5c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x292A64u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x292a64u)) {
        return;
    }
label_292a64:
    // 0x292a64: 0x26440100  addiu       $a0, $s2, 0x100
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x292a68: 0x24430100  addiu       $v1, $v0, 0x100
    ctx->pc = 0x292a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x292a6c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x292a6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x292a6c) {
            ctx->pc = 0x292A8Cu;
            goto label_292a8c;
        }
    }
    ctx->pc = 0x292A74u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x292a74: 0xc4400100  lwc1        $f0, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), ctx->pc = 0x292A74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x292a78: 0xe6400100  swc1        $f0, 0x100($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x292A78u); }
        // 0x292a7c: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x292A7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x292a80: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A80u); }
        // 0x292a84: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x292a88: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x292A88u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_292a8c:
    // 0x292a8c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x292A94u);
    // 0x292a90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x292a94u)) {
        return;
    }
    ctx->pc = 0x292A94u;
label_292a94:
    {
        uint64_t bb_r4 = 0;
        // 0x292a94: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x292a98: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292a9c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x292aa0: 0x240600fa  addiu       $a2, $zero, 0xFA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        // 0x292aa4: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292aa8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292aac: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292ab0: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x292ab4: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x292ABCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x292ab8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x292abcu)) {
        return;
    }
label_292abc:
    // 0x292abc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x292abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_292ac0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x292ac0: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x292AC0u));
        // 0x292ac4: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x292AC4u));
        // 0x292ac8: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x292AC8u));
        // 0x292acc: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x292ACCu));
        // 0x292ad0: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x292AD0u));
        // 0x292ad4: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x292AD4u));
        // 0x292ad8: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x292AD8u));
        // 0x292adc: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x292ADCu));
        // 0x292ae0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x292AE0u));
        // 0x292ae4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x292AE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x292ae8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x292aec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x292AF0u;
}