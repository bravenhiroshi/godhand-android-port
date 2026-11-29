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

// Function: func_001601D8
// Address: 0x1601d8 - 0x160b90
void func_001601D8_0x1601d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001601D8_0x1601d8");
#endif

    if (__builtin_expect(ctx->pc != 0x1601d8u, 0)) {
        switch (ctx->pc) {
            case 0x160204u: goto label_160204;
            case 0x1602a0u: goto label_1602a0;
            case 0x160308u: goto label_160308;
            case 0x160360u: goto label_160360;
            case 0x16036cu: goto label_16036c;
            case 0x160398u: goto label_160398;
            case 0x1603acu: goto label_1603ac;
            case 0x160414u: goto label_160414;
            case 0x16047cu: goto label_16047c;
            case 0x160490u: goto label_160490;
            case 0x160628u: goto label_160628;
            case 0x1606b8u: goto label_1606b8;
            case 0x1606c4u: goto label_1606c4;
            case 0x1606f8u: goto label_1606f8;
            case 0x16070cu: goto label_16070c;
            case 0x16077cu: goto label_16077c;
            case 0x1607ccu: goto label_1607cc;
            case 0x1607d8u: goto label_1607d8;
            case 0x1607ecu: goto label_1607ec;
            case 0x160848u: goto label_160848;
            case 0x1608c0u: goto label_1608c0;
            case 0x160900u: goto label_160900;
            case 0x160914u: goto label_160914;
            case 0x160968u: goto label_160968;
            case 0x1609a8u: goto label_1609a8;
            case 0x1609c8u: goto label_1609c8;
            case 0x1609f8u: goto label_1609f8;
            case 0x160a40u: goto label_160a40;
            case 0x160a7cu: goto label_160a7c;
            case 0x160aa8u: goto label_160aa8;
            case 0x160ae0u: goto label_160ae0;
            case 0x160ae8u: goto label_160ae8;
            case 0x160b0cu: goto label_160b0c;
            case 0x160b28u: goto label_160b28;
            case 0x160b40u: goto label_160b40;
            case 0x160b50u: goto label_160b50;
            case 0x160b78u: goto label_160b78;
            default: break;
        }
    }

    ctx->pc = 0x1601d8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1601d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1601dc: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1601e0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1601E0u);
        // 0x1601e4: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A2Cu));
        // 0x1601e8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1601ec: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1601ECu);
        // 0x1601f0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1601F0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1601f4: 0x4400260  bltz        $v0, . + 4 + (0x260 << 2)
    ctx->pc = 0x1601f4u;
    {
        const bool branch_taken_0x1601f4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601F4u;
        // 0x1601f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1601f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1601f4) {
            ctx->pc = 0x160B78u;
            goto label_160b78;
        }
    }
    // 0x1601fc: 0xc0584a2  jal         func_161288
    SET_GPR_U32(ctx, 31, 0x160204u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Call_func_0015FD18_Field_48_161288_0x161288, 0x161288u, 0x160204u)) {
        return;
    }
label_160204:
    // 0x160204: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160208: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x160208u;
    {
        const bool branch_taken_0x160208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x160208) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160208u;
            // 0x16020c: 0x86030050  lh          $v1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 80), 0x16020cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160220u;
            goto label_160220;
        }
    }
    // 0x160210: 0x92220058  lbu         $v0, 0x58($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 88), 0x160210u));
    // 0x160214: 0x54400259  bnel        $v0, $zero, . + 4 + (0x259 << 2)
    ctx->pc = 0x160214u;
    {
        const bool branch_taken_0x160214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160214) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160214u;
            // 0x160218: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x160218u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160B7Cu;
            goto label_160b7c;
        }
    }
    // 0x16021c: 0x86030050  lh          $v1, 0x50($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 80), 0x16021cu));
label_160220:
    // 0x160220: 0x2c620016  sltiu       $v0, $v1, 0x16
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x160224: 0x10400248  beqz        $v0, . + 4 + (0x248 << 2)
    ctx->pc = 0x160224u;
    {
        const bool branch_taken_0x160224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160224u;
        // 0x160228: 0x96050050  lhu         $a1, 0x50($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 80), 0x160228u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160224) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x16022Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x16022c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x160230: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x160234: 0x2442f0e0  addiu       $v0, $v0, -0xF20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963424)))));
        // 0x160238: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16023c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16023Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160240: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x160248u: goto label_160248;
            case 0x160334u: goto label_160334;
            case 0x1603B8u: goto label_1603b8;
            case 0x1603C0u: goto label_1603c0;
            case 0x160448u: goto label_160448;
            case 0x1605F0u: goto label_1605f0;
            case 0x160654u: goto label_160654;
            case 0x160704u: goto label_160704;
            case 0x160738u: goto label_160738;
            case 0x1607A8u: goto label_1607a8;
            case 0x16080Cu: goto label_16080c;
            case 0x160894u: goto label_160894;
            case 0x16090Cu: goto label_16090c;
            case 0x160924u: goto label_160924;
            case 0x16093Cu: goto label_16093c;
            case 0x1609C0u: goto label_1609c0;
            case 0x1609D8u: goto label_1609d8;
            case 0x160A14u: goto label_160a14;
            case 0x160ABCu: goto label_160abc;
            case 0x160AF8u: goto label_160af8;
            case 0x160B48u: goto label_160b48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160240u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x160248u;
label_160248:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x160248: 0x3c060074  lui         $a2, 0x74
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16024c: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x160250: 0x8cc27a78  lw          $v0, 0x7A78($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x160254: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x160258: 0x24c97a78  addiu       $t1, $a2, 0x7A78
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 31352));
        // 0x16025c: 0x3c082000  lui         $t0, 0x2000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x160260: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x160264: 0x3c071000  lui         $a3, 0x1000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x160268: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x16026c: 0x8d23000c  lw          $v1, 0xC($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x160270: 0x481025  or          $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r8));
        // 0x160274: 0x3c050800  lui         $a1, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x160278: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x16027c: 0x3c040004  lui         $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x160280: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        // 0x160284: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x160288: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x16028c: 0xad23000c  sw          $v1, 0xC($t1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x747A84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A84u, _value); } while (0);
        // 0x160290: 0xacc27a78  sw          $v0, 0x7A78($a2)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A78u, _value); } while (0);
        // 0x160294: 0x26030004  addiu       $v1, $s0, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4)))));
        // 0x160298: 0x24040008  addiu       $a0, $zero, 0x8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x16029c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_1602a0:
    // 0x1602a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1602a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1602a0u));
    // 0x1602a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1602a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1602a8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        if (branch_taken_0x1602a4) {
            ctx->pc = 0x1602BCu;
            goto label_1602bc;
        }
    }
    ctx->pc = 0x1602ACu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1602ac: 0xa040005d  sb          $zero, 0x5D($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 93), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1602ACu);
        // 0x1602b0: 0xa040005a  sb          $zero, 0x5A($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 90), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1602B0u);
        // 0x1602b4: 0xa040005b  sb          $zero, 0x5B($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 91), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1602B4u);
        // 0x1602b8: 0xa040005c  sb          $zero, 0x5C($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1602B8u);
    }
