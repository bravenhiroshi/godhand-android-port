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

// Function: func_002C0840
// Address: 0x2c0840 - 0x2c09e8
void func_002C0840_0x2c0840(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C0840_0x2c0840");
#endif

    if (__builtin_expect(ctx->pc != 0x2c0840u, 0)) {
        switch (ctx->pc) {
            case 0x2c0880u: goto label_2c0880;
            case 0x2c08acu: goto label_2c08ac;
            case 0x2c08e8u: goto label_2c08e8;
            case 0x2c08f4u: goto label_2c08f4;
            case 0x2c08fcu: goto label_2c08fc;
            case 0x2c0908u: goto label_2c0908;
            case 0x2c092cu: goto label_2c092c;
            case 0x2c0938u: goto label_2c0938;
            case 0x2c097cu: goto label_2c097c;
            case 0x2c09b0u: goto label_2c09b0;
            default: break;
        }
    }

    ctx->pc = 0x2c0840u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c0840: 0x27bdeb00  addiu       $sp, $sp, -0x1500
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294961920)))));
        // 0x2c0844: 0x7fb114e0  sq          $s1, 0x14E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5344), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C0844u);
        // 0x2c0848: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c084c: 0x7fb014f0  sq          $s0, 0x14F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5360), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C084Cu);
        // 0x2c0850: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c0854: 0x7fb214d0  sq          $s2, 0x14D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5328), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C0854u);
        // 0x2c0858: 0x7fb314c0  sq          $s3, 0x14C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5312), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C0858u);
        // 0x2c085c: 0x7fb414b0  sq          $s4, 0x14B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5296), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C085Cu);
        // 0x2c0860: 0xffbf14a0  sd          $ra, 0x14A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5280), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C0860u);
        // 0x2c0864: 0xfba00190  sqc2        $vf0, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C0864u);
        // 0x2c0868: 0x27a2028a  addiu       $v0, $sp, 0x28A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 650)))));
        // 0x2c086c: 0x3c120057  lui         $s2, 0x57
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
        // 0x2c0870: 0x27b30a8a  addiu       $s3, $sp, 0xA8A
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 2698));
        // 0x2c0874: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2c0878: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c087c: 0x2403007f  addiu       $v1, $zero, 0x7F
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_2c0880:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2c0880: 0xa0400004  sb          $zero, 0x4($v0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2C0880u);
        // 0x2c0884: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2c0888: 0x0  nop
        // NOP
        // 0x2c088c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c0890: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c0890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2c0894: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2c0890) {
            ctx->pc = 0x2C0880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0880;
        }
    }
    // 0x2c0898: 0xaca00b8c  sw          $zero, 0xB8C($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 2956), GPR_U32(ctx, 0), 0x2c0898u);
    // 0x2c089c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c08a0: 0x240614a0  addiu       $a2, $zero, 0x14A0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5280));
    // 0x2c08a4: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x2C08ACu);
    // 0x2c08a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2c08acu)) {
        return;
    }
    ctx->pc = 0x2C08ACu;
label_2c08ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c08ac: 0x26509b70  addiu       $s0, $s2, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294941552)))));
        // 0x2c08b0: 0x96280010  lhu         $t0, 0x10($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08B0u))));
        // 0x2c08b4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c08b8: 0x9222001f  lbu         $v0, 0x1F($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 31), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08B8u))));
        // 0x2c08bc: 0x8e230b90  lw          $v1, 0xB90($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2960), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08BCu)))));
        // 0x2c08c0: 0x8e260174  lw          $a2, 0x174($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08C0u)))));
        // 0x2c08c4: 0x8e270178  lw          $a3, 0x178($s1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08C4u));
        // 0x2c08c8: 0x8e250170  lw          $a1, 0x170($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 368), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08C8u)))));
        // 0x2c08cc: 0xa7a80010  sh          $t0, 0x10($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint16_t)static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08CCu);
        // 0x2c08d0: 0xa3a2001f  sb          $v0, 0x1F($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 31), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08D0u);
        // 0x2c08d4: 0xafa30b90  sw          $v1, 0xB90($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 2960), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08D4u);
        // 0x2c08d8: 0xafa50170  sw          $a1, 0x170($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08D8u);
        // 0x2c08dc: 0xafa60174  sw          $a2, 0x174($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 372), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2C08DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2c08e0: 0xc07e612  jal         func_1F9848
    SET_GPR_U32(ctx, 31, 0x2C08E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C08E0u;
    // 0x2c08e4: 0xafa70178  sw          $a3, 0x178($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 7), 0x2c08e4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_systemInit_0x1f9848, 0x1f9848u, 0x2c08e8u)) {
        return;
    }
