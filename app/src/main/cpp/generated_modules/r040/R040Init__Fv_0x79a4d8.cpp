#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r040_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r040
{
// Function: R040Init__Fv
// Address: 0x79a4d8 - 0x79a8b8
void R040Init__Fv_0x79a4d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R040Init__Fv_0x79a4d8");
#endif

    if (__builtin_expect(ctx->pc != 0x79a4d8u, 0)) {
        switch (ctx->pc) {
            case 0x79a504u: goto label_79a504;
            case 0x79a510u: goto label_79a510;
            case 0x79a518u: goto label_79a518;
            case 0x79a594u: goto label_79a594;
            case 0x79a5a0u: goto label_79a5a0;
            case 0x79a5d4u: goto label_79a5d4;
            case 0x79a610u: goto label_79a610;
            case 0x79a64cu: goto label_79a64c;
            case 0x79a6a0u: goto label_79a6a0;
            case 0x79a6c0u: goto label_79a6c0;
            case 0x79a6e0u: goto label_79a6e0;
            case 0x79a6f0u: goto label_79a6f0;
            case 0x79a708u: goto label_79a708;
            case 0x79a804u: goto label_79a804;
            case 0x79a818u: goto label_79a818;
            case 0x79a834u: goto label_79a834;
            case 0x79a83cu: goto label_79a83c;
            case 0x79a854u: goto label_79a854;
            case 0x79a860u: goto label_79a860;
            case 0x79a87cu: goto label_79a87c;
            case 0x79a898u: goto label_79a898;
            default: break;
        }
    }


    ctx->pc = 0x79a4d8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a4d8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x79a4dc: 0x24041be0  addiu       $a0, $zero, 0x1BE0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7136));
        // 0x79a4e0: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A4E0u);
        // 0x79a4e4: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A4E4u);
        // 0x79a4e8: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A4E8u);
        // 0x79a4ec: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A4ECu);
        // 0x79a4f0: 0x3c12007a  lui         $s2, 0x7A
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        // 0x79a4f4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A4F4u);
        // 0x79a4f8: 0x240882d  daddu       $s1, $s2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a4fc: 0xc1e6460  jal         func_799180
    SET_GPR_U32(ctx, 31, 0x79A504u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4FCu;
    // 0x79a500: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x79a500u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_new_0x799180, 0x799180u, 0x79A504u)) {
        return;
    }
label_79a504:
    // 0x79a504: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a508: 0xc1e6488  jal         func_799220
    SET_GPR_U32(ctx, 31, 0x79A510u);
    // 0x79a50c: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___12PetitDevilId_0x799220, 0x799220u, 0x79A510u)) {
        return;
    }
label_79a510:
    // 0x79a510: 0xc07ba72  jal         func_1EE9C8
    SET_GPR_U32(ctx, 31, 0x79A518u);
    // 0x79a514: 0x26040f00  addiu       $a0, $s0, 0xF00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3840));
    if (!runtime->callDirectStatic(rdram, ctx, &::ColiseumBattle__ctor_0x1ee9c8, 0x1EE9C8u, 0x79A518u)) {
        return;
    }
    ctx->pc = 0x79A518u;
