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

// Function: func_00296958
// Address: 0x296958 - 0x296c28
void func_00296958_0x296958(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00296958_0x296958");
#endif

    if (__builtin_expect(ctx->pc != 0x296958u, 0)) {
        switch (ctx->pc) {
            case 0x2969b0u: goto label_2969b0;
            case 0x2969bcu: goto label_2969bc;
            case 0x2969d8u: goto label_2969d8;
            case 0x2969ecu: goto label_2969ec;
            case 0x2969f8u: goto label_2969f8;
            case 0x296a08u: goto label_296a08;
            case 0x296a20u: goto label_296a20;
            case 0x296a4cu: goto label_296a4c;
            case 0x296a58u: goto label_296a58;
            case 0x296a6cu: goto label_296a6c;
            case 0x296a94u: goto label_296a94;
            case 0x296aa4u: goto label_296aa4;
            case 0x296ab8u: goto label_296ab8;
            case 0x296adcu: goto label_296adc;
            case 0x296b08u: goto label_296b08;
            case 0x296b10u: goto label_296b10;
            case 0x296b48u: goto label_296b48;
            case 0x296b58u: goto label_296b58;
            case 0x296b74u: goto label_296b74;
            case 0x296ba8u: goto label_296ba8;
            case 0x296c00u: goto label_296c00;
            default: break;
        }
    }

    ctx->pc = 0x296958u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x296958: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x29695c: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29695Cu);
        // 0x296960: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x296960u);
        // 0x296964: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x296968: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x296968u);
        // 0x29696c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29696Cu);
        // 0x296970: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x296970u);
        // 0x296974: 0x82230005  lb          $v1, 0x5($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x296974u)))));
        // 0x296978: 0x2c620007  sltiu       $v0, $v1, 0x7
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x29697c: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    {
        const bool branch_taken_0x29697c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296980: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x29697c) {
            ctx->pc = 0x296C08u;
            goto label_296c08;
        }
    }
    ctx->pc = 0x296984u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x296984: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x296988: 0x2442a900  addiu       $v0, $v0, -0x5700
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945024)))));
        // 0x29698c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x296990: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x296990u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x296994: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29699Cu: goto label_29699c;
            case 0x296A18u: goto label_296a18;
            case 0x296A64u: goto label_296a64;
            case 0x296A78u: goto label_296a78;
            case 0x296AB0u: goto label_296ab0;
            case 0x296B40u: goto label_296b40;
            case 0x296BD0u: goto label_296bd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_29699c:
    // 0x29699c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2969a0: 0x3c120060  lui         $s2, 0x60
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)96 << 16));
    // 0x2969a4: 0x3c100001  lui         $s0, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2969a8: 0x3c130001  lui         $s3, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x2969ac: 0x0  nop
    // NOP
label_2969b0:
    // 0x2969b0: 0x2644ee00  addiu       $a0, $s2, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962688));
    // 0x2969b4: 0xc0b2f16  jal         func_2CBC58
    SET_GPR_U32(ctx, 31, 0x2969BCu);
    // 0x2969b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeFadeVoicesByKey_0x2cbc58, 0x2cbc58u, 0x2969bcu)) {
        return;
    }
    ctx->pc = 0x2969BCu;
label_2969bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x2969bc: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2969c0: 0x22c03  sra         $a1, $v0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x2969c4: 0x28a20034  slti        $v0, $a1, 0x34
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)52) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2969c8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x2969c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2969cc: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        if (branch_taken_0x2969c8) {
            ctx->pc = 0x2969B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2969b0;
        }
    }
    // 0x2969d0: 0xc0a5cde  jal         func_297378
    SET_GPR_U32(ctx, 31, 0x2969D8u);
    // 0x2969d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &LoadResourceEntry_297378_0x297378, 0x297378u, 0x2969d8u)) {
        return;
    }
label_2969d8:
    // 0x2969d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2969d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x2969d8u));
    // 0x2969dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2969dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2969e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2969dc) {
            ctx->pc = 0x296A00u;
            goto label_296a00;
        }
    }
    // 0x2969e4: 0xc0a5ee0  jal         func_297B80
    SET_GPR_U32(ctx, 31, 0x2969ECu);
    // 0x2969e8: 0x2650ee00  addiu       $s0, $s2, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00297B80_0x297b80, 0x297b80u, 0x2969ecu)) {
        return;
    }
label_2969ec:
    // 0x2969ec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2969f0: 0xc0b4640  jal         func_2D1900
    SET_GPR_U32(ctx, 31, 0x2969F8u);
    // 0x2969f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvDataInit_0x2d1900, 0x2d1900u, 0x2969f8u)) {
        return;
    }