label_1602bc:
    // 0x1602bc: 0x481fff8  bgez        $a0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x1602bc = (GPR_S64(ctx, 4) >= 0);
        // 0x1602c0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        if (branch_taken_0x1602bc) {
            ctx->pc = 0x1602A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1602a0;
        }
    }
    ctx->pc = 0x1602C4u;
    {
        uint64_t bb_r2 = 0;
        // 0x1602c4: 0x92020edc  lbu         $v0, 0xEDC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 3804), ctx->pc = 0x1602C4u))));
        // 0x1602c8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1602cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1602cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1602d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1602cc) {
            ctx->pc = 0x1602DCu;
            goto label_1602dc;
        }
    }
    // 0x1602d4: 0x1000021b  b           . + 4 + (0x21B << 2)
    ctx->pc = 0x1602d4u;
    {
        const bool branch_taken_0x1602d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1602D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1602D4u;
        // 0x1602d8: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x1602d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1602d4) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
label_1602dc:
    // 0x1602dc: 0x92020ed4  lbu         $v0, 0xED4($s0)
    ctx->pc = 0x1602dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x1602dcu));
    // 0x1602e0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1602e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1602e4: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1602e0) {
            ctx->pc = 0x160314u;
            goto label_160314;
        }
    }
    // 0x1602e8: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x1602ec: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602f0: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1602f4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602f8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602fc: 0x3c09ff00  lui         $t1, 0xFF00
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x160300: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x160308u);
    // 0x160304: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x160308u)) {
        return;
    }
    ctx->pc = 0x160308u;
label_160308:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160308: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x160308u))));
        // 0x16030c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x160310: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160310u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160314:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x160314: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x160318: 0x9062001c  lbu         $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160318u))));
        // 0x16031c: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x160320: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160324: 0x10400208  beqz        $v0, . + 4 + (0x208 << 2)
    {
        const bool branch_taken_0x160324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x160328: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x160324) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x16032c: 0x10000205  b           . + 4 + (0x205 << 2)
    ctx->pc = 0x16032cu;
    {
        const bool branch_taken_0x16032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16032Cu;
        // 0x160330: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x160330u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16032c) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
label_160334:
    // 0x160334: 0x5220001e  beql        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x160334u;
    {
        const bool branch_taken_0x160334 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x160334) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160334u;
            // 0x160338: 0x96020050  lhu         $v0, 0x50($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 80), 0x160338u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1603B0u;
            goto label_1603b0;
        }
    }
    // 0x16033c: 0x8e030048  lw          $v1, 0x48($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x16033cu));
    // 0x160340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x160340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160344: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x160344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x160344) {
            ctx->pc = 0x160358u;
            goto label_160358;
        }
    }
    // 0x16034c: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x160350: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x160350u;
    {
        const bool branch_taken_0x160350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x160350) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160350u;
            // 0x160354: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 112), 0x160354u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160388u;
            goto label_160388;
        }
    }
label_160358:
    // 0x160358: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x160360u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x160360u)) {
        return;
    }
label_160360:
    // 0x160360: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160364: 0xc042e22  jal         func_10B888
    SET_GPR_U32(ctx, 31, 0x16036Cu);
    // 0x160368: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMode_0x10b888, 0x10b888u, 0x16036cu)) {
        return;
    }
    ctx->pc = 0x16036Cu;
label_16036c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x16036c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x160370: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x160374: 0x8c447a78  lw          $a0, 0x7A78($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x160378: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16037c: 0x832024  and         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r3));
        // 0x160380: 0xac447a78  sw          $a0, 0x7A78($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 31352), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x160380u);
        // 0x160384: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x160384u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_160388:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x160388: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), ctx->pc = 0x160388u));
        // 0x16038c: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), ctx->pc = 0x16038Cu));
    }
    // 0x160390: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x160398u);
        // 0x160394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x160390u, 0x160398u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160398u;
label_160398:
    {
        uint64_t bb_r2 = 0;
        // 0x160398: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x160398u)))));
        // 0x16039c: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16039Cu));
        // 0x1603a0: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1603A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1603a4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1603ACu);
        // 0x1603a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1603A4u, 0x1603ACu, "JALR")) {
            return;
        }
    }
label_1603ac:
    // 0x1603ac: 0x96020050  lhu         $v0, 0x50($s0)
    ctx->pc = 0x1603acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 80), 0x1603acu));
label_1603b0:
    // 0x1603b0: 0x100001e4  b           . + 4 + (0x1E4 << 2)
    {
        const bool branch_taken_0x1603b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1603b4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x1603b0) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1603B8u;
label_1603b8:
    // 0x1603b8: 0x100001e2  b           . + 4 + (0x1E2 << 2)
    {
        const bool branch_taken_0x1603b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1603bc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x1603b8) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1603C0u;
label_1603c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1603c0: 0xde020ed8  ld          $v0, 0xED8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 3800), ctx->pc = 0x1603C0u)));
        // 0x1603c4: 0x34038200  ori         $v1, $zero, 0x8200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33280));
        // 0x1603c8: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x1603cc: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x1603d0: 0x424b8  dsll        $a0, $a0, 18
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 18));
        // 0x1603d4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1603d8: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1603d8u;
    {
        const bool branch_taken_0x1603d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1603d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1603D8u;
            // 0x1603dc: 0x92020ed4  lbu         $v0, 0xED4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x1603dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1603ECu;
            goto label_1603ec;
        }
    }
    // 0x1603e0: 0x24020005  addiu       $v0, $zero, 0x5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1603e4: 0x100001d7  b           . + 4 + (0x1D7 << 2)
    ctx->pc = 0x1603e4u;
    {
        const bool branch_taken_0x1603e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1603E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1603E4u;
        // 0x1603e8: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x1603e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1603e4) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1603ECu;
label_1603ec:
    // 0x1603ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1603ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1603f0: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1603ec) {
            ctx->pc = 0x160420u;
            goto label_160420;
        }
    }
    // 0x1603f4: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x1603f8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1603fc: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x160400: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160404: 0x3c08ff00  lui         $t0, 0xFF00
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
    // 0x160408: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16040c: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x160414u);
    // 0x160410: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x160414u)) {
        return;
    }
    ctx->pc = 0x160414u;