label_79a518:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x79a518: 0x3c030057  lui         $v1, 0x57
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        // 0x79a51c: 0xae50c800  sw          $s0, -0x3800($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294952960), GPR_U32(ctx, 16), ctx->pc = 0x79A51Cu);
        // 0x79a520: 0x8c649b70  lw          $a0, -0x6490($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x79a524: 0x3c050400  lui         $a1, 0x400
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x79a528: 0x8c820014  lw          $v0, 0x14($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A528u)))));
        // 0x79a52c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a530: 0x544000c4  bnel        $v0, $zero, . + 4 + (0xC4 << 2)
    {
        const bool branch_taken_0x79a530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a530) {
            // 0x79a534: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
            ctx->pc = 0x79A844u;
            goto label_79a844;
        }
    }
    ctx->pc = 0x79A538u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a538: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 0), ctx->pc = 0x79A538u);
        // 0x79a53c: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a540: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a544: 0x8c43c804  lw          $v1, -0x37FC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x79C804u));
        // 0x79a548: 0xa2000014  sb          $zero, 0x14($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A548u);
        // 0x79a54c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a550: 0xa2000015  sb          $zero, 0x15($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 21), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A550u);
        // 0x79a554: 0xa2000016  sb          $zero, 0x16($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 22), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A554u);
        // 0x79a558: 0xa2000017  sb          $zero, 0x17($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 23), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A558u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a55c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79a55cu;
    {
        const bool branch_taken_0x79a55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x79A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A55Cu;
        // 0x79a560: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0), 0x79a560u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a55c) {
            ctx->pc = 0x79A578u;
            goto label_79a578;
        }
    }
    // 0x79a564: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x79a564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79a568: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x79a56c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x79a568) {
            ctx->pc = 0x79A578u;
            goto label_79a578;
        }
    }
    // 0x79a570: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x79a570u;
    {
        const bool branch_taken_0x79a570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A570u;
        // 0x79a574: 0x8e63c804  lw          $v1, -0x37FC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294952964), 0x79a574u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a570) {
            ctx->pc = 0x79A650u;
            goto label_79a650;
        }
    }
    ctx->pc = 0x79A578u;
label_79a578:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x79a578: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a57c: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x79a580: 0x24840d20  addiu       $a0, $a0, 0xD20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3360)))));
        // 0x79a584: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x79a588: 0x24050440  addiu       $a1, $zero, 0x440
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
        // 0x79a58c: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x79A594u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79a590: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cDataManager_loadWait_0x1fe8a0, 0x1FE8A0u, 0x79A594u)) {
        return;
    }
label_79a594:
    // 0x79a594: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x79a598: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x79A5A0u);
    // 0x79a59c: 0x24040440  addiu       $a0, $zero, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateObj_0x30fa98, 0x30FA98u, 0x79A5A0u)) {
        return;
    }
    ctx->pc = 0x79A5A0u;
label_79a5a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x79a5a0: 0x8e23c800  lw          $v1, -0x3800($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294952960), ctx->pc = 0x79A5A0u)))));
        // 0x79a5a4: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5A4u);
        // 0x79a5a8: 0x8e22c800  lw          $v0, -0x3800($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294952960), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5A8u)))));
        // 0x79a5ac: 0x8c450000  lw          $a1, 0x0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5ACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a5b0: 0x10a00027  beqz        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x79a5b0u;
    {
        const bool branch_taken_0x79a5b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A5B0u;
        // 0x79a5b4: 0x8e63c804  lw          $v1, -0x37FC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294952964), 0x79a5b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a5b0) {
            ctx->pc = 0x79A650u;
            goto label_79a650;
        }
    }
    ctx->pc = 0x79A5B8u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a5b8: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x79A5B8u)))));
        // 0x79a5bc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79a5c0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79a5c4: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5C4u));
        // 0x79a5c8: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A5C8u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a5cc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A5D4u);
        // 0x79a5d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A5CCu, 0x79A5D4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79A5D4u;
label_79a5d4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x79a5d4: 0x8e23c800  lw          $v1, -0x3800($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A5D4u)))));
        // 0x79a5d8: 0x3c013fcc  lui         $at, 0x3FCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16332 << 16)))));
        // 0x79a5dc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x79a5e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a5e4: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79A5E4u)))));
        // 0x79a5e8: 0x8c460214  lw          $a2, 0x214($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79A5E8u)))));
        // 0x79a5ec: 0x84c40070  lh          $a0, 0x70($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A5ECu)))));
        // 0x79a5f0: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A5F0u); }
        // 0x79a5f4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A5F4u);
        // 0x79a5f8: 0x442021  addu        $a0, $v0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x79a5fc: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A5FCu);
        // 0x79a600: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A600u); }
        // 0x79a604: 0x8cc20074  lw          $v0, 0x74($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A604u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
    // 0x79a608: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A610u);
        // 0x79a60c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A608u, 0x79A610u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79A610u;
