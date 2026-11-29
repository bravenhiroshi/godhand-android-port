#include "godhand/cheats_engine.h"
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

// Function: func_00125048
// Address: 0x125048 - 0x125f38
void func_00125048_0x125048(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00125048_0x125048");
#endif

    if (__builtin_expect(ctx->pc != 0x125048u, 0)) {
        switch (ctx->pc) {
            case 0x1250a0u: goto label_1250a0;
            case 0x1250d0u: goto label_1250d0;
            case 0x125128u: goto label_125128;
            case 0x12513cu: goto label_12513c;
            case 0x1251c8u: goto label_1251c8;
            case 0x1251f8u: goto label_1251f8;
            case 0x125250u: goto label_125250;
            case 0x125288u: goto label_125288;
            case 0x1252d8u: goto label_1252d8;
            case 0x12534cu: goto label_12534c;
            case 0x125378u: goto label_125378;
            case 0x1253d0u: goto label_1253d0;
            case 0x1253e8u: goto label_1253e8;
            case 0x1253f0u: goto label_1253f0;
            case 0x125438u: goto label_125438;
            case 0x125450u: goto label_125450;
            case 0x125458u: goto label_125458;
            case 0x1254a8u: goto label_1254a8;
            case 0x1254c0u: goto label_1254c0;
            case 0x1254c8u: goto label_1254c8;
            case 0x125520u: goto label_125520;
            case 0x125568u: goto label_125568;
            case 0x1255b0u: goto label_1255b0;
            case 0x1255e8u: goto label_1255e8;
            case 0x1259ccu: goto label_1259cc;
            case 0x1259d8u: goto label_1259d8;
            case 0x125b4cu: goto label_125b4c;
            case 0x125b60u: goto label_125b60;
            case 0x125bf8u: goto label_125bf8;
            case 0x125c78u: goto label_125c78;
            case 0x125cc0u: goto label_125cc0;
            case 0x125f04u: goto label_125f04;
            default: break;
        }
    }


    // 0x125048: 0x27bdf900  addiu       $sp, $sp, -0x700
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965504));
    // 0x12504c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x125050: 0x7fb006f0  sq          $s0, 0x6F0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1776), GPR_VEC(ctx, 16), 0x125050u);
    // 0x125054: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x125058: 0x7fb206d0  sq          $s2, 0x6D0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1744), GPR_VEC(ctx, 18), 0x125058u);
    // 0x12505c: 0x27b001b4  addiu       $s0, $sp, 0x1B4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x125060: 0x7fb306c0  sq          $s3, 0x6C0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1728), GPR_VEC(ctx, 19), 0x125060u);
    // 0x125064: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125068: 0x7fb406b0  sq          $s4, 0x6B0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1712), GPR_VEC(ctx, 20), 0x125068u);
    // 0x12506c: 0x2453d4a8  addiu       $s3, $v0, -0x2B58
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956200));
    // 0x125070: 0x7fb506a0  sq          $s5, 0x6A0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 21), 0x125070u);
    // 0x125074: 0x24747a0c  addiu       $s4, $v1, 0x7A0C
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 31244));
    // 0x125078: 0x7fb60690  sq          $s6, 0x690($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1680), GPR_VEC(ctx, 22), 0x125078u);
    // 0x12507c: 0x3c150008  lui         $s5, 0x8
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)8 << 16));
    // 0x125080: 0x7fb70680  sq          $s7, 0x680($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1664), GPR_VEC(ctx, 23), 0x125080u);
    // 0x125084: 0x2416000b  addiu       $s6, $zero, 0xB
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x125088: 0x7fbe0670  sq          $fp, 0x670($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 30), 0x125088u);
    // 0x12508c: 0x3c170074  lui         $s7, 0x74
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)116 << 16));
    // 0x125090: 0x7fb106e0  sq          $s1, 0x6E0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1760), GPR_VEC(ctx, 17), 0x125090u);
    // 0x125094: 0xf02d  daddu       $fp, $zero, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125098: 0xffbf0660  sd          $ra, 0x660($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 31), 0x125098u);
    // 0x12509c: 0xafa40650  sw          $a0, 0x650($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1616), GPR_U32(ctx, 4), 0x12509cu);
label_1250a0:
    // 0x1250a0: 0x8e650000  lw          $a1, 0x0($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1250a0u));
    // 0x1250a4: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x1250a8: 0x8c827a0c  lw          $v0, 0x7A0C($a0)
    ctx->pc = 0x1250a8u;
    if (godhand::CheatsEngine::instance().isUncensorPatch()) {
        SET_GPR_S32(ctx, 2, 0);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A0Cu));
    }
    // 0x1250ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1250ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1250b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1250ac) {
            ctx->pc = 0x1250BCu;
            goto label_1250bc;
        }
    }
    ctx->pc = 0x1250B4u;
    // 0x1250b4: 0x50b60015  beql        $a1, $s6, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1250b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        if (branch_taken_0x1250b4) {
            // 0x1250b8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12510Cu;
            goto label_12510c;
        }
    }
label_1250bc:
    // 0x1250bc: 0x38a2000b  xori        $v0, $a1, 0xB
    ctx->pc = 0x1250bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)11);
    // 0x1250c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1250c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1250c4: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1250c0) {
            ctx->pc = 0x1250FCu;
            goto label_1250fc;
        }
    }
    // 0x1250c8: 0xc07f072  jal         func_1FC1C8
    SET_GPR_U32(ctx, 31, 0x1250D0u);
    // 0x1250cc: 0x24449b70  addiu       $a0, $v0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckReelSlot_0x1fc1c8, 0x1fc1c8u, 0x1250d0u)) {
        return;
    }
label_1250d0:
    // 0x1250d0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1250D0u;
    {
        const bool branch_taken_0x1250d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1250d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1250D0u;
            // 0x1250d4: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x1250d4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x125100u;
            goto label_125100;
        }
    }
    // 0x1250d8: 0x8e820020  lw          $v0, 0x20($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 32), 0x1250d8u));
    // 0x1250dc: 0x551024  and         $v0, $v0, $s5
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x1250e0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1250E0u;
    {
        const bool branch_taken_0x1250e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1250e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1250E0u;
            // 0x1250e4: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x1250e4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x125100u;
            goto label_125100;
        }
    }
    // 0x1250e8: 0x8e820028  lw          $v0, 0x28($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 40), 0x1250e8u));
    // 0x1250ec: 0x2107a  dsrl        $v0, $v0, 1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x1250f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1250f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1250f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1250f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1250f4) {
            // 0x1250f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12510Cu;
            goto label_12510c;
        }
    }
label_1250fc:
    // 0x1250fc: 0xae110000  sw          $s1, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x1250fcu);
label_125100:
    // 0x125100: 0x27de0001  addiu       $fp, $fp, 0x1
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x125104: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x125108: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_12510c:
    // 0x12510c: 0x2e420013  sltiu       $v0, $s2, 0x13
    ctx->pc = 0x12510cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x125110: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x125110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125114: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        if (branch_taken_0x125110) {
            ctx->pc = 0x1250A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1250a0;
        }
    }
    // 0x125118: 0x3c030057  lui         $v1, 0x57
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x12511c: 0x24709b70  addiu       $s0, $v1, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    // 0x125120: 0xc07e99e  jal         func_1FA678
    SET_GPR_U32(ctx, 31, 0x125128u);
    // 0x125124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameDifficulty_0x1fa678, 0x1fa678u, 0x125128u)) {
        return;
    }
label_125128:
    // 0x125128: 0x38420002  xori        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x12512c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x12512Cu;
    {
        const bool branch_taken_0x12512c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x125130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12512Cu;
        // 0x125130: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125130u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12512c) {
            ctx->pc = 0x1251A0u;
            goto label_1251a0;
        }
    }
    // 0x125134: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x12513Cu);
    // 0x125138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x12513cu)) {
        return;
    }
label_12513c:
    // 0x12513c: 0x28420002  slti        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125140: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x125140u;
    {
        const bool branch_taken_0x125140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x125144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125140u;
        // 0x125144: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125144u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125140) {
            ctx->pc = 0x1251A0u;
            goto label_1251a0;
        }
    }
    // 0x125148: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x12514c: 0x904305b1  lbu         $v1, 0x5B1($v0)
    ctx->pc = 0x12514cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 1457), 0x12514cu));
    // 0x125150: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x125150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x125154: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125150) {
            ctx->pc = 0x125188u;
            goto label_125188;
        }
    }
    // 0x125158: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x12515c: 0x8c829b70  lw          $v0, -0x6490($a0)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x569B70u));
    // 0x125160: 0x3c040400  lui         $a0, 0x400
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x125164: 0x8c430014  lw          $v1, 0x14($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 20), 0x125164u));
    // 0x125168: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x125168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x12516c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x12516c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x125170: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x12516c) {
            ctx->pc = 0x1251A0u;
            goto label_1251a0;
        }
    }
    // 0x125174: 0x9c628240  lwu         $v0, -0x7DC0($v1)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 3), 4294935104), 0x125174u));
    // 0x125178: 0x210bb  dsra        $v0, $v0, 2
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 2);
    // 0x12517c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12517cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x125180: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125184: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125180) {
            ctx->pc = 0x1251A0u;
            goto label_1251a0;
        }
    }
