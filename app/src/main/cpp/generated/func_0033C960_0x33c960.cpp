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

// Function: func_0033C960
// Address: 0x33c960 - 0x33cc50
void func_0033C960_0x33c960(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033C960_0x33c960");
#endif

    if (__builtin_expect(ctx->pc != 0x33c960u, 0)) {
        switch (ctx->pc) {
            case 0x33c9ecu: goto label_33c9ec;
            case 0x33ca24u: goto label_33ca24;
            case 0x33ca90u: goto label_33ca90;
            case 0x33cab8u: goto label_33cab8;
            case 0x33cadcu: goto label_33cadc;
            case 0x33caf8u: goto label_33caf8;
            case 0x33cb1cu: goto label_33cb1c;
            case 0x33cb38u: goto label_33cb38;
            case 0x33cb48u: goto label_33cb48;
            case 0x33cb64u: goto label_33cb64;
            case 0x33cb88u: goto label_33cb88;
            case 0x33cb98u: goto label_33cb98;
            case 0x33cbc4u: goto label_33cbc4;
            case 0x33cbe0u: goto label_33cbe0;
            default: break;
        }
    }

    ctx->pc = 0x33c960u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x33c960: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x33c964: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x33c968: 0xffb00050  sd          $s0, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C968u);
        // 0x33c96c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c970: 0xffb10058  sd          $s1, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C970u);
        // 0x33c974: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c978: 0xffb20060  sd          $s2, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C978u);
        // 0x33c97c: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c980: 0xffb30068  sd          $s3, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bb_r19, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C980u);
        // 0x33c984: 0x2613000c  addiu       $s3, $s0, 0xC
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x33c988: 0xffb40070  sd          $s4, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r20, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C988u);
        // 0x33c98c: 0x26140018  addiu       $s4, $s0, 0x18
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 24)))));
        // 0x33c990: 0xffb50078  sd          $s5, 0x78($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bb_r21, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C990u);
        // 0x33c994: 0x2615000d  addiu       $s5, $s0, 0xD
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 13)))));
        // 0x33c998: 0xffb60080  sd          $s6, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r22, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C998u);
        // 0x33c99c: 0x2616000e  addiu       $s6, $s0, 0xE
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 14)))));
        // 0x33c9a0: 0xffb70088  sd          $s7, 0x88($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bb_r23, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C9A0u);
        // 0x33c9a4: 0x26170010  addiu       $s7, $s0, 0x10
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x33c9a8: 0xffbe0090  sd          $fp, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r30, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C9A8u);
        // 0x33c9ac: 0x261e000f  addiu       $fp, $s0, 0xF
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 15)))));
        // 0x33c9b0: 0xffbf0098  sd          $ra, 0x98($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x33C9B0u);
        // 0x33c9b4: 0x27a60040  addiu       $a2, $sp, 0x40
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x33c9b8: 0xa6020002  sh          $v0, 0x2($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x33C9B8u);
        // 0x33c9bc: 0x26020014  addiu       $v0, $s0, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 20)))));
        // 0x33c9c0: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c9c4: 0x240282d  daddu       $a1, $s2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c9c8: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c9cc: 0x2a0402d  daddu       $t0, $s5, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c9d0: 0x3c0482d  daddu       $t1, $fp, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r30 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c9d4: 0x2c0502d  daddu       $t2, $s6, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c9d8: 0x40582d  daddu       $t3, $v0, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c9dc: 0xafa2004c  sw          $v0, 0x4C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x33C9DCu);
        // 0x33c9e0: 0xafb40000  sw          $s4, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x33C9E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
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
    // 0x33c9e4: 0xc0cfa28  jal         func_33E8A0
    SET_GPR_U32(ctx, 31, 0x33C9ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C9E4u;
    // 0x33c9e8: 0xafb70008  sw          $s7, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23), 0x33c9e8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033E8A0_0x33e8a0, 0x33e8a0u, 0x33c9ecu)) {
        return;
    }
    ctx->pc = 0x33C9ECu;