label_2969f8:
    // 0x2969f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2969f8u;
    {
        const bool branch_taken_0x2969f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2969FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969F8u;
        // 0x2969fc: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5), 0x2969fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2969f8) {
            ctx->pc = 0x296A10u;
            goto label_296a10;
        }
    }
    ctx->pc = 0x296A00u;
label_296a00:
    // 0x296a00: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x296A08u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x296A00u, 0x296A08u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x296A08u;
label_296a08:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296a08: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), ctx->pc = 0x296A08u);
        // 0x296a0c: 0x92220005  lbu         $v0, 0x5($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), ctx->pc = 0x296A0Cu));
    }
label_296a10:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x296a10: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x296a14: 0xa2220005  sb          $v0, 0x5($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296A14u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_296a18:
    // 0x296a18: 0xc0a5d0a  jal         func_297428
    SET_GPR_U32(ctx, 31, 0x296A20u);
    // 0x296a1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_isLoadEnd_0x297428, 0x297428u, 0x296a20u)) {
        return;
    }
    ctx->pc = 0x296A20u;
label_296a20:
    // 0x296a20: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    {
        const bool branch_taken_0x296a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296a20) {
            ctx->pc = 0x296C0Cu;
            goto label_296c0c;
        }
    }
    // 0x296a28: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x296a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x296a28u));
    // 0x296a2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x296a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x296a30: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x296a2c) {
            ctx->pc = 0x296A44u;
            goto label_296a44;
        }
    }
    ctx->pc = 0x296A34u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296a34: 0xa2200007  sb          $zero, 0x7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x296A34u);
        // 0x296a38: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x296A38u);
    }
    // 0x296a3c: 0x1000005e  b           . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x296a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x296a40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296a3c) {
            ctx->pc = 0x296BB8u;
            goto label_296bb8;
        }
    }
label_296a44:
    // 0x296a44: 0xc0a5d14  jal         func_297450
    SET_GPR_U32(ctx, 31, 0x296A4Cu);
    // 0x296a48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &LoadDisplayText_297450_0x297450, 0x297450u, 0x296a4cu)) {
        return;
    }
label_296a4c:
    // 0x296a4c: 0x8e250018  lw          $a1, 0x18($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x296a4cu));
    // 0x296a50: 0xc0a5da0  jal         func_297680
    SET_GPR_U32(ctx, 31, 0x296A58u);
    // 0x296a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_clearSystem_0x297680, 0x297680u, 0x296a58u)) {
        return;
    }
    ctx->pc = 0x296A58u;
label_296a58:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296a58: 0x92220005  lbu         $v0, 0x5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), ctx->pc = 0x296A58u))));
        // 0x296a5c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x296a60: 0xa2220005  sb          $v0, 0x5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296A60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_296a64:
    // 0x296a64: 0xc0a5d50  jal         func_297540
    SET_GPR_U32(ctx, 31, 0x296A6Cu);
    // 0x296a68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_startLoadText_0x297540, 0x297540u, 0x296a6cu)) {
        return;
    }
    ctx->pc = 0x296A6Cu;
label_296a6c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296a6c: 0x92220005  lbu         $v0, 0x5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), ctx->pc = 0x296A6Cu))));
        // 0x296a70: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x296a74: 0xa2220005  sb          $v0, 0x5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296A74u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_296a78:
    {
        uint64_t bb_r2 = 0;
        // 0x296a78: 0x92220009  lbu         $v0, 0x9($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 9), ctx->pc = 0x296A78u))));
        // 0x296a7c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x296a80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x296a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296a84: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x296a80) {
            ctx->pc = 0x296AA4u;
            goto label_296aa4;
        }
    }
    // 0x296a88: 0x2450ee00  addiu       $s0, $v0, -0x1200
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    // 0x296a8c: 0xc0b4676  jal         func_2D19D8
    SET_GPR_U32(ctx, 31, 0x296A94u);
    // 0x296a90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvDataCheck_0x2d19d8, 0x2d19d8u, 0x296a94u)) {
        return;
    }
    ctx->pc = 0x296A94u;
label_296a94:
    // 0x296a94: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x296a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296a94) {
            ctx->pc = 0x296C08u;
            goto label_296c08;
        }
    }
    // 0x296a9c: 0xc0b468c  jal         func_2D1A30
    SET_GPR_U32(ctx, 31, 0x296AA4u);
    // 0x296aa0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvCutSet_0x2d1a30, 0x2d1a30u, 0x296aa4u)) {
        return;
    }
    ctx->pc = 0x296AA4u;