label_125188:
    // 0x125188: 0x2403000f  addiu       $v1, $zero, 0xF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x12518c: 0x3c22018  mult        $a0, $fp, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125190: 0x27de0001  addiu       $fp, $fp, 0x1
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x125194: 0x9d1021  addu        $v0, $a0, $sp
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125198: 0xac4301b4  sw          $v1, 0x1B4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 436), GPR_U32(ctx, 3), 0x125198u);
    // 0x12519c: 0x8fa50650  lw          $a1, 0x650($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x12519cu));
label_1251a0:
    // 0x1251a0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1251a4: 0x3c150074  lui         $s5, 0x74
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)116 << 16));
    // 0x1251a8: 0x2453d4f8  addiu       $s3, $v0, -0x2B08
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956280));
    // 0x1251ac: 0x24a50080  addiu       $a1, $a1, 0x80
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1251b0: 0x26b47a0c  addiu       $s4, $s5, 0x7A0C
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 31244));
    // 0x1251b4: 0xafa50658  sw          $a1, 0x658($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1624), GPR_U32(ctx, 5), 0x1251b4u);
    // 0x1251b8: 0xb02d  daddu       $s6, $zero, $zero
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1251bc: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1251c0: 0x27b00334  addiu       $s0, $sp, 0x334
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x1251c4: 0x0  nop
    // NOP
label_1251c8:
    // 0x1251c8: 0x8e650000  lw          $a1, 0x0($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1251c8u));
    // 0x1251cc: 0x8ea27a0c  lw          $v0, 0x7A0C($s5)
    ctx->pc = 0x1251ccu;
    if (godhand::CheatsEngine::instance().isUncensorPatch()) {
        SET_GPR_S32(ctx, 2, 0);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 31244)));
    }
    // 0x1251d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1251d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1251d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1251d0) {
            ctx->pc = 0x1251E4u;
            goto label_1251e4;
        }
    }
    // 0x1251d8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1251d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1251dc: 0x50a20016  beql        $a1, $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1251dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1251dc) {
            // 0x1251e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x125238u;
            goto label_125238;
        }
    }
label_1251e4:
    // 0x1251e4: 0x38a2000b  xori        $v0, $a1, 0xB
    ctx->pc = 0x1251e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)11);
    // 0x1251e8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1251e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1251ec: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1251e8) {
            ctx->pc = 0x125228u;
            goto label_125228;
        }
    }
    // 0x1251f0: 0xc07f072  jal         func_1FC1C8
    SET_GPR_U32(ctx, 31, 0x1251F8u);
    // 0x1251f4: 0x24649b70  addiu       $a0, $v1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckReelSlot_0x1fc1c8, 0x1fc1c8u, 0x1251f8u)) {
        return;
    }
label_1251f8:
    // 0x1251f8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1251F8u;
    {
        const bool branch_taken_0x1251f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1251f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1251F8u;
            // 0x1251fc: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x1251fcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12522Cu;
            goto label_12522c;
        }
    }
    // 0x125200: 0x8e820020  lw          $v0, 0x20($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 32), 0x125200u));
    // 0x125204: 0x3c040008  lui         $a0, 0x8
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x125208: 0x441024  and         $v0, $v0, $a0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x12520c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x12520Cu;
    {
        const bool branch_taken_0x12520c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12520c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12520Cu;
            // 0x125210: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x125210u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12522Cu;
            goto label_12522c;
        }
    }
    // 0x125214: 0x8e820028  lw          $v0, 0x28($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 40), 0x125214u));
    // 0x125218: 0x2107a  dsrl        $v0, $v0, 1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x12521c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12521cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x125220: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x125220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125220) {
            // 0x125224: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x125238u;
            goto label_125238;
        }
    }
label_125228:
    // 0x125228: 0xae110000  sw          $s1, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x125228u);
label_12522c:
    // 0x12522c: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x125230: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x125234: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_125238:
    // 0x125238: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x125238u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x12523c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    {
        const bool branch_taken_0x12523c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125240: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        if (branch_taken_0x12523c) {
            ctx->pc = 0x1251C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1251c8;
        }
    }
    // 0x125244: 0xa82d  daddu       $s5, $zero, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125248: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12524c: 0x3c05003c  lui         $a1, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
label_125250:
    // 0x125250: 0x121880  sll         $v1, $s2, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x125254: 0x24a2d518  addiu       $v0, $a1, -0x2AE8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956312));
    // 0x125258: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12525c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x125260: 0x8c650000  lw          $a1, 0x0($v1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125260u));
    // 0x125264: 0x8c447a0c  lw          $a0, 0x7A0C($v0)
    ctx->pc = 0x125264u;
    if (godhand::CheatsEngine::instance().isUncensorPatch()) {
        SET_GPR_S32(ctx, 4, 0);
    } else {
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x747A0Cu));
    }
    // 0x125268: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x125268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x12526c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x125268) {
            ctx->pc = 0x12527Cu;
            goto label_12527c;
        }
    }
    // 0x125270: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x125270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x125274: 0x50a2002c  beql        $a1, $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x125274 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x125274) {
            // 0x125278: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x125328u;
            goto label_125328;
        }
    }
label_12527c:
    // 0x12527c: 0x3c030057  lui         $v1, 0x57
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x125280: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x125288u);
    // 0x125284: 0x24649b70  addiu       $a0, $v1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x125280u, 0x125288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_125288:
    // 0x125288: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12528c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x12528cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x125290: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x125290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125294: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x125290) {
            ctx->pc = 0x1252BCu;
            goto label_1252bc;
        }
    }
    // 0x125298: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12529c: 0x2442c850  addiu       $v0, $v0, -0x37B0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953040));
    // 0x1252a0: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1252a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1252a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1252a4u));
    // 0x1252a8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1252B0u: goto label_1252b0;
            case 0x1252BCu: goto label_1252bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1252A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1252b0:
    // 0x1252b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1252b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1252b4: 0x5202001c  beql        $s0, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1252b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1252b4) {
            // 0x1252b8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x125328u;
            goto label_125328;
        }
    }
label_1252bc:
    // 0x1252bc: 0x3a02000b  xori        $v0, $s0, 0xB
    ctx->pc = 0x1252bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x1252c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1252c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1252c4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1252c0) {
            ctx->pc = 0x125314u;
            goto label_125314;
        }
    }
    // 0x1252c8: 0x3c050057  lui         $a1, 0x57
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1252cc: 0x24a49b70  addiu       $a0, $a1, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    // 0x1252d0: 0xc07f072  jal         func_1FC1C8
    SET_GPR_U32(ctx, 31, 0x1252D8u);
    // 0x1252d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckReelSlot_0x1fc1c8, 0x1fc1c8u, 0x1252d8u)) {
        return;
    }
    ctx->pc = 0x1252D8u;
label_1252d8:
    // 0x1252d8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1252d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1252dc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1252d8) {
            ctx->pc = 0x125314u;
            goto label_125314;
        }
    }
    // 0x1252e0: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x1252e4: 0x3c050074  lui         $a1, 0x74
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x1252e8: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A2Cu));
    // 0x1252ec: 0x3c030008  lui         $v1, 0x8
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1252f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1252f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1252f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1252f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1252f8: 0x24a47a2c  addiu       $a0, $a1, 0x7A2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 31276));
        if (branch_taken_0x1252f4) {
            ctx->pc = 0x125310u;
            goto label_125310;
        }
    }
    // 0x1252fc: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x1252fcu));
    // 0x125300: 0x2107a  dsrl        $v0, $v0, 1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x125304: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x125304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x125308: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125308) {
            // 0x12530c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x125328u;
            goto label_125328;
        }
    }
label_125310:
    // 0x125310: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_125314:
    // 0x125314: 0x2a21818  mult        $v1, $s5, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x125318: 0x26b50001  addiu       $s5, $s5, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x12531c: 0x7d1021  addu        $v0, $v1, $sp
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x125320: 0xac5004b4  sw          $s0, 0x4B4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1204), GPR_U32(ctx, 16), 0x125320u);
    // 0x125324: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_125328:
    // 0x125328: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x125328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x12532c: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    {
        const bool branch_taken_0x12532c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125330: 0x3c05003c  lui         $a1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x12532c) {
            ctx->pc = 0x125250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125250;
        }
    }
    // 0x125334: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125338: 0x8c43056c  lw          $v1, 0x56C($v0)
    ctx->pc = 0x125338u;
    if (godhand::CheatsEngine::instance().isUncensorPatch()) {
        SET_GPR_S32(ctx, 3, 0);
    } else {
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1388)));
    }
    // 0x12533c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x12533c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x125340: 0x3c050057  lui         $a1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x12533c) {
            ctx->pc = 0x125370u;
            goto label_125370;
        }
    }
    // 0x125344: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x12534Cu);
    // 0x125348: 0x24a49b70  addiu       $a0, $a1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x12534cu)) {
        return;
    }
