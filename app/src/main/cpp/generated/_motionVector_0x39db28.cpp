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

// Function: _motionVector
// Address: 0x39db28 - 0x39df50
void _motionVector_0x39db28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_motionVector_0x39db28");
#endif

    if (__builtin_expect(ctx->pc != 0x39db28u, 0)) {
        switch (ctx->pc) {
            case 0x39db78u: goto label_39db78;
            case 0x39db9cu: goto label_39db9c;
            case 0x39dc14u: goto label_39dc14;
            case 0x39dcacu: goto label_39dcac;
            case 0x39dcd0u: goto label_39dcd0;
            case 0x39dd3cu: goto label_39dd3c;
            case 0x39dd60u: goto label_39dd60;
            case 0x39ddd4u: goto label_39ddd4;
            case 0x39de98u: goto label_39de98;
            case 0x39debcu: goto label_39debc;
            default: break;
        }
    }

    ctx->pc = 0x39db28u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x39db28: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x39db2c: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DB2Cu);
        // 0x39db30: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db34: 0xffbe0080  sd          $fp, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r30, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DB34u);
        // 0x39db38: 0xffb70070  sd          $s7, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r23, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DB38u);
        // 0x39db3c: 0xc0f02d  daddu       $fp, $a2, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db40: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r22, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39DB40u);
        // 0x39db44: 0x120b82d  daddu       $s7, $t1, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db48: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39DB48u);
        // 0x39db4c: 0x140b02d  daddu       $s6, $t2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db50: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39DB50u);
        // 0x39db54: 0x160a82d  daddu       $s5, $t3, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db58: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39DB58u);
        // 0x39db5c: 0x100a02d  daddu       $s4, $t0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db60: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39DB60u);
        // 0x39db64: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39db68: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39DB68u);
        // 0x39db6c: 0xe0902d  daddu       $s2, $a3, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x39db70: 0xc0e7b2e  jal         func_39ECB8
    SET_GPR_U32(ctx, 31, 0x39DB78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB70u;
    // 0x39db74: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x39db74u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_waitIpuIdle_0x39ecb8, 0x39ecb8u, 0x39db78u)) {
        return;
    }
    ctx->pc = 0x39DB78u;
label_39db78:
    {
        uint64_t bb_r2 = 0;
        // 0x39db78: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39db7c: 0x3c033800  lui         $v1, 0x3800
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
        // 0x39db80: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x39db84: 0x3c053000  lui         $a1, 0x3000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39db88: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x39db88u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39db8c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39db90: 0xae200828  sw          $zero, 0x828($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2088), GPR_U32(ctx, 0), ctx->pc = 0x39DB90u);
    }
    // 0x39db94: 0xc0e7a4a  jal         func_39E928
    SET_GPR_U32(ctx, 31, 0x39DB9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB94u;
    // 0x39db98: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5), 0x39db98u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegWaitIpuIdle64_0x39e928, 0x39e928u, 0x39db9cu)) {
        return;
    }
    ctx->pc = 0x39DB9Cu;
label_39db9c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39db9c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dba0: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dba4: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dba8: 0x34632030  ori         $v1, $v1, 0x2030
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8240));
        // 0x39dbac: 0x34422020  ori         $v0, $v0, 0x2020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8224));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39dbb0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x39dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x39dbb4: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x39dbb4u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    {
        uint64_t bb_r2 = 0;
        // 0x39dbb8: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x39dbbc: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dbc0: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39dbc0u;
    {
        const bool branch_taken_0x39dbc0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x39DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBC0u;
        // 0x39dbc4: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2), 0x39dbc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dbc0) {
            ctx->pc = 0x39DBD8u;
            goto label_39dbd8;
        }
    }
    ctx->pc = 0x39DBC8u;
    {
        uint64_t bb_r2 = 0;
        // 0x39dbc8: 0x30a2001f  andi        $v0, $a1, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31));
        // 0x39dbcc: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dbd0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39dbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39dbd4: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        if (branch_taken_0x39dbd0) {
            ctx->pc = 0x39DBDCu;
            goto label_39dbdc;
        }
    }