label_160414:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160414: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x160414u))));
        // 0x160418: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x16041c: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16041Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160420:
    {
        uint64_t bb_r3 = 0;
        // 0x160420: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x160424: 0x9062001c  lbu         $v0, 0x1C($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160424u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160428: 0x144001c7  bnez        $v0, . + 4 + (0x1C7 << 2)
    {
        const bool branch_taken_0x160428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16042c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x160428) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160430u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160430: 0x92030edc  lbu         $v1, 0xEDC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3804), ctx->pc = 0x160430u))));
        // 0x160434: 0xa6020050  sh          $v0, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160434u);
        // 0x160438: 0x3063007f  andi        $v1, $v1, 0x7F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)127));
        // 0x16043c: 0xa2000ed4  sb          $zero, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16043Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160440: 0x100001c1  b           . + 4 + (0x1C1 << 2)
    ctx->pc = 0x160440u;
    {
        const bool branch_taken_0x160440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160440u;
        // 0x160444: 0xa2030edc  sb          $v1, 0xEDC($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3804), (uint8_t)GPR_U32(ctx, 3), 0x160444u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160440) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160448u;
label_160448:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x160448: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x16044c: 0x3c040010  lui         $a0, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x160450: 0x8c437a7c  lw          $v1, 0x7A7C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A7Cu)))));
        // 0x160454: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x160458: 0x146001bb  bnez        $v1, . + 4 + (0x1BB << 2)
    {
        const bool branch_taken_0x160458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x16045c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x160458) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160460u;
    // 0x160460: 0x122001b9  beqz        $s1, . + 4 + (0x1B9 << 2)
    {
        const bool branch_taken_0x160460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x160460) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160468u;
    {
        uint64_t bb_r2 = 0;
        // 0x160468: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x160468u)))));
        // 0x16046c: 0x84440028  lh          $a0, 0x28($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16046Cu));
        // 0x160470: 0x8c43002c  lw          $v1, 0x2C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160470u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160474: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16047Cu);
        // 0x160478: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x160474u, 0x16047Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16047Cu;
label_16047c:
    {
        uint64_t bb_r2 = 0;
        // 0x16047c: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x16047Cu)))));
        // 0x160480: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160480u));
        // 0x160484: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160484u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160488: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x160490u);
        // 0x16048c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x160488u, 0x160490u, "JALR")) {
            return;
        }
    }
label_160490:
    // 0x160490: 0x8e230060  lw          $v1, 0x60($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 96), 0x160490u));
    // 0x160494: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x160494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160498: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x160498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        // 0x16049c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        if (branch_taken_0x160498) {
            ctx->pc = 0x1604A8u;
            goto label_1604a8;
        }
    }
    ctx->pc = 0x1604A0u;
    // 0x1604a0: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    {
        const bool branch_taken_0x1604a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1604a4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1604a0) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1604A8u;
label_1604a8:
    // 0x1604a8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1604a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x1604ac: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1604a8) {
            ctx->pc = 0x1604BCu;
            goto label_1604bc;
        }
    }
    // 0x1604b0: 0x24020011  addiu       $v0, $zero, 0x11
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1604b4: 0x100001a3  b           . + 4 + (0x1A3 << 2)
    ctx->pc = 0x1604b4u;
    {
        const bool branch_taken_0x1604b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604B4u;
        // 0x1604b8: 0xae03004c  sw          $v1, 0x4C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3), 0x1604b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604b4) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1604BCu;
label_1604bc:
    // 0x1604bc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1604bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1604c0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x1604bc) {
            ctx->pc = 0x1604D0u;
            goto label_1604d0;
        }
    }
    // 0x1604c4: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1604c8: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x1604c8u;
    {
        const bool branch_taken_0x1604c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604C8u;
        // 0x1604cc: 0xae03004c  sw          $v1, 0x4C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3), 0x1604ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604c8) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1604D0u;
label_1604d0:
    // 0x1604d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1604d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1604d4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1604d0) {
            ctx->pc = 0x1604E4u;
            goto label_1604e4;
        }
    }
    // 0x1604d8: 0xa6040050  sh          $a0, 0x50($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 4), 0x1604d8u);
    // 0x1604dc: 0x1000019a  b           . + 4 + (0x19A << 2)
    ctx->pc = 0x1604dcu;
    {
        const bool branch_taken_0x1604dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1604E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1604DCu;
        // 0x1604e0: 0xae03004c  sw          $v1, 0x4C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3), 0x1604e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1604dc) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_1604e4:
    // 0x1604e4: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1604e4u;
    {
        const bool branch_taken_0x1604e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1604e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1604E4u;
            // 0x1604e8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x1604e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160580u;
            goto label_160580;
        }
    }
    // 0x1604ec: 0x92020f15  lbu         $v0, 0xF15($s0)
    ctx->pc = 0x1604ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3861), 0x1604ecu));
    // 0x1604f0: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1604f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x1604f4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1604f0) {
            ctx->pc = 0x160500u;
            goto label_160500;
        }
    }
    ctx->pc = 0x1604F8u;
    // 0x1604f8: 0x10000192  b           . + 4 + (0x192 << 2)
    {
        const bool branch_taken_0x1604f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1604fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1604f8) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x160500u;