label_33c9ec:
    // 0x33c9ec: 0x440008b  bltz        $v0, . + 4 + (0x8B << 2)
    {
        const bool branch_taken_0x33c9ec = (GPR_S64(ctx, 2) < 0);
        // 0x33c9f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33c9ec) {
            ctx->pc = 0x33CC1Cu;
            goto label_33cc1c;
        }
    }
    ctx->pc = 0x33C9F4u;
    {
        uint64_t bb_r2 = 0;
        // 0x33c9f4: 0x82620000  lb          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x33C9F4u)))));
        // 0x33c9f8: 0x28420005  slti        $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33c9fc: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x33c9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33ca00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33c9fc) {
            ctx->pc = 0x33CAE8u;
            goto label_33cae8;
        }
    }
    // 0x33ca04: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x33ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 180), 0x33ca04u));
    // 0x33ca08: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x33ca08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ca08) {
            // 0x33ca0c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->pc = 0x33CA30u;
            goto label_33ca30;
        }
    }
    ctx->pc = 0x33CA10u;
    {
        uint64_t bb_r4 = 0;
        // 0x33ca10: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33ca14: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x33ca18: 0x24846888  addiu       $a0, $a0, 0x6888
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 26760)))));
        // 0x33ca1c: 0xc0cfc6a  jal         func_33F1A8
        SET_GPR_U32(ctx, 31, 0x33CA24u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33ca20: 0x24a568a8  addiu       $a1, $a1, 0x68A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26792));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F1A8_0x33f1a8, 0x33f1a8u, 0x33ca24u)) {
        return;
    }
    ctx->pc = 0x33CA24u;
label_33ca24:
    // 0x33ca24: 0x1000007d  b           . + 4 + (0x7D << 2)
    {
        const bool branch_taken_0x33ca24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33ca28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x33ca24) {
            ctx->pc = 0x33CC1Cu;
            goto label_33cc1c;
        }
    }
    // 0x33ca2c: 0x0  nop
    ctx->pc = 0x33ca2cu;
    // NOP
label_33ca30:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33ca30: 0x24090060  addiu       $t1, $zero, 0x60
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 96)))));
        // 0x33ca34: 0xa2a20000  sb          $v0, 0x0($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA34u);
        // 0x33ca38: 0x2408000a  addiu       $t0, $zero, 0xA
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x33ca3c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33ca40: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33ca44: 0x82c30000  lb          $v1, 0x0($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 22), 0), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA44u)))));
        // 0x33ca48: 0x27a60042  addiu       $a2, $sp, 0x42
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 66));
        // 0x33ca4c: 0x27a70043  addiu       $a3, $sp, 0x43
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 67));
        // 0x33ca50: 0x31040  sll         $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x33ca54: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x33ca58: 0x21180  sll         $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 6)))));
        // 0x33ca5c: 0xa3c20000  sb          $v0, 0x0($fp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA5Cu);
        // 0x33ca60: 0xaee90000  sw          $t1, 0x0($s7)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 23), 0), static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA60u);
        // 0x33ca64: 0xa6080098  sh          $t0, 0x98($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), (uint16_t)static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA64u);
        // 0x33ca68: 0xa600001c  sh          $zero, 0x1C($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA68u);
        // 0x33ca6c: 0xa6000024  sh          $zero, 0x24($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA6Cu);
        // 0x33ca70: 0xa6000026  sh          $zero, 0x26($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 38), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA70u);
        // 0x33ca74: 0xae000020  sw          $zero, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA74u);
        // 0x33ca78: 0xae000028  sw          $zero, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA78u);
        // 0x33ca7c: 0xae00002c  sw          $zero, 0x2C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA7Cu);
        // 0x33ca80: 0xae000030  sw          $zero, 0x30($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA80u);
        // 0x33ca84: 0xae000034  sw          $zero, 0x34($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x33CA84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x33ca88: 0xc0cfa88  jal         func_33EA20
    SET_GPR_U32(ctx, 31, 0x33CA90u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA88u;
    // 0x33ca8c: 0xae000088  sw          $zero, 0x88($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0), 0x33ca8cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ADX_DecodeInfoExVer_0x33ea20, 0x33ea20u, 0x33ca90u)) {
        return;
    }
    ctx->pc = 0x33CA90u;
