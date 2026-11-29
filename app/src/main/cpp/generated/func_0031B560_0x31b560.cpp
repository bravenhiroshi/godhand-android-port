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

// Function: func_0031B560
// Address: 0x31b560 - 0x31bb08
void func_0031B560_0x31b560(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031B560_0x31b560");
#endif

    if (__builtin_expect(ctx->pc != 0x31b560u, 0)) {
        switch (ctx->pc) {
            case 0x31b594u: goto label_31b594;
            case 0x31b5bcu: goto label_31b5bc;
            case 0x31b68cu: goto label_31b68c;
            case 0x31b698u: goto label_31b698;
            case 0x31b71cu: goto label_31b71c;
            case 0x31b728u: goto label_31b728;
            case 0x31b92cu: goto label_31b92c;
            case 0x31b958u: goto label_31b958;
            case 0x31b9b0u: goto label_31b9b0;
            case 0x31b9bcu: goto label_31b9bc;
            case 0x31ba00u: goto label_31ba00;
            default: break;
        }
    }

    ctx->pc = 0x31b560u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x31b560: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x31b564: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B564u);
        // 0x31b568: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B568u);
        // 0x31b56c: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b570: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B570u);
        // 0x31b574: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b578: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b57c: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B57Cu);
        // 0x31b580: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31B580u);
        // 0x31b584: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31b588: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31b58c: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x31B594u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x31b590: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x31b594u)) {
        return;
    }
    ctx->pc = 0x31B594u;
label_31b594:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31b594: 0x26510100  addiu       $s1, $s2, 0x100
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
        // 0x31b598: 0x24020080  addiu       $v0, $zero, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 128)))));
        // 0x31b59c: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31b5a0: 0xa3a20007  sb          $v0, 0x7($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 7), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B5A0u);
        // 0x31b5a4: 0xa3a20004  sb          $v0, 0x4($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B5A4u);
        // 0x31b5a8: 0xa3a20005  sb          $v0, 0x5($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 5), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B5A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b5ac: 0x16630003  bne         $s3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31b5acu;
    {
        const bool branch_taken_0x31b5ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x31B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5ACu;
        // 0x31b5b0: 0xa3a20006  sb          $v0, 0x6($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 2), 0x31b5b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5ac) {
            ctx->pc = 0x31B5BCu;
            goto label_31b5bc;
        }
    }
    // 0x31b5b4: 0xc0c6f72  jal         func_31BDC8
    SET_GPR_U32(ctx, 31, 0x31B5BCu);
    // 0x31b5b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031BDC8_0x31bdc8, 0x31bdc8u, 0x31b5bcu)) {
        return;
    }
    ctx->pc = 0x31B5BCu;
