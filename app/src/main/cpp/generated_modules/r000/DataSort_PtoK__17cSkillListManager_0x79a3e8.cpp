#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r000_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r000
{
// Function: DataSort_PtoK__17cSkillListManager
// Address: 0x79a3e8 - 0x79a538
void DataSort_PtoK__17cSkillListManager_0x79a3e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("DataSort_PtoK__17cSkillListManager_0x79a3e8");
#endif

    if (__builtin_expect(ctx->pc != 0x79a3e8u, 0)) {
        switch (ctx->pc) {
            case 0x79a3fcu: goto label_79a3fc;
            case 0x79a418u: goto label_79a418;
            case 0x79a438u: goto label_79a438;
            case 0x79a4c0u: goto label_79a4c0;
            default: break;
        }
    }


    ctx->pc = 0x79a3e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x79a3e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79a3ec: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A3ECu);
        // 0x79a3f0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A3F0u);
        // 0x79a3f4: 0xc1e6772  jal         func_799DC8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x79A3FCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x79a3f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DataSort_SortNo__17cSkillListManager_0x799dc8, 0x799DC8u, 0x79A3FCu)) {
        return;
    }
label_79a3fc:
    // 0x79a3fc: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79a3fcu));
    // 0x79a400: 0x50400049  beql        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x79a400u;
    {
        const bool branch_taken_0x79a400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a400) {
            ctx->pc = 0x79A404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A400u;
            // 0x79a404: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a404u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A528u;
            goto label_79a528;
        }
    }
    // 0x79a408: 0x8e020010  lw          $v0, 0x10($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x79a408u));
    // 0x79a40c: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x79a40cu;
    {
        const bool branch_taken_0x79a40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a40c) {
            ctx->pc = 0x79A410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A40Cu;
            // 0x79a410: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a410u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A528u;
            goto label_79a528;
        }
    }
    // 0x79a414: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x79a414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x79a414u));
label_79a418:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79a418: 0x182d  daddu       $v1, $zero, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a41c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a420: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x79a420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a424: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a420) {
            ctx->pc = 0x79A4A0u;
            goto label_79a4a0;
        }
    }
    ctx->pc = 0x79A428u;
    {
        uint64_t bb_r10 = 0;
        // 0x79a428: 0x260a0014  addiu       $t2, $s0, 0x14
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 20)))));
        // 0x79a42c: 0x240c0024  addiu       $t4, $zero, 0x24
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        // 0x79a430: 0x1433821  addu        $a3, $t2, $v1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), GPR_U32(ctx, 3)));
        // 0x79a434: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_79a438:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r8 = 0;
        // 0x79a438: 0x8e050000  lw          $a1, 0x0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x79A438u)))));
        // 0x79a43c: 0x80e80000  lb          $t0, 0x0($a3)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A43Cu)))));
        // 0x79a440: 0x24690001  addiu       $t1, $v1, 0x1
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1));
        // 0x79a444: 0x10c1018  mult        $v0, $t0, $t4
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a448: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x79a44c: 0x8c43000c  lw          $v1, 0xC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x79A44Cu)))));
        // 0x79a450: 0x30630002  andi        $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x79a454: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x79a454u;
    {
        const bool branch_taken_0x79a454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a454) {
            ctx->pc = 0x79A458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A454u;
            // 0x79a458: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x79a458u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A48Cu;
            goto label_79a48c;
        }
    }
    ctx->pc = 0x79A45Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a45c: 0x1492021  addu        $a0, $t2, $t1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9))))));
        // 0x79a460: 0x80820000  lb          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A460u)))));
        // 0x79a464: 0x4c1818  mult        $v1, $v0, $t4
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a468: 0x651021  addu        $v0, $v1, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 5))))));
        // 0x79a46c: 0x8c43000c  lw          $v1, 0xC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A46Cu)))));
        // 0x79a470: 0x30630002  andi        $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a474: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x79a474u;
    {
        const bool branch_taken_0x79a474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A474u;
        // 0x79a478: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x79a478u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a474) {
            ctx->pc = 0x79A488u;
            goto label_79a488;
        }
    }
    // 0x79a47c: 0xa0e60000  sb          $a2, 0x0($a3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6), 0x79a47cu);
    // 0x79a480: 0x240b0001  addiu       $t3, $zero, 0x1
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a484: 0xa0880000  sb          $t0, 0x0($a0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8), 0x79a484u);
label_79a488:
    // 0x79a488: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x79a488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x79a488u));
