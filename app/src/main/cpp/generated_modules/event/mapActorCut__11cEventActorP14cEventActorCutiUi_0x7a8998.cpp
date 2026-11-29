#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: mapActorCut__11cEventActorP14cEventActorCutiUi
// Address: 0x7a8998 - 0x7a8b40
void mapActorCut__11cEventActorP14cEventActorCutiUi_0x7a8998(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("mapActorCut__11cEventActorP14cEventActorCutiUi_0x7a8998");
#endif

    if (__builtin_expect(ctx->pc != 0x7a8998u, 0)) {
        switch (ctx->pc) {
            case 0x7a89b8u: goto label_7a89b8;
            default: break;
        }
    }


    ctx->pc = 0x7a8998u;

    {
        uint64_t bb_r13 = 0;
        // 0x7a8998: 0xa0682d  daddu       $t5, $a1, $zero
        static_cast<void>(bb_r13 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7a899c: 0x240bffff  addiu       $t3, $zero, -0x1
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7a89a0: 0x240affff  addiu       $t2, $zero, -0x1
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7a89a4: 0x1a0202d  daddu       $a0, $t5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r13 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
    }
    // 0x7a89a8: 0x18c00062  blez        $a2, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x7a89a8 = (GPR_S64(ctx, 6) <= 0);
        // 0x7a89ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a89a8) {
            ctx->pc = 0x7A8B34u;
            goto label_7a8b34;
        }
    }
    // 0x7a89b0: 0x240c001c  addiu       $t4, $zero, 0x1C
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7a89b4: 0x2488ffe4  addiu       $t0, $a0, -0x1C
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967268));
label_7a89b8:
    // 0x7a89b8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7a89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x7a89b8u));
    // 0x7a89bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a89bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a89c0: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        if (branch_taken_0x7a89bc) {
            ctx->pc = 0x7A89C8u;
            goto label_7a89c8;
        }
    }
    // 0x7a89c4: 0xac820004  sw          $v0, 0x4($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2), 0x7a89c4u);
label_7a89c8:
    // 0x7a89c8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7a89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x7a89c8u));
    // 0x7a89cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7a89cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a89d0: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        if (branch_taken_0x7a89cc) {
            ctx->pc = 0x7A89F8u;
            goto label_7a89f8;
        }
    }
    ctx->pc = 0x7A89D4u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x7a89d4: 0x8c830004  lw          $v1, 0x4($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x7A89D4u));
        // 0x7a89d8: 0xac820008  sw          $v0, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 2), ctx->pc = 0x7A89D8u);
        // 0x7a89dc: 0xa089000c  sb          $t1, 0xC($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), (uint8_t)static_cast<uint32_t>(bb_r9), ctx->pc = 0x7A89DCu);
        // 0x7a89e0: 0xa089000d  sb          $t1, 0xD($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 13), (uint8_t)static_cast<uint32_t>(bb_r9), ctx->pc = 0x7A89E0u);
    }
    // 0x7a89e4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a89e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7a89e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a89e4) {
            ctx->pc = 0x7A89F0u;
            goto label_7a89f0;
        }
    }
    // 0x7a89ec: 0x94620004  lhu         $v0, 0x4($v1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 4), 0x7a89ecu));
