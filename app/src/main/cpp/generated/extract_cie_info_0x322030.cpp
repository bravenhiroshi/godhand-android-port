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

// Function: extract_cie_info
// Address: 0x322030 - 0x322138
void extract_cie_info_0x322030(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("extract_cie_info_0x322030");
#endif

    if (__builtin_expect(ctx->pc != 0x322030u, 0)) {
        switch (ctx->pc) {
            case 0x32206cu: goto label_32206c;
            case 0x322080u: goto label_322080;
            case 0x3220a0u: goto label_3220a0;
            case 0x3220b4u: goto label_3220b4;
            case 0x3220d8u: goto label_3220d8;
            case 0x3220e4u: goto label_3220e4;
            case 0x322110u: goto label_322110;
            default: break;
        }
    }

    ctx->pc = 0x322030u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x322030: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x322034: 0x80102d  daddu       $v0, $a0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x322038: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x322038u);
        // 0x32203c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32203Cu);
        // 0x322040: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x322044: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x322044u);
        // 0x322048: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32204c: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32204Cu);
        // 0x322050: 0x24a512c0  addiu       $a1, $a1, 0x12C0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4800)))));
        // 0x322054: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x322054u)))));
        // 0x322058: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x32205c: 0x2442000d  addiu       $v0, $v0, 0xD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 13)))));
        // 0x322060: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x322064: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x32206Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322064u;
    // 0x322068: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2), 0x322068u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x32206cu)) {
        return;
    }
    ctx->pc = 0x32206Cu;
label_32206c:
    // 0x32206c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x32206c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x322070: 0x3c100045  lui         $s0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x32206c) {
            ctx->pc = 0x322098u;
            goto label_322098;
        }
    }
    // 0x322074: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x322074u));
    // 0x322078: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x322080u);
    // 0x32207c: 0x260512c8  addiu       $a1, $s0, 0x12C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4808));
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x322080u)) {
        return;
    }
    ctx->pc = 0x322080u;
label_322080:
    // 0x322080: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x322080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x322084: 0x2404007a  addiu       $a0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        if (branch_taken_0x322080) {
            ctx->pc = 0x322098u;
            goto label_322098;
        }
    }
    ctx->pc = 0x322088u;
    {
        uint64_t bb_r2 = 0;
        // 0x322088: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x322088u)))));
        // 0x32208c: 0x80430000  lb          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32208Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x322090: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x322090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x322094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x322090) {
            ctx->pc = 0x32211Cu;
            goto label_32211c;
        }
    }
label_322098:
    // 0x322098: 0xc0e9637  jal         func_3A58DC
    SET_GPR_U32(ctx, 31, 0x3220A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322098u;
    // 0x32209c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x32209cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x3220a0u)) {
        return;
    }
    ctx->pc = 0x3220A0u;
label_3220a0:
    {
        uint64_t bb_r4 = 0;
        // 0x3220a0: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x3220A0u)))));
        // 0x3220a4: 0x260512c8  addiu       $a1, $s0, 0x12C8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4808));
        // 0x3220a8: 0x829021  addu        $s2, $a0, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x3220ac: 0xc0e959e  jal         func_3A5678
        SET_GPR_U32(ctx, 31, 0x3220B4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3220b0: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x3220b4u)) {
        return;
    }
label_3220b4:
    // 0x3220b4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3220b4u;
    {
        const bool branch_taken_0x3220b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3220b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3220B4u;
            // 0x3220b8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0), 0x3220b8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3220CCu;
            goto label_3220cc;
        }
    }
    ctx->pc = 0x3220BCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3220bc: 0x8a020003  lwl         $v0, 0x3($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, ctx->pc = 0x3220BCu); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (static_cast<uint32_t>(bb_r2) & keepMask) | (mem << shift); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)merged)))); }
        // 0x3220c0: 0x9a020000  lwr         $v0, 0x0($s0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3220C0u); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (static_cast<uint32_t>(bb_r2) & keepMask) | (mem >> shift); uint64_t merged64 = (bb_r2 & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; static_cast<void>(bb_r2 = static_cast<uint64_t>(merged64)); }
        // 0x3220c4: 0x26500005  addiu       $s0, $s2, 0x5
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 5)))));
        // 0x3220c8: 0xae220004  sw          $v0, 0x4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3220C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3220cc:
    // 0x3220cc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3220d0: 0xc0c864e  jal         func_321938
    SET_GPR_U32(ctx, 31, 0x3220D8u);
    // 0x3220d4: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &decode_uleb128_0x321938, 0x321938u, 0x3220d8u)) {
        return;
    }
label_3220d8:
    // 0x3220d8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3220dc: 0xc0c8660  jal         func_321980
    SET_GPR_U32(ctx, 31, 0x3220E4u);
    // 0x3220e0: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &decode_sleb128_0x321980, 0x321980u, 0x3220e4u)) {
        return;
    }
    ctx->pc = 0x3220E4u;
label_3220e4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3220e4: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3220e8: 0x8e250000  lw          $a1, 0x0($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3220E8u)))));
        // 0x3220ec: 0x92030000  lbu         $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3220ECu))));
        // 0x3220f0: 0x2404007a  addiu       $a0, $zero, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        // 0x3220f4: 0xae230010  sw          $v1, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3220F4u);
        // 0x3220f8: 0x80a20000  lb          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3220F8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3220fc: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3220fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x322100: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x3220fc) {
            ctx->pc = 0x322118u;
            goto label_322118;
        }
    }
    // 0x322104: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322108: 0xc0c864e  jal         func_321938
    SET_GPR_U32(ctx, 31, 0x322110u);
    // 0x32210c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &decode_uleb128_0x321938, 0x321938u, 0x322110u)) {
        return;
    }
    ctx->pc = 0x322110u;
label_322110:
    {
        uint64_t bb_r3 = 0;
        // 0x322110: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x322110u)))));
        // 0x322114: 0x438021  addu        $s0, $v0, $v1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_322118:
    // 0x322118: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x322118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32211c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32211c: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x32211Cu));
        // 0x322120: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x322120u));
        // 0x322124: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x322124u));
        // 0x322128: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x322128u));
    }
    // 0x32212c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x322130: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32212Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x322134: 0x0  nop
    // NOP
    ctx->pc = 0x322138u;
}