label_79a610:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x79a610: 0x8e23c800  lw          $v1, -0x3800($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A610u)))));
        // 0x79a614: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x79a618: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x79a61c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a620: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79A620u)))));
        // 0x79a624: 0x8c460214  lw          $a2, 0x214($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x79A624u)))));
        // 0x79a628: 0x84c40078  lh          $a0, 0x78($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 120), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A628u)))));
        // 0x79a62c: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A62Cu); }
        // 0x79a630: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A630u); }
        // 0x79a634: 0x442021  addu        $a0, $v0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x79a638: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A638u);
        // 0x79a63c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A63Cu);
        // 0x79a640: 0x8cc2007c  lw          $v0, 0x7C($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 124), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x79A640u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
    }
    // 0x79a644: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A64Cu);
        // 0x79a648: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A644u, 0x79A64Cu, "JALR")) {
            return;
        }
    }
label_79a64c:
    // 0x79a64c: 0x8e63c804  lw          $v1, -0x37FC($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294952964), 0x79a64cu));
label_79a650:
    // 0x79a650: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x79a650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79a654: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79a654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x79a658: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        if (branch_taken_0x79a654) {
            ctx->pc = 0x79A6A8u;
            goto label_79a6a8;
        }
    }
    ctx->pc = 0x79A65Cu;
    // 0x79a65c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a660: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79a65c) {
            ctx->pc = 0x79A674u;
            goto label_79a674;
        }
    }
    // 0x79a664: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79a664u;
    {
        const bool branch_taken_0x79a664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x79A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A664u;
        // 0x79a668: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a668u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a664) {
            ctx->pc = 0x79A688u;
            goto label_79a688;
        }
    }
    ctx->pc = 0x79A66Cu;
    // 0x79a66c: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x79a66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a670: 0x3c12003c  lui         $s2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79a66c) {
            ctx->pc = 0x79A6E8u;
            goto label_79a6e8;
        }
    }
label_79a674:
    // 0x79a674: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x79a678: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x79a678u;
    {
        const bool branch_taken_0x79a678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x79A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A678u;
        // 0x79a67c: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a67cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a678) {
            ctx->pc = 0x79A6C8u;
            goto label_79a6c8;
        }
    }
    ctx->pc = 0x79A680u;
    // 0x79a680: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x79a680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a684: 0x3c12003c  lui         $s2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79a680) {
            ctx->pc = 0x79A6E8u;
            goto label_79a6e8;
        }
    }
    ctx->pc = 0x79A688u;
label_79a688:
    {
        uint64_t bb_r2 = 0;
        // 0x79a688: 0x8e22c800  lw          $v0, -0x3800($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A688u)))));
        // 0x79a68c: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A68Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a690: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x79a690u;
    {
        const bool branch_taken_0x79a690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a690) {
            ctx->pc = 0x79A694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A690u;
            // 0x79a694: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a694u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A6E4u;
            goto label_79a6e4;
        }
    }
    // 0x79a698: 0xc06199e  jal         func_186678
    SET_GPR_U32(ctx, 31, 0x79A6A0u);
    // 0x79a69c: 0x240500c3  addiu       $a1, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOl40_setVitalMax_0x186678, 0x186678u, 0x79A6A0u)) {
        return;
    }
label_79a6a0:
    // 0x79a6a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x79a6a0u;
    {
        const bool branch_taken_0x79a6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A6A0u;
        // 0x79a6a4: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a6a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a6a0) {
            ctx->pc = 0x79A6E4u;
            goto label_79a6e4;
        }
    }
    ctx->pc = 0x79A6A8u;
label_79a6a8:
    {
        uint64_t bb_r2 = 0;
        // 0x79a6a8: 0x8e22c800  lw          $v0, -0x3800($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A6A8u)))));
        // 0x79a6ac: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A6ACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a6b0: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x79a6b0u;
    {
        const bool branch_taken_0x79a6b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a6b0) {
            ctx->pc = 0x79A6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A6B0u;
            // 0x79a6b4: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a6b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A6E4u;
            goto label_79a6e4;
        }
    }
    // 0x79a6b8: 0xc06199e  jal         func_186678
    SET_GPR_U32(ctx, 31, 0x79A6C0u);
    // 0x79a6bc: 0x24050186  addiu       $a1, $zero, 0x186 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOl40_setVitalMax_0x186678, 0x186678u, 0x79A6C0u)) {
        return;
    }