label_12534c:
    // 0x12534c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x12534cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x125350: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125354: 0x3c050057  lui         $a1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x125350) {
            ctx->pc = 0x125370u;
            goto label_125370;
        }
    }
    // 0x125358: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12535c: 0x2403000b  addiu       $v1, $zero, 0xB
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x125360: 0x2a22018  mult        $a0, $s5, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125364: 0x26b50001  addiu       $s5, $s5, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x125368: 0x9d1021  addu        $v0, $a0, $sp
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x12536c: 0xac4304b4  sw          $v1, 0x4B4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1204), GPR_U32(ctx, 3), 0x12536cu);
label_125370:
    // 0x125370: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x125378u);
    // 0x125374: 0x24a49b70  addiu       $a0, $a1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x125370u, 0x125378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_125378:
    // 0x125378: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12537c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x12537cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x125380: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x125380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125384: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x125380) {
            ctx->pc = 0x1253B8u;
            goto label_1253b8;
        }
    }
    // 0x125388: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12538c: 0x2442c870  addiu       $v0, $v0, -0x3790
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953072));
    // 0x125390: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x125394: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x125394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125394u));
    // 0x125398: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1253A0u: goto label_1253a0;
            case 0x1253B8u: goto label_1253b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125398u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1253a0:
    // 0x1253a0: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1253a4: 0x24030018  addiu       $v1, $zero, 0x18
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1253a8: 0x2a22018  mult        $a0, $s5, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1253ac: 0x26b50001  addiu       $s5, $s5, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1253b0: 0x9d1021  addu        $v0, $a0, $sp
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1253b4: 0xac4304b4  sw          $v1, 0x4B4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1204), GPR_U32(ctx, 3), 0x1253b4u);
label_1253b8:
    // 0x1253b8: 0x3c050074  lui         $a1, 0x74
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x1253bc: 0x3c030008  lui         $v1, 0x8
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1253c0: 0x8ca27a2c  lw          $v0, 0x7A2C($a1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A2Cu));
    // 0x1253c4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1253c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1253c8: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x1253c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1253cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1253c8) {
            ctx->pc = 0x12550Cu;
            goto label_12550c;
        }
    }
    ctx->pc = 0x1253D0u;
label_1253d0:
    // 0x1253d0: 0x13c00014  beqz        $fp, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1253d0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x1253d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1253d0) {
            ctx->pc = 0x125424u;
            goto label_125424;
        }
    }
    // 0x1253d8: 0x27b001b4  addiu       $s0, $sp, 0x1B4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x1253dc: 0x2414000c  addiu       $s4, $zero, 0xC
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1253e0: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1253e4: 0x0  nop
    // NOP
label_1253e8:
    // 0x1253e8: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1253F0u);
    // 0x1253ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1253f0u)) {
        return;
    }
    ctx->pc = 0x1253F0u;
label_1253f0:
    // 0x1253f0: 0x5e001b  divu        $zero, $v0, $fp
    { uint32_t divisor = GPR_U32(ctx, 30); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1253f4: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1253F4u;
    {
        const bool branch_taken_0x1253f4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1253f4) {
            ctx->pc = 0x1253F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1253F4u;
            // 0x1253f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1253FCu;
            goto label_1253fc;
        }
    }
label_1253fc:
    // 0x1253fc: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1253fcu));
    // 0x125400: 0x23e202b  sltu        $a0, $s1, $fp
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x125404: 0x1810  mfhi        $v1
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x125408: 0x741018  mult        $v0, $v1, $s4
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x12540c: 0x531821  addu        $v1, $v0, $s3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x125410: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125410u));
    // 0x125414: 0xae020000  sw          $v0, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x125414u);
    // 0x125418: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x125418u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5), 0x125418u);
    // 0x12541c: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x12541c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x125420: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x12541c) {
            ctx->pc = 0x1253E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1253e8;
        }
    }
label_125424:
    // 0x125424: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x125428: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x125428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x12542c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x12542c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12542c) {
            ctx->pc = 0x1253D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1253d0;
        }
    }
    // 0x125434: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x125434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_125438:
    // 0x125438: 0x12c00014  beqz        $s6, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x125438 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x12543c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x125438) {
            ctx->pc = 0x12548Cu;
            goto label_12548c;
        }
    }
    // 0x125440: 0x27b00334  addiu       $s0, $sp, 0x334
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x125444: 0x2414000c  addiu       $s4, $zero, 0xC
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125448: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12544c: 0x0  nop
    // NOP
label_125450:
    // 0x125450: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x125458u);
    // 0x125454: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x125458u)) {
        return;
    }
    ctx->pc = 0x125458u;
label_125458:
    // 0x125458: 0x56001b  divu        $zero, $v0, $s6
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x12545c: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12545Cu;
    {
        const bool branch_taken_0x12545c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x12545c) {
            ctx->pc = 0x125460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12545Cu;
            // 0x125460: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x125464u;
            goto label_125464;
        }
    }
label_125464:
    // 0x125464: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x125464u));
    // 0x125468: 0x236202b  sltu        $a0, $s1, $s6
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x12546c: 0x1810  mfhi        $v1
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x125470: 0x741018  mult        $v0, $v1, $s4
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x125474: 0x531821  addu        $v1, $v0, $s3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x125478: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125478u));
    // 0x12547c: 0xae020000  sw          $v0, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x12547cu);
    // 0x125480: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x125480u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5), 0x125480u);
    // 0x125484: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x125484 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x125488: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x125484) {
            ctx->pc = 0x125450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125450;
        }
    }
label_12548c:
    // 0x12548c: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x125490: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x125490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x125494: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x125494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125494) {
            ctx->pc = 0x125438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125438;
        }
    }
    // 0x12549c: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1254a0: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1254a4: 0x0  nop
    ctx->pc = 0x1254a4u;
    // NOP
label_1254a8:
    // 0x1254a8: 0x12a00014  beqz        $s5, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1254a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x1254ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1254a8) {
            ctx->pc = 0x1254FCu;
            goto label_1254fc;
        }
    }
    // 0x1254b0: 0x27b004b4  addiu       $s0, $sp, 0x4B4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1204));
    // 0x1254b4: 0x2414000c  addiu       $s4, $zero, 0xC
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1254b8: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1254bc: 0x0  nop
    // NOP
label_1254c0:
    // 0x1254c0: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1254C8u);
    // 0x1254c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1254c8u)) {
        return;
    }
    ctx->pc = 0x1254C8u;
label_1254c8:
    // 0x1254c8: 0x55001b  divu        $zero, $v0, $s5
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1254cc: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1254CCu;
    {
        const bool branch_taken_0x1254cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1254cc) {
            ctx->pc = 0x1254D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1254CCu;
            // 0x1254d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1254D4u;
            goto label_1254d4;
        }
    }
label_1254d4:
    // 0x1254d4: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1254d4u));
    // 0x1254d8: 0x235202b  sltu        $a0, $s1, $s5
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1254dc: 0x1810  mfhi        $v1
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1254e0: 0x741018  mult        $v0, $v1, $s4
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1254e4: 0x531821  addu        $v1, $v0, $s3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1254e8: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1254e8u));
    // 0x1254ec: 0xae020000  sw          $v0, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x1254ecu);
    // 0x1254f0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1254f0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5), 0x1254f0u);
    // 0x1254f4: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x1254f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x1254f8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x1254f4) {
            ctx->pc = 0x1254C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1254c0;
        }
    }
label_1254fc:
    // 0x1254fc: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x1254fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x125500: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x125500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125504: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x125500) {
            ctx->pc = 0x1254A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1254a8;
        }
    }
    // 0x125508: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12550c:
    // 0x12550c: 0x13c0000e  beqz        $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x12550Cu;
    {
        const bool branch_taken_0x12550c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x125510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12550Cu;
        // 0x125510: 0xafa00654  sw          $zero, 0x654($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1620), GPR_U32(ctx, 0), 0x125510u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12550c) {
            ctx->pc = 0x125548u;
            goto label_125548;
        }
    }
    // 0x125514: 0x27a501b4  addiu       $a1, $sp, 0x1B4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x125518: 0x27a40034  addiu       $a0, $sp, 0x34
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x12551c: 0x0  nop
    // NOP
label_125520:
    // 0x125520: 0x8fa20654  lw          $v0, 0x654($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125520u));
    // 0x125524: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x125528: 0x8ca30000  lw          $v1, 0x0($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x125528u));
    // 0x12552c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x125530: 0x24a5000c  addiu       $a1, $a1, 0xC
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x125534: 0xafa20654  sw          $v0, 0x654($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1620), GPR_U32(ctx, 2), 0x125534u);
    // 0x125538: 0xac830000  sw          $v1, 0x0($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3), 0x125538u);
    // 0x12553c: 0x25e102b  sltu        $v0, $s2, $fp
    ctx->pc = 0x12553cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x125540: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x125540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125544: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        if (branch_taken_0x125540) {
            ctx->pc = 0x125520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125520;
        }
    }
    ctx->pc = 0x125548u;