label_160500:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160500: 0x24030006  addiu       $v1, $zero, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x160504: 0xa2020f15  sb          $v0, 0xF15($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160504u);
        // 0x160508: 0x26050ee8  addiu       $a1, $s0, 0xEE8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3816)))));
        // 0x16050c: 0xa6030050  sh          $v1, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16050Cu);
        // 0x160510: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x160514: 0x92030f15  lbu         $v1, 0xF15($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160514u))));
        // 0x160518: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x16051c: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x160520: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x160524: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160524u)))));
        // 0x160528: 0xa31821  addu        $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x16052c: 0xae04004c  sw          $a0, 0x4C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 76), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16052Cu);
        // 0x160530: 0xac660000  sw          $a2, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160530u);
        // 0x160534: 0x92020f15  lbu         $v0, 0xF15($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160534u))));
        // 0x160538: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16053c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x16053cu;
    {
        const bool branch_taken_0x16053c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16053c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16053Cu;
            // 0x160540: 0x8e03004c  lw          $v1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x160540u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16056Cu;
            goto label_16056c;
        }
    }
    ctx->pc = 0x160544u;
    {
        uint64_t bb_r2 = 0;
        // 0x160544: 0x92020f15  lbu         $v0, 0xF15($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 3861), ctx->pc = 0x160544u))));
        // 0x160548: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x16054c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x160550: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x160554: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x160558: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160558u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16055c: 0x5064017a  beql        $v1, $a0, . + 4 + (0x17A << 2)
    ctx->pc = 0x16055cu;
    {
        const bool branch_taken_0x16055c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16055c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16055Cu;
            // 0x160560: 0xa2120c04  sb          $s2, 0xC04($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3076), (uint8_t)GPR_U32(ctx, 18), 0x160560u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160564u;
    // 0x160564: 0x10000178  b           . + 4 + (0x178 << 2)
    {
        const bool branch_taken_0x160564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160564) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_16056c:
    // 0x16056c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160570: 0x14620175  bne         $v1, $v0, . + 4 + (0x175 << 2)
    {
        const bool branch_taken_0x160570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x160574: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x160570) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x160578: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x160578u;
    {
        const bool branch_taken_0x160578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160578u;
        // 0x16057c: 0xa2020794  sb          $v0, 0x794($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1940), (uint8_t)GPR_U32(ctx, 2), 0x16057cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160578) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160580u;
label_160580:
    // 0x160580: 0x10640171  beq         $v1, $a0, . + 4 + (0x171 << 2)
    {
        const bool branch_taken_0x160580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x160584: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x160580) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160588u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x160588: 0x92020f15  lbu         $v0, 0xF15($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), ctx->pc = 0x160588u))));
        // 0x16058c: 0xa6030050  sh          $v1, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16058Cu);
        // 0x160590: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x160594: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x160598: 0xac440ee8  sw          $a0, 0xEE8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3816), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160598u);
        // 0x16059c: 0x92030f15  lbu         $v1, 0xF15($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16059Cu))));
        // 0x1605a0: 0x92240064  lbu         $a0, 0x64($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1605A0u))));
        // 0x1605a4: 0x2031821  addu        $v1, $s0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r3))))));
        // 0x1605a8: 0xa0640f0c  sb          $a0, 0xF0C($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 3852), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1605A8u);
        // 0x1605ac: 0x92020f15  lbu         $v0, 0xF15($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1605ACu))));
        // 0x1605b0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1605b4: 0xa2020f15  sb          $v0, 0xF15($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3861), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1605B4u);
        // 0x1605b8: 0x8e240060  lw          $a0, 0x60($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1605B8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1605bc: 0x10920006  beq         $a0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1605bcu;
    {
        const bool branch_taken_0x1605bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x1605C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1605BCu;
        // 0x1605c0: 0xae04004c  sw          $a0, 0x4C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 4), 0x1605c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1605bc) {
            ctx->pc = 0x1605D8u;
            goto label_1605d8;
        }
    }
    // 0x1605c4: 0x24020008  addiu       $v0, $zero, 0x8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1605c8: 0x5082015f  beql        $a0, $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x1605c8u;
    {
        const bool branch_taken_0x1605c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1605c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1605C8u;
            // 0x1605cc: 0xa2120c04  sb          $s2, 0xC04($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3076), (uint8_t)GPR_U32(ctx, 18), 0x1605ccu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x1605D0u;
    // 0x1605d0: 0x1000015d  b           . + 4 + (0x15D << 2)
    {
        const bool branch_taken_0x1605d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1605d0) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_1605d8:
    // 0x1605d8: 0x8e030048  lw          $v1, 0x48($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x1605d8u));
    // 0x1605dc: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1605e0: 0x50620159  beql        $v1, $v0, . + 4 + (0x159 << 2)
    ctx->pc = 0x1605e0u;
    {
        const bool branch_taken_0x1605e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1605e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1605E0u;
            // 0x1605e4: 0xa2040374  sb          $a0, 0x374($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 884), (uint8_t)GPR_U32(ctx, 4), 0x1605e4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x1605E8u;
    // 0x1605e8: 0x10000157  b           . + 4 + (0x157 << 2)
    {
        const bool branch_taken_0x1605e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1605e8) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x1605F0u;
label_1605f0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1605f0: 0x92020edc  lbu         $v0, 0xEDC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3804), ctx->pc = 0x1605F0u))));
        // 0x1605f4: 0x3c120074  lui         $s2, 0x74
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        // 0x1605f8: 0x92030ed4  lbu         $v1, 0xED4($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1605F8u));
        // 0x1605fc: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160600: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x160600u;
    {
        const bool branch_taken_0x160600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x160604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160600u;
        // 0x160604: 0xa2020edc  sb          $v0, 0xEDC($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3804), (uint8_t)GPR_U32(ctx, 2), 0x160604u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160600) {
            ctx->pc = 0x160634u;
            goto label_160634;
        }
    }
    // 0x160608: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x16060c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160610: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x160614: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160618: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16061c: 0x3c09ff00  lui         $t1, 0xFF00
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x160620: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x160628u);
    // 0x160624: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x160628u)) {
        return;
    }
    ctx->pc = 0x160628u;