label_7a89f0:
    // 0x7a89f0: 0xa482000e  sh          $v0, 0xE($a0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2), 0x7a89f0u);
    // 0x7a89f4: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x7a89f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7a89f8:
    {
        uint64_t bb_r2 = 0;
        // 0x7a89f8: 0x90820000  lbu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x7A89F8u))));
        // 0x7a89fc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a8a00: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x7a8a00u;
    {
        const bool branch_taken_0x7a8a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8a00) {
            ctx->pc = 0x7A8A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8A00u;
            // 0x7a8a04: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x7a8a04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8A70u;
            goto label_7a8a70;
        }
    }
    // 0x7a8a08: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7a8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x7a8a08u));
    // 0x7a8a0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7a8a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a8a10: 0x16c1018  mult        $v0, $t3, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x7a8a0c) {
            ctx->pc = 0x7A8A44u;
            goto label_7a8a44;
        }
    }
    // 0x7a8a14: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7a8a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 8), 0x7a8a14u));
    // 0x7a8a18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7a8a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8a1c: 0x16c1018  mult        $v0, $t3, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x7a8a18) {
            ctx->pc = 0x7A8A44u;
            goto label_7a8a44;
        }
    }
    ctx->pc = 0x7A8A20u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x7a8a20: 0x9102000c  lbu         $v0, 0xC($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), ctx->pc = 0x7A8A20u))));
        // 0x7a8a24: 0xa082000c  sb          $v0, 0xC($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8A24u);
        // 0x7a8a28: 0x8d030008  lw          $v1, 0x8($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8A28u)))));
        // 0x7a8a2c: 0xac830008  sw          $v1, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A2Cu);
        // 0x7a8a30: 0x9102000d  lbu         $v0, 0xD($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A30u))));
        // 0x7a8a34: 0xa082000d  sb          $v0, 0xD($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 13), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A34u);
        // 0x7a8a38: 0x9503000e  lhu         $v1, 0xE($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A38u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a8a3c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7a8a3cu;
    {
        const bool branch_taken_0x7a8a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8A3Cu;
        // 0x7a8a40: 0xa483000e  sh          $v1, 0xE($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3), 0x7a8a40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8a3c) {
            ctx->pc = 0x7A8A6Cu;
            goto label_7a8a6c;
        }
    }
    ctx->pc = 0x7A8A44u;
label_7a8a44:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7a8a44: 0xa08b000c  sb          $t3, 0xC($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), (uint8_t)GPR_U32(ctx, 11), ctx->pc = 0x7A8A44u);
        // 0x7a8a48: 0x8c850004  lw          $a1, 0x4($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x7A8A48u));
        // 0x7a8a4c: 0x4d1821  addu        $v1, $v0, $t5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 13))))));
        // 0x7a8a50: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A50u)))));
        // 0x7a8a54: 0xa089000d  sb          $t1, 0xD($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 13), (uint8_t)GPR_U32(ctx, 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A54u);
        // 0x7a8a58: 0xac820008  sw          $v0, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8A58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a8a5c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a8a5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7a8a60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8a5c) {
            ctx->pc = 0x7A8A68u;
            goto label_7a8a68;
        }
    }
    // 0x7a8a64: 0x94a20004  lhu         $v0, 0x4($a1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 4), 0x7a8a64u));
label_7a8a68:
    // 0x7a8a68: 0xa482000e  sh          $v0, 0xE($a0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 2), 0x7a8a68u);
label_7a8a6c:
    // 0x7a8a6c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7a8a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x7a8a6cu));
label_7a8a70:
    // 0x7a8a70: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a8a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8a74: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        if (branch_taken_0x7a8a70) {
            ctx->pc = 0x7A8A7Cu;
            goto label_7a8a7c;
        }
    }
    // 0x7a8a78: 0xac820010  sw          $v0, 0x10($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2), 0x7a8a78u);
label_7a8a7c:
    // 0x7a8a7c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7a8a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x7a8a7cu));
    // 0x7a8a80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7a8a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8a84: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        if (branch_taken_0x7a8a80) {
            ctx->pc = 0x7A8AACu;
            goto label_7a8aac;
        }
    }
    ctx->pc = 0x7A8A88u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x7a8a88: 0x8c830010  lw          $v1, 0x10($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x7A8A88u));
        // 0x7a8a8c: 0xac820014  sw          $v0, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), GPR_U32(ctx, 2), ctx->pc = 0x7A8A8Cu);
        // 0x7a8a90: 0xa0890018  sb          $t1, 0x18($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), (uint8_t)static_cast<uint32_t>(bb_r9), ctx->pc = 0x7A8A90u);
        // 0x7a8a94: 0xa0890019  sb          $t1, 0x19($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 25), (uint8_t)static_cast<uint32_t>(bb_r9), ctx->pc = 0x7A8A94u);
    }
    // 0x7a8a98: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a8a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7a8a9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8a98) {
            ctx->pc = 0x7A8AA4u;
            goto label_7a8aa4;
        }
    }
    // 0x7a8aa0: 0x94620004  lhu         $v0, 0x4($v1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 4), 0x7a8aa0u));
