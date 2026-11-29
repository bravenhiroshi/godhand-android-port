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

// Function: func_00182280
// Address: 0x182280 - 0x182488
void func_00182280_0x182280(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182280_0x182280");
#endif

    if (__builtin_expect(ctx->pc != 0x182280u, 0)) {
        switch (ctx->pc) {
            case 0x1822acu: goto label_1822ac;
            case 0x1822c0u: goto label_1822c0;
            case 0x1822d0u: goto label_1822d0;
            case 0x1822e0u: goto label_1822e0;
            case 0x1822f0u: goto label_1822f0;
            case 0x182328u: goto label_182328;
            case 0x1823d8u: goto label_1823d8;
            case 0x182440u: goto label_182440;
            case 0x182450u: goto label_182450;
            default: break;
        }
    }

    ctx->pc = 0x182280u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x182280: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x182284: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x182284u);
        // 0x182288: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x182288u);
        // 0x18228c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x182290: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x182290u);
        // 0x182294: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x182294u);
        // 0x182298: 0x8e240650  lw          $a0, 0x650($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1616), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x182298u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x18229c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x18229c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18229c) {
            // 0x1822a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1822B0u;
            goto label_1822b0;
        }
    }
    // 0x1822a4: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1822ACu);
    // 0x1822a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1822acu)) {
        return;
    }
label_1822ac:
    // 0x1822ac: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1822b0:
    // 0x1822b0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822b4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822b8: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1822C0u);
    // 0x1822bc: 0x263005c0  addiu       $s0, $s1, 0x5C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1472));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1822c0u)) {
        return;
    }
label_1822c0:
    // 0x1822c0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822c4: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1822c8: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1822D0u);
    // 0x1822cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1822d0u)) {
        return;
    }
label_1822d0:
    // 0x1822d0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822d4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822d8: 0xc06dcc0  jal         func_1B7300
    SET_GPR_U32(ctx, 31, 0x1822E0u);
    // 0x1822dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField380Bit2000ForTag_1B7300_0x1b7300, 0x1b7300u, 0x1822e0u)) {
        return;
    }
label_1822e0:
    // 0x1822e0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822e4: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1822e8: 0xc06dcc0  jal         func_1B7300
    SET_GPR_U32(ctx, 31, 0x1822F0u);
    // 0x1822ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField380Bit2000ForTag_1B7300_0x1b7300, 0x1b7300u, 0x1822f0u)) {
        return;
    }
    ctx->pc = 0x1822F0u;
label_1822f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1822f0: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), ctx->pc = 0x1822F0u)))));
        // 0x1822f4: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x1822f8: 0x922402b4  lbu         $a0, 0x2B4($s1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1822F8u));
        // 0x1822fc: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        // 0x182300: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x182304: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x182308: 0x10850031  beq         $a0, $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x182308u;
    {
        const bool branch_taken_0x182308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x18230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182308u;
        // 0x18230c: 0xae220250  sw          $v0, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x18230cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182308) {
            ctx->pc = 0x1823D0u;
            goto label_1823d0;
        }
    }
    // 0x182310: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182314: 0x240afff7  addiu       $t2, $zero, -0x9
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x182318: 0x2409ffef  addiu       $t1, $zero, -0x11
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x18231c: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182320: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x182320u));
    // 0x182324: 0x0  nop
    // NOP
label_182328:
    // 0x182328: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18232c: 0xe8102a  slt         $v0, $a3, $t0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x182330: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182330u;
    {
        const bool branch_taken_0x182330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182330u;
        // 0x182334: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x182334u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182330) {
            ctx->pc = 0x182340u;
            goto label_182340;
        }
    }
    ctx->pc = 0x182338u;
    {
        uint64_t bb_r2 = 0;
        // 0x182338: 0xa3102a  slt         $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x18233c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_182340:
    // 0x182340: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x182340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x182344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x182344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x182348: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x182344) {
            ctx->pc = 0x18235Cu;
            goto label_18235c;
        }
    }
    ctx->pc = 0x18234Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x18234c: 0x8e230278  lw          $v1, 0x278($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 632), ctx->pc = 0x18234Cu)))));
        // 0x182350: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x182354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x182354u;
    {
        const bool branch_taken_0x182354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182354u;
        // 0x182358: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x182358u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182354) {
            ctx->pc = 0x182360u;
            goto label_182360;
        }
    }