label_296aa4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296aa4: 0x92220005  lbu         $v0, 0x5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), ctx->pc = 0x296AA4u))));
        // 0x296aa8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x296aac: 0xa2220005  sb          $v0, 0x5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296AACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_296ab0:
    // 0x296ab0: 0xc0a5d74  jal         func_2975D0
    SET_GPR_U32(ctx, 31, 0x296AB8u);
    // 0x296ab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_isLoadEndAfterCut_0x2975d0, 0x2975d0u, 0x296ab8u)) {
        return;
    }
    ctx->pc = 0x296AB8u;
label_296ab8:
    // 0x296ab8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x296ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296abc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296ab8) {
            ctx->pc = 0x296C0Cu;
            goto label_296c0c;
        }
    }
    ctx->pc = 0x296AC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x296ac0: 0x92220009  lbu         $v0, 0x9($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 9), ctx->pc = 0x296AC0u))));
        // 0x296ac4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x296ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x296ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296acc: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x296ac8) {
            ctx->pc = 0x296AECu;
            goto label_296aec;
        }
    }
    // 0x296ad0: 0x2405ffff  addiu       $a1, $zero, -0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x296ad4: 0xc0b46dc  jal         func_2D1B70
    SET_GPR_U32(ctx, 31, 0x296ADCu);
    // 0x296ad8: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvCutCheck_0x2d1b70, 0x2d1b70u, 0x296adcu)) {
        return;
    }
    ctx->pc = 0x296ADCu;
label_296adc:
    // 0x296adc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x296adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x296ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296adc) {
            ctx->pc = 0x296B00u;
            goto label_296b00;
        }
    }
    // 0x296ae4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x296ae4u;
    {
        const bool branch_taken_0x296ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AE4u;
        // 0x296ae8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x296ae8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ae4) {
            ctx->pc = 0x296C10u;
            goto label_296c10;
        }
    }
    ctx->pc = 0x296AECu;
label_296aec:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296aec: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x296af0: 0xa2200007  sb          $zero, 0x7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296AF0u);
        // 0x296af4: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296AF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x296af8: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x296af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x296afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296af8) {
            ctx->pc = 0x296BB8u;
            goto label_296bb8;
        }
    }
label_296b00:
    // 0x296b00: 0xc0a5dfa  jal         func_2977E8
    SET_GPR_U32(ctx, 31, 0x296B08u);
    // 0x296b04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_setTextSections_0x2977e8, 0x2977e8u, 0x296b08u)) {
        return;
    }
label_296b08:
    // 0x296b08: 0xc0a5e7c  jal         func_2979F0
    SET_GPR_U32(ctx, 31, 0x296B10u);
    // 0x296b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_startCreateWork_0x2979f0, 0x2979f0u, 0x296b10u)) {
        return;
    }
    ctx->pc = 0x296B10u;
label_296b10:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296b10: 0x92220005  lbu         $v0, 0x5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), ctx->pc = 0x296B10u))));
        // 0x296b14: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x296b18: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x296B18u)))));
        // 0x296b1c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x296b20: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x296b24: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x296b24u;
    {
        const bool branch_taken_0x296b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B24u;
        // 0x296b28: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2), 0x296b28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b24) {
            ctx->pc = 0x296B40u;
            goto label_296b40;
        }
    }
    ctx->pc = 0x296B2Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296b2c: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x296b30: 0xa2200007  sb          $zero, 0x7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296B30u);
        // 0x296b34: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296B34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x296b38: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x296b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x296b3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296b38) {
            ctx->pc = 0x296BB8u;
            goto label_296bb8;
        }
    }
label_296b40:
    // 0x296b40: 0xc0a5e9a  jal         func_297A68
    SET_GPR_U32(ctx, 31, 0x296B48u);
    // 0x296b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_isEndCreateWork_0x297a68, 0x297a68u, 0x296b48u)) {
        return;
    }
    ctx->pc = 0x296B48u;
label_296b48:
    // 0x296b48: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x296b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296b4c: 0x3c040000  lui         $a0, 0x0 (Delay Slot)
        /* runtime-relocated */ SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)((uint32_t)(FAST_READ32(0x296B4Cu) & 0xFFFFu)) << 16));
        if (branch_taken_0x296b48) {
            ctx->pc = 0x296C08u;
            goto label_296c08;
        }
    }
    ctx->pc = 0x296B50u;
    // 0x296b50: 0xc000000  jal         func_000000
    {
        const uint32_t jumpTarget = ((FAST_READ32(0x296B50u) & 0x03FFFFFFu) << 2) | 0x0u;
        SET_GPR_U32(ctx, 31, 0x296B58u);
        // 0x296b54: 0x24840000  addiu       $a0, $a0, 0x0 (Delay Slot)
        /* runtime-relocated */ SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), ((uint32_t)(int32_t)(int16_t)(FAST_READ32(0x296B54u) & 0xFFFFu))));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x296B50u, 0x296B58u, "JALR")) {
            return;
        }
    }