label_125548:
    // 0x125548: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x125548 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x12554c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x125548) {
            ctx->pc = 0x125590u;
            goto label_125590;
        }
    }
    // 0x125550: 0x8fa40654  lw          $a0, 0x654($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125550u));
    // 0x125554: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125558: 0x27a30034  addiu       $v1, $sp, 0x34
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x12555c: 0x27a50334  addiu       $a1, $sp, 0x334
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x125560: 0x821018  mult        $v0, $a0, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x125564: 0x622021  addu        $a0, $v1, $v0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_125568:
    // 0x125568: 0x8fa20654  lw          $v0, 0x654($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125568u));
    // 0x12556c: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x125570: 0x8ca30000  lw          $v1, 0x0($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x125570u));
    // 0x125574: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x125578: 0x24a5000c  addiu       $a1, $a1, 0xC
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x12557c: 0xafa20654  sw          $v0, 0x654($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1620), GPR_U32(ctx, 2), 0x12557cu);
    // 0x125580: 0xac830000  sw          $v1, 0x0($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3), 0x125580u);
    // 0x125584: 0x256102b  sltu        $v0, $s2, $s6
    ctx->pc = 0x125584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x125588: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x125588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x12558c: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        if (branch_taken_0x125588) {
            ctx->pc = 0x125568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125568;
        }
    }
    ctx->pc = 0x125590u;
label_125590:
    // 0x125590: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x125590 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x125594: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x125590) {
            ctx->pc = 0x1255D8u;
            goto label_1255d8;
        }
    }
    // 0x125598: 0x8fa40654  lw          $a0, 0x654($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125598u));
    // 0x12559c: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1255a0: 0x27a30034  addiu       $v1, $sp, 0x34
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1255a4: 0x27a504b4  addiu       $a1, $sp, 0x4B4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1204));
    // 0x1255a8: 0x821018  mult        $v0, $a0, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1255ac: 0x622021  addu        $a0, $v1, $v0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1255b0:
    // 0x1255b0: 0x8fa20654  lw          $v0, 0x654($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x1255b0u));
    // 0x1255b4: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1255b8: 0x8ca30000  lw          $v1, 0x0($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x1255b8u));
    // 0x1255bc: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1255c0: 0x24a5000c  addiu       $a1, $a1, 0xC
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1255c4: 0xafa20654  sw          $v0, 0x654($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1620), GPR_U32(ctx, 2), 0x1255c4u);
    // 0x1255c8: 0xac830000  sw          $v1, 0x0($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3), 0x1255c8u);
    // 0x1255cc: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x1255ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1255d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x1255d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1255d4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        if (branch_taken_0x1255d0) {
            ctx->pc = 0x1255B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1255b0;
        }
    }
