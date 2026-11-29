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

// Function: func_003288E0
// Address: 0x3288e0 - 0x328b88
void func_003288E0_0x3288e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003288E0_0x3288e0");
#endif

    if (__builtin_expect(ctx->pc != 0x3288e0u, 0)) {
        switch (ctx->pc) {
            case 0x328948u: goto label_328948;
            case 0x328950u: goto label_328950;
            case 0x32895cu: goto label_32895c;
            case 0x328964u: goto label_328964;
            case 0x32898cu: goto label_32898c;
            case 0x3289a8u: goto label_3289a8;
            case 0x3289c0u: goto label_3289c0;
            case 0x328a00u: goto label_328a00;
            case 0x328a2cu: goto label_328a2c;
            case 0x328a34u: goto label_328a34;
            case 0x328a4cu: goto label_328a4c;
            case 0x328a60u: goto label_328a60;
            case 0x328ac0u: goto label_328ac0;
            case 0x328accu: goto label_328acc;
            case 0x328ae8u: goto label_328ae8;
            case 0x328afcu: goto label_328afc;
            case 0x328b18u: goto label_328b18;
            default: break;
        }
    }

    ctx->pc = 0x3288e0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3288e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3288e4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3288E4u);
        // 0x3288e8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3288ec: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3288ECu);
        // 0x3288f0: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3288F0u);
        // 0x3288f4: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3288F4u);
        // 0x3288f8: 0x82020002  lb          $v0, 0x2($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3288F8u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3288fc: 0x5440008b  bnel        $v0, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x3288fcu;
    {
        const bool branch_taken_0x3288fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3288fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3288FCu;
            // 0x328900: 0x82030001  lb          $v1, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1), 0x328900u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B2Cu;
            goto label_328b2c;
        }
    }
    // 0x328904: 0x82030048  lb          $v1, 0x48($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 72), 0x328904u));
    // 0x328908: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32890c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32890cu;
    {
        const bool branch_taken_0x32890c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32890c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32890Cu;
            // 0x328910: 0x82030046  lb          $v1, 0x46($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 70), 0x328910u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32892Cu;
            goto label_32892c;
        }
    }
    // 0x328914: 0x82020047  lb          $v0, 0x47($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 71), 0x328914u));
    // 0x328918: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x328918u;
    {
        const bool branch_taken_0x328918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328918u;
        // 0x32891c: 0xa2000048  sb          $zero, 0x48($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0), 0x32891cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328918) {
            ctx->pc = 0x328924u;
            goto label_328924;
        }
    }
    // 0x328920: 0xa2030001  sb          $v1, 0x1($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3), 0x328920u);
label_328924:
    // 0x328924: 0x82030046  lb          $v1, 0x46($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 70), 0x328924u));
    // 0x328928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32892c:
    // 0x32892c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x32892c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32892c) {
            ctx->pc = 0x32895Cu;
            goto label_32895c;
        }
    }
    // 0x328934: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x328934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x328934u));
    // 0x328938: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x328938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328938) {
            ctx->pc = 0x328948u;
            goto label_328948;
        }
    }
    // 0x328940: 0xc0cc2b4  jal         func_330AD0
    SET_GPR_U32(ctx, 31, 0x328948u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328940u;
    // 0x328944: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0), 0x328944u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330AD0_0x330ad0, 0x330ad0u, 0x328948u)) {
        return;
    }
label_328948:
    // 0x328948: 0xc0ca40a  jal         func_329028
    SET_GPR_U32(ctx, 31, 0x328950u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E678_9028_0x329028, 0x329028u, 0x328950u)) {
        return;
    }
label_328950:
    // 0x328950: 0xa2000046  sb          $zero, 0x46($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 0), 0x328950u);
    // 0x328954: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x32895Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328954u;
    // 0x328958: 0xa2000049  sb          $zero, 0x49($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0), 0x328958u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x32895cu)) {
        return;
    }
label_32895c:
    // 0x32895c: 0xc0ca40a  jal         func_329028
    SET_GPR_U32(ctx, 31, 0x328964u);
    // 0x328960: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E678_9028_0x329028, 0x329028u, 0x328964u)) {
        return;
    }