label_2c08e8:
    // 0x2c08e8: 0x83a5001f  lb          $a1, 0x1F($sp)
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 31), 0x2c08e8u));
    // 0x2c08ec: 0xc07e996  jal         func_1FA658
    SET_GPR_U32(ctx, 31, 0x2C08F4u);
    // 0x2c08f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setGameDifficulty_0x1fa658, 0x1fa658u, 0x2c08f4u)) {
        return;
    }
label_2c08f4:
    // 0x2c08f4: 0xc07e634  jal         func_1F98D0
    SET_GPR_U32(ctx, 31, 0x2C08FCu);
    // 0x2c08f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_gameInit_0x1f98d0, 0x1f98d0u, 0x2c08fcu)) {
        return;
    }
label_2c08fc:
    // 0x2c08fc: 0x3c040062  lui         $a0, 0x62
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)98 << 16));
    // 0x2c0900: 0xc0b66f0  jal         func_2D9BC0
    SET_GPR_U32(ctx, 31, 0x2C0908u);
    // 0x2c0904: 0x2484a990  addiu       $a0, $a0, -0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    if (!runtime->callDirectStatic(rdram, ctx, &cWorldTime_gameInit_0x2d9bc0, 0x2d9bc0u, 0x2c0908u)) {
        return;
    }
    ctx->pc = 0x2C0908u;
label_2c0908:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c0908: 0x8e439b70  lw          $v1, -0x6490($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294941552), ctx->pc = 0x2C0908u)))));
        // 0x2c090c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c0910: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c0914: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c0918: 0x8c620b8c  lw          $v0, 0xB8C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2956), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C0918u)))));
        // 0x2c091c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c0920: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c0924: 0xc0b016c  jal         func_2C05B0
    SET_GPR_U32(ctx, 31, 0x2C092Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0924u;
    // 0x2c0928: 0xac620b8c  sw          $v0, 0xB8C($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 2956), GPR_U32(ctx, 2), 0x2c0928u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSaveManager_setCheckPoint_0x2c05b0, 0x2c05b0u, 0x2c092cu)) {
        return;
    }
label_2c092c:
    // 0x2c092c: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2c0930: 0xc0aa642  jal         func_2A9908
    SET_GPR_U32(ctx, 31, 0x2C0938u);
    // 0x2c0934: 0x2484b000  addiu       $a0, $a0, -0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_Initialize_0x2a9908, 0x2a9908u, 0x2c0938u)) {
        return;
    }
    ctx->pc = 0x2C0938u;