label_31b5bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x31b5bc: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B5BCu)))));
        // 0x31b5c0: 0x26430480  addiu       $v1, $s2, 0x480
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
        // 0x31b5c4: 0x3a620002  xori        $v0, $s3, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r19 ^ (uint64_t)(uint16_t)2));
        // 0x31b5c8: 0x8e050010  lw          $a1, 0x10($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31B5C8u));
        // 0x31b5cc: 0x62880a  movz        $s1, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        // 0x31b5d0: 0xae040004  sw          $a0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31B5D0u);
        // 0x31b5d4: 0x3b3880a  movz        $s1, $sp, $s3
        if (bb_r19 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 29));
        // 0x31b5d8: 0x92220002  lbu         $v0, 0x2($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31B5D8u))));
        // 0x31b5dc: 0x92230003  lbu         $v1, 0x3($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31B5DCu));
        // 0x31b5e0: 0x21200  sll         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x31b5e4: 0x431825  or          $v1, $v0, $v1
        SET_GPR_U64(ctx, 3, bb_r2 | GPR_U64(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31b5e8: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x31b5e8u;
    {
        const bool branch_taken_0x31b5e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5E8u;
        // 0x31b5ec: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3), 0x31b5ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5e8) {
            ctx->pc = 0x31B674u;
            goto label_31b674;
        }
    }
    // 0x31b5f0: 0x3062a000  andi        $v0, $v1, 0xA000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)40960);
    // 0x31b5f4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x31b5f4u;
    {
        const bool branch_taken_0x31b5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b5f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B5F4u;
            // 0x31b5f8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x31b5f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B634u;
            goto label_31b634;
        }
    }
    ctx->pc = 0x31B5FCu;
    {
        uint64_t bb_r2 = 0;
        // 0x31b5fc: 0x92020062  lbu         $v0, 0x62($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 98), ctx->pc = 0x31B5FCu))));
        // 0x31b600: 0x2c4200b1  sltiu       $v0, $v0, 0xB1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)177) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b604: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x31b604u;
    {
        const bool branch_taken_0x31b604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b604) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B604u;
            // 0x31b608: 0x92020062  lbu         $v0, 0x62($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 98), 0x31b608u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B618u;
            goto label_31b618;
        }
    }
    ctx->pc = 0x31B60Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b60c: 0x34628000  ori         $v0, $v1, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768));
        // 0x31b610: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B610u);
        // 0x31b614: 0x92020062  lbu         $v0, 0x62($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 98), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B614u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b618:
    // 0x31b618: 0x2c420050  sltiu       $v0, $v0, 0x50
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x31b61c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b61cu;
    {
        const bool branch_taken_0x31b61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b61c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B61Cu;
            // 0x31b620: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x31b620u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B634u;
            goto label_31b634;
        }
    }
    ctx->pc = 0x31B624u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b624: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B624u)))));
        // 0x31b628: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x31b62c: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B62Cu);
        // 0x31b630: 0x8e030000  lw          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B630u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b634:
    // 0x31b634: 0x30625000  andi        $v0, $v1, 0x5000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)20480);
    // 0x31b638: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x31b638u;
    {
        const bool branch_taken_0x31b638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b638) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B638u;
            // 0x31b63c: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 4), 0x31b63cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B678u;
            goto label_31b678;
        }
    }
    ctx->pc = 0x31B640u;
    {
        uint64_t bb_r2 = 0;
        // 0x31b640: 0x92020063  lbu         $v0, 0x63($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 99), ctx->pc = 0x31B640u))));
        // 0x31b644: 0x2c4200b1  sltiu       $v0, $v0, 0xB1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)177) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b648: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x31b648u;
    {
        const bool branch_taken_0x31b648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b648) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B648u;
            // 0x31b64c: 0x92020063  lbu         $v0, 0x63($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 99), 0x31b64cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B65Cu;
            goto label_31b65c;
        }
    }
    ctx->pc = 0x31B650u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b650: 0x34621000  ori         $v0, $v1, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096));
        // 0x31b654: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B654u);
        // 0x31b658: 0x92020063  lbu         $v0, 0x63($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 99), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B658u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b65c:
    // 0x31b65c: 0x2c420050  sltiu       $v0, $v0, 0x50
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x31b660: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b660u;
    {
        const bool branch_taken_0x31b660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b660) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B660u;
            // 0x31b664: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 4), 0x31b664u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B678u;
            goto label_31b678;
        }
    }
    ctx->pc = 0x31B668u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b668: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B668u)))));
        // 0x31b66c: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        // 0x31b670: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B670u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b674:
    // 0x31b674: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x31b674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 4), 0x31b674u));
label_31b678:
    {
        uint64_t bb_r4 = 0;
        // 0x31b678: 0x240400ff  addiu       $a0, $zero, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x31b67c: 0x822023  subu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        // 0x31b680: 0x42600  sll         $a0, $a0, 24
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 24)))));
        // 0x31b684: 0xc0c6bdc  jal         func_31AF70
        SET_GPR_U32(ctx, 31, 0x31B68Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31b688: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031AF70_0x31af70, 0x31af70u, 0x31b68cu)) {
        return;
    }
label_31b68c:
    // 0x31b68c: 0xa2020072  sb          $v0, 0x72($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 114), (uint8_t)GPR_U32(ctx, 2), 0x31b68cu);
    // 0x31b690: 0xc0c6bdc  jal         func_31AF70
    SET_GPR_U32(ctx, 31, 0x31B698u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B690u;
    // 0x31b694: 0x82240005  lb          $a0, 0x5($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5), 0x31b694u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031AF70_0x31af70, 0x31af70u, 0x31b698u)) {
        return;
    }
    ctx->pc = 0x31B698u;