label_328964:
    // 0x328964: 0x82040045  lb          $a0, 0x45($s0)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 69), 0x328964u));
    // 0x328968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32896c: 0x14820068  bne         $a0, $v0, . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x32896c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x32896c) {
            ctx->pc = 0x328B10u;
            goto label_328b10;
        }
    }
    // 0x328974: 0x82020049  lb          $v0, 0x49($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 73), 0x328974u));
    // 0x328978: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x328978u;
    {
        const bool branch_taken_0x328978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328978u;
        // 0x32897c: 0x92030049  lbu         $v1, 0x49($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 73), 0x32897cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328978) {
            ctx->pc = 0x3289DCu;
            goto label_3289dc;
        }
    }
    // 0x328980: 0xa2040049  sb          $a0, 0x49($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 4), 0x328980u);
    // 0x328984: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x32898Cu);
    // 0x328988: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x32898cu)) {
        return;
    }
label_32898c:
    // 0x32898c: 0x8e020008  lw          $v0, 0x8($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x32898cu));
    // 0x328990: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x328990u;
    {
        const bool branch_taken_0x328990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328990) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328990u;
            // 0x328994: 0x92030049  lbu         $v1, 0x49($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 73), 0x328994u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3289DCu;
            goto label_3289dc;
        }
    }
    // 0x328998: 0x8e040050  lw          $a0, 0x50($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x328998u));
    // 0x32899c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3289a0: 0xc0cc1e0  jal         func_330780
    SET_GPR_U32(ctx, 31, 0x3289A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3289A0u;
    // 0x3289a4: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x3289a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330780_0x330780, 0x330780u, 0x3289a8u)) {
        return;
    }
label_3289a8:
    // 0x3289a8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3289a8u;
    {
        const bool branch_taken_0x3289a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3289ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289A8u;
        // 0x3289ac: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x3289acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3289a8) {
            ctx->pc = 0x3289D8u;
            goto label_3289d8;
        }
    }
    // 0x3289b0: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x3289b4: 0x8e050050  lw          $a1, 0x50($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x3289b4u));
    // 0x3289b8: 0xc0cfc6a  jal         func_33F1A8
    SET_GPR_U32(ctx, 31, 0x3289C0u);
    // 0x3289bc: 0x24841ed0  addiu       $a0, $a0, 0x1ED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7888));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F1A8_0x33f1a8, 0x33f1a8u, 0x3289c0u)) {
        return;
    }
    ctx->pc = 0x3289C0u;
label_3289c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3289c0: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x3289c4: 0xa2020001  sb          $v0, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3289C4u);
        // 0x3289c8: 0xa2000045  sb          $zero, 0x45($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 69), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3289C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3289cc: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x3289ccu;
    {
        const bool branch_taken_0x3289cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3289D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289CCu;
        // 0x3289d0: 0xa2000049  sb          $zero, 0x49($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0), 0x3289d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3289cc) {
            ctx->pc = 0x328B70u;
            goto label_328b70;
        }
    }
    // 0x3289d4: 0x0  nop
    // NOP
label_3289d8:
    // 0x3289d8: 0x92030049  lbu         $v1, 0x49($s0)
    ctx->pc = 0x3289d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 73), 0x3289d8u));
label_3289dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3289dc: 0x31600  sll         $v0, $v1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24)))));
        // 0x3289e0: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3289e4: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3289e8: 0x5443004c  bnel        $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x3289e8u;
    {
        const bool branch_taken_0x3289e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3289e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3289E8u;
            // 0x3289ec: 0x82030047  lb          $v1, 0x47($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 71), 0x3289ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B1Cu;
            goto label_328b1c;
        }
    }
    // 0x3289f0: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3289f0u;
    {
        const bool branch_taken_0x3289f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3289f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3289F0u;
            // 0x3289f4: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 68), 0x3289f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328A04u;
            goto label_328a04;
        }
    }
    // 0x3289f8: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x328A00u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x328a00u)) {
        return;
    }
label_328a00:
    // 0x328a00: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x328a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 68), 0x328a00u));