label_1255d8:
    // 0x1255d8: 0x8fa30654  lw          $v1, 0x654($sp)
    ctx->pc = 0x1255d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x1255d8u));
    // 0x1255dc: 0x10600242  beqz        $v1, . + 4 + (0x242 << 2)
    {
        const bool branch_taken_0x1255dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1255e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1255dc) {
            ctx->pc = 0x125EE8u;
            goto label_125ee8;
        }
    }
    // 0x1255e4: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1255e8:
    // 0x1255e8: 0x27a30034  addiu       $v1, $sp, 0x34
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1255ec: 0x2421018  mult        $v0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1255f0: 0x60a82d  daddu       $s5, $v1, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1255f4: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1255f8: 0x8c630000  lw          $v1, 0x0($v1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1255f8u));
    // 0x1255fc: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x1255fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x125600: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125604: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x125600) {
            ctx->pc = 0x125620u;
            goto label_125620;
        }
    }
    // 0x125608: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12560c: 0x2442c890  addiu       $v0, $v0, -0x3770
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953104));
    // 0x125610: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x125614: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x125614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125614u));
    // 0x125618: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x125620u: goto label_125620;
            case 0x12563Cu: goto label_12563c;
            case 0x125658u: goto label_125658;
            case 0x125674u: goto label_125674;
            case 0x125690u: goto label_125690;
            case 0x1256ACu: goto label_1256ac;
            case 0x1256C8u: goto label_1256c8;
            case 0x1256E4u: goto label_1256e4;
            case 0x125700u: goto label_125700;
            case 0x12571Cu: goto label_12571c;
            case 0x125738u: goto label_125738;
            case 0x125754u: goto label_125754;
            case 0x125770u: goto label_125770;
            case 0x12578Cu: goto label_12578c;
            case 0x1257A8u: goto label_1257a8;
            case 0x1257C4u: goto label_1257c4;
            case 0x1257E0u: goto label_1257e0;
            case 0x1257FCu: goto label_1257fc;
            case 0x125818u: goto label_125818;
            case 0x125834u: goto label_125834;
            case 0x125850u: goto label_125850;
            case 0x12586Cu: goto label_12586c;
            case 0x125888u: goto label_125888;
            case 0x1258A4u: goto label_1258a4;
            case 0x1258C0u: goto label_1258c0;
            case 0x1258DCu: goto label_1258dc;
            case 0x1258F8u: goto label_1258f8;
            case 0x125914u: goto label_125914;
            case 0x125930u: goto label_125930;
            case 0x12594Cu: goto label_12594c;
            case 0x125968u: goto label_125968;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125618u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_125620:
    // 0x125620: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125624: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125628: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125628u));
    // 0x12562c: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125630: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125634: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x125634u;
    {
        const bool branch_taken_0x125634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125634u;
        // 0x125638: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x125638u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125634) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_12563c:
    // 0x12563c: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125640: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125644: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125644u));
    // 0x125648: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12564c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125650: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x125650u;
    {
        const bool branch_taken_0x125650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125650u;
        // 0x125654: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 12), 0x125654u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125650) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125658:
    // 0x125658: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x12565c: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125660: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125660u));
    // 0x125664: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125668: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12566c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x12566Cu;
    {
        const bool branch_taken_0x12566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12566Cu;
        // 0x125670: 0x8ca30010  lw          $v1, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 16), 0x125670u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12566c) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125674:
    // 0x125674: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125678: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12567c: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x12567cu));
    // 0x125680: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125684: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125688: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x125688u;
    {
        const bool branch_taken_0x125688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125688u;
        // 0x12568c: 0x8ca30014  lw          $v1, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 20), 0x12568cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125688) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125690:
    // 0x125690: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125694: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125698: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125698u));
    // 0x12569c: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1256a0: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1256a4: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x1256A4u;
    {
        const bool branch_taken_0x1256a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1256A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256A4u;
        // 0x1256a8: 0x8ca30018  lw          $v1, 0x18($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 24), 0x1256a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256a4) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1256ac:
    // 0x1256ac: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1256b0: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1256b4: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1256b4u));
    // 0x1256b8: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1256bc: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1256c0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x1256C0u;
    {
        const bool branch_taken_0x1256c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1256C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256C0u;
        // 0x1256c4: 0x8ca3001c  lw          $v1, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 28), 0x1256c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256c0) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1256c8:
    // 0x1256c8: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1256cc: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1256d0: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1256d0u));
    // 0x1256d4: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1256d8: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1256dc: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x1256DCu;
    {
        const bool branch_taken_0x1256dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1256E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256DCu;
        // 0x1256e0: 0x8ca30020  lw          $v1, 0x20($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 32), 0x1256e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256dc) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1256e4:
    // 0x1256e4: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1256e8: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1256ec: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1256ecu));
    // 0x1256f0: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1256f4: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1256f8: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x1256F8u;
    {
        const bool branch_taken_0x1256f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1256FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256F8u;
        // 0x1256fc: 0x8ca30024  lw          $v1, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 36), 0x1256fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256f8) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125700:
    // 0x125700: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125704: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125708: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125708u));
    // 0x12570c: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125710: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125714: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x125714u;
    {
        const bool branch_taken_0x125714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125714u;
        // 0x125718: 0x8ca30028  lw          $v1, 0x28($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 40), 0x125718u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125714) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_12571c:
    // 0x12571c: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125720: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125724: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125724u));
    // 0x125728: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12572c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125730: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x125730u;
    {
        const bool branch_taken_0x125730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125730u;
        // 0x125734: 0x8ca3002c  lw          $v1, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 44), 0x125734u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125730) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125738:
    // 0x125738: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x12573c: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125740: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125740u));
    // 0x125744: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125748: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12574c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x12574Cu;
    {
        const bool branch_taken_0x12574c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12574Cu;
        // 0x125750: 0x8ca30030  lw          $v1, 0x30($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 48), 0x125750u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12574c) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125754:
    // 0x125754: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125758: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12575c: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x12575cu));
    // 0x125760: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125764: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125768: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x125768u;
    {
        const bool branch_taken_0x125768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125768u;
        // 0x12576c: 0x8ca30034  lw          $v1, 0x34($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 52), 0x12576cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125768) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125770:
    // 0x125770: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125774: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125778: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125778u));
    // 0x12577c: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125780: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125784: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x125784u;
    {
        const bool branch_taken_0x125784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125784u;
        // 0x125788: 0x8ca30038  lw          $v1, 0x38($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 56), 0x125788u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125784) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_12578c:
    // 0x12578c: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125790: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125794: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125794u));
    // 0x125798: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12579c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1257a0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1257A0u;
    {
        const bool branch_taken_0x1257a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257A0u;
        // 0x1257a4: 0x8ca3003c  lw          $v1, 0x3C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 60), 0x1257a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257a0) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1257a8:
    // 0x1257a8: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1257ac: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1257b0: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1257b0u));
    // 0x1257b4: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1257b8: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1257bc: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1257BCu;
    {
        const bool branch_taken_0x1257bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257BCu;
        // 0x1257c0: 0x8ca30040  lw          $v1, 0x40($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 64), 0x1257c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257bc) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1257c4:
    // 0x1257c4: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1257c8: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1257cc: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1257ccu));
    // 0x1257d0: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1257d4: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1257d8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1257D8u;
    {
        const bool branch_taken_0x1257d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257D8u;
        // 0x1257dc: 0x8ca30048  lw          $v1, 0x48($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 72), 0x1257dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257d8) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1257e0:
    // 0x1257e0: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1257e4: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1257e8: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1257e8u));
    // 0x1257ec: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1257f0: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1257f4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1257F4u;
    {
        const bool branch_taken_0x1257f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257F4u;
        // 0x1257f8: 0x8ca30044  lw          $v1, 0x44($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 68), 0x1257f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257f4) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1257fc:
    // 0x1257fc: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125800: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125804: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125804u));
    // 0x125808: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12580c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125810: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x125810u;
    {
        const bool branch_taken_0x125810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125810u;
        // 0x125814: 0x8ca3004c  lw          $v1, 0x4C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 76), 0x125814u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125810) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125818:
    // 0x125818: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x12581c: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125820: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125820u));
    // 0x125824: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125828: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12582c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x12582Cu;
    {
        const bool branch_taken_0x12582c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12582Cu;
        // 0x125830: 0x8ca30054  lw          $v1, 0x54($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 84), 0x125830u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12582c) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125834:
    // 0x125834: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125838: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12583c: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x12583cu));
    // 0x125840: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125844: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125848: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x125848u;
    {
        const bool branch_taken_0x125848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125848u;
        // 0x12584c: 0x8ca30058  lw          $v1, 0x58($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 88), 0x12584cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125848) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125850:
    // 0x125850: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125854: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125858: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125858u));
    // 0x12585c: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125860: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125864: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x125864u;
    {
        const bool branch_taken_0x125864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125864u;
        // 0x125868: 0x8ca3005c  lw          $v1, 0x5C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 92), 0x125868u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125864) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_12586c:
    // 0x12586c: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125870: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125874: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125874u));
    // 0x125878: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12587c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125880: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x125880u;
    {
        const bool branch_taken_0x125880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125880u;
        // 0x125884: 0x8ca30060  lw          $v1, 0x60($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 96), 0x125884u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125880) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125888:
    // 0x125888: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x12588c: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125890: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125890u));
    // 0x125894: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125898: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12589c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x12589Cu;
    {
        const bool branch_taken_0x12589c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12589Cu;
        // 0x1258a0: 0x8ca30064  lw          $v1, 0x64($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 100), 0x1258a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12589c) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1258a4:
    // 0x1258a4: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1258a8: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1258ac: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1258acu));
    // 0x1258b0: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1258b4: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1258b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1258B8u;
    {
        const bool branch_taken_0x1258b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258B8u;
        // 0x1258bc: 0x8ca30068  lw          $v1, 0x68($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 104), 0x1258bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258b8) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1258c0:
    // 0x1258c0: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1258c4: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1258c8: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1258c8u));
    // 0x1258cc: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1258d0: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1258d4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1258D4u;
    {
        const bool branch_taken_0x1258d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258D4u;
        // 0x1258d8: 0x8ca3006c  lw          $v1, 0x6C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 108), 0x1258d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258d4) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1258dc:
    // 0x1258dc: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1258e0: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1258e4: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x1258e4u));
    // 0x1258e8: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1258ec: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1258f0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1258F0u;
    {
        const bool branch_taken_0x1258f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258F0u;
        // 0x1258f4: 0x8ca3007c  lw          $v1, 0x7C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 124), 0x1258f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258f0) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_1258f8:
    // 0x1258f8: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x1258fc: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125900: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125900u));
    // 0x125904: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125908: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12590c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x12590Cu;
    {
        const bool branch_taken_0x12590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12590Cu;
        // 0x125910: 0x8ca30070  lw          $v1, 0x70($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 112), 0x125910u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12590c) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125914:
    // 0x125914: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125918: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12591c: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x12591cu));
    // 0x125920: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125924: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125928: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x125928u;
    {
        const bool branch_taken_0x125928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125928u;
        // 0x12592c: 0x8ca30050  lw          $v1, 0x50($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 80), 0x12592cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125928) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125930:
    // 0x125930: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125934: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125938: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125938u));
    // 0x12593c: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125940: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125944: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x125944u;
    {
        const bool branch_taken_0x125944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125944u;
        // 0x125948: 0x8ca30074  lw          $v1, 0x74($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 116), 0x125948u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125944) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_12594c:
    // 0x12594c: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x125950: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125954: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125954u));
    // 0x125958: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12595c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125960: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x125960u;
    {
        const bool branch_taken_0x125960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125960u;
        // 0x125964: 0x8ca30078  lw          $v1, 0x78($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 120), 0x125964u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125960) {
            ctx->pc = 0x125980u;
            goto label_125980;
        }
    }
label_125968:
    // 0x125968: 0x26e274a0  addiu       $v0, $s7, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 29856));
    // 0x12596c: 0x2404000c  addiu       $a0, $zero, 0xC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125970: 0x8c450558  lw          $a1, 0x558($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1368), 0x125970u));
    // 0x125974: 0x2442018  mult        $a0, $s2, $a0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125978: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12597c: 0x8ca30008  lw          $v1, 0x8($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 8), 0x12597cu));
label_125980:
    // 0x125980: 0x441021  addu        $v0, $v0, $a0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x125984: 0x651821  addu        $v1, $v1, $a1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125988: 0xac430000  sw          $v1, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3), 0x125988u);
    // 0x12598c: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125990: 0x8fa40650  lw          $a0, 0x650($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125990u));
    // 0x125994: 0x2421818  mult        $v1, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x125998: 0x7d1821  addu        $v1, $v1, $sp
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x12599c: 0x24630030  addiu       $v1, $v1, 0x30
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1259a0: 0x60102d  daddu       $v0, $v1, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1259a4: 0xa0400008  sb          $zero, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0), 0x1259a4u);
    // 0x1259a8: 0x8c850640  lw          $a1, 0x640($a0)
    ctx->pc = 0x1259a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1600), 0x1259a8u));
    // 0x1259ac: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1259ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1259b0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1259ac) {
            ctx->pc = 0x1259E0u;
            goto label_1259e0;
        }
    }
    // 0x1259b4: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x1259b4u));
    // 0x1259b8: 0x8c9000f0  lw          $s0, 0xF0($a0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 240), 0x1259b8u));
    // 0x1259bc: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x1259bcu));
    // 0x1259c0: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x1259c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x1259c0u));
    // 0x1259c4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1259CCu);
        // 0x1259c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1259C4u, 0x1259CCu, "JALR")) {
            return;
        }
    }
label_1259cc:
    // 0x1259cc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1259d0: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x1259D8u);
    // 0x1259d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x1259d8u)) {
        return;
    }
    ctx->pc = 0x1259D8u;
label_1259d8:
    // 0x1259d8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1259d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1259dc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1259d8) {
            ctx->pc = 0x1259ECu;
            goto label_1259ec;
        }
    }
label_1259e0:
    // 0x1259e0: 0x3c014974  lui         $at, 0x4974
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18804 << 16));
    // 0x1259e4: 0x34211781  ori         $at, $at, 0x1781
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6017);
    // 0x1259e8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1259ec:
    // 0x1259ec: 0x2421818  mult        $v1, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1259f0: 0x751021  addu        $v0, $v1, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1259f4: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1259f4u));
    // 0x1259f8: 0x2c83001f  sltiu       $v1, $a0, 0x1F
    ctx->pc = 0x1259f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1259fc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1259fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x125a00: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x1259fc) {
            ctx->pc = 0x125A1Cu;
            goto label_125a1c;
        }
    }
    // 0x125a04: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x125a08: 0x2442c910  addiu       $v0, $v0, -0x36F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x125a0c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x125a10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x125a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125a10u));
    // 0x125a14: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x125A1Cu: goto label_125a1c;
            case 0x125AD8u: goto label_125ad8;
            case 0x125B0Cu: goto label_125b0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125A14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_125a1c:
    // 0x125a1c: 0x8fa40650  lw          $a0, 0x650($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125a1cu));
    // 0x125a20: 0x3c0141c8  lui         $at, 0x41C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x125a24: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125a28: 0x8c820640  lw          $v0, 0x640($a0)
    ctx->pc = 0x125a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1600), 0x125a28u));
    // 0x125a2c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x125a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125a2c) {
            ctx->pc = 0x125AC0u;
            goto label_125ac0;
        }
    }
    // 0x125a34: 0x8c430564  lw          $v1, 0x564($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1380), 0x125a34u));
    // 0x125a38: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x125a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x125a3c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x125a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x125a40: 0x28620265  slti        $v0, $v1, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x125a3c) {
            ctx->pc = 0x125A80u;
            goto label_125a80;
        }
    }
    ctx->pc = 0x125A44u;
    // 0x125a44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x125a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125a48: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x125a44) {
            ctx->pc = 0x125A5Cu;
            goto label_125a5c;
        }
    }
    // 0x125a4c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x125A4Cu;
    {
        const bool branch_taken_0x125a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x125A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A4Cu;
        // 0x125a50: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125a50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a4c) {
            ctx->pc = 0x125A80u;
            goto label_125a80;
        }
    }
    ctx->pc = 0x125A54u;
    // 0x125a54: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x125a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x125a54) {
            ctx->pc = 0x125A98u;
            goto label_125a98;
        }
    }