label_31b698:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x31b698: 0x82030072  lb          $v1, 0x72($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 114), ctx->pc = 0x31B698u)))));
        // 0x31b69c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b6a0: 0x28620041  slti        $v0, $v1, 0x41
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)65) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31b6a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31b6a4u;
    {
        const bool branch_taken_0x31b6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6A4u;
        // 0x31b6a8: 0xa2040073  sb          $a0, 0x73($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 115), (uint8_t)GPR_U32(ctx, 4), 0x31b6a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b6a4) {
            ctx->pc = 0x31B6B8u;
            goto label_31b6b8;
        }
    }
    // 0x31b6ac: 0x2862ffc0  slti        $v0, $v1, -0x40
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967232) ? 1 : 0);
    // 0x31b6b0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x31b6b0u;
    {
        const bool branch_taken_0x31b6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b6b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B6B0u;
            // 0x31b6b4: 0x92020073  lbu         $v0, 0x73($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 115), 0x31b6b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B6D4u;
            goto label_31b6d4;
        }
    }
label_31b6b8:
    // 0x31b6b8: 0x41600  sll         $v0, $a0, 24
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x31b6bc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b6bcu;
    {
        const bool branch_taken_0x31b6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b6bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B6BCu;
            // 0x31b6c0: 0x92020073  lbu         $v0, 0x73($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 115), 0x31b6c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B6D4u;
            goto label_31b6d4;
        }
    }
    ctx->pc = 0x31B6C4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b6c4: 0x92220005  lbu         $v0, 0x5($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 5), ctx->pc = 0x31B6C4u))));
        // 0x31b6c8: 0x24420080  addiu       $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128)))));
        // 0x31b6cc: 0xa2020073  sb          $v0, 0x73($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 115), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B6CCu);
        // 0x31b6d0: 0x92020073  lbu         $v0, 0x73($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 115), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B6D0u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b6d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31b6d4: 0x24420030  addiu       $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 48)))));
        // 0x31b6d8: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x31b6dc: 0x2c420071  sltiu       $v0, $v0, 0x71
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)113) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b6e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x31b6e0u;
    {
        const bool branch_taken_0x31b6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b6e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B6E0u;
            // 0x31b6e4: 0x92220006  lbu         $v0, 0x6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6), 0x31b6e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B708u;
            goto label_31b708;
        }
    }
    // 0x31b6e8: 0x82020072  lb          $v0, 0x72($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 114), 0x31b6e8u));
    // 0x31b6ec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31b6ecu;
    {
        const bool branch_taken_0x31b6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b6ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B6ECu;
            // 0x31b6f0: 0x92220006  lbu         $v0, 0x6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 6), 0x31b6f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B708u;
            goto label_31b708;
        }
    }
    ctx->pc = 0x31B6F4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31b6f4: 0x92230004  lbu         $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x31B6F4u))));
        // 0x31b6f8: 0x2402007f  addiu       $v0, $zero, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 127)))));
        // 0x31b6fc: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x31b700: 0xa2020072  sb          $v0, 0x72($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 114), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B700u);
        // 0x31b704: 0x92220006  lbu         $v0, 0x6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B704u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31b708:
    {
        uint64_t bb_r4 = 0;
        // 0x31b708: 0x240400ff  addiu       $a0, $zero, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x31b70c: 0x822023  subu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2))))));
        // 0x31b710: 0x42600  sll         $a0, $a0, 24
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 24)))));
        // 0x31b714: 0xc0c6bdc  jal         func_31AF70
        SET_GPR_U32(ctx, 31, 0x31B71Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31b718: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031AF70_0x31af70, 0x31af70u, 0x31b71cu)) {
        return;
    }
label_31b71c:
    // 0x31b71c: 0xa2020070  sb          $v0, 0x70($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2), 0x31b71cu);
    // 0x31b720: 0xc0c6bdc  jal         func_31AF70
    SET_GPR_U32(ctx, 31, 0x31B728u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B720u;
    // 0x31b724: 0x82240007  lb          $a0, 0x7($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 7), 0x31b724u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031AF70_0x31af70, 0x31af70u, 0x31b728u)) {
        return;
    }
    ctx->pc = 0x31B728u;