label_7a8aa4:
    // 0x7a8aa4: 0xa482001a  sh          $v0, 0x1A($a0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 2), 0x7a8aa4u);
    // 0x7a8aa8: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x7a8aa8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7a8aac:
    {
        uint64_t bb_r2 = 0;
        // 0x7a8aac: 0x90820000  lbu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x7A8AACu))));
        // 0x7a8ab0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a8ab4: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x7a8ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8ab4) {
            // 0x7a8ab8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->pc = 0x7A8B24u;
            goto label_7a8b24;
        }
    }
    // 0x7a8abc: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7a8abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x7a8abcu));
    // 0x7a8ac0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7a8ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a8ac4: 0x14c1018  mult        $v0, $t2, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x7a8ac0) {
            ctx->pc = 0x7A8AF8u;
            goto label_7a8af8;
        }
    }
    // 0x7a8ac8: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x7a8ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 20), 0x7a8ac8u));
    // 0x7a8acc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7a8acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8ad0: 0x14c1018  mult        $v0, $t2, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x7a8acc) {
            ctx->pc = 0x7A8AF8u;
            goto label_7a8af8;
        }
    }
    ctx->pc = 0x7A8AD4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x7a8ad4: 0x91020018  lbu         $v0, 0x18($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), ctx->pc = 0x7A8AD4u))));
        // 0x7a8ad8: 0xa0820018  sb          $v0, 0x18($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8AD8u);
        // 0x7a8adc: 0x8d030014  lw          $v1, 0x14($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8ADCu)))));
        // 0x7a8ae0: 0xac830014  sw          $v1, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8AE0u);
        // 0x7a8ae4: 0x91020019  lbu         $v0, 0x19($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 25), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8AE4u))));
        // 0x7a8ae8: 0xa0820019  sb          $v0, 0x19($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 25), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8AE8u);
        // 0x7a8aec: 0x9503001a  lhu         $v1, 0x1A($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 26), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8AECu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a8af0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7a8af0u;
    {
        const bool branch_taken_0x7a8af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8AF0u;
        // 0x7a8af4: 0xa483001a  sh          $v1, 0x1A($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 3), 0x7a8af4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8af0) {
            ctx->pc = 0x7A8B20u;
            goto label_7a8b20;
        }
    }
    ctx->pc = 0x7A8AF8u;
label_7a8af8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7a8af8: 0xa08a0018  sb          $t2, 0x18($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), (uint8_t)GPR_U32(ctx, 10), ctx->pc = 0x7A8AF8u);
        // 0x7a8afc: 0x8c850010  lw          $a1, 0x10($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x7A8AFCu));
        // 0x7a8b00: 0x4d1821  addu        $v1, $v0, $t5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 13))))));
        // 0x7a8b04: 0x8c620014  lw          $v0, 0x14($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8B04u)))));
        // 0x7a8b08: 0xa0890019  sb          $t1, 0x19($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 25), (uint8_t)GPR_U32(ctx, 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8B08u);
        // 0x7a8b0c: 0xac820014  sw          $v0, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8B0Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a8b10: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a8b10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7a8b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8b10) {
            ctx->pc = 0x7A8B1Cu;
            goto label_7a8b1c;
        }
    }
    // 0x7a8b18: 0x94a20004  lhu         $v0, 0x4($a1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 4), 0x7a8b18u));
label_7a8b1c:
    // 0x7a8b1c: 0xa482001a  sh          $v0, 0x1A($a0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 2), 0x7a8b1cu);
label_7a8b20:
    // 0x7a8b20: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7a8b20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_7a8b24:
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x7a8b24: 0x2508001c  addiu       $t0, $t0, 0x1C
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 28)))));
        // 0x7a8b28: 0x126102a  slt         $v0, $t1, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7a8b2c: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    {
        const bool branch_taken_0x7a8b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a8b30: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        if (branch_taken_0x7a8b2c) {
            ctx->pc = 0x7A89B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a89b8;
        }
    }
    ctx->pc = 0x7A8B34u;
label_7a8b34:
    // 0x7a8b34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7a8b3c: 0x0  nop
    // NOP
    ctx->pc = 0x7a8b40u;
}
} // namespace gh_event