label_160628:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160628: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x160628u))));
        // 0x16062c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x160630: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160630u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160634:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x160634: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x160638: 0x9062001c  lbu         $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160638u))));
        // 0x16063c: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x160640: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160644: 0x10400140  beqz        $v0, . + 4 + (0x140 << 2)
    {
        const bool branch_taken_0x160644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x160648: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x160644) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x16064c: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x16064cu;
    {
        const bool branch_taken_0x16064c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16064Cu;
        // 0x160650: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x160650u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16064c) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
label_160654:
    // 0x160654: 0x8e02004c  lw          $v0, 0x4C($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x160654u));
    // 0x160658: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x160658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16065c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x16065c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x160660: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x16065c) {
            ctx->pc = 0x160670u;
            goto label_160670;
        }
    }
    ctx->pc = 0x160664u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x160664: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 31268), ctx->pc = 0x160664u)))));
        // 0x160668: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x16066c: 0xac627a24  sw          $v0, 0x7A24($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 31268), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16066Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160670:
    // 0x160670: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x160670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x160674: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x160670) {
            ctx->pc = 0x1606F8u;
            goto label_1606f8;
        }
    }
    // 0x160678: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x160678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x160678u));
    // 0x16067c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x16067c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16067c) {
            ctx->pc = 0x1606B0u;
            goto label_1606b0;
        }
    }
    // 0x160684: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x160684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x160688: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x160688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16068c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x160688) {
            ctx->pc = 0x1606A0u;
            goto label_1606a0;
        }
    }
    ctx->pc = 0x160690u;
    // 0x160690: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x160690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x160690) {
            ctx->pc = 0x1606B0u;
            goto label_1606b0;
        }
    }
    ctx->pc = 0x160698u;
    // 0x160698: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x160698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16069c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x160698) {
            ctx->pc = 0x1606E0u;
            goto label_1606e0;
        }
    }
    ctx->pc = 0x1606A0u;
label_1606a0:
    // 0x1606a0: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1606a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x1606a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1606a0) {
            ctx->pc = 0x1606CCu;
            goto label_1606cc;
        }
    }
    // 0x1606a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1606a8u;
    {
        const bool branch_taken_0x1606a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1606ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606A8u;
        // 0x1606ac: 0xa6020050  sh          $v0, 0x50($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2), 0x1606acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1606a8) {
            ctx->pc = 0x1606E4u;
            goto label_1606e4;
        }
    }
label_1606b0:
    // 0x1606b0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1606B8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1606b8u)) {
        return;
    }
label_1606b8:
    // 0x1606b8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1606bc: 0xc042e22  jal         func_10B888
    SET_GPR_U32(ctx, 31, 0x1606C4u);
    // 0x1606c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMode_0x10b888, 0x10b888u, 0x1606c4u)) {
        return;
    }
    ctx->pc = 0x1606C4u;
label_1606c4:
    // 0x1606c4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1606c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1606c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1606c4) {
            ctx->pc = 0x1606E0u;
            goto label_1606e0;
        }
    }
    ctx->pc = 0x1606CCu;
label_1606cc:
    {
        uint64_t bb_r2 = 0;
        // 0x1606cc: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1606d0: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x1606d4: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1606d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1606d8u;
    {
        const bool branch_taken_0x1606d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1606DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606D8u;
        // 0x1606dc: 0xac627a24  sw          $v0, 0x7A24($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31268), GPR_U32(ctx, 2), 0x1606dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1606d8) {
            ctx->pc = 0x1606E4u;
            goto label_1606e4;
        }
    }
label_1606e0:
    // 0x1606e0: 0xa6020050  sh          $v0, 0x50($s0)
    ctx->pc = 0x1606e0u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2), 0x1606e0u);
label_1606e4:
    {
        uint64_t bb_r2 = 0;
        // 0x1606e4: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x1606E4u)))));
        // 0x1606e8: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1606E8u));
        // 0x1606ec: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1606ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1606f0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1606F8u);
        // 0x1606f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1606F0u, 0x1606F8u, "JALR")) {
            return;
        }
    }
label_1606f8:
    // 0x1606f8: 0x8e02004c  lw          $v0, 0x4C($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x1606f8u));
    // 0x1606fc: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x1606fcu;
    {
        const bool branch_taken_0x1606fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606FCu;
        // 0x160700: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2), 0x160700u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1606fc) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_160704:
    // 0x160704: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x16070Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x16070cu)) {
        return;
    }
    ctx->pc = 0x16070Cu;
label_16070c:
    {
        uint64_t bb_r3 = 0;
        // 0x16070c: 0x904302f6  lbu         $v1, 0x2F6($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 2), 758), ctx->pc = 0x16070Cu))));
        // 0x160710: 0x2c630002  sltiu       $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160714: 0x1060010c  beqz        $v1, . + 4 + (0x10C << 2)
    {
        const bool branch_taken_0x160714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x160718: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x160714) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x16071Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x16071c: 0x3c040074  lui         $a0, 0x74
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        // 0x160720: 0xa6020050  sh          $v0, 0x50($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x160720u);
        // 0x160724: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x160728: 0x8c827a78  lw          $v0, 0x7A78($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x16072c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160730: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x160730u;
    {
        const bool branch_taken_0x160730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160730u;
        // 0x160734: 0xac827a78  sw          $v0, 0x7A78($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 31352), GPR_U32(ctx, 2), 0x160734u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160730) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160738u;
label_160738:
    {
        uint64_t bb_r2 = 0;
        // 0x160738: 0x92020edc  lbu         $v0, 0xEDC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 3804), ctx->pc = 0x160738u))));
        // 0x16073c: 0x30420020  andi        $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x160740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x160744: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x160740) {
            ctx->pc = 0x160750u;
            goto label_160750;
        }
    }
    // 0x160748: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x160748u;
    {
        const bool branch_taken_0x160748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160748u;
        // 0x16074c: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x16074cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160748) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
label_160750:
    // 0x160750: 0x92020ed4  lbu         $v0, 0xED4($s0)
    ctx->pc = 0x160750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x160750u));
    // 0x160754: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x160754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x160758: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x160754) {
            ctx->pc = 0x160788u;
            goto label_160788;
        }
    }
    // 0x16075c: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x160760: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160764: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x160768: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16076c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160770: 0x3c09ff00  lui         $t1, 0xFF00
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x160774: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x16077Cu);
    // 0x160778: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x16077cu)) {
        return;
    }
    ctx->pc = 0x16077Cu;
label_16077c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x16077c: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x16077Cu))));
        // 0x160780: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x160784: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160784u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160788:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x160788: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x16078c: 0x9062001c  lbu         $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16078Cu))));
        // 0x160790: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x160794: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160798: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    {
        const bool branch_taken_0x160798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16079c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x160798) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x1607a0: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x1607a0u;
    {
        const bool branch_taken_0x1607a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607A0u;
        // 0x1607a4: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x1607a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1607a0) {
            ctx->pc = 0x160B44u;
            goto label_160b44;
        }
    }
    ctx->pc = 0x1607A8u;