label_79a6c0:
    // 0x79a6c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x79a6c0u;
    {
        const bool branch_taken_0x79a6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A6C0u;
        // 0x79a6c4: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a6c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a6c0) {
            ctx->pc = 0x79A6E4u;
            goto label_79a6e4;
        }
    }
    ctx->pc = 0x79A6C8u;
label_79a6c8:
    {
        uint64_t bb_r2 = 0;
        // 0x79a6c8: 0x8e22c800  lw          $v0, -0x3800($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A6C8u)))));
        // 0x79a6cc: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A6CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a6d0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x79a6d0u;
    {
        const bool branch_taken_0x79a6d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a6d0) {
            ctx->pc = 0x79A6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A6D0u;
            // 0x79a6d4: 0x8e24c800  lw          $a0, -0x3800($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a6d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A6E4u;
            goto label_79a6e4;
        }
    }
    // 0x79a6d8: 0xc06199e  jal         func_186678
    SET_GPR_U32(ctx, 31, 0x79A6E0u);
    // 0x79a6dc: 0x24050249  addiu       $a1, $zero, 0x249 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 585));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOl40_setVitalMax_0x186678, 0x186678u, 0x79A6E0u)) {
        return;
    }
label_79a6e0:
    // 0x79a6e0: 0x8e24c800  lw          $a0, -0x3800($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a6e0u));
label_79a6e4:
    // 0x79a6e4: 0x3c12003c  lui         $s2, 0x3C
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
label_79a6e8:
    // 0x79a6e8: 0xc1e64dc  jal         func_799370
    SET_GPR_U32(ctx, 31, 0x79A6F0u);
    // 0x79a6ec: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Initialize__12PetitDevilId_0x799370, 0x799370u, 0x79A6F0u)) {
        return;
    }
    ctx->pc = 0x79A6F0u;
label_79a6f0:
    // 0x79a6f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a6f4: 0x3c05007a  lui         $a1, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a6f0) {
            ctx->pc = 0x79A708u;
            goto label_79a708;
        }
    }
    ctx->pc = 0x79A6F8u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79a6f8: 0x8e442f84  lw          $a0, 0x2F84($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), ctx->pc = 0x79A6F8u));
        // 0x79a6fc: 0x24a5c030  addiu       $a1, $a1, -0x3FD0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294950960)))));
        // 0x79a700: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x79A708u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a704: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A708u)) {
        return;
    }
    ctx->pc = 0x79A708u;
label_79a708:
    {
        uint64_t bb_r3 = 0;
        // 0x79a708: 0x8e63c804  lw          $v1, -0x37FC($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4294952964), ctx->pc = 0x79A708u)))));
        // 0x79a70c: 0x2c620009  sltiu       $v0, $v1, 0x9
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a710: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x79a710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a714: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x79a710) {
            ctx->pc = 0x79A7ECu;
            goto label_79a7ec;
        }
    }
    ctx->pc = 0x79A718u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79a718: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a71c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x79a720: 0x2442c4e0  addiu       $v0, $v0, -0x3B20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952160)))));
        // 0x79a724: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79a728: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A728u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a72c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79A734u: goto label_79a734;
            case 0x79A748u: goto label_79a748;
            case 0x79A75Cu: goto label_79a75c;
            case 0x79A770u: goto label_79a770;
            case 0x79A784u: goto label_79a784;
            case 0x79A798u: goto label_79a798;
            case 0x79A7A4u: goto label_79a7a4;
            case 0x79A7BCu: goto label_79a7bc;
            case 0x79A7D0u: goto label_79a7d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A72Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x79A734u;
label_79a734:
    {
        uint64_t bb_r1 = 0;
        // 0x79a734: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A734u));
        // 0x79a738: 0x3c014561  lui         $at, 0x4561
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17761 << 16)))));
        // 0x79a73c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a740: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x79a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a744: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x79a740) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
    ctx->pc = 0x79A748u;