label_296b58:
    // 0x296b58: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x296b58u;
    {
        const bool branch_taken_0x296b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x296b58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296B58u;
            // 0x296b5c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x296b5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296B88u;
            goto label_296b88;
        }
    }
    ctx->pc = 0x296B60u;
    {
        uint64_t bb_r4 = 0;
        // 0x296b60: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x296b64: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x296b68: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x296b6c: 0xc0b4786  jal         func_2D1E18
        SET_GPR_U32(ctx, 31, 0x296B74u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x296b70: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvFadeDefault_0x2d1e18, 0x2d1e18u, 0x296b74u)) {
        return;
    }
    ctx->pc = 0x296B74u;
label_296b74:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296b74: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x296b78: 0xa2200007  sb          $zero, 0x7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296B78u);
        // 0x296b7c: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296B7Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x296b80: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x296b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x296b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x296b80) {
            ctx->pc = 0x296BB8u;
            goto label_296bb8;
        }
    }
    ctx->pc = 0x296B88u;
label_296b88:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x296b88: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        // 0x296b8c: 0x2197a  dsrl        $v1, $v0, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 >> 5));
        // 0x296b90: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x296b94: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x296b94u;
    {
        const bool branch_taken_0x296b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x296B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B94u;
        // 0x296b98: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x296b98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b94) {
            ctx->pc = 0x296BC4u;
            goto label_296bc4;
        }
    }
    // 0x296b9c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x296ba0: 0xc0ad97c  jal         func_2B65F0
    SET_GPR_U32(ctx, 31, 0x296BA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296BA0u;
    // 0x296ba4: 0x8c442558  lw          $a0, 0x2558($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9560), 0x296ba4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cNowLoading_exitTask_0x2b65f0, 0x2b65f0u, 0x296ba8u)) {
        return;
    }
    ctx->pc = 0x296BA8u;
label_296ba8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296ba8: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x296bac: 0xa2200007  sb          $zero, 0x7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296BACu);
        // 0x296bb0: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296BB0u);
        // 0x296bb4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_296bb8:
    // 0x296bb8: 0xa2200005  sb          $zero, 0x5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0), 0x296bb8u);
    // 0x296bbc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x296bbcu;
    {
        const bool branch_taken_0x296bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296BBCu;
        // 0x296bc0: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0), 0x296bc0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296bbc) {
            ctx->pc = 0x296C0Cu;
            goto label_296c0c;
        }
    }
    ctx->pc = 0x296BC4u;
label_296bc4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296bc4: 0x92220005  lbu         $v0, 0x5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), ctx->pc = 0x296BC4u))));
        // 0x296bc8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x296bcc: 0xa2220005  sb          $v0, 0x5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x296BCCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_296bd0:
    {
        uint64_t bb_r2 = 0;
        // 0x296bd0: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x296BD0u)))));
        // 0x296bd4: 0x211ba  dsrl        $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 6));
        // 0x296bd8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x296bdc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x296bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x296be0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x296bdc) {
            ctx->pc = 0x296C08u;
            goto label_296c08;
        }
    }
    ctx->pc = 0x296BE4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x296be4: 0xa2200007  sb          $zero, 0x7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x296BE4u);
        // 0x296be8: 0xa2220004  sb          $v0, 0x4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x296BE8u);
        // 0x296bec: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x296bf0: 0xa2200005  sb          $zero, 0x5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x296BF0u);
        // 0x296bf4: 0xa2200006  sb          $zero, 0x6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x296BF4u);
    }
    // 0x296bf8: 0xc0ad97c  jal         func_2B65F0
    SET_GPR_U32(ctx, 31, 0x296C00u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296BF8u;
    // 0x296bfc: 0x8c642558  lw          $a0, 0x2558($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 9560), 0x296bfcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cNowLoading_exitTask_0x2b65f0, 0x2b65f0u, 0x296c00u)) {
        return;
    }
    ctx->pc = 0x296C00u;
label_296c00:
    // 0x296c00: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x296c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x296c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x296c00) {
            ctx->pc = 0x296C0Cu;
            goto label_296c0c;
        }
    }
label_296c08:
    // 0x296c08: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_296c0c:
    // 0x296c0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x296c0cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x296c0cu));
label_296c10:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x296c10: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x296C10u));
        // 0x296c14: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x296C14u));
        // 0x296c18: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x296C18u));
        // 0x296c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x296C1Cu));
    }
    // 0x296c20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x296c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296C28u;
}