label_328a04:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x328a04: 0x3c0300ff  lui         $v1, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x328a08: 0x3463ff00  ori         $v1, $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65280));
        // 0x328a0c: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x328a10: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x328a14: 0x34840100  ori         $a0, $a0, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x328a18: 0x10440055  beq         $v0, $a0, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x328a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x328a1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x328a18) {
            ctx->pc = 0x328B70u;
            goto label_328b70;
        }
    }
    // 0x328a20: 0x8e040008  lw          $a0, 0x8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x328a20u));
    // 0x328a24: 0xc0cc2ec  jal         func_330BB0
    SET_GPR_U32(ctx, 31, 0x328A2Cu);
    // 0x328a28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330BB0_0x330bb0, 0x330bb0u, 0x328a2cu)) {
        return;
    }
label_328a2c:
    // 0x328a2c: 0xc0cc2d2  jal         func_330B48
    SET_GPR_U32(ctx, 31, 0x328A34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A2Cu;
    // 0x328a30: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x328a30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330B48_0x330b48, 0x330b48u, 0x328a34u)) {
        return;
    }
    ctx->pc = 0x328A34u;
label_328a34:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x328a34: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328a38: 0x8e020054  lw          $v0, 0x54($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), ctx->pc = 0x328A38u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x328a3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x328a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x328a40: 0x1192c0  sll         $s2, $s1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
        if (branch_taken_0x328a3c) {
            ctx->pc = 0x328A50u;
            goto label_328a50;
        }
    }
    // 0x328a44: 0xc0cc356  jal         func_330D58
    SET_GPR_U32(ctx, 31, 0x328A4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A44u;
    // 0x328a48: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x328a48u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330D58_0x330d58, 0x330d58u, 0x328a4cu)) {
        return;
    }
label_328a4c:
    // 0x328a4c: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_328a50:
    // 0x328a50: 0x8e040008  lw          $a0, 0x8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x328a50u));
    // 0x328a54: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a58: 0xc0cc2ec  jal         func_330BB0
    SET_GPR_U32(ctx, 31, 0x328A60u);
    // 0x328a5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330BB0_0x330bb0, 0x330bb0u, 0x328a60u)) {
        return;
    }
    ctx->pc = 0x328A60u;
label_328a60:
    {
        uint64_t bb_r2 = 0;
        // 0x328a60: 0x8e030010  lw          $v1, 0x10($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x328A60u));
        // 0x328a64: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x328a68: 0x3442f800  ori         $v0, $v0, 0xF800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)63488));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x328a6c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x328a6cu;
    {
        const bool branch_taken_0x328a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x328a6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328A6Cu;
            // 0x328a70: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x328a70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328A80u;
            goto label_328a80;
        }
    }
    ctx->pc = 0x328A74u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x328a74: 0xae120010  sw          $s2, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 18), ctx->pc = 0x328A74u);
        // 0x328a78: 0xae110014  sw          $s1, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), GPR_U32(ctx, 17), ctx->pc = 0x328A78u);
        // 0x328a7c: 0x8e03000c  lw          $v1, 0xC($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x328A7Cu));
    }
label_328a80:
    // 0x328a80: 0x223102a  slt         $v0, $s1, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x328a84: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x328a84u;
    {
        const bool branch_taken_0x328a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x328a84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328A84u;
            // 0x328a88: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x328a88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328A98u;
            goto label_328a98;
        }
    }
    ctx->pc = 0x328A8Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x328a8c: 0xae11000c  sw          $s1, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r17), ctx->pc = 0x328A8Cu);
        // 0x328a90: 0x220182d  daddu       $v1, $s1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328a94: 0x8e020014  lw          $v0, 0x14($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x328A94u));
    }
label_328a98:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x328a98: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x328a9c: 0x222102a  slt         $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x328aa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x328aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x328aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x328aa0) {
            ctx->pc = 0x328AB8u;
            goto label_328ab8;
        }
    }
    ctx->pc = 0x328AA8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x328aa8: 0x2231023  subu        $v0, $s1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r3))))));
        // 0x328aac: 0x21ac0  sll         $v1, $v0, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x328ab0: 0xae020014  sw          $v0, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328AB0u);
        // 0x328ab4: 0xae030010  sw          $v1, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328AB4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_328ab8:
    // 0x328ab8: 0xc0ca036  jal         func_3280D8
    SET_GPR_U32(ctx, 31, 0x328AC0u);
    // 0x328abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003280D8_0x3280d8, 0x3280d8u, 0x328ac0u)) {
        return;
    }