label_18235c:
    // 0x18235c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18235cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182360:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x182360: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x182360u)))));
        // 0x182364: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x182368: 0xe8182a  slt         $v1, $a3, $t0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        // 0x18236c: 0x4a1024  and         $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 10)));
        // 0x182370: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x182370u);
        // 0x182374: 0x922202b4  lbu         $v0, 0x2B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x182374u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x182378: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x182378u;
    {
        const bool branch_taken_0x182378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182378u;
        // 0x18237c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x18237cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182378) {
            ctx->pc = 0x182388u;
            goto label_182388;
        }
    }
    ctx->pc = 0x182380u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x182380: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x182384: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_182388:
    // 0x182388: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x182388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x18238c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x18238c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x182390: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x18238c) {
            ctx->pc = 0x1823A4u;
            goto label_1823a4;
        }
    }
    ctx->pc = 0x182394u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x182394: 0x8e230278  lw          $v1, 0x278($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 632), ctx->pc = 0x182394u)))));
        // 0x182398: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x18239c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18239cu;
    {
        const bool branch_taken_0x18239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1823A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18239Cu;
        // 0x1823a0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1823a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18239c) {
            ctx->pc = 0x1823A8u;
            goto label_1823a8;
        }
    }
label_1823a4:
    // 0x1823a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1823a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1823a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1823a8: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 340), ctx->pc = 0x1823A8u)))));
        // 0x1823ac: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x1823b0: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x1823b4: 0x28a30006  slti        $v1, $a1, 0x6
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)6) ? 1 : 0);
        // 0x1823b8: 0x491024  and         $v0, $v0, $t1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 9)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1823bc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1823bcu;
    {
        const bool branch_taken_0x1823bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1823C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823BCu;
        // 0x1823c0: 0xac820154  sw          $v0, 0x154($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x1823c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823bc) {
            ctx->pc = 0x1823D0u;
            goto label_1823d0;
        }
    }
    // 0x1823c4: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1823c4u));
    // 0x1823c8: 0x5445ffd7  bnel        $v0, $a1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1823c8u;
    {
        const bool branch_taken_0x1823c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1823c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1823C8u;
            // 0x1823cc: 0x922302b4  lbu         $v1, 0x2B4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1823ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182328;
        }
    }
label_1823d0:
    // 0x1823d0: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x1823D8u);
    // 0x1823d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x1823d8u)) {
        return;
    }
    ctx->pc = 0x1823D8u;
label_1823d8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1823d8: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x1823D8u));
        // 0x1823dc: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1823DCu);
        // 0x1823e0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1823e4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1823e8: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1823E8u);
        // 0x1823ec: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1823ECu);
        // 0x1823f0: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1823F0u);
        // 0x1823f4: 0xe641000c  swc1        $f1, 0xC($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1823F4u); }
        // 0x1823f8: 0x3c013c23  lui         $at, 0x3C23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15395 << 16)))));
        // 0x1823fc: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x182400: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x182404: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x182404u));
        // 0x182408: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x18240c: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x182410: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x182414: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x182414u);
        // 0x182418: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x182418u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x18241c: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x182420: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x182424: 0x3421cccc  ori         $at, $at, 0xCCCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52428));
        // 0x182428: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x18242c: 0x922202b4  lbu         $v0, 0x2B4($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x18242Cu));
        // 0x182430: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x182434: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x182434u;
    {
        const bool branch_taken_0x182434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x182438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182434u;
        // 0x182438: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x182438u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182434) {
            ctx->pc = 0x18246Cu;
            goto label_18246c;
        }
    }
    // 0x18243c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_182440:
    // 0x182440: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182444: 0x27a60010  addiu       $a2, $sp, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x182448: 0xc060810  jal         func_182040
    SET_GPR_U32(ctx, 31, 0x182450u);
    // 0x18244c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00182040_0x182040, 0x182040u, 0x182450u)) {
        return;
    }
    ctx->pc = 0x182450u;
label_182450:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x182450: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x182454: 0x2a020006  slti        $v0, $s0, 0x6
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x182458: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x182458u;
    {
        const bool branch_taken_0x182458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x182458) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182458u;
            // 0x18245c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x18245cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182470u;
            goto label_182470;
        }
    }
    // 0x182460: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x182460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x182460u));
    // 0x182464: 0x1450fff6  bne         $v0, $s0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x182464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x182468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x182464) {
            ctx->pc = 0x182440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182440;
        }
    }
label_18246c:
    // 0x18246c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x18246cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x18246cu));
label_182470:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x182470: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x182470u));
        // 0x182474: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x182474u));
        // 0x182478: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x182478u));
    }
    // 0x18247c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x182480: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18247Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x182484: 0x0  nop
    // NOP
    ctx->pc = 0x182488u;
}