label_2c0938:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c0938: 0x97a80010  lhu         $t0, 0x10($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C0938u))));
        // 0x2c093c: 0x24050100  addiu       $a1, $zero, 0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        // 0x2c0940: 0x93a7001f  lbu         $a3, 0x1F($sp)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2C0940u))));
        // 0x2c0944: 0x220482d  daddu       $t1, $s1, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2c0948: 0x8fa60b90  lw          $a2, 0xB90($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 2960), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0948u)))));
        // 0x2c094c: 0x252a14a0  addiu       $t2, $t1, 0x14A0
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r9), 5280));
        // 0x2c0950: 0x8fa20170  lw          $v0, 0x170($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0950u)))));
        // 0x2c0954: 0x8fa30174  lw          $v1, 0x174($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0954u)))));
        // 0x2c0958: 0x8fa40178  lw          $a0, 0x178($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0958u)))));
        // 0x2c095c: 0xa625000c  sh          $a1, 0xC($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C095Cu);
        // 0x2c0960: 0xa6280010  sh          $t0, 0x10($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), (uint16_t)static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0960u);
        // 0x2c0964: 0xa227001f  sb          $a3, 0x1F($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 31), (uint8_t)static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0964u);
        // 0x2c0968: 0xae260b90  sw          $a2, 0xB90($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2960), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0968u);
        // 0x2c096c: 0xae220170  sw          $v0, 0x170($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 368), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C096Cu);
        // 0x2c0970: 0xae230174  sw          $v1, 0x174($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 372), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0970u);
        // 0x2c0974: 0xae240178  sw          $a0, 0x178($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0974u);
        // 0x2c0978: 0x8e509b70  lw          $s0, -0x6490($s2)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0978u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_2c097c:
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c097c: 0x79220000  lq          $v0, 0x0($t1)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 0), ctx->pc = 0x2C097Cu));
        // 0x2c0980: 0x79230010  lq          $v1, 0x10($t1)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 16), ctx->pc = 0x2C0980u));
        // 0x2c0984: 0x7e020000  sq          $v0, 0x0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_VEC(ctx, 2), ctx->pc = 0x2C0984u);
        // 0x2c0988: 0x7e030010  sq          $v1, 0x10($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_VEC(ctx, 3), ctx->pc = 0x2C0988u);
        // 0x2c098c: 0x25290020  addiu       $t1, $t1, 0x20
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 32)))));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x2c0990: 0x152afffa  bne         $t1, $t2, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2c0990 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 10));
        // 0x2c0994: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        if (branch_taken_0x2c0990) {
            ctx->pc = 0x2C097Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c097c;
        }
    }
    // 0x2c0998: 0x260102d  daddu       $v0, $s3, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c099c: 0x5282000b  beql        $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2c099cu;
    {
        const bool branch_taken_0x2c099c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c099c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C099Cu;
            // 0x2c09a0: 0x7bb014f0  lq          $s0, 0x14F0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 5360), 0x2c09a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C09CCu;
            goto label_2c09cc;
        }
    }
    ctx->pc = 0x2C09A4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2c09a4: 0x27a3028a  addiu       $v1, $sp, 0x28A
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 650));
        // 0x2c09a8: 0x2442fff0  addiu       $v0, $v0, -0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967280)))));
        // 0x2c09ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2c09b0:
    // 0x2c09b0: 0x0  nop
    // NOP
    // 0x2c09b4: 0x0  nop
    // NOP
    // 0x2c09b8: 0x0  nop
    // NOP
    // 0x2c09bc: 0x0  nop
    ctx->pc = 0x2c09bcu;
    // NOP
    // 0x2c09c0: 0x5462fffb  bnel        $v1, $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c09c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c09c0) {
            // 0x2c09c4: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
            ctx->pc = 0x2C09B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c09b0;
        }
    }
    // 0x2c09c8: 0x7bb014f0  lq          $s0, 0x14F0($sp)
    ctx->pc = 0x2c09c8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 5360), 0x2c09c8u));
label_2c09cc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c09cc: 0x7bb114e0  lq          $s1, 0x14E0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5344), ctx->pc = 0x2C09CCu));
        // 0x2c09d0: 0x7bb214d0  lq          $s2, 0x14D0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5328), ctx->pc = 0x2C09D0u));
        // 0x2c09d4: 0x7bb314c0  lq          $s3, 0x14C0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5312), ctx->pc = 0x2C09D4u));
        // 0x2c09d8: 0x7bb414b0  lq          $s4, 0x14B0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5296), ctx->pc = 0x2C09D8u));
        // 0x2c09dc: 0xdfbf14a0  ld          $ra, 0x14A0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5280), ctx->pc = 0x2C09DCu));
    }
    // 0x2c09e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c09e4: 0x27bd1500  addiu       $sp, $sp, 0x1500 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5376));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C09E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C09E8u;
}