label_31b728:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x31b728: 0x82030070  lb          $v1, 0x70($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 112), ctx->pc = 0x31B728u)))));
        // 0x31b72c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b730: 0x28620041  slti        $v0, $v1, 0x41
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)65) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31b734: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31b734u;
    {
        const bool branch_taken_0x31b734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B734u;
        // 0x31b738: 0xa2040071  sb          $a0, 0x71($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 4), 0x31b738u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b734) {
            ctx->pc = 0x31B748u;
            goto label_31b748;
        }
    }
    // 0x31b73c: 0x2862ffc0  slti        $v0, $v1, -0x40
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967232) ? 1 : 0);
    // 0x31b740: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x31b740u;
    {
        const bool branch_taken_0x31b740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b740) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B740u;
            // 0x31b744: 0x82030071  lb          $v1, 0x71($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 113), 0x31b744u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B764u;
            goto label_31b764;
        }
    }
label_31b748:
    // 0x31b748: 0x41600  sll         $v0, $a0, 24
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x31b74c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31b74cu;
    {
        const bool branch_taken_0x31b74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b74c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B74Cu;
            // 0x31b750: 0x82030071  lb          $v1, 0x71($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 113), 0x31b750u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B764u;
            goto label_31b764;
        }
    }
    ctx->pc = 0x31B754u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b754: 0x92220007  lbu         $v0, 0x7($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 7), ctx->pc = 0x31B754u))));
        // 0x31b758: 0x24420080  addiu       $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128)))));
        // 0x31b75c: 0xa2020071  sb          $v0, 0x71($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 113), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B75Cu);
        // 0x31b760: 0x82030071  lb          $v1, 0x71($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 113), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B760u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b764:
    // 0x31b764: 0x28620041  slti        $v0, $v1, 0x41
    ctx->pc = 0x31b764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x31b768: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31b768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b76c: 0x2862ffc0  slti        $v0, $v1, -0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967232) ? 1 : 0);
        if (branch_taken_0x31b768) {
            ctx->pc = 0x31B778u;
            goto label_31b778;
        }
    }
    // 0x31b770: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x31b770u;
    {
        const bool branch_taken_0x31b770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b770) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B770u;
            // 0x31b774: 0x82020070  lb          $v0, 0x70($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 112), 0x31b774u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B798u;
            goto label_31b798;
        }
    }