label_79a48c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a48c: 0x120182d  daddu       $v1, $t1, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a490: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x79a494: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a498: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    {
        const bool branch_taken_0x79a498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a49c: 0x1433821  addu        $a3, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        if (branch_taken_0x79a498) {
            ctx->pc = 0x79A438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a438;
        }
    }
    ctx->pc = 0x79A4A0u;
label_79a4a0:
    // 0x79a4a0: 0x11600020  beqz        $t3, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x79a4a0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        // 0x79a4a4: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x79a4a0) {
            ctx->pc = 0x79A524u;
            goto label_79a524;
        }
    }
    ctx->pc = 0x79A4A8u;
    // 0x79a4a8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x79a4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a4a8) {
            ctx->pc = 0x79A51Cu;
            goto label_79a51c;
        }
    }
    ctx->pc = 0x79A4B0u;
    {
        uint64_t bb_r10 = 0;
        // 0x79a4b0: 0x260a0014  addiu       $t2, $s0, 0x14
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 20)))));
        // 0x79a4b4: 0x240c0024  addiu       $t4, $zero, 0x24
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        // 0x79a4b8: 0x1433821  addu        $a3, $t2, $v1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), GPR_U32(ctx, 3)));
        // 0x79a4bc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_79a4c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r8 = 0;
        // 0x79a4c0: 0x8e050000  lw          $a1, 0x0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x79A4C0u)))));
        // 0x79a4c4: 0x80e80000  lb          $t0, 0x0($a3)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A4C4u)))));
        // 0x79a4c8: 0x2469ffff  addiu       $t1, $v1, -0x1
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295));
        // 0x79a4cc: 0x10c1018  mult        $v0, $t0, $t4
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a4d0: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x79a4d4: 0x8c43000c  lw          $v1, 0xC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x79A4D4u)))));
        // 0x79a4d8: 0x30630002  andi        $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x79a4dc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a4e0: 0x1492021  addu        $a0, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        if (branch_taken_0x79a4dc) {
            ctx->pc = 0x79A50Cu;
            goto label_79a50c;
        }
    }
    ctx->pc = 0x79A4E4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a4e4: 0x80820000  lb          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x79A4E4u)))));
        // 0x79a4e8: 0x4c1818  mult        $v1, $v0, $t4
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x79a4ec: 0x651021  addu        $v0, $v1, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 5))))));
        // 0x79a4f0: 0x8c43000c  lw          $v1, 0xC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4F0u)))));
        // 0x79a4f4: 0x30630002  andi        $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a4f8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x79a4f8u;
    {
        const bool branch_taken_0x79a4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A4F8u;
        // 0x79a4fc: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x79a4fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a4f8) {
            ctx->pc = 0x79A50Cu;
            goto label_79a50c;
        }
    }
    // 0x79a500: 0xa0e60000  sb          $a2, 0x0($a3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6), 0x79a500u);
    // 0x79a504: 0x240b0001  addiu       $t3, $zero, 0x1
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a508: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x79a508u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8), 0x79a508u);
label_79a50c:
    {
        uint64_t bb_r3 = 0;
        // 0x79a50c: 0x120182d  daddu       $v1, $t1, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a510: 0x2c620002  sltiu       $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a514: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    {
        const bool branch_taken_0x79a514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a518: 0x1433821  addu        $a3, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        if (branch_taken_0x79a514) {
            ctx->pc = 0x79A4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a4c0;
        }
    }
label_79a51c:
    // 0x79a51c: 0x5560ffbe  bnel        $t3, $zero, . + 4 + (-0x42 << 2)
    ctx->pc = 0x79a51cu;
    {
        const bool branch_taken_0x79a51c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a51c) {
            ctx->pc = 0x79A520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A51Cu;
            // 0x79a520: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x79a520u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a418;
        }
    }
label_79a524:
    // 0x79a524: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79a524u));
label_79a528:
    // 0x79a528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79a528u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a528u));
    // 0x79a52c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79a534: 0x0  nop
    // NOP
    ctx->pc = 0x79a538u;
}
} // namespace gh_r000