label_39dbd8:
    // 0x39dbd8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x39dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_39dbdc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39dbdc: 0xae22084c  sw          $v0, 0x84C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2124), static_cast<uint32_t>(bb_r2), ctx->pc = 0x39DBDCu);
        // 0x39dbe0: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)65535));
        // 0x39dbe4: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x39dbe8: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x39dbec: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39dbf0: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x39dbf4: 0xae22012c  sw          $v0, 0x12C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DBF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39dbf8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x39dbf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x39dbfc: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        if (branch_taken_0x39dbf8) {
            ctx->pc = 0x39DC1Cu;
            goto label_39dc1c;
        }
    }
    ctx->pc = 0x39DC00u;
    // 0x39dc00: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x39dc00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x39dc04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39dc00) {
            ctx->pc = 0x39DC20u;
            goto label_39dc20;
        }
    }
    // 0x39dc08: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dc0c: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39DC14u);
    // 0x39dc10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39dc14u)) {
        return;
    }
    ctx->pc = 0x39DC14u;
label_39dc14:
    // 0x39dc14: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39dc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39dc18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39dc14) {
            ctx->pc = 0x39DC20u;
            goto label_39dc20;
        }
    }
label_39dc1c:
    // 0x39dc1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39dc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39dc20:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x39dc20: 0x8e640000  lw          $a0, 0x0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x39DC20u)))));
        // 0x39dc24: 0x24020010  addiu       $v0, $zero, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x39dc28: 0x2423004  sllv        $a2, $v0, $s2
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18) & 0x1F));
        // 0x39dc2c: 0x41843  sra         $v1, $a0, 1
        SET_GPR_S32(ctx, 3, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39dc30: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x39dc30 = (GPR_S64(ctx, 16) <= 0);
        // 0x39dc34: 0x75200b  movn        $a0, $v1, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        if (branch_taken_0x39dc30) {
            ctx->pc = 0x39DC64u;
            goto label_39dc64;
        }
    }
    ctx->pc = 0x39DC38u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39dc38: 0x2602ffff  addiu       $v0, $s0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294967295)))));
        // 0x39dc3c: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x39dc40: 0x2421004  sllv        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18) & 0x1F)))));
        // 0x39dc44: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x39dc48: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x39dc4c: 0x86182a  slt         $v1, $a0, $a2
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39dc50: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x39dc50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x39dc54: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x39dc50) {
            ctx->pc = 0x39DC98u;
            goto label_39dc98;
        }
    }
    // 0x39dc58: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x39dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x39dc5c: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x39dc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39dc60: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x39dc5c) {
            ctx->pc = 0x39DC94u;
            goto label_39dc94;
        }
    }
    ctx->pc = 0x39DC64u;
label_39dc64:
    // 0x39dc64: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x39dc64 = (GPR_S64(ctx, 16) >= 0);
        // 0x39dc68: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x39dc64) {
            ctx->pc = 0x39DC98u;
            goto label_39dc98;
        }
    }
    ctx->pc = 0x39DC6Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39dc6c: 0x101027  nor         $v0, $zero, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16))));
        // 0x39dc70: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x39dc74: 0x2421004  sllv        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18) & 0x1F)))));
        // 0x39dc78: 0x61823  negu        $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6))))));
        // 0x39dc7c: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x39dc80: 0x822023  subu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x39dc84: 0x83182a  slt         $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39dc88: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39dc88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x39dc8c: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x39dc88) {
            ctx->pc = 0x39DC94u;
            goto label_39dc94;
        }
    }
    // 0x39dc90: 0x822021  addu        $a0, $a0, $v0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_39dc94:
    // 0x39dc94: 0x41040  sll         $v0, $a0, 1
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_39dc98:
    // 0x39dc98: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x39dc98u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x39dc9c: 0x12e00025  beqz        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x39dc9cu;
    {
        const bool branch_taken_0x39dc9c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC9Cu;
        // 0x39dca0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x39dca0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dc9c) {
            ctx->pc = 0x39DD34u;
            goto label_39dd34;
        }
    }
    // 0x39dca4: 0xc0e7b2e  jal         func_39ECB8
    SET_GPR_U32(ctx, 31, 0x39DCACu);
    // 0x39dca8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_waitIpuIdle_0x39ecb8, 0x39ecb8u, 0x39dcacu)) {
        return;
    }
    ctx->pc = 0x39DCACu;