label_1607a8:
    // 0x1607a8: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1607a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1607ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1607a8) {
            ctx->pc = 0x1607ECu;
            goto label_1607ec;
        }
    }
    // 0x1607b0: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x1607b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x1607b0u));
    // 0x1607b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1607b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1607b8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x1607b4) {
            ctx->pc = 0x1607C4u;
            goto label_1607c4;
        }
    }
    // 0x1607bc: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1607bcu;
    {
        const bool branch_taken_0x1607bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1607bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1607BCu;
            // 0x1607c0: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 112), 0x1607c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1607DCu;
            goto label_1607dc;
        }
    }
label_1607c4:
    // 0x1607c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1607CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1607ccu)) {
        return;
    }
label_1607cc:
    // 0x1607cc: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1607d0: 0xc042e22  jal         func_10B888
    SET_GPR_U32(ctx, 31, 0x1607D8u);
    // 0x1607d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMode_0x10b888, 0x10b888u, 0x1607d8u)) {
        return;
    }
label_1607d8:
    // 0x1607d8: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x1607d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 112), 0x1607d8u));
label_1607dc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1607dc: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), ctx->pc = 0x1607DCu));
        // 0x1607e0: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), ctx->pc = 0x1607E0u));
    }
    // 0x1607e4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1607ECu);
        // 0x1607e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1607E4u, 0x1607ECu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1607ECu;
label_1607ec:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1607ec: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x1607f0: 0x8e040ee4  lw          $a0, 0xEE4($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3812), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1607F0u)))));
        // 0x1607f4: 0xae030048  sw          $v1, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1607F4u);
        // 0x1607f8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1607fc: 0xac447a80  sw          $a0, 0x7A80($v0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r4)); ps2TraceGuestWrite(rdram, 0x747A80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A80u, _value); } while (0);
        // 0x160800: 0x24030015  addiu       $v1, $zero, 0x15
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 21)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x160804: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x160804u;
    {
        const bool branch_taken_0x160804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160804u;
        // 0x160808: 0xa6030050  sh          $v1, 0x50($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 3), 0x160808u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160804) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x16080Cu;
label_16080c:
    {
        uint64_t bb_r2 = 0;
        // 0x16080c: 0x92020edc  lbu         $v0, 0xEDC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 3804), ctx->pc = 0x16080Cu))));
        // 0x160810: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160814: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x160814u;
    {
        const bool branch_taken_0x160814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160814) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160814u;
            // 0x160818: 0xa6000050  sh          $zero, 0x50($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 0), 0x160818u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x160868u;
            goto label_160868;
        }
    }
    // 0x16081c: 0x92020ed4  lbu         $v0, 0xED4($s0)
    ctx->pc = 0x16081cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x16081cu));
    // 0x160820: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x160820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x160824: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x160820) {
            ctx->pc = 0x160854u;
            goto label_160854;
        }
    }
    // 0x160828: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x16082c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160830: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x160834: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160838: 0x3c08ff00  lui         $t0, 0xFF00
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
    // 0x16083c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160840: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x160848u);
    // 0x160844: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x160848u)) {
        return;
    }
    ctx->pc = 0x160848u;
label_160848:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160848: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x160848u))));
        // 0x16084c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x160850: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160850u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160854:
    {
        uint64_t bb_r3 = 0;
        // 0x160854: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x160858: 0x9062001c  lbu         $v0, 0x1C($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160858u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16085c: 0x104000ba  beqz        $v0, . + 4 + (0xBA << 2)
    {
        const bool branch_taken_0x16085c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16085c) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x160864: 0xa6000050  sh          $zero, 0x50($s0)
    ctx->pc = 0x160864u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 0), 0x160864u);
label_160868:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x160868: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x16086c: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x160870: 0x24857a84  addiu       $a1, $a0, 0x7A84
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 31364)))));
        // 0x160874: 0x8c827a84  lw          $v0, 0x7A84($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x160878: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16087c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x160880: 0xac827a84  sw          $v0, 0x7A84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 31364), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160880u);
        // 0x160884: 0x8e030ee0  lw          $v1, 0xEE0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 3808), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160884u)))));
        // 0x160888: 0xaca3fff4  sw          $v1, -0xC($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4294967284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x160888u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x16088c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x16088cu;
    {
        const bool branch_taken_0x16088c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16088Cu;
        // 0x160890: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x160890u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16088c) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_160894:
    // 0x160894: 0x92020ed4  lbu         $v0, 0xED4($s0)
    ctx->pc = 0x160894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x160894u));
    // 0x160898: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x160898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16089c: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x160898) {
            ctx->pc = 0x1608CCu;
            goto label_1608cc;
        }
    }
    // 0x1608a0: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x1608a4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1608a8: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1608ac: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1608b0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1608b4: 0x3c09ff00  lui         $t1, 0xFF00
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x1608b8: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x1608C0u);
    // 0x1608bc: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x1608c0u)) {
        return;
    }
    ctx->pc = 0x1608C0u;
label_1608c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1608c0: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x1608C0u))));
        // 0x1608c4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1608c8: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1608C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1608cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1608cc: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x1608d0: 0x9062001c  lbu         $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1608D0u))));
        // 0x1608d4: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1608d8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1608dc: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    {
        const bool branch_taken_0x1608dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608dc) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x1608e4: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1608e4u;
    {
        const bool branch_taken_0x1608e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1608E4u;
            // 0x1608e8: 0x8e03004c  lw          $v1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x1608e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160904u;
            goto label_160904;
        }
    }
    ctx->pc = 0x1608ECu;
    {
        uint64_t bb_r2 = 0;
        // 0x1608ec: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x1608ECu)))));
        // 0x1608f0: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1608F0u));
        // 0x1608f4: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1608F4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1608f8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x160900u);
        // 0x1608fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1608F8u, 0x160900u, "JALR")) {
            return;
        }
    }
label_160900:
    // 0x160900: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x160900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x160900u));
label_160904:
    // 0x160904: 0x1000002a  b           . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x160904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x160908: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x160904) {
            ctx->pc = 0x1609B0u;
            goto label_1609b0;
        }
    }
label_16090c:
    // 0x16090c: 0xc05839e  jal         func_160E78
    SET_GPR_U32(ctx, 31, 0x160914u);
    // 0x160910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00160E78_0x160e78, 0x160e78u, 0x160914u)) {
        return;
    }
    ctx->pc = 0x160914u;