label_328ac0:
    // 0x328ac0: 0xa2000045  sb          $zero, 0x45($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 0), 0x328ac0u);
    // 0x328ac4: 0xc0cc33c  jal         func_330CF0
    SET_GPR_U32(ctx, 31, 0x328ACCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328AC4u;
    // 0x328ac8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x328ac8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330CF0_0x330cf0, 0x330cf0u, 0x328accu)) {
        return;
    }
label_328acc:
    // 0x328acc: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x328ad0: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x328ad0u;
    {
        const bool branch_taken_0x328ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x328ad0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328AD0u;
            // 0x328ad4: 0x82030047  lb          $v1, 0x47($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 71), 0x328ad4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B1Cu;
            goto label_328b1c;
        }
    }
    // 0x328ad8: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x328adc: 0x8e050050  lw          $a1, 0x50($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x328adcu));
    // 0x328ae0: 0xc0cfc6a  jal         func_33F1A8
    SET_GPR_U32(ctx, 31, 0x328AE8u);
    // 0x328ae4: 0x24841f00  addiu       $a0, $a0, 0x1F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7936));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F1A8_0x33f1a8, 0x33f1a8u, 0x328ae8u)) {
        return;
    }
label_328ae8:
    // 0x328ae8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x328ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x328ae8u));
    // 0x328aec: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x328aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x328af0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x328aec) {
            ctx->pc = 0x328B00u;
            goto label_328b00;
        }
    }
    // 0x328af4: 0xc0cc2b4  jal         func_330AD0
    SET_GPR_U32(ctx, 31, 0x328AFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328AF4u;
    // 0x328af8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0), 0x328af8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330AD0_0x330ad0, 0x330ad0u, 0x328afcu)) {
        return;
    }
label_328afc:
    // 0x328afc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x328afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_328b00:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x328b00: 0xa2000045  sb          $zero, 0x45($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 69), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x328B00u);
        // 0x328b04: 0xa2020001  sb          $v0, 0x1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x328B04u);
    }
    // 0x328b08: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x328b08u;
    {
        const bool branch_taken_0x328b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B08u;
        // 0x328b0c: 0xa2000049  sb          $zero, 0x49($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0), 0x328b0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328b08) {
            ctx->pc = 0x328B70u;
            goto label_328b70;
        }
    }
label_328b10:
    // 0x328b10: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x328B18u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x328b18u)) {
        return;
    }
label_328b18:
    // 0x328b18: 0x82030047  lb          $v1, 0x47($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 71), 0x328b18u));
label_328b1c:
    // 0x328b1c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328b20: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x328b20u;
    {
        const bool branch_taken_0x328b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x328b20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328B20u;
            // 0x328b24: 0xa2000047  sb          $zero, 0x47($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 0), 0x328b24u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B28u;
            goto label_328b28;
        }
    }
label_328b28:
    // 0x328b28: 0x82030001  lb          $v1, 0x1($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1), 0x328b28u));
label_328b2c:
    // 0x328b2c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x328b30: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x328b30u;
    {
        const bool branch_taken_0x328b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x328b30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328B30u;
            // 0x328b34: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x328b34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B74u;
            goto label_328b74;
        }
    }
    // 0x328b38: 0x82030049  lb          $v1, 0x49($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 73), 0x328b38u));
    // 0x328b3c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328b40: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x328b40u;
    {
        const bool branch_taken_0x328b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x328b40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328B40u;
            // 0x328b44: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x328b44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B74u;
            goto label_328b74;
        }
    }
    // 0x328b48: 0x82020045  lb          $v0, 0x45($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 69), 0x328b48u));
    // 0x328b4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x328b4cu;
    {
        const bool branch_taken_0x328b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328b4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328B4Cu;
            // 0x328b50: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x328b50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328B74u;
            goto label_328b74;
        }
    }
    ctx->pc = 0x328B54u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x328b54: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328b58: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x328B58u)));
        // 0x328b5c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x328B5Cu));
        // 0x328b60: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x328B60u));
        // 0x328b64: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x328B64u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x328b68: 0x80ca12e  j           func_3284B8
    // 0x328b6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x3284B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3284B8u, 0x328B68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_328b70:
    // 0x328b70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x328b70u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x328b70u));
label_328b74:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x328b74: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x328B74u));
        // 0x328b78: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x328B78u));
        // 0x328b7c: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x328B7Cu));
    }
    // 0x328b80: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x328b84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328B88u;
}