label_31b778:
    // 0x31b778: 0x82020070  lb          $v0, 0x70($s0)
    ctx->pc = 0x31b778u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 112), 0x31b778u));
    // 0x31b77c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x31b77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31b780: 0x28420051  slti        $v0, $v0, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
        if (branch_taken_0x31b77c) {
            ctx->pc = 0x31B79Cu;
            goto label_31b79c;
        }
    }
    ctx->pc = 0x31B784u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b784: 0x92230006  lbu         $v1, 0x6($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 6), ctx->pc = 0x31B784u))));
        // 0x31b788: 0x2402007f  addiu       $v0, $zero, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 127)))));
        // 0x31b78c: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x31b790: 0xa2020070  sb          $v0, 0x70($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B790u);
        // 0x31b794: 0x82020070  lb          $v0, 0x70($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B794u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31b798:
    // 0x31b798: 0x28420051  slti        $v0, $v0, 0x51
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
label_31b79c:
    // 0x31b79c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31b79cu;
    {
        const bool branch_taken_0x31b79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b79c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B79Cu;
            // 0x31b7a0: 0x82020070  lb          $v0, 0x70($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 112), 0x31b7a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B7B8u;
            goto label_31b7b8;
        }
    }
    ctx->pc = 0x31B7A4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b7a4: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B7A4u)))));
        // 0x31b7a8: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x31b7ac: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x31b7b0: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B7B0u);
        // 0x31b7b4: 0x82020070  lb          $v0, 0x70($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B7B4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31b7b8:
    // 0x31b7b8: 0x2842ffb0  slti        $v0, $v0, -0x50
    ctx->pc = 0x31b7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967216) ? 1 : 0);
    // 0x31b7bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31b7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b7c0: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x31b7bc) {
            ctx->pc = 0x31B7D0u;
            goto label_31b7d0;
        }
    }
    ctx->pc = 0x31B7C4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b7c4: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B7C4u)))));
        // 0x31b7c8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x31b7cc: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B7CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b7d0:
    {
        uint64_t bb_r2 = 0;
        // 0x31b7d0: 0x82020071  lb          $v0, 0x71($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 113), ctx->pc = 0x31B7D0u)))));
        // 0x31b7d4: 0x28420051  slti        $v0, $v0, 0x51
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)81) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b7d8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31b7d8u;
    {
        const bool branch_taken_0x31b7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b7d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B7D8u;
            // 0x31b7dc: 0x82020071  lb          $v0, 0x71($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 113), 0x31b7dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B7F4u;
            goto label_31b7f4;
        }
    }
    ctx->pc = 0x31B7E0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b7e0: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B7E0u)))));
        // 0x31b7e4: 0x3c030010  lui         $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x31b7e8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x31b7ec: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B7ECu);
        // 0x31b7f0: 0x82020071  lb          $v0, 0x71($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 113), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B7F0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31b7f4:
    // 0x31b7f4: 0x2842ffb0  slti        $v0, $v0, -0x50
    ctx->pc = 0x31b7f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967216) ? 1 : 0);
    // 0x31b7f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31b7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b7fc: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        if (branch_taken_0x31b7f8) {
            ctx->pc = 0x31B80Cu;
            goto label_31b80c;
        }
    }
    ctx->pc = 0x31B800u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b800: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B800u)))));
        // 0x31b804: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x31b808: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B808u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b80c:
    {
        uint64_t bb_r2 = 0;
        // 0x31b80c: 0x82020072  lb          $v0, 0x72($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 114), ctx->pc = 0x31B80Cu)))));
        // 0x31b810: 0x28420051  slti        $v0, $v0, 0x51
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)81) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b814: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31b814u;
    {
        const bool branch_taken_0x31b814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b814) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B814u;
            // 0x31b818: 0x82020072  lb          $v0, 0x72($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 114), 0x31b818u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B830u;
            goto label_31b830;
        }
    }
    ctx->pc = 0x31B81Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b81c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B81Cu)))));
        // 0x31b820: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x31b824: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x31b828: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B828u);
        // 0x31b82c: 0x82020072  lb          $v0, 0x72($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 114), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B82Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31b830:
    // 0x31b830: 0x2842ffb0  slti        $v0, $v0, -0x50
    ctx->pc = 0x31b830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967216) ? 1 : 0);
    // 0x31b834: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31b834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b838: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        if (branch_taken_0x31b834) {
            ctx->pc = 0x31B848u;
            goto label_31b848;
        }
    }
    ctx->pc = 0x31B83Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b83c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B83Cu)))));
        // 0x31b840: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x31b844: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B844u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b848:
    {
        uint64_t bb_r2 = 0;
        // 0x31b848: 0x82020073  lb          $v0, 0x73($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 115), ctx->pc = 0x31B848u)))));
        // 0x31b84c: 0x28420051  slti        $v0, $v0, 0x51
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)81) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31b850: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31b850u;
    {
        const bool branch_taken_0x31b850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b850) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B850u;
            // 0x31b854: 0x82020073  lb          $v0, 0x73($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 115), 0x31b854u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B86Cu;
            goto label_31b86c;
        }
    }
    ctx->pc = 0x31B858u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b858: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B858u)))));
        // 0x31b85c: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x31b860: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x31b864: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B864u);
        // 0x31b868: 0x82020073  lb          $v0, 0x73($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 115), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B868u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31b86c:
    // 0x31b86c: 0x2842ffb0  slti        $v0, $v0, -0x50
    ctx->pc = 0x31b86cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967216) ? 1 : 0);
    // 0x31b870: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31b870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31b874: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x31b870) {
            ctx->pc = 0x31B884u;
            goto label_31b884;
        }
    }
    ctx->pc = 0x31B878u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b878: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B878u)))));
        // 0x31b87c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x31b880: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31B880u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31b884:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31b884: 0x8e060000  lw          $a2, 0x0($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31B884u)))));
        // 0x31b888: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b88c: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B88Cu)))));
        // 0x31b890: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31b894: 0xc31026  xor         $v0, $a2, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 ^ bb_r3));
        // 0x31b898: 0x431824  and         $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x31b89c: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        // 0x31b8a0: 0xae03000c  sw          $v1, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8A0u);
        // 0x31b8a4: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8A4u);
        // 0x31b8a8: 0x92220004  lbu         $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8A8u))));
        // 0x31b8ac: 0xa2020060  sb          $v0, 0x60($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8ACu);
        // 0x31b8b0: 0x92230005  lbu         $v1, 0x5($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8B0u))));
        // 0x31b8b4: 0xa2030061  sb          $v1, 0x61($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 97), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8B4u);
        // 0x31b8b8: 0x92220006  lbu         $v0, 0x6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8B8u))));
        // 0x31b8bc: 0xa2020062  sb          $v0, 0x62($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 98), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8BCu);
        // 0x31b8c0: 0x92230007  lbu         $v1, 0x7($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8C0u))));
        // 0x31b8c4: 0xa2030063  sb          $v1, 0x63($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 99), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8C4u);
        // 0x31b8c8: 0x92220008  lbu         $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8C8u))));
        // 0x31b8cc: 0xa2020067  sb          $v0, 0x67($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 103), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8CCu);
        // 0x31b8d0: 0x92230009  lbu         $v1, 0x9($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8D0u))));
        // 0x31b8d4: 0xa2030066  sb          $v1, 0x66($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 102), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8D4u);
        // 0x31b8d8: 0x9222000a  lbu         $v0, 0xA($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8D8u))));
        // 0x31b8dc: 0xa2020064  sb          $v0, 0x64($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8DCu);
        // 0x31b8e0: 0x9223000b  lbu         $v1, 0xB($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8E0u))));
        // 0x31b8e4: 0xa2030065  sb          $v1, 0x65($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 101), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8E4u);
        // 0x31b8e8: 0x9222000c  lbu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8E8u))));
        // 0x31b8ec: 0xa2020068  sb          $v0, 0x68($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 104), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8ECu);
        // 0x31b8f0: 0x9223000d  lbu         $v1, 0xD($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8F0u))));
        // 0x31b8f4: 0xa203006b  sb          $v1, 0x6B($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 107), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8F4u);
        // 0x31b8f8: 0x9222000e  lbu         $v0, 0xE($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8F8u))));
        // 0x31b8fc: 0xa2020069  sb          $v0, 0x69($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 105), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B8FCu);
        // 0x31b900: 0x9223000f  lbu         $v1, 0xF($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 15), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B900u))));
        // 0x31b904: 0xa203006a  sb          $v1, 0x6A($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 106), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B904u);
        // 0x31b908: 0x92220010  lbu         $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B908u))));
        // 0x31b90c: 0xa202006c  sb          $v0, 0x6C($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 108), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B90Cu);
        // 0x31b910: 0x92230011  lbu         $v1, 0x11($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B910u))));
        // 0x31b914: 0xa203006d  sb          $v1, 0x6D($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 109), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B914u);
        // 0x31b918: 0x92220012  lbu         $v0, 0x12($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B918u))));
        // 0x31b91c: 0xa202006e  sb          $v0, 0x6E($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 110), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B91Cu);
        // 0x31b920: 0x92230013  lbu         $v1, 0x13($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31B920u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x31b924: 0xc0c6bd0  jal         func_31AF40
    SET_GPR_U32(ctx, 31, 0x31B92Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B924u;
    // 0x31b928: 0xa203006f  sb          $v1, 0x6F($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 111), (uint8_t)GPR_U32(ctx, 3), 0x31b928u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031AF40_0x31af40, 0x31af40u, 0x31b92cu)) {
        return;
    }
    ctx->pc = 0x31B92Cu;