label_125a5c:
    // 0x125a5c: 0x24020265  addiu       $v0, $zero, 0x265
    ctx->pc = 0x125a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 613));
    // 0x125a60: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x125a64: 0x2402026a  addiu       $v0, $zero, 0x26A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
        if (branch_taken_0x125a60) {
            ctx->pc = 0x125A80u;
            goto label_125a80;
        }
    }
    // 0x125a68: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x125A68u;
    {
        const bool branch_taken_0x125a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x125A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A68u;
        // 0x125a6c: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125a6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a68) {
            ctx->pc = 0x125A90u;
            goto label_125a90;
        }
    }
    // 0x125a70: 0x3c0141c8  lui         $at, 0x41C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x125a74: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125a78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x125A78u;
    {
        const bool branch_taken_0x125a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A78u;
        // 0x125a7c: 0x8ca20640  lw          $v0, 0x640($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125a7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a78) {
            ctx->pc = 0x125A9Cu;
            goto label_125a9c;
        }
    }
label_125a80:
    // 0x125a80: 0x3c014244  lui         $at, 0x4244
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x125a84: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125a88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x125A88u;
    {
        const bool branch_taken_0x125a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A88u;
        // 0x125a8c: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125a8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a88) {
            ctx->pc = 0x125A98u;
            goto label_125a98;
        }
    }
label_125a90:
    // 0x125a90: 0x3c0142c8  lui         $at, 0x42C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x125a94: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_125a98:
    // 0x125a98: 0x8ca20640  lw          $v0, 0x640($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125a98u));
label_125a9c:
    // 0x125a9c: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x125a9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x125a9cu));
    // 0x125aa0: 0x1c600007  bgtz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125aa0 = (GPR_S64(ctx, 3) > 0);
        // 0x125aa4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125aa0) {
            ctx->pc = 0x125AC0u;
            goto label_125ac0;
        }
    }
    // 0x125aa8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125aac: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125ab0: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125ab4: 0x24840030  addiu       $a0, $a0, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125ab8: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125abc: 0xa0430008  sb          $v1, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3), 0x125abcu);
label_125ac0:
    // 0x125ac0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125ac4: 0x0  nop
    ctx->pc = 0x125ac4u;
    // NOP
    // 0x125ac8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x125ac8 = (!(ctx->fcr31 & 0x800000));
        // 0x125acc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125ac8) {
            ctx->pc = 0x125B0Cu;
            goto label_125b0c;
        }
    }
    ctx->pc = 0x125AD0u;
    // 0x125ad0: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x125ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x125ad4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x125ad0) {
            ctx->pc = 0x125AF8u;
            goto label_125af8;
        }
    }
label_125ad8:
    // 0x125ad8: 0x8fa50650  lw          $a1, 0x650($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125ad8u));
    // 0x125adc: 0x8ca20640  lw          $v0, 0x640($a1)
    ctx->pc = 0x125adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125adcu));
    // 0x125ae0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x125ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125ae0) {
            // 0x125ae4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->pc = 0x125AF4u;
            goto label_125af4;
        }
    }
    // 0x125ae8: 0x8442054a  lh          $v0, 0x54A($v0)
    ctx->pc = 0x125ae8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x125ae8u));
    // 0x125aec: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x125aec = (GPR_S64(ctx, 2) > 0);
        // 0x125af0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125aec) {
            ctx->pc = 0x125B10u;
            goto label_125b10;
        }
    }
label_125af4:
    // 0x125af4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_125af8:
    // 0x125af8: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125afc: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125b00: 0x24840030  addiu       $a0, $a0, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125b04: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b08: 0xa0430008  sb          $v1, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3), 0x125b08u);
label_125b0c:
    // 0x125b0c: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_125b10:
    // 0x125b10: 0x2421818  mult        $v1, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x125b14: 0x751021  addu        $v0, $v1, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x125b18: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125b18u));
    // 0x125b1c: 0x2c83001f  sltiu       $v1, $a0, 0x1F
    ctx->pc = 0x125b1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x125b20: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x125b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x125b24: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x125b20) {
            ctx->pc = 0x125B84u;
            goto label_125b84;
        }
    }
    // 0x125b28: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x125b2c: 0x2442c990  addiu       $v0, $v0, -0x3670
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x125b30: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x125b34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x125b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125b34u));
    // 0x125b38: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x125B40u: goto label_125b40;
            case 0x125B54u: goto label_125b54;
            case 0x125B84u: goto label_125b84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125B38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_125b40:
    // 0x125b40: 0x3c050057  lui         $a1, 0x57
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x125b44: 0xc07eaec  jal         func_1FABB0
    SET_GPR_U32(ctx, 31, 0x125B4Cu);
    // 0x125b48: 0x24a49b70  addiu       $a0, $a1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItemNum_0x1fabb0, 0x1fabb0u, 0x125b4cu)) {
        return;
    }
    ctx->pc = 0x125B4Cu;
label_125b4c:
    // 0x125b4c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x125b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x125b50: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x125b4c) {
            ctx->pc = 0x125B64u;
            goto label_125b64;
        }
    }
label_125b54:
    // 0x125b54: 0x3c050057  lui         $a1, 0x57
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x125b58: 0xc07eaec  jal         func_1FABB0
    SET_GPR_U32(ctx, 31, 0x125B60u);
    // 0x125b5c: 0x24a49b70  addiu       $a0, $a1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItemNum_0x1fabb0, 0x1fabb0u, 0x125b60u)) {
        return;
    }
label_125b60:
    // 0x125b60: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x125b60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_125b64:
    // 0x125b64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125b68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125b64) {
            ctx->pc = 0x125B84u;
            goto label_125b84;
        }
    }
    // 0x125b6c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125b70: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125b74: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125b78: 0x24840030  addiu       $a0, $a0, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125b7c: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b80: 0xa0430008  sb          $v1, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3), 0x125b80u);
label_125b84:
    // 0x125b84: 0x8fa50650  lw          $a1, 0x650($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125b84u));
    // 0x125b88: 0x8ca20640  lw          $v0, 0x640($a1)
    ctx->pc = 0x125b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125b88u));
    // 0x125b8c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x125b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125b90: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125b8c) {
            ctx->pc = 0x125CD0u;
            goto label_125cd0;
        }
    }
    // 0x125b94: 0x24040019  addiu       $a0, $zero, 0x19
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x125b98: 0x243a018  mult        $s4, $s2, $v1
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x125b9c: 0x2b41021  addu        $v0, $s5, $s4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x125ba0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x125ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125ba0u));
    // 0x125ba4: 0x1464004b  bne         $v1, $a0, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x125ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x125ba8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125ba4) {
            ctx->pc = 0x125CD4u;
            goto label_125cd4;
        }
    }
    // 0x125bac: 0xfba00630  sqc2        $vf0, 0x630($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1584), _mm_castps_si128(ctx->vu0_vf[0]), 0x125bacu);
    // 0x125bb0: 0xfba00640  sqc2        $vf0, 0x640($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 1600), _mm_castps_si128(ctx->vu0_vf[0]), 0x125bb0u);
    // 0x125bb4: 0x8ca200f0  lw          $v0, 0xF0($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 240), 0x125bb4u));
    // 0x125bb8: 0x27b10630  addiu       $s1, $sp, 0x630
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x125bbc: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125BBCu;
    {
        const bool branch_taken_0x125bbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x125bbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125BBCu;
            // 0x125bc0: 0x8fa20650  lw          $v0, 0x650($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125bc0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125BE0u;
            goto label_125be0;
        }
    }
    // 0x125bc4: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125bc4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125bc8: 0xe7a00630  swc1        $f0, 0x630($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1584), bits, 0x125bc8u); }
    // 0x125bcc: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x125bccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125bd0: 0xe7a10634  swc1        $f1, 0x634($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1588), bits, 0x125bd0u); }
    // 0x125bd4: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x125bd4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125bd8: 0xe7a00638  swc1        $f0, 0x638($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1592), bits, 0x125bd8u); }
    // 0x125bdc: 0x8fa20650  lw          $v0, 0x650($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125bdcu));