label_39dcac:
    {
        uint64_t bb_r2 = 0;
        // 0x39dcac: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dcb0: 0x3c033c00  lui         $v1, 0x3C00
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
        // 0x39dcb4: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x39dcb8: 0x3c053000  lui         $a1, 0x3000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dcbc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x39dcbcu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39dcc0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dcc4: 0xae200828  sw          $zero, 0x828($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2088), GPR_U32(ctx, 0), ctx->pc = 0x39DCC4u);
    }
    // 0x39dcc8: 0xc0e7a4a  jal         func_39E928
    SET_GPR_U32(ctx, 31, 0x39DCD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCC8u;
    // 0x39dccc: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5), 0x39dcccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegWaitIpuIdle64_0x39e928, 0x39e928u, 0x39dcd0u)) {
        return;
    }
    ctx->pc = 0x39DCD0u;
label_39dcd0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39dcd0: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dcd4: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dcd8: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dcdc: 0x34632030  ori         $v1, $v1, 0x2030
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8240));
        // 0x39dce0: 0x34422020  ori         $v0, $v0, 0x2020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8224));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39dce4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x39dce4u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x39dce8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x39dce8u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    {
        uint64_t bb_r2 = 0;
        // 0x39dcec: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x39dcf0: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dcf4: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39dcf4u;
    {
        const bool branch_taken_0x39dcf4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x39DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCF4u;
        // 0x39dcf8: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2), 0x39dcf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dcf4) {
            ctx->pc = 0x39DD0Cu;
            goto label_39dd0c;
        }
    }
    ctx->pc = 0x39DCFCu;
    {
        uint64_t bb_r2 = 0;
        // 0x39dcfc: 0x30a2001f  andi        $v0, $a1, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31));
        // 0x39dd00: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dd04: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39dd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39dd08: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        if (branch_taken_0x39dd04) {
            ctx->pc = 0x39DD10u;
            goto label_39dd10;
        }
    }
label_39dd0c:
    // 0x39dd0c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x39dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_39dd10:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39dd10: 0xae22084c  sw          $v0, 0x84C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2124), static_cast<uint32_t>(bb_r2), ctx->pc = 0x39DD10u);
        // 0x39dd14: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)65535));
        // 0x39dd18: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x39dd1c: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x39dd20: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39dd24: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x39dd28: 0xae22012c  sw          $v0, 0x12C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DD28u);
        // 0x39dd2c: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x39dd30: 0xafc30000  sw          $v1, 0x0($fp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 30), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DD30u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_39dd34:
    // 0x39dd34: 0xc0e7b2e  jal         func_39ECB8
    SET_GPR_U32(ctx, 31, 0x39DD3Cu);
    // 0x39dd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_waitIpuIdle_0x39ecb8, 0x39ecb8u, 0x39dd3cu)) {
        return;
    }
    ctx->pc = 0x39DD3Cu;
label_39dd3c:
    {
        uint64_t bb_r2 = 0;
        // 0x39dd3c: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dd40: 0x3c033800  lui         $v1, 0x3800
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
        // 0x39dd44: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x39dd48: 0x3c053000  lui         $a1, 0x3000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dd4c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x39dd4cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39dd50: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dd54: 0xae200828  sw          $zero, 0x828($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2088), GPR_U32(ctx, 0), ctx->pc = 0x39DD54u);
    }
    // 0x39dd58: 0xc0e7a4a  jal         func_39E928
    SET_GPR_U32(ctx, 31, 0x39DD60u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD58u;
    // 0x39dd5c: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5), 0x39dd5cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegWaitIpuIdle64_0x39e928, 0x39e928u, 0x39dd60u)) {
        return;
    }
    ctx->pc = 0x39DD60u;
label_39dd60:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39dd60: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dd64: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dd68: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dd6c: 0x34632030  ori         $v1, $v1, 0x2030
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8240));
        // 0x39dd70: 0x34422020  ori         $v0, $v0, 0x2020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8224));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39dd74: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x39dd74u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x39dd78: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x39dd78u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    {
        uint64_t bb_r2 = 0;
        // 0x39dd7c: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x39dd80: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dd84: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39dd84u;
    {
        const bool branch_taken_0x39dd84 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x39DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD84u;
        // 0x39dd88: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2), 0x39dd88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd84) {
            ctx->pc = 0x39DD9Cu;
            goto label_39dd9c;
        }
    }
    ctx->pc = 0x39DD8Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x39dd8c: 0x30a2001f  andi        $v0, $a1, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31));
        // 0x39dd90: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dd94: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39dd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39dd98: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        if (branch_taken_0x39dd94) {
            ctx->pc = 0x39DDA0u;
            goto label_39dda0;
        }
    }