label_31b92c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x31b92c: 0x82030070  lb          $v1, 0x70($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), ctx->pc = 0x31B92Cu)))));
        // 0x31b930: 0x82040071  lb          $a0, 0x71($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 113), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31B930u)))));
        // 0x31b934: 0x31823  negu        $v1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r3))))));
        // 0x31b938: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x31b93c: 0x0  nop
        // NOP
        // 0x31b940: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x31b944: 0x44846800  mtc1        $a0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r4); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x31b948: 0x0  nop
        // NOP
        // 0x31b94c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x31b950: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x31B958u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B950u;
    // 0x31b954: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2), 0x31b954u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x31b958u)) {
        return;
    }
    ctx->pc = 0x31B958u;
label_31b958:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x31b958: 0xe6000074  swc1        $f0, 0x74($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 116), bits, ctx->pc = 0x31B958u); }
        // 0x31b95c: 0x3c03005d  lui         $v1, 0x5D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x31b960: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x31b964: 0x24440200  addiu       $a0, $v0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 512)))));
        // 0x31b968: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31B968u));
        // 0x31b96c: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x31B96Cu);
        // 0x31b970: 0x24420210  addiu       $v0, $v0, 0x210
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 528)))));
        // 0x31b974: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x31B974u));
        // 0x31b978: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x31B978u);
        // 0x31b97c: 0x27a40050  addiu       $a0, $sp, 0x50
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x31b980: 0x27a30020  addiu       $v1, $sp, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x31b984: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x31b988: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x31B988u);
        // 0x31b98c: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x31B98Cu));
        // 0x31b990: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x31B990u));
        // 0x31b994: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x31b998: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x31B998u);
        // 0x31b99c: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x31B99Cu));
        // 0x31b9a0: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x31B9A0u);
        // 0x31b9a4: 0xc7ac0040  lwc1        $f12, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x31B9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x31b9a8: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x31B9B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9A8u;
    // 0x31b9ac: 0xc7ad0048  lwc1        $f13, 0x48($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x31b9acu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x31b9b0u)) {
        return;
    }