label_125be0:
    // 0x125be0: 0x8c450640  lw          $a1, 0x640($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1600), 0x125be0u));
    // 0x125be4: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x125be4u));
    // 0x125be8: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x125be8u));
    // 0x125bec: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x125becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x125becu));
    // 0x125bf0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x125BF8u);
        // 0x125bf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x125BF0u, 0x125BF8u, "JALR")) {
            return;
        }
    }
label_125bf8:
    // 0x125bf8: 0x27b00640  addiu       $s0, $sp, 0x640
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
    // 0x125bfc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125BFCu;
    {
        const bool branch_taken_0x125bfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x125C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125BFCu;
        // 0x125c00: 0xc7a00634  lwc1        $f0, 0x634($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 1588), 0x125c00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125bfc) {
            ctx->pc = 0x125C20u;
            goto label_125c20;
        }
    }
    // 0x125c04: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125c04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125c08: 0xe7a00640  swc1        $f0, 0x640($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1600), bits, 0x125c08u); }
    // 0x125c0c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x125c0cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125c10: 0xe7a10644  swc1        $f1, 0x644($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1604), bits, 0x125c10u); }
    // 0x125c14: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x125c14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125c18: 0xe7a00648  swc1        $f0, 0x648($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1608), bits, 0x125c18u); }
    // 0x125c1c: 0xc7a00634  lwc1        $f0, 0x634($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 1588), 0x125c1cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_125c20:
    // 0x125c20: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125c24: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x125c28: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125c2c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c30: 0xc7a10644  lwc1        $f1, 0x644($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 1604), 0x125c30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125c34: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c38: 0x46020000  add.s       $f0, $f0, $f2
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x125c3c: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x125c3cu);
    // 0x125c40: 0x46020840  add.s       $f1, $f1, $f2
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x125c44: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x125c44u);
    // 0x125c48: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x125c48u);
    // 0x125c4c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c50: 0xe7a00634  swc1        $f0, 0x634($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1588), bits, 0x125c50u); }
    // 0x125c54: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c58: 0xe7a10644  swc1        $f1, 0x644($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1604), bits, 0x125c58u); }
    // 0x125c5c: 0x24080007  addiu       $t0, $zero, 0x7
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x125c60: 0xafa00018  sw          $zero, 0x18($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x125c60u);
    // 0x125c64: 0x24090024  addiu       $t1, $zero, 0x24
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x125c68: 0xafb30020  sw          $s3, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19), 0x125c68u);
    // 0x125c6c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c70: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x125C78u);
    // 0x125c74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x125c78u)) {
        return;
    }
    ctx->pc = 0x125C78u;
label_125c78:
    // 0x125c78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x125c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125c7c: 0x3b41821  addu        $v1, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        if (branch_taken_0x125c78) {
            ctx->pc = 0x125C88u;
            goto label_125c88;
        }
    }
    // 0x125c80: 0x24620030  addiu       $v0, $v1, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x125c84: 0xa0530008  sb          $s3, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19), 0x125c84u);
label_125c88:
    // 0x125c88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c8c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c90: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x125c90u);
    // 0x125c94: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c98: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x125c98u);
    // 0x125c9c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ca0: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x125ca0u);
    // 0x125ca4: 0x24080007  addiu       $t0, $zero, 0x7
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x125ca8: 0xafa00018  sw          $zero, 0x18($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x125ca8u);
    // 0x125cac: 0x24090024  addiu       $t1, $zero, 0x24
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x125cb0: 0xafb30020  sw          $s3, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19), 0x125cb0u);
    // 0x125cb4: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125cb8: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x125CC0u);
    // 0x125cbc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x125cc0u)) {
        return;
    }
    ctx->pc = 0x125CC0u;
label_125cc0:
    // 0x125cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x125cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125cc4: 0x29da021  addu        $s4, $s4, $sp (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
        if (branch_taken_0x125cc0) {
            ctx->pc = 0x125CD0u;
            goto label_125cd0;
        }
    }
    // 0x125cc8: 0x26820030  addiu       $v0, $s4, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x125ccc: 0xa0530008  sb          $s3, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19), 0x125cccu);
label_125cd0:
    // 0x125cd0: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_125cd4:
    // 0x125cd4: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125cd8: 0x2a41821  addu        $v1, $s5, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x125cdc: 0x8c630000  lw          $v1, 0x0($v1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125cdcu));
    // 0x125ce0: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x125ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x125ce4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125ce8: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x125ce4) {
            ctx->pc = 0x125D04u;
            goto label_125d04;
        }
    }
    // 0x125cec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x125CECu;
    {
        const bool branch_taken_0x125cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x125CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CECu;
        // 0x125cf0: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125cf0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125cec) {
            ctx->pc = 0x125D18u;
            goto label_125d18;
        }
    }
    ctx->pc = 0x125CF4u;
    // 0x125cf4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x125cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x125cf8: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x125cf4) {
            ctx->pc = 0x125D44u;
            goto label_125d44;
        }
    }
    // 0x125cfc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x125CFCu;
    {
        const bool branch_taken_0x125cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CFCu;
        // 0x125d00: 0x8ca20640  lw          $v0, 0x640($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125d00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125cfc) {
            ctx->pc = 0x125D80u;
            goto label_125d80;
        }
    }
label_125d04:
    // 0x125d04: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x125d08: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x125D08u;
    {
        const bool branch_taken_0x125d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x125D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D08u;
        // 0x125d0c: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125d0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d08) {
            ctx->pc = 0x125D40u;
            goto label_125d40;
        }
    }
    // 0x125d10: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x125D10u;
    {
        const bool branch_taken_0x125d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D10u;
        // 0x125d14: 0x8ca20640  lw          $v0, 0x640($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125d14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d10) {
            ctx->pc = 0x125D80u;
            goto label_125d80;
        }
    }
label_125d18:
    // 0x125d18: 0x84a2054a  lh          $v0, 0x54A($a1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 1354), 0x125d18u));
    // 0x125d1c: 0x84a30548  lh          $v1, 0x548($a1)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 1352), 0x125d1cu));
    // 0x125d20: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x125d24: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x125D24u;
    {
        const bool branch_taken_0x125d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x125D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D24u;
        // 0x125d28: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125d28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d24) {
            ctx->pc = 0x125D7Cu;
            goto label_125d7c;
        }
    }
    // 0x125d2c: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125d30: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125d34: 0x24830030  addiu       $v1, $a0, 0x30
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125d38: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x125D38u;
    {
        const bool branch_taken_0x125d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D38u;
        // 0x125d3c: 0xa0620008  sb          $v0, 0x8($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2), 0x125d3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d38) {
            ctx->pc = 0x125D7Cu;
            goto label_125d7c;
        }
    }
label_125d40:
    // 0x125d40: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_125d44:
    // 0x125d44: 0x2443b000  addiu       $v1, $v0, -0x5000
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946816));
    // 0x125d48: 0xc441b000  lwc1        $f1, -0x5000($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4294946816), 0x125d48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125d4c: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x125d4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125d50: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125d54: 0x0  nop
    ctx->pc = 0x125d54u;
    // NOP
    // 0x125d58: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125d58 = (!(ctx->fcr31 & 0x800000));
        // 0x125d5c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125d58) {
            ctx->pc = 0x125D78u;
            goto label_125d78;
        }
    }
    // 0x125d60: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125d64: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125d68: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125d6c: 0x24840030  addiu       $a0, $a0, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125d70: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d74: 0xa0430008  sb          $v1, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3), 0x125d74u);
label_125d78:
    // 0x125d78: 0x8fa50650  lw          $a1, 0x650($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125d78u));
label_125d7c:
    // 0x125d7c: 0x8ca20640  lw          $v0, 0x640($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125d7cu));