label_39dd9c:
    // 0x39dd9c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x39dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_39dda0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39dda0: 0xae22084c  sw          $v0, 0x84C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2124), static_cast<uint32_t>(bb_r2), ctx->pc = 0x39DDA0u);
        // 0x39dda4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)65535));
        // 0x39dda8: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x39ddac: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x39ddb0: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39ddb4: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x39ddb8: 0xae22012c  sw          $v0, 0x12C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DDB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39ddbc: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x39ddbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x39ddc0: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        if (branch_taken_0x39ddbc) {
            ctx->pc = 0x39DDDCu;
            goto label_39dddc;
        }
    }
    ctx->pc = 0x39DDC4u;
    // 0x39ddc4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39ddc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x39ddc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39ddc4) {
            ctx->pc = 0x39DDDCu;
            goto label_39dddc;
        }
    }
    // 0x39ddcc: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39DDD4u);
    // 0x39ddd0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39ddd4u)) {
        return;
    }
    ctx->pc = 0x39DDD4u;
label_39ddd4:
    // 0x39ddd4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39ddd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39ddd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39ddd4) {
            ctx->pc = 0x39DDE0u;
            goto label_39dde0;
        }
    }
label_39dddc:
    // 0x39dddc: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39dde0:
    // 0x39dde0: 0x52c00005  beql        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x39dde0u;
    {
        const bool branch_taken_0x39dde0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x39dde0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39DDE0u;
            // 0x39dde4: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4), 0x39dde4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39DDF8u;
            goto label_39ddf8;
        }
    }
    ctx->pc = 0x39DDE8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x39dde8: 0x8e620004  lw          $v0, 0x4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->pc = 0x39DDE8u)))));
        // 0x39ddec: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x39ddf0: 0xae620004  sw          $v0, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39DDF0u);
        // 0x39ddf4: 0x8e640004  lw          $a0, 0x4($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39DDF4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39ddf8:
    {
        uint64_t bb_r2 = 0;
        // 0x39ddf8: 0x24020010  addiu       $v0, $zero, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x39ddfc: 0x2823004  sllv        $a2, $v0, $s4
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 20) & 0x1F));
        // 0x39de00: 0x26670004  addiu       $a3, $s3, 0x4
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        // 0x39de04: 0x41043  sra         $v0, $a0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 4), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39de08: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x39de08 = (GPR_S64(ctx, 16) <= 0);
        // 0x39de0c: 0x55200b  movn        $a0, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        if (branch_taken_0x39de08) {
            ctx->pc = 0x39DE3Cu;
            goto label_39de3c;
        }
    }
    ctx->pc = 0x39DE10u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39de10: 0x2602ffff  addiu       $v0, $s0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294967295)))));
        // 0x39de14: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x39de18: 0x2821004  sllv        $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 20) & 0x1F)))));
        // 0x39de1c: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x39de20: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x39de24: 0x86182a  slt         $v1, $a0, $a2
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39de28: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x39de28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x39de2c: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x39de28) {
            ctx->pc = 0x39DE70u;
            goto label_39de70;
        }
    }
    // 0x39de30: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x39de30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x39de34: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x39de34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39de38: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x39de34) {
            ctx->pc = 0x39DE6Cu;
            goto label_39de6c;
        }
    }
    ctx->pc = 0x39DE3Cu;