label_79a748:
    {
        uint64_t bb_r1 = 0;
        // 0x79a748: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A748u));
        // 0x79a74c: 0x3c0144e1  lui         $at, 0x44E1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17633 << 16)))));
        // 0x79a750: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a754: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x79a754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a758: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x79a754) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
    ctx->pc = 0x79A75Cu;
label_79a75c:
    {
        uint64_t bb_r1 = 0;
        // 0x79a75c: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A75Cu));
        // 0x79a760: 0x3c014561  lui         $at, 0x4561
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17761 << 16)))));
        // 0x79a764: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a768: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x79a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a76c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x79a768) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
    ctx->pc = 0x79A770u;
label_79a770:
    {
        uint64_t bb_r1 = 0;
        // 0x79a770: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A770u));
        // 0x79a774: 0x3c014561  lui         $at, 0x4561
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17761 << 16)))));
        // 0x79a778: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a77c: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x79a77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a780: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79a77c) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
    ctx->pc = 0x79A784u;
label_79a784:
    {
        uint64_t bb_r1 = 0;
        // 0x79a784: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A784u));
        // 0x79a788: 0x3c014561  lui         $at, 0x4561
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17761 << 16)))));
        // 0x79a78c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a790: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a794: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x79a790) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
label_79a798:
    // 0x79a798: 0x8e22c800  lw          $v0, -0x3800($s1)
    ctx->pc = 0x79a798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a798u));
    // 0x79a79c: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a7a0: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x79a79c) {
            ctx->pc = 0x79A7D8u;
            goto label_79a7d8;
        }
    }
    ctx->pc = 0x79A7A4u;
label_79a7a4:
    {
        uint64_t bb_r1 = 0;
        // 0x79a7a4: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A7A4u));
        // 0x79a7a8: 0x3c01459a  lui         $at, 0x459A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17818 << 16)))));
        // 0x79a7ac: 0x3421b000  ori         $at, $at, 0xB000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)45056));
        // 0x79a7b0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a7b4: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a7b8: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x79a7b4) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
    ctx->pc = 0x79A7BCu;
label_79a7bc:
    {
        uint64_t bb_r1 = 0;
        // 0x79a7bc: 0x8e22c800  lw          $v0, -0x3800($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A7BCu));
        // 0x79a7c0: 0x3c014561  lui         $at, 0x4561
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17761 << 16)))));
        // 0x79a7c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a7c8: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79a7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a7cc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x79a7c8) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
label_79a7d0:
    // 0x79a7d0: 0x8e22c800  lw          $v0, -0x3800($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294952960), 0x79a7d0u));
    // 0x79a7d4: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x79a7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_79a7d8:
    {
        uint64_t bb_r1 = 0;
        // 0x79a7d8: 0x3c01458c  lui         $at, 0x458C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17804 << 16)))));
        // 0x79a7dc: 0x3421a000  ori         $at, $at, 0xA000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)40960));
        // 0x79a7e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_79a7e4:
    // 0x79a7e4: 0x0  nop
    // NOP
    // 0x79a7e8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x79a7e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x79a7e8u); }
label_79a7ec:
    {
        uint64_t bb_r4 = 0;
        // 0x79a7ec: 0x8e24c800  lw          $a0, -0x3800($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294952960), ctx->pc = 0x79A7ECu)))));
        // 0x79a7f0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a7f4: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a7f8: 0xc48c0004  lwc1        $f12, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A7F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x79a7fc: 0xc1e663a  jal         func_7998E8
        SET_GPR_U32(ctx, 31, 0x79A804u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a800: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &SetTime__12PetitDevilIdbfT1_0x7998e8, 0x7998E8u, 0x79A804u)) {
        return;
    }
label_79a804:
    // 0x79a804: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x79a808: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a80c: 0x94447a50  lhu         $a0, 0x7A50($v0)
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x747A50u));
    // 0x79a810: 0xc0b42b0  jal         func_2D0AC0
    SET_GPR_U32(ctx, 31, 0x79A818u);
    // 0x79a814: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::SetBgmTbl_0x2d0ac0, 0x2D0AC0u, 0x79A818u)) {
        return;
    }
    ctx->pc = 0x79A818u;