label_33ca90:
    // 0x33ca90: 0x4400036  bltz        $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x33ca90 = (GPR_S64(ctx, 2) < 0);
        // 0x33ca94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33ca90) {
            ctx->pc = 0x33CB6Cu;
            goto label_33cb6c;
        }
    }
    ctx->pc = 0x33CA98u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33ca98: 0x8e870000  lw          $a3, 0x0($s4)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x33CA98u));
        // 0x33ca9c: 0x93a50042  lbu         $a1, 0x42($sp)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 66), ctx->pc = 0x33CA9Cu));
        // 0x33caa0: 0x27a80032  addiu       $t0, $sp, 0x32
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 50));
        // 0x33caa4: 0x93a60043  lbu         $a2, 0x43($sp)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 67), ctx->pc = 0x33CAA4u));
        // 0x33caa8: 0x27a90034  addiu       $t1, $sp, 0x34
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 52));
        // 0x33caac: 0x27aa0036  addiu       $t2, $sp, 0x36
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 54));
    }
    // 0x33cab0: 0xc0cf424  jal         func_33D090
    SET_GPR_U32(ctx, 31, 0x33CAB8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CAB0u;
    // 0x33cab4: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0), 0x33cab4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D090_0x33d090, 0x33d090u, 0x33cab8u)) {
        return;
    }
    ctx->pc = 0x33CAB8u;
label_33cab8:
    // 0x33cab8: 0x4400058  bltz        $v0, . + 4 + (0x58 << 2)
    {
        const bool branch_taken_0x33cab8 = (GPR_S64(ctx, 2) < 0);
        // 0x33cabc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x33cab8) {
            ctx->pc = 0x33CC1Cu;
            goto label_33cc1c;
        }
    }
    ctx->pc = 0x33CAC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x33cac0: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33cac4: 0x8c429d48  lw          $v0, -0x62B8($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3E9D48u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33cac8: 0x50400047  beql        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x33cac8u;
    {
        const bool branch_taken_0x33cac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cac8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CAC8u;
            // 0x33cacc: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x33caccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CBE8u;
            goto label_33cbe8;
        }
    }
    // 0x33cad0: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x33cad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 180), 0x33cad0u));
    // 0x33cad4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33CADCu);
        // 0x33cad8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33CAD4u, 0x33CADCu, "JALR")) {
            return;
        }
    }
label_33cadc:
    // 0x33cadc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x33cadcu;
    {
        const bool branch_taken_0x33cadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CADCu;
        // 0x33cae0: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x33cae0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cadc) {
            ctx->pc = 0x33CBE8u;
            goto label_33cbe8;
        }
    }
    // 0x33cae4: 0x0  nop
    // NOP
label_33cae8:
    // 0x33cae8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33caec: 0x27a60042  addiu       $a2, $sp, 0x42
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x33caf0: 0xc0cfa88  jal         func_33EA20
    SET_GPR_U32(ctx, 31, 0x33CAF8u);
    // 0x33caf4: 0x27a70043  addiu       $a3, $sp, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 67));
    if (!runtime->callDirectStatic(rdram, ctx, &ADX_DecodeInfoExVer_0x33ea20, 0x33ea20u, 0x33caf8u)) {
        return;
    }
    ctx->pc = 0x33CAF8u;
label_33caf8:
    // 0x33caf8: 0x440001c  bltz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x33caf8 = (GPR_S64(ctx, 2) < 0);
        // 0x33cafc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33caf8) {
            ctx->pc = 0x33CB6Cu;
            goto label_33cb6c;
        }
    }
    ctx->pc = 0x33CB00u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33cb00: 0x8e870000  lw          $a3, 0x0($s4)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x33CB00u));
        // 0x33cb04: 0x93a50042  lbu         $a1, 0x42($sp)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 66), ctx->pc = 0x33CB04u));
        // 0x33cb08: 0x27a80044  addiu       $t0, $sp, 0x44
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 68));
        // 0x33cb0c: 0x93a60043  lbu         $a2, 0x43($sp)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 67), ctx->pc = 0x33CB0Cu));
        // 0x33cb10: 0x27a90046  addiu       $t1, $sp, 0x46
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 70));
        // 0x33cb14: 0xc0cf424  jal         func_33D090
        SET_GPR_U32(ctx, 31, 0x33CB1Cu);
    }
    // 0x33cb18: 0x27aa0048  addiu       $t2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D090_0x33d090, 0x33d090u, 0x33cb1cu)) {
        return;
    }
    ctx->pc = 0x33CB1Cu;