label_125d80:
    // 0x125d80: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x125D80u;
    {
        const bool branch_taken_0x125d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125d80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125D80u;
            // 0x125d84: 0x8fa50654  lw          $a1, 0x654($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125d84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125ED8u;
            goto label_125ed8;
        }
    }
    // 0x125d88: 0x8c430564  lw          $v1, 0x564($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1380), 0x125d88u));
    // 0x125d8c: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x125d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x125d90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x125d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125d94: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x125d90) {
            ctx->pc = 0x125DB0u;
            goto label_125db0;
        }
    }
    ctx->pc = 0x125D98u;
    // 0x125d98: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x125d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125d9c: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x125d98) {
            ctx->pc = 0x125DC4u;
            goto label_125dc4;
        }
    }
    // 0x125da0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125DA0u;
    {
        const bool branch_taken_0x125da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x125DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DA0u;
        // 0x125da4: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125da4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125da0) {
            ctx->pc = 0x125DC4u;
            goto label_125dc4;
        }
    }
    // 0x125da8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x125DA8u;
    {
        const bool branch_taken_0x125da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DA8u;
        // 0x125dac: 0x8ca30640  lw          $v1, 0x640($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125dacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125da8) {
            ctx->pc = 0x125E5Cu;
            goto label_125e5c;
        }
    }
label_125db0:
    // 0x125db0: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x125db4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x125DB4u;
    {
        const bool branch_taken_0x125db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x125DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DB4u;
        // 0x125db8: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125db8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125db4) {
            ctx->pc = 0x125DF0u;
            goto label_125df0;
        }
    }
    // 0x125dbc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x125DBCu;
    {
        const bool branch_taken_0x125dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DBCu;
        // 0x125dc0: 0x8ca30640  lw          $v1, 0x640($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125dc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125dbc) {
            ctx->pc = 0x125E5Cu;
            goto label_125e5c;
        }
    }
label_125dc4:
    // 0x125dc4: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125dc8: 0x24030007  addiu       $v1, $zero, 0x7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x125dcc: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125dd0: 0x951021  addu        $v0, $a0, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x125dd4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x125dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125dd4u));
    // 0x125dd8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x125dd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x125ddc: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x125dd8) {
            ctx->pc = 0x125E38u;
            goto label_125e38;
        }
    }
    ctx->pc = 0x125DE0u;
    // 0x125de0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x125de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125de4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x125de0) {
            ctx->pc = 0x125E14u;
            goto label_125e14;
        }
    }
    ctx->pc = 0x125DE8u;
    // 0x125de8: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x125de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x125dec: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        if (branch_taken_0x125de8) {
            ctx->pc = 0x125E30u;
            goto label_125e30;
        }
    }
label_125df0:
    // 0x125df0: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125df4: 0x24030007  addiu       $v1, $zero, 0x7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x125df8: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125dfc: 0x951021  addu        $v0, $a0, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x125e00: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x125e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125e00u));
    // 0x125e04: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x125e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x125e08: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x125e04) {
            ctx->pc = 0x125E38u;
            goto label_125e38;
        }
    }
    ctx->pc = 0x125E0Cu;
    // 0x125e0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x125e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125e10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x125e0c) {
            ctx->pc = 0x125E24u;
            goto label_125e24;
        }
    }
label_125e14:
    // 0x125e14: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125E14u;
    {
        const bool branch_taken_0x125e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x125E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E14u;
        // 0x125e18: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125e18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e14) {
            ctx->pc = 0x125E38u;
            goto label_125e38;
        }
    }
    // 0x125e1c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x125E1Cu;
    {
        const bool branch_taken_0x125e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E1Cu;
        // 0x125e20: 0x8ca30640  lw          $v1, 0x640($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125e20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e1c) {
            ctx->pc = 0x125E5Cu;
            goto label_125e5c;
        }
    }
label_125e24:
    // 0x125e24: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x125e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x125e28: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x125e28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x125e2c: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        if (branch_taken_0x125e28) {
            ctx->pc = 0x125E38u;
            goto label_125e38;
        }
    }
label_125e30:
    // 0x125e30: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x125E30u;
    {
        const bool branch_taken_0x125e30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x125E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E30u;
        // 0x125e34: 0x8fa50650  lw          $a1, 0x650($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125e34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e30) {
            ctx->pc = 0x125E58u;
            goto label_125e58;
        }
    }
label_125e38:
    // 0x125e38: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125e3c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125e40: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125e44: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125e48: 0x24840030  addiu       $a0, $a0, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125e4c: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e50: 0xa0430008  sb          $v1, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3), 0x125e50u);
    // 0x125e54: 0x8fa50650  lw          $a1, 0x650($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1616), 0x125e54u));
label_125e58:
    // 0x125e58: 0x8ca30640  lw          $v1, 0x640($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1600), 0x125e58u));
label_125e5c:
    // 0x125e5c: 0x946302fe  lhu         $v1, 0x2FE($v1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 766), 0x125e5cu));
    // 0x125e60: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x125e60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x125e64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x125e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125e68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x125e64) {
            ctx->pc = 0x125E74u;
            goto label_125e74;
        }
    }
    // 0x125e6c: 0x28620300  slti        $v0, $v1, 0x300
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0);
    // 0x125e70: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_125e74:
    // 0x125e74: 0x308200ff  andi        $v0, $a0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x125e78: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x125E78u;
    {
        const bool branch_taken_0x125e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x125E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E78u;
        // 0x125e7c: 0x8fa50654  lw          $a1, 0x654($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125e7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e78) {
            ctx->pc = 0x125ED8u;
            goto label_125ed8;
        }
    }
    // 0x125e80: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125e84: 0x2421818  mult        $v1, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x125e88: 0x751021  addu        $v0, $v1, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x125e8c: 0x8c430000  lw          $v1, 0x0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x125e8cu));
    // 0x125e90: 0x2463fffe  addiu       $v1, $v1, -0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x125e94: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x125e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x125e98: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x125e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x125e9c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x125e98) {
            ctx->pc = 0x125ED8u;
            goto label_125ed8;
        }
    }
    // 0x125ea0: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x125ea4: 0x2442ca10  addiu       $v0, $v0, -0x35F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953488));
    // 0x125ea8: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x125eac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x125eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x125eacu));
    // 0x125eb0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x125EB8u: goto label_125eb8;
            case 0x125ED4u: goto label_125ed4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125EB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_125eb8:
    // 0x125eb8: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x125ebc: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125ec0: 0x2422018  mult        $a0, $s2, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x125ec4: 0x9d2021  addu        $a0, $a0, $sp
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x125ec8: 0x24840030  addiu       $a0, $a0, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x125ecc: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ed0: 0xa0430008  sb          $v1, 0x8($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3), 0x125ed0u);
label_125ed4:
    // 0x125ed4: 0x8fa50654  lw          $a1, 0x654($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125ed4u));
label_125ed8:
    // 0x125ed8: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x125edc: 0x245102b  sltu        $v0, $s2, $a1
    ctx->pc = 0x125edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x125ee0: 0x1440fdc1  bnez        $v0, . + 4 + (-0x23F << 2)
    {
        const bool branch_taken_0x125ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x125ee4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x125ee0) {
            ctx->pc = 0x1255E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1255e8;
        }
    }
label_125ee8:
    // 0x125ee8: 0x8fa60658  lw          $a2, 0x658($sp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1624), 0x125ee8u));
    // 0x125eec: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x125ef0: 0x8fa80654  lw          $t0, 0x654($sp)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1620), 0x125ef0u));
    // 0x125ef4: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x125ef8: 0x2405000d  addiu       $a1, $zero, 0xD
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x125efc: 0xc07de40  jal         func_1F7900
    SET_GPR_U32(ctx, 31, 0x125F04u);
    // 0x125f00: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->pc = 0x1F7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7900u, 0x125EFCu, 0x125F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_125f04:
    // 0x125f04: 0x7bb006f0  lq          $s0, 0x6F0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 1776), 0x125f04u));
    // 0x125f08: 0x7bb106e0  lq          $s1, 0x6E0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 1760), 0x125f08u));
    // 0x125f0c: 0x7bb206d0  lq          $s2, 0x6D0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 1744), 0x125f0cu));
    // 0x125f10: 0x7bb306c0  lq          $s3, 0x6C0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 1728), 0x125f10u));
    // 0x125f14: 0x7bb406b0  lq          $s4, 0x6B0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 1712), 0x125f14u));
    // 0x125f18: 0x7bb506a0  lq          $s5, 0x6A0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 1696), 0x125f18u));
    // 0x125f1c: 0x7bb60690  lq          $s6, 0x690($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 1680), 0x125f1cu));
    // 0x125f20: 0x7bb70680  lq          $s7, 0x680($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 1664), 0x125f20u));
    // 0x125f24: 0x7bbe0670  lq          $fp, 0x670($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 1648), 0x125f24u));
    // 0x125f28: 0xdfbf0660  ld          $ra, 0x660($sp)
    ctx->pc = 0x125f28u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 1632), 0x125f28u));
    // 0x125f2c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x125f30: 0x27bd0700  addiu       $sp, $sp, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x125f34: 0x0  nop
    // NOP
    ctx->pc = 0x125f38u;
}