label_160914:
    // 0x160914: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    {
        const bool branch_taken_0x160914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x160918: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x160914) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x16091c: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x16091cu;
    {
        const bool branch_taken_0x16091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16091Cu;
        // 0x160920: 0xa6020050  sh          $v0, 0x50($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2), 0x160920u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16091c) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160924u;
label_160924:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160924: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x160928: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x16092c: 0xa2030794  sb          $v1, 0x794($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1940), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16092Cu);
        // 0x160930: 0xa6020050  sh          $v0, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160930u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160934: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x160934u;
    {
        const bool branch_taken_0x160934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160934u;
        // 0x160938: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3), 0x160938u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160934) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_16093c:
    // 0x16093c: 0x92020ed4  lbu         $v0, 0xED4($s0)
    ctx->pc = 0x16093cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x16093cu));
    // 0x160940: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x160940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x160944: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x160940) {
            ctx->pc = 0x160974u;
            goto label_160974;
        }
    }
    // 0x160948: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x16094c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160950: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x160954: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160958: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16095c: 0x3c09ff00  lui         $t1, 0xFF00
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x160960: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x160968u);
    // 0x160964: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x160968u)) {
        return;
    }
    ctx->pc = 0x160968u;
label_160968:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160968: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x160968u))));
        // 0x16096c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x160970: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160970u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160974:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x160974: 0x26437470  addiu       $v1, $s2, 0x7470
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x160978: 0x9062001c  lbu         $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x160978u))));
        // 0x16097c: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x160980: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160984: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    {
        const bool branch_taken_0x160984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160984) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x16098c: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16098cu;
    {
        const bool branch_taken_0x16098c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x16098c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16098Cu;
            // 0x160990: 0x8e03004c  lw          $v1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x160990u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1609ACu;
            goto label_1609ac;
        }
    }
    ctx->pc = 0x160994u;
    {
        uint64_t bb_r2 = 0;
        // 0x160994: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x160994u)))));
        // 0x160998: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160998u));
        // 0x16099c: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16099Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1609a0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1609A8u);
        // 0x1609a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1609A0u, 0x1609A8u, "JALR")) {
            return;
        }
    }
label_1609a8:
    // 0x1609a8: 0x8e03004c  lw          $v1, 0x4C($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x1609a8u));
label_1609ac:
    // 0x1609ac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1609acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1609b0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1609b0: 0xa6020050  sh          $v0, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)GPR_U32(ctx, 2), ctx->pc = 0x1609B0u);
        // 0x1609b4: 0xae030048  sw          $v1, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), GPR_U32(ctx, 3), ctx->pc = 0x1609B4u);
    }
    // 0x1609b8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1609b8u;
    {
        const bool branch_taken_0x1609b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1609BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609B8u;
        // 0x1609bc: 0xa2000ed4  sb          $zero, 0xED4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 3796), (uint8_t)GPR_U32(ctx, 0), 0x1609bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1609b8) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
label_1609c0:
    // 0x1609c0: 0xc0583ce  jal         func_160F38
    SET_GPR_U32(ctx, 31, 0x1609C8u);
    // 0x1609c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00160F38_0x160f38, 0x160f38u, 0x1609c8u)) {
        return;
    }
    ctx->pc = 0x1609C8u;
label_1609c8:
    // 0x1609c8: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    {
        const bool branch_taken_0x1609c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1609cc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x1609c8) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x1609d0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1609d0u;
    {
        const bool branch_taken_0x1609d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1609D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609D0u;
        // 0x1609d4: 0xa6020050  sh          $v0, 0x50($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2), 0x1609d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1609d0) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x1609D8u;
label_1609d8:
    {
        uint64_t bb_r2 = 0;
        // 0x1609d8: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1609dc: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x1609e0: 0x211ba  dsrl        $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 6));
        // 0x1609e4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1609e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1609e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1609ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x1609e8) {
            ctx->pc = 0x160A0Cu;
            goto label_160a0c;
        }
    }
    // 0x1609f0: 0xc057fc4  jal         func_15FF10
    SET_GPR_U32(ctx, 31, 0x1609F8u);
    // 0x1609f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FF10_0x15ff10, 0x15ff10u, 0x1609f8u)) {
        return;
    }
label_1609f8:
    // 0x1609f8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609fc: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160a00: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x160a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160a04: 0x1000004c  b           . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x160a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x160a08: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x160a04) {
            ctx->pc = 0x160B38u;
            goto label_160b38;
        }
    }
label_160a0c:
    // 0x160a0c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x160a0cu;
    {
        const bool branch_taken_0x160a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A0Cu;
        // 0x160a10: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2), 0x160a10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a0c) {
            ctx->pc = 0x160B40u;
            goto label_160b40;
        }
    }
label_160a14:
    // 0x160a14: 0x92020ed4  lbu         $v0, 0xED4($s0)
    ctx->pc = 0x160a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3796), 0x160a14u));
    // 0x160a18: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x160a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x160a1c: 0x3c120074  lui         $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x160a18) {
            ctx->pc = 0x160A58u;
            goto label_160a58;
        }
    }
    // 0x160a20: 0x26447470  addiu       $a0, $s2, 0x7470
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29808));
    // 0x160a24: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160a28: 0x24060008  addiu       $a2, $zero, 0x8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x160a2c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160a30: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160a34: 0x3c09ff00  lui         $t1, 0xFF00
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x160a38: 0xc0c1c82  jal         func_307208
    SET_GPR_U32(ctx, 31, 0x160A40u);
    // 0x160a3c: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x160a40u)) {
        return;
    }
    ctx->pc = 0x160A40u;