label_31b9b0:
    // 0x31b9b0: 0xc60c0074  lwc1        $f12, 0x74($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x31b9b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x31b9b4: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x31B9BCu);
    // 0x31b9b8: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x31b9bcu)) {
        return;
    }
    ctx->pc = 0x31B9BCu;
label_31b9bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31b9bc: 0xe6000078  swc1        $f0, 0x78($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), bits, ctx->pc = 0x31B9BCu); }
        // 0x31b9c0: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x31b9c4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x31b9c8: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31b9cc: 0x90827a09  lbu         $v0, 0x7A09($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x747A09u))));
        // 0x31b9d0: 0x24060006  addiu       $a2, $zero, 0x6
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x31b9d4: 0x2404000a  addiu       $a0, $zero, 0xA
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x31b9d8: 0x240b0001  addiu       $t3, $zero, 0x1
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31b9dc: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x31b9e0: 0x2409001f  addiu       $t1, $zero, 0x1F
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x31b9e4: 0xa2180a  movz        $v1, $a1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
        // 0x31b9e8: 0x2607005f  addiu       $a3, $s0, 0x5F
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 95));
        // 0x31b9ec: 0x646818  mult        $t5, $v1, $a0
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
        // 0x31b9f0: 0x666018  mult        $t4, $v1, $a2
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        // 0x31b9f4: 0x33040  sll         $a2, $v1, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 3), 1)))));
        // 0x31b9f8: 0x2605003f  addiu       $a1, $s0, 0x3F
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 63));
        // 0x31b9fc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_31ba00:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31ba00: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x31BA00u)))));
        // 0x31ba04: 0x12b1804  sllv        $v1, $t3, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 9) & 0x1F)))));
        // 0x31ba08: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31BA08u)))));
        // 0x31ba0c: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x31ba10: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31ba14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x31ba14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31ba18: 0x831024  and         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        if (branch_taken_0x31ba14) {
            ctx->pc = 0x31BA34u;
            goto label_31ba34;
        }
    }
    ctx->pc = 0x31BA1Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31ba1c: 0xa0ad0000  sb          $t5, 0x0($a1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 13), ctx->pc = 0x31BA1Cu);
        // 0x31ba20: 0x8e020018  lw          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x31BA20u)))));
        // 0x31ba24: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x31ba28: 0xae020018  sw          $v0, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31BA28u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ba2c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x31ba2cu;
    {
        const bool branch_taken_0x31ba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA2Cu;
        // 0x31ba30: 0xa0ec0000  sb          $t4, 0x0($a3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 12), 0x31ba30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ba2c) {
            ctx->pc = 0x31BAA8u;
            goto label_31baa8;
        }
    }
label_31ba34:
    // 0x31ba34: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x31ba34u;
    {
        const bool branch_taken_0x31ba34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ba34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA34u;
            // 0x31ba38: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x31ba38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BAB8u;
            goto label_31bab8;
        }
    }
    // 0x31ba3c: 0x80a20000  lb          $v0, 0x0($a1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x31ba3cu));
    // 0x31ba40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31ba40u;
    {
        const bool branch_taken_0x31ba40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA40u;
        // 0x31ba44: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 0), 0x31ba44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ba40) {
            ctx->pc = 0x31BA64u;
            goto label_31ba64;
        }
    }
    ctx->pc = 0x31BA48u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x31ba48: 0x2482ffff  addiu       $v0, $a0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x31ba4c: 0xa0a20000  sb          $v0, 0x0($a1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31BA4Cu);
        // 0x31ba50: 0x32027  nor         $a0, $zero, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x31ba54: 0x8e030018  lw          $v1, 0x18($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31BA54u)))));
        // 0x31ba58: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31ba5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31ba5cu;
    {
        const bool branch_taken_0x31ba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA5Cu;
        // 0x31ba60: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3), 0x31ba60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ba5c) {
            ctx->pc = 0x31BA74u;
            goto label_31ba74;
        }
    }
    ctx->pc = 0x31BA64u;