label_33cb1c:
    // 0x33cb1c: 0x440ffc1  bltz        $v0, . + 4 + (-0x3F << 2)
    {
        const bool branch_taken_0x33cb1c = (GPR_S64(ctx, 2) < 0);
        // 0x33cb20: 0x2613001c  addiu       $s3, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        if (branch_taken_0x33cb1c) {
            ctx->pc = 0x33CA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ca24;
        }
    }
    ctx->pc = 0x33CB24u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33cb24: 0x8e040008  lw          $a0, 0x8($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x33CB24u));
        // 0x33cb28: 0x87a50044  lh          $a1, 0x44($sp)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->pc = 0x33CB28u));
        // 0x33cb2c: 0x87a60046  lh          $a2, 0x46($sp)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 70), ctx->pc = 0x33CB2Cu));
    }
    // 0x33cb30: 0xc0cfe80  jal         func_33FA00
    SET_GPR_U32(ctx, 31, 0x33CB38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB30u;
    // 0x33cb34: 0x87a70048  lh          $a3, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 29), 72), 0x33cb34u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_StoreS16Trio_34_FA00_0x33fa00, 0x33fa00u, 0x33cb38u)) {
        return;
    }
label_33cb38:
    // 0x33cb38: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cb3c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cb40: 0xc0cfa68  jal         func_33E9A0
    SET_GPR_U32(ctx, 31, 0x33CB48u);
    // 0x33cb44: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ADX_DecodeInfoExADPCM2_0x33e9a0, 0x33e9a0u, 0x33cb48u)) {
        return;
    }
    ctx->pc = 0x33CB48u;
label_33cb48:
    // 0x33cb48: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33cb48 = (GPR_S64(ctx, 2) < 0);
        // 0x33cb4c: 0x27b40020  addiu       $s4, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x33cb48) {
            ctx->pc = 0x33CB6Cu;
            goto label_33cb6c;
        }
    }
    // 0x33cb50: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cb54: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cb58: 0x27a60010  addiu       $a2, $sp, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33cb5c: 0xc0cfaa6  jal         func_33EA98
    SET_GPR_U32(ctx, 31, 0x33CB64u);
    // 0x33cb60: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033EA98_0x33ea98, 0x33ea98u, 0x33cb64u)) {
        return;
    }
label_33cb64:
    // 0x33cb64: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33cb64u;
    {
        const bool branch_taken_0x33cb64 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x33cb64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CB64u;
            // 0x33cb68: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 76), 0x33cb68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CB78u;
            goto label_33cb78;
        }
    }
    ctx->pc = 0x33CB6Cu;
label_33cb6c:
    // 0x33cb6c: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x33cb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33cb70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33cb6c) {
            ctx->pc = 0x33CC1Cu;
            goto label_33cc1c;
        }
    }
    // 0x33cb74: 0x0  nop
    // NOP
label_33cb78:
    // 0x33cb78: 0x86660000  lh          $a2, 0x0($s3)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 0), 0x33cb78u));
    // 0x33cb7c: 0x8c450000  lw          $a1, 0x0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x33cb7cu));
    // 0x33cb80: 0xc0cfe62  jal         func_33F988
    SET_GPR_U32(ctx, 31, 0x33CB88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB80u;
    // 0x33cb84: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33cb84u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Thunk_0033E6B8_F988_0x33f988, 0x33f988u, 0x33cb88u)) {
        return;
    }
label_33cb88:
    // 0x33cb88: 0x8e040008  lw          $a0, 0x8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33cb88u));
    // 0x33cb8c: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33cb90: 0xc0cfe6c  jal         func_33F9B0
    SET_GPR_U32(ctx, 31, 0x33CB98u);
    // 0x33cb94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_StorePair_28_2C_F9B0_0x33f9b0, 0x33f9b0u, 0x33cb98u)) {
        return;
    }
    ctx->pc = 0x33CB98u;
