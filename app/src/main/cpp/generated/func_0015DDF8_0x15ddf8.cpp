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

// Function: func_0015DDF8
// Address: 0x15ddf8 - 0x15e0a0
void func_0015DDF8_0x15ddf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015DDF8_0x15ddf8");
#endif

    if (__builtin_expect(ctx->pc != 0x15ddf8u, 0)) {
        switch (ctx->pc) {
            case 0x15de58u: goto label_15de58;
            case 0x15de88u: goto label_15de88;
            default: break;
        }
    }

    ctx->pc = 0x15ddf8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15ddf8: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x15ddfc: 0x80c02d  daddu       $t8, $a0, $zero
        SET_GPR_U64(ctx, 24, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15de00: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE00u);
        // 0x15de04: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE04u);
        // 0x15de08: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE08u);
        // 0x15de0c: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15de10: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE10u);
        // 0x15de14: 0xc0a82d  daddu       $s5, $a2, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15de18: 0x7fb70000  sq          $s7, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE18u);
        // 0x15de1c: 0xe0b02d  daddu       $s6, $a3, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15de20: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE20u);
        // 0x15de24: 0x100b82d  daddu       $s7, $t0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15de28: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE28u);
        // 0x15de2c: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE2Cu);
        // 0x15de30: 0x8e840008  lw          $a0, 0x8($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE30u)))));
        // 0x15de34: 0x8e83000c  lw          $v1, 0xC($s4)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE34u));
        // 0x15de38: 0x8e820000  lw          $v0, 0x0($s4)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15DE38u));
        // 0x15de3c: 0x2842821  addu        $a1, $s4, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r4))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x15de40: 0x440001d  bltz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x15de40 = (GPR_S64(ctx, 2) < 0);
        // 0x15de44: 0x2839821  addu        $s3, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        if (branch_taken_0x15de40) {
            ctx->pc = 0x15DEB8u;
            goto label_15deb8;
        }
    }
    // 0x15de48: 0x96820010  lhu         $v0, 0x10($s4)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 16), 0x15de48u));
    // 0x15de4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15de4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15de50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x15de50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x15de54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15de50) {
            ctx->pc = 0x15DE78u;
            goto label_15de78;
        }
    }
    ctx->pc = 0x15DE58u;
label_15de58:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x15de58: 0x8ca20004  lw          $v0, 0x4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x15DE58u)))));
        // 0x15de5c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x15de60: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 4))))));
        // 0x15de64: 0xaca20004  sw          $v0, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15DE64u);
        // 0x15de68: 0x96820010  lhu         $v0, 0x10($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15DE68u))));
        // 0x15de6c: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15de70: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x15de70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x15de74: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        if (branch_taken_0x15de70) {
            ctx->pc = 0x15DE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15de58;
        }
    }
label_15de78:
    // 0x15de78: 0x96820012  lhu         $v0, 0x12($s4)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 18), 0x15de78u));
    // 0x15de7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x15de7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15de80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x15de80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x15de84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15de80) {
            ctx->pc = 0x15DEA8u;
            goto label_15dea8;
        }
    }
    ctx->pc = 0x15DE88u;
label_15de88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x15de88: 0x8e620004  lw          $v0, 0x4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->pc = 0x15DE88u)))));
        // 0x15de8c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x15de90: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 4))))));
        // 0x15de94: 0xae620004  sw          $v0, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15DE94u);
        // 0x15de98: 0x96820012  lhu         $v0, 0x12($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15DE98u))));
        // 0x15de9c: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15dea0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x15dea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x15dea4: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        if (branch_taken_0x15dea0) {
            ctx->pc = 0x15DE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15de88;
        }
    }
    ctx->pc = 0x15DEA8u;