label_160a40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160a40: 0x92020ed4  lbu         $v0, 0xED4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), ctx->pc = 0x160A40u))));
        // 0x160a44: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x160a48: 0x8c647aac  lw          $a0, 0x7AAC($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747AACu)))));
        // 0x160a4c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x160a50: 0xae040f18  sw          $a0, 0xF18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3864), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x160A50u);
        // 0x160a54: 0xa2020ed4  sb          $v0, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x160A54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_160a58:
    {
        uint64_t bb_r2 = 0;
        // 0x160a58: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x160a5c: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x160a60: 0x8c627a78  lw          $v0, 0x7A78($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x160a64: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160a68: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160a6c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160a70: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160a74: 0xc0c3970  jal         func_30E5C0
    SET_GPR_U32(ctx, 31, 0x160A7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160A74u;
    // 0x160a78: 0xac627a78  sw          $v0, 0x7A78($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31352), GPR_U32(ctx, 2), 0x160a78u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Set_bg_mode_0x30e5c0, 0x30e5c0u, 0x160a7cu)) {
        return;
    }
    ctx->pc = 0x160A7Cu;
label_160a7c:
    {
        uint64_t bb_r2 = 0;
        // 0x160a7c: 0x26427470  addiu       $v0, $s2, 0x7470
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 29808)))));
        // 0x160a80: 0x9043001c  lbu         $v1, 0x1C($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160A80u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160a84: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x160a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x160a84) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x160a8c: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x160a8cu;
    {
        const bool branch_taken_0x160a8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x160a8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160A8Cu;
            // 0x160a90: 0x8e03004c  lw          $v1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x160a90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160AACu;
            goto label_160aac;
        }
    }
    ctx->pc = 0x160A94u;
    {
        uint64_t bb_r2 = 0;
        // 0x160a94: 0x8e220070  lw          $v0, 0x70($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 112), ctx->pc = 0x160A94u)))));
        // 0x160a98: 0x84440018  lh          $a0, 0x18($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160A98u));
        // 0x160a9c: 0x8c43001c  lw          $v1, 0x1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160A9Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160aa0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x160AA8u);
        // 0x160aa4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x160AA0u, 0x160AA8u, "JALR")) {
            return;
        }
    }
label_160aa8:
    // 0x160aa8: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x160aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x160aa8u));
label_160aac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160aac: 0x24020012  addiu       $v0, $zero, 0x12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x160ab0: 0xa6020050  sh          $v0, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160AB0u);
        // 0x160ab4: 0xae030048  sw          $v1, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160AB4u);
        // 0x160ab8: 0xa2000ed4  sb          $zero, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x160AB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_160abc:
    {
        uint64_t bb_r2 = 0;
        // 0x160abc: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x160ac0: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x160ac4: 0x8c627a78  lw          $v0, 0x7A78($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x160ac8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160acc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160ad0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160ad4: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x160ad8: 0xc0c3970  jal         func_30E5C0
    SET_GPR_U32(ctx, 31, 0x160AE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160AD8u;
    // 0x160adc: 0xac627a78  sw          $v0, 0x7A78($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31352), GPR_U32(ctx, 2), 0x160adcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Set_bg_mode_0x30e5c0, 0x30e5c0u, 0x160ae0u)) {
        return;
    }
label_160ae0:
    // 0x160ae0: 0xc0583fc  jal         func_160FF0
    SET_GPR_U32(ctx, 31, 0x160AE8u);
    // 0x160ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00160FF0_0x160ff0, 0x160ff0u, 0x160ae8u)) {
        return;
    }
    ctx->pc = 0x160AE8u;
label_160ae8:
    // 0x160ae8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x160ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x160aec: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        if (branch_taken_0x160ae8) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    // 0x160af0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x160af0u;
    {
        const bool branch_taken_0x160af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AF0u;
        // 0x160af4: 0xa6020050  sh          $v0, 0x50($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2), 0x160af4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x160af0) {
            ctx->pc = 0x160B48u;
            goto label_160b48;
        }
    }
    ctx->pc = 0x160AF8u;
label_160af8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x160af8: 0x92050f18  lbu         $a1, 0xF18($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3864), ctx->pc = 0x160AF8u));
        // 0x160afc: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x160b00: 0x92060f19  lbu         $a2, 0xF19($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3865), ctx->pc = 0x160B00u));
    }
    // 0x160b04: 0xc0c3970  jal         func_30E5C0
    SET_GPR_U32(ctx, 31, 0x160B0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B04u;
    // 0x160b08: 0x92070f1a  lbu         $a3, 0xF1A($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 3866), 0x160b08u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Set_bg_mode_0x30e5c0, 0x30e5c0u, 0x160b0cu)) {
        return;
    }
    ctx->pc = 0x160B0Cu;
label_160b0c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x160b0c: 0x3c050074  lui         $a1, 0x74
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
        // 0x160b10: 0x2403bfff  addiu       $v1, $zero, -0x4001
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294950911)))));
        // 0x160b14: 0x8ca27a78  lw          $v0, 0x7A78($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x160b18: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x160b1c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160b20: 0xc057fc4  jal         func_15FF10
    SET_GPR_U32(ctx, 31, 0x160B28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B20u;
    // 0x160b24: 0xaca27a78  sw          $v0, 0x7A78($a1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 31352), GPR_U32(ctx, 2), 0x160b24u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FF10_0x15ff10, 0x15ff10u, 0x160b28u)) {
        return;
    }
label_160b28:
    // 0x160b28: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b2c: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x160b30: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160b34: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160b38:
    // 0x160b38: 0xc058008  jal         func_160020
    SET_GPR_U32(ctx, 31, 0x160B40u);
    if (!runtime->callDirectStatic(rdram, ctx, &cSubScr_SubScrOn_0x160020, 0x160020u, 0x160b40u)) {
        return;
    }
label_160b40:
    // 0x160b40: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_160b44:
    // 0x160b44: 0xa6020050  sh          $v0, 0x50($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2), 0x160b44u);
label_160b48:
    // 0x160b48: 0xc058312  jal         func_160C48
    SET_GPR_U32(ctx, 31, 0x160B50u);
    // 0x160b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FadeOverlay_tick_0x160c48, 0x160c48u, 0x160b50u)) {
        return;
    }
    ctx->pc = 0x160B50u;
label_160b50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x160b50: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x160b54: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x160b58: 0x3c030002  lui         $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x160b5c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x160b60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x160b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x160b64: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x160b60) {
            ctx->pc = 0x160B78u;
            goto label_160b78;
        }
    }
    // 0x160b68: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x160b6c: 0x8c442fb0  lw          $a0, 0x2FB0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12208), 0x160b6cu));
    // 0x160b70: 0xc0b1e14  jal         func_2C7850
    SET_GPR_U32(ctx, 31, 0x160B78u);
    // 0x160b74: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C7850_0x2c7850, 0x2c7850u, 0x160b78u)) {
        return;
    }
label_160b78:
    // 0x160b78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x160b78u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x160b78u));
label_160b7c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x160b7c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x160B7Cu));
        // 0x160b80: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x160B80u));
        // 0x160b84: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x160B84u));
    }
    // 0x160b88: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x160b8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160B90u;
}