label_31ba64:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31ba64: 0xa0a60000  sb          $a2, 0x0($a1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6), ctx->pc = 0x31BA64u);
        // 0x31ba68: 0x8e020018  lw          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x31BA68u)))));
        // 0x31ba6c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x31ba70: 0xae020018  sw          $v0, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31BA70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31ba74:
    // 0x31ba74: 0x80e20000  lb          $v0, 0x0($a3)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 7), 0), 0x31ba74u));
    // 0x31ba78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31ba78u;
    {
        const bool branch_taken_0x31ba78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA78u;
        // 0x31ba7c: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 7), 0), 0x31ba7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ba78) {
            ctx->pc = 0x31BAA0u;
            goto label_31baa0;
        }
    }
    ctx->pc = 0x31BA80u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31ba80: 0x2462ffff  addiu       $v0, $v1, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x31ba84: 0xa0e20000  sb          $v0, 0x0($a3)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31BA84u);
        // 0x31ba88: 0x12b1804  sllv        $v1, $t3, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 9) & 0x1F)))));
        // 0x31ba8c: 0x31827  nor         $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x31ba90: 0x8e02001c  lw          $v0, 0x1C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31BA90u)))));
        // 0x31ba94: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31ba98: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x31ba98u;
    {
        const bool branch_taken_0x31ba98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA98u;
        // 0x31ba9c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2), 0x31ba9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ba98) {
            ctx->pc = 0x31BAD8u;
            goto label_31bad8;
        }
    }
label_31baa0:
    // 0x31baa0: 0xa0e60000  sb          $a2, 0x0($a3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6), 0x31baa0u);
    // 0x31baa4: 0x12b1804  sllv        $v1, $t3, $t1
    ctx->pc = 0x31baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 9) & 0x1F));
label_31baa8:
    {
        uint64_t bb_r2 = 0;
        // 0x31baa8: 0x8e02001c  lw          $v0, 0x1C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), ctx->pc = 0x31BAA8u)))));
        // 0x31baac: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31bab0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x31bab0u;
    {
        const bool branch_taken_0x31bab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAB0u;
        // 0x31bab4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2), 0x31bab4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bab0) {
            ctx->pc = 0x31BAD8u;
            goto label_31bad8;
        }
    }
    ctx->pc = 0x31BAB8u;
label_31bab8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31bab8: 0x31827  nor         $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x31babc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x31bac0: 0xae020018  sw          $v0, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31BAC0u);
        // 0x31bac4: 0xa0a00000  sb          $zero, 0x0($a1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31BAC4u);
        // 0x31bac8: 0x8e02001c  lw          $v0, 0x1C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31BAC8u)))));
        // 0x31bacc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x31bad0: 0xae02001c  sw          $v0, 0x1C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31BAD0u);
        // 0x31bad4: 0xa0e00000  sb          $zero, 0x0($a3)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31BAD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31bad8:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x31bad8: 0x24e7ffff  addiu       $a3, $a3, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294967295)))));
        // 0x31badc: 0x2529ffff  addiu       $t1, $t1, -0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294967295)))));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x31bae0: 0x521ffc7  bgez        $t1, . + 4 + (-0x39 << 2)
    {
        const bool branch_taken_0x31bae0 = (GPR_S64(ctx, 9) >= 0);
        // 0x31bae4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        if (branch_taken_0x31bae0) {
            ctx->pc = 0x31BA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ba00;
        }
    }
    ctx->pc = 0x31BAE8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31bae8: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x31BAE8u));
        // 0x31baec: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x31BAECu));
        // 0x31baf0: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x31BAF0u));
        // 0x31baf4: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x31BAF4u));
        // 0x31baf8: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x31BAF8u));
    }
    // 0x31bafc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31bb00: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31bb04: 0x0  nop
    // NOP
    ctx->pc = 0x31bb08u;
}