label_15dea8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x15dea8: 0x8e820000  lw          $v0, 0x0($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x15DEA8u)))));
        // 0x15deac: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x15deb0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x15deb4: 0xae820000  sw          $v0, 0x0($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15DEB4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_15deb8:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = 0;
        uint64_t bb_r14 = 0;
        uint64_t bb_r15 = 0;
        const uint64_t bb_r24 = Ps2GetGprU64(ctx, 24);
        uint64_t bb_r25 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15deb8: 0x8e820008  lw          $v0, 0x8($s4)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 8), ctx->pc = 0x15DEB8u));
        // 0x15debc: 0x3c075000  lui         $a3, 0x5000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x15dec0: 0x8e84000c  lw          $a0, 0xC($s4)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 12), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x15DEC0u));
        // 0x15dec4: 0x3c0b1000  lui         $t3, 0x1000
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x15dec8: 0x356b0006  ori         $t3, $t3, 0x6
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)6));
        // 0x15decc: 0x2822821  addu        $a1, $s4, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2))))));
        // 0x15ded0: 0x3c0a1100  lui         $t2, 0x1100
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4352 << 16)))));
        // 0x15ded4: 0x8cb90004  lw          $t9, 0x4($a1)
        static_cast<void>(bb_r25 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x15DED4u)))));
        // 0x15ded8: 0x34e70006  ori         $a3, $a3, 0x6
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)6));
        // 0x15dedc: 0xff0b0000  sd          $t3, 0x0($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 0), bb_r11, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DEDCu);
        // 0x15dee0: 0x34038000  ori         $v1, $zero, 0x8000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x15dee4: 0x31b7c  dsll32      $v1, $v1, 13
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
        // 0x15dee8: 0x34630004  ori         $v1, $v1, 0x4
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        // 0x15deec: 0xaf0a0008  sw          $t2, 0x8($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 8), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DEECu);
        // 0x15def0: 0x2849821  addu        $s3, $s4, $a0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        // 0x15def4: 0xaf07000c  sw          $a3, 0xC($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 12), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DEF4u);
        // 0x15def8: 0x3c060fff  lui         $a2, 0xFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x15defc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x15df00: 0x27250060  addiu       $a1, $t9, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r25), 96)))));
        // 0x15df04: 0x7b220000  lq          $v0, 0x0($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF04u));
        // 0x15df08: 0x3c103000  lui         $s0, 0x3000
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12288 << 16));
        // 0x15df0c: 0xa62824  and         $a1, $a1, $a2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r6));
        // 0x15df10: 0x3c125000  lui         $s2, 0x5000
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20480 << 16));
        // 0x15df14: 0x7f020010  sq          $v0, 0x10($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 16), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF14u);
        // 0x15df18: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x15df1c: 0xff030010  sd          $v1, 0x10($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 16), GPR_U64(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF1Cu);
        // 0x15df20: 0x3c085000  lui         $t0, 0x5000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x15df24: 0x3c0d1000  lui         $t5, 0x1000
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x15df28: 0x35ad0002  ori         $t5, $t5, 0x2
        static_cast<void>(bb_r13 = static_cast<uint64_t>(bb_r13 | (uint64_t)(uint16_t)2));
        // 0x15df2c: 0x35080002  ori         $t0, $t0, 0x2
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)2));
        // 0x15df30: 0x7b220010  lq          $v0, 0x10($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF30u));
        // 0x15df34: 0x34118000  ori         $s1, $zero, 0x8000
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x15df38: 0x118b7c  dsll32      $s1, $s1, 13
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 13));
        // 0x15df3c: 0x36318001  ori         $s1, $s1, 0x8001
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32769);
        // 0x15df40: 0x240e000e  addiu       $t6, $zero, 0xE
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x15df44: 0x240f00ff  addiu       $t7, $zero, 0xFF
        static_cast<void>(bb_r15 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x15df48: 0x7f020020  sq          $v0, 0x20($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 32), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF48u);
        // 0x15df4c: 0x240c003f  addiu       $t4, $zero, 0x3F
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 63)))));
        // 0x15df50: 0x34098000  ori         $t1, $zero, 0x8000
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x15df54: 0x94b7c  dsll32      $t1, $t1, 13
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << (32 + 13)));
        // 0x15df58: 0x35298004  ori         $t1, $t1, 0x8004
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)32772));
        // 0x15df5c: 0x8f020024  lw          $v0, 0x24($t8)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 36), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF5Cu));
        // 0x15df60: 0x551021  addu        $v0, $v0, $s5
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        // 0x15df64: 0xaf020024  sw          $v0, 0x24($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 36), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF64u);
        // 0x15df68: 0x7b230020  lq          $v1, 0x20($t9)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF68u));
        // 0x15df6c: 0x7f030030  sq          $v1, 0x30($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 48), GPR_VEC(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF6Cu);
        // 0x15df70: 0x7b220030  lq          $v0, 0x30($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 48), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF70u));
        // 0x15df74: 0x7f020040  sq          $v0, 0x40($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 64), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF74u);
        // 0x15df78: 0x7b230040  lq          $v1, 0x40($t9)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 64), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF78u));
        // 0x15df7c: 0x7f030050  sq          $v1, 0x50($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 80), GPR_VEC(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF7Cu);
        // 0x15df80: 0x7b240050  lq          $a0, 0x50($t9)
        SET_GPR_VEC(ctx, 4, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF80u));
        // 0x15df84: 0x7f040060  sq          $a0, 0x60($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 96), GPR_VEC(ctx, 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF84u);
        // 0x15df88: 0x8f220050  lw          $v0, 0x50($t9)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF88u));
        // 0x15df8c: 0xaf000078  sw          $zero, 0x78($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF8Cu);
        // 0x15df90: 0x30427fff  andi        $v0, $v0, 0x7FFF
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
        // 0x15df94: 0x501025  or          $v0, $v0, $s0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
        // 0x15df98: 0x451025  or          $v0, $v0, $a1
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | bb_r5);
        // 0x15df9c: 0xff020070  sd          $v0, 0x70($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 112), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DF9Cu);
        // 0x15dfa0: 0x8f230050  lw          $v1, 0x50($t9)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFA0u));
        // 0x15dfa4: 0xff110090  sd          $s1, 0x90($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 144), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFA4u);
        // 0x15dfa8: 0x30637fff  andi        $v1, $v1, 0x7FFF
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
        // 0x15dfac: 0xff0d0080  sd          $t5, 0x80($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 128), bb_r13, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFACu);
        // 0x15dfb0: 0x721825  or          $v1, $v1, $s2
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
        // 0x15dfb4: 0xaf000088  sw          $zero, 0x88($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 136), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFB4u);
        // 0x15dfb8: 0xaf03007c  sw          $v1, 0x7C($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 124), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFB8u);
        // 0x15dfbc: 0xaf08008c  sw          $t0, 0x8C($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 140), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFBCu);
        // 0x15dfc0: 0xff0e0098  sd          $t6, 0x98($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 152), bb_r14, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFC0u);
        // 0x15dfc4: 0xff0f00a0  sd          $t7, 0xA0($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 160), bb_r15, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFC4u);
        // 0x15dfc8: 0xff0c00a8  sd          $t4, 0xA8($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 168), bb_r12, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFC8u);
        // 0x15dfcc: 0x8e790004  lw          $t9, 0x4($s3)
        static_cast<void>(bb_r25 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFCCu)))));
        // 0x15dfd0: 0xff0b00b0  sd          $t3, 0xB0($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 176), bb_r11, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFD0u);
        // 0x15dfd4: 0xaf0a00b8  sw          $t2, 0xB8($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 184), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFD4u);
        // 0x15dfd8: 0x27240060  addiu       $a0, $t9, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r25), 96));
        // 0x15dfdc: 0xaf0700bc  sw          $a3, 0xBC($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 188), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFDCu);
        // 0x15dfe0: 0x862024  and         $a0, $a0, $a2
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & bb_r6);
        // 0x15dfe4: 0x4203c  dsll32      $a0, $a0, 0
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
        // 0x15dfe8: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFE8u));
        // 0x15dfec: 0x7b220000  lq          $v0, 0x0($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFECu));
        // 0x15dff0: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFF0u));
        // 0x15dff4: 0x7f0200c0  sq          $v0, 0xC0($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 192), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFF4u);
        // 0x15dff8: 0xff0900c0  sd          $t1, 0xC0($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 192), bb_r9, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFF8u);
        // 0x15dffc: 0x7b220010  lq          $v0, 0x10($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15DFFCu));
        // 0x15e000: 0x7f0200d0  sq          $v0, 0xD0($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 208), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E000u);
        // 0x15e004: 0xaf1600d4  sw          $s6, 0xD4($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 212), GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E004u);
        // 0x15e008: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E008u));
        // 0x15e00c: 0x7b220020  lq          $v0, 0x20($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E00Cu));
        // 0x15e010: 0x7f0200e0  sq          $v0, 0xE0($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 224), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E010u);
        // 0x15e014: 0x7b230030  lq          $v1, 0x30($t9)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 48), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E014u));
        // 0x15e018: 0x7f0300f0  sq          $v1, 0xF0($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 240), GPR_VEC(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E018u);
        // 0x15e01c: 0x7b220040  lq          $v0, 0x40($t9)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 64), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E01Cu));
        // 0x15e020: 0x7f020100  sq          $v0, 0x100($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 256), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E020u);
        // 0x15e024: 0x7b230050  lq          $v1, 0x50($t9)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E024u));
        // 0x15e028: 0x7f030110  sq          $v1, 0x110($t8)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 272), GPR_VEC(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E028u);
        // 0x15e02c: 0x8f220050  lw          $v0, 0x50($t9)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E02Cu));
        // 0x15e030: 0xaf000128  sw          $zero, 0x128($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 296), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E030u);
        // 0x15e034: 0x30427fff  andi        $v0, $v0, 0x7FFF
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
        // 0x15e038: 0x501025  or          $v0, $v0, $s0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
        // 0x15e03c: 0x441025  or          $v0, $v0, $a0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        // 0x15e040: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E040u));
        // 0x15e044: 0xff020120  sd          $v0, 0x120($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 288), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E044u);
        // 0x15e048: 0x8f230050  lw          $v1, 0x50($t9)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r25), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E048u));
        // 0x15e04c: 0xff110140  sd          $s1, 0x140($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 320), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E04Cu);
        // 0x15e050: 0x30637fff  andi        $v1, $v1, 0x7FFF
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
        // 0x15e054: 0xff0c0158  sd          $t4, 0x158($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 344), bb_r12, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E054u);
        // 0x15e058: 0x721825  or          $v1, $v1, $s2
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
        // 0x15e05c: 0xff0d0130  sd          $t5, 0x130($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 304), bb_r13, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E05Cu);
        // 0x15e060: 0xaf08013c  sw          $t0, 0x13C($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 316), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E060u);
        // 0x15e064: 0xaf03012c  sw          $v1, 0x12C($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 300), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E064u);
        // 0x15e068: 0xff0e0148  sd          $t6, 0x148($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 328), bb_r14, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E068u);
        // 0x15e06c: 0xff0f0150  sd          $t7, 0x150($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 336), bb_r15, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E06Cu);
        // 0x15e070: 0xaf000138  sw          $zero, 0x138($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 312), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E070u);
        // 0x15e074: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E074u));
        // 0x15e078: 0xde820020  ld          $v0, 0x20($s4)
        SET_GPR_U64(ctx, 2, READ64_PC_EX(ADD32(GPR_U32(ctx, 20), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E078u));
        // 0x15e07c: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E07Cu));
        // 0x15e080: 0xfee20000  sd          $v0, 0x0($s7)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E080u);
        // 0x15e084: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E084u));
        // 0x15e088: 0x7bb70000  lq          $s7, 0x0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); ctx->pc = 0x15E088u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
        Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14));
        Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15));
        Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25));
    }
    // 0x15e08c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15e090: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E094u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15e094: 0x0  nop
        // NOP
        // 0x15e098: 0x27bd0080  addiu       $sp, $sp, 0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x15e09c: 0x0  nop
        // NOP
        ctx->pc = 0x15e0a0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}