label_39de3c:
    // 0x39de3c: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x39de3c = (GPR_S64(ctx, 16) >= 0);
        // 0x39de40: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x39de3c) {
            ctx->pc = 0x39DE70u;
            goto label_39de70;
        }
    }
    ctx->pc = 0x39DE44u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39de44: 0x101027  nor         $v0, $zero, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16))));
        // 0x39de48: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x39de4c: 0x2821004  sllv        $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 20) & 0x1F)))));
        // 0x39de50: 0x61823  negu        $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6))))));
        // 0x39de54: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x39de58: 0x822023  subu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x39de5c: 0x83182a  slt         $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39de60: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39de60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x39de64: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x39de60) {
            ctx->pc = 0x39DE6Cu;
            goto label_39de6c;
        }
    }
    // 0x39de68: 0x822021  addu        $a0, $a0, $v0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_39de6c:
    // 0x39de6c: 0x41040  sll         $v0, $a0, 1
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_39de70:
    // 0x39de70: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x39de70u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x39de74: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x39de74u;
    {
        const bool branch_taken_0x39de74 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE74u;
        // 0x39de78: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2), 0x39de78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39de74) {
            ctx->pc = 0x39DE88u;
            goto label_39de88;
        }
    }
    ctx->pc = 0x39DE7Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x39de7c: 0x8e620004  lw          $v0, 0x4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->pc = 0x39DE7Cu)))));
        // 0x39de80: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x39de84: 0xae620004  sw          $v0, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39DE84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39de88:
    // 0x39de88: 0x12e00026  beqz        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x39de88u;
    {
        const bool branch_taken_0x39de88 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE88u;
        // 0x39de8c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 144), 0x39de8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39de88) {
            ctx->pc = 0x39DF24u;
            goto label_39df24;
        }
    }
    // 0x39de90: 0xc0e7b2e  jal         func_39ECB8
    SET_GPR_U32(ctx, 31, 0x39DE98u);
    // 0x39de94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_waitIpuIdle_0x39ecb8, 0x39ecb8u, 0x39de98u)) {
        return;
    }
    ctx->pc = 0x39DE98u;
label_39de98:
    {
        uint64_t bb_r2 = 0;
        // 0x39de98: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39de9c: 0x3c033c00  lui         $v1, 0x3C00
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
        // 0x39dea0: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x39dea4: 0x3c053000  lui         $a1, 0x3000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dea8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x39dea8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39deac: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39deb0: 0xae200828  sw          $zero, 0x828($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2088), GPR_U32(ctx, 0), ctx->pc = 0x39DEB0u);
    }
    // 0x39deb4: 0xc0e7a4a  jal         func_39E928
    SET_GPR_U32(ctx, 31, 0x39DEBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DEB4u;
    // 0x39deb8: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5), 0x39deb8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegWaitIpuIdle64_0x39e928, 0x39e928u, 0x39debcu)) {
        return;
    }
    ctx->pc = 0x39DEBCu;
label_39debc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39debc: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dec0: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dec4: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39dec8: 0x34632030  ori         $v1, $v1, 0x2030
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8240));
        // 0x39decc: 0x34422020  ori         $v0, $v0, 0x2020
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8224));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39ded0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x39ded0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x39ded4: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x39ded4u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    {
        uint64_t bb_r2 = 0;
        // 0x39ded8: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x39dedc: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39dee0: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39dee0u;
    {
        const bool branch_taken_0x39dee0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x39DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEE0u;
        // 0x39dee4: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2), 0x39dee4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dee0) {
            ctx->pc = 0x39DEF8u;
            goto label_39def8;
        }
    }
    ctx->pc = 0x39DEE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x39dee8: 0x30a2001f  andi        $v0, $a1, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31));
        // 0x39deec: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39def0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39def0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39def4: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        if (branch_taken_0x39def0) {
            ctx->pc = 0x39DEFCu;
            goto label_39defc;
        }
    }
label_39def8:
    // 0x39def8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x39def8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_39defc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x39defc: 0xae22084c  sw          $v0, 0x84C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2124), static_cast<uint32_t>(bb_r2), ctx->pc = 0x39DEFCu);
        // 0x39df00: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)65535));
        // 0x39df04: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x39df08: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x39df0c: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x39df10: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x39df14: 0xae22012c  sw          $v0, 0x12C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DF14u);
        // 0x39df18: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x39df1c: 0xafc30004  sw          $v1, 0x4($fp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 30), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DF1Cu);
        // 0x39df20: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39DF20u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_39df24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39df24: 0xdfbe0080  ld          $fp, 0x80($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x39DF24u));
        // 0x39df28: 0xdfb70070  ld          $s7, 0x70($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x39DF28u));
        // 0x39df2c: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x39DF2Cu));
        // 0x39df30: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x39DF30u));
        // 0x39df34: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39DF34u));
        // 0x39df38: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39DF38u));
        // 0x39df3c: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x39DF3Cu));
        // 0x39df40: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x39DF40u));
        // 0x39df44: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x39DF44u));
    }
    // 0x39df48: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39df4c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DF50u;
}