label_33cb98:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33cb98: 0x26020034  addiu       $v0, $s0, 0x34
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 52));
        // 0x33cb9c: 0x26060020  addiu       $a2, $s0, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 32));
        // 0x33cba0: 0x26070024  addiu       $a3, $s0, 0x24
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 36));
        // 0x33cba4: 0x26080026  addiu       $t0, $s0, 0x26
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 38));
        // 0x33cba8: 0x26090028  addiu       $t1, $s0, 0x28
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 40));
        // 0x33cbac: 0x260a002c  addiu       $t2, $s0, 0x2C
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 44));
        // 0x33cbb0: 0x260b0030  addiu       $t3, $s0, 0x30
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 48));
        // 0x33cbb4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33cbb8: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x33cbbc: 0xc0cfaf4  jal         func_33EBD0
    SET_GPR_U32(ctx, 31, 0x33CBC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CBBCu;
    // 0x33cbc0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x33cbc0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033EBD0_0x33ebd0, 0x33ebd0u, 0x33cbc4u)) {
        return;
    }
    ctx->pc = 0x33CBC4u;
label_33cbc4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33cbc4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33cbc8: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33cbcc: 0x260600cc  addiu       $a2, $s0, 0xCC
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 204));
        // 0x33cbd0: 0x260700d0  addiu       $a3, $s0, 0xD0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 208));
        // 0x33cbd4: 0x260800e0  addiu       $t0, $s0, 0xE0
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 224));
        // 0x33cbd8: 0xc0cfb8c  jal         func_33EE30
        SET_GPR_U32(ctx, 31, 0x33CBE0u);
    }
    // 0x33cbdc: 0x260900e2  addiu       $t1, $s0, 0xE2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 226));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033EE30_0x33ee30, 0x33ee30u, 0x33cbe0u)) {
        return;
    }
    ctx->pc = 0x33CBE0u;
label_33cbe0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33cbe0: 0xa6000098  sh          $zero, 0x98($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x33CBE0u);
        // 0x33cbe4: 0x8202000e  lb          $v0, 0xE($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), ctx->pc = 0x33CBE4u));
    }
label_33cbe8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33cbe8: 0x8203000f  lb          $v1, 0xF($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 15), ctx->pc = 0x33CBE8u)))));
        // 0x33cbec: 0x8e040010  lw          $a0, 0x10($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33CBECu)))));
        // 0x33cbf0: 0x8e05003c  lw          $a1, 0x3C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33CBF0u)))));
        // 0x33cbf4: 0x8e060040  lw          $a2, 0x40($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33CBF4u)))));
        // 0x33cbf8: 0x8e070044  lw          $a3, 0x44($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x33CBF8u)))));
        // 0x33cbfc: 0xae020050  sw          $v0, 0x50($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CBFCu);
        // 0x33cc00: 0xae030054  sw          $v1, 0x54($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC00u);
        // 0x33cc04: 0xae040058  sw          $a0, 0x58($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 88), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC04u);
        // 0x33cc08: 0xae05005c  sw          $a1, 0x5C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC08u);
        // 0x33cc0c: 0xae060060  sw          $a2, 0x60($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC0Cu);
        // 0x33cc10: 0xae070064  sw          $a3, 0x64($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC10u);
        // 0x33cc14: 0xae00008c  sw          $zero, 0x8C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 140), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC14u);
        // 0x33cc18: 0x87a20040  lh          $v0, 0x40($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33CC18u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_33cc1c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33cc1c: 0xdfb00050  ld          $s0, 0x50($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x33CC1Cu));
        // 0x33cc20: 0xdfb10058  ld          $s1, 0x58($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x33CC20u));
        // 0x33cc24: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x33CC24u));
        // 0x33cc28: 0xdfb30068  ld          $s3, 0x68($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x33CC28u));
        // 0x33cc2c: 0xdfb40070  ld          $s4, 0x70($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x33CC2Cu));
        // 0x33cc30: 0xdfb50078  ld          $s5, 0x78($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->pc = 0x33CC30u));
        // 0x33cc34: 0xdfb60080  ld          $s6, 0x80($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x33CC34u));
        // 0x33cc38: 0xdfb70088  ld          $s7, 0x88($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->pc = 0x33CC38u));
        // 0x33cc3c: 0xdfbe0090  ld          $fp, 0x90($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x33CC3Cu));
        // 0x33cc40: 0xdfbf0098  ld          $ra, 0x98($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x33CC40u));
    }
    // 0x33cc44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33cc48: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33cc4c: 0x0  nop
    // NOP
    ctx->pc = 0x33cc50u;
}