label_79a818:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x79a818: 0x8e422f84  lw          $v0, 0x2F84($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12164), ctx->pc = 0x79A818u)))));
        // 0x79a81c: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a820: 0x24a5a8c0  addiu       $a1, $a1, -0x5740
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294944960)))));
        // 0x79a824: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a828: 0xa040001a  sb          $zero, 0x1A($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 26), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A828u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a82c: 0xc0b0e24  jal         func_2C3890
    SET_GPR_U32(ctx, 31, 0x79A834u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A82Cu;
    // 0x79a830: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79a830u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A834u)) {
        return;
    }
label_79a834:
    // 0x79a834: 0xc0c6be8  jal         func_31AFA0
    SET_GPR_U32(ctx, 31, 0x79A83Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &::KeyStop_0x31afa0, 0x31AFA0u, 0x79A83Cu)) {
        return;
    }
label_79a83c:
    // 0x79a83c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x79a83cu;
    {
        const bool branch_taken_0x79a83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A83Cu;
        // 0x79a840: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x79a840u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a83c) {
            ctx->pc = 0x79A89Cu;
            goto label_79a89c;
        }
    }
label_79a844:
    // 0x79a844: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a848: 0x8e04d6e8  lw          $a0, -0x2918($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294956776), 0x79a848u));
    // 0x79a84c: 0xc04fccc  jal         func_13F330
    SET_GPR_U32(ctx, 31, 0x79A854u);
    // 0x79a850: 0x24841e90  addiu       $a0, $a0, 0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7824));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCockMiddleBoss_roomInit_0x13f330, 0x13F330u, 0x79A854u)) {
        return;
    }
label_79a854:
    // 0x79a854: 0x8e04d6e8  lw          $a0, -0x2918($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294956776), 0x79a854u));
    // 0x79a858: 0xc04f206  jal         func_13C818
    SET_GPR_U32(ctx, 31, 0x79A860u);
    // 0x79a85c: 0x24841dc0  addiu       $a0, $a0, 0x1DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7616));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCockBossBar_roomInit_0x13c818, 0x13C818u, 0x79A860u)) {
        return;
    }
    ctx->pc = 0x79A860u;
label_79a860:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x79a860: 0x8e44c800  lw          $a0, -0x3800($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294952960), ctx->pc = 0x79A860u)))));
        // 0x79a864: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a868: 0x261064f0  addiu       $s0, $s0, 0x64F0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25840)))));
        // 0x79a86c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a870: 0x24840f00  addiu       $a0, $a0, 0xF00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3840)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79a874: 0xc07bf9c  jal         func_1EFE70
    SET_GPR_U32(ctx, 31, 0x79A87Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A874u;
    // 0x79a878: 0xa21105b5  sb          $s1, 0x5B5($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1461), (uint8_t)GPR_U32(ctx, 17), 0x79a878u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::ColiseumBattle_PlCtrlOff_0x1efe70, 0x1EFE70u, 0x79A87Cu)) {
        return;
    }
    ctx->pc = 0x79A87Cu;
label_79a87c:
    {
        uint64_t bb_r5 = 0;
        // 0x79a87c: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x79a880: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a884: 0x8c442f84  lw          $a0, 0x2F84($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x79a888: 0x24a5c200  addiu       $a1, $a1, -0x3E00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294951424)))));
        // 0x79a88c: 0xa21105b5  sb          $s1, 0x5B5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1461), (uint8_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A88Cu);
        // 0x79a890: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x79A898u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a894: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A898u)) {
        return;
    }
label_79a898:
    // 0x79a898: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79a898u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x79a898u));
label_79a89c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a89c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79A89Cu));
        // 0x79a8a0: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A8A0u));
        // 0x79a8a4: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A8A4u));
        // 0x79a8a8: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A8A8u));
        // 0x79a8ac: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79A8ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79a8b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a8b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A8B8u;
}
} // namespace gh_r040
