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

// Function: cbTimerHandler
// Address: 0x3b6e78 - 0x3b7130
void cbTimerHandler_0x3b6e78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cbTimerHandler_0x3b6e78");
#endif

    if (__builtin_expect(ctx->pc != 0x3b6e78u, 0)) {
        switch (ctx->pc) {
            case 0x3b6ee0u: goto label_3b6ee0;
            case 0x3b6f2cu: goto label_3b6f2c;
            case 0x3b6f68u: goto label_3b6f68;
            case 0x3b6facu: goto label_3b6fac;
            case 0x3b701cu: goto label_3b701c;
            case 0x3b7080u: goto label_3b7080;
            case 0x3b70acu: goto label_3b70ac;
            case 0x3b70e4u: goto label_3b70e4;
            default: break;
        }
    }

    ctx->pc = 0x3b6e78u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b6e78: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x3b6e7c: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x3b6e80: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r22, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6E80u);
        // 0x3b6e84: 0x34631010  ori         $v1, $v1, 0x1010
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)4112));
        // 0x3b6e88: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6E88u);
        // 0x3b6e8c: 0xc0b02d  daddu       $s6, $a2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b6e90: 0xffbe0080  sd          $fp, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6E90u);
        // 0x3b6e94: 0xffb70070  sd          $s7, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6E94u);
        // 0x3b6e98: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6E98u);
        // 0x3b6e9c: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6E9Cu);
        // 0x3b6ea0: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6EA0u);
        // 0x3b6ea4: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6EA4u);
        // 0x3b6ea8: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6EA8u);
        // 0x3b6eac: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B6EACu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b6eb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3b6eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u));
    // 0x3b6eb4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x3b6eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x3b6eb8: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x3b6eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b6ebc: 0x3c150040  lui         $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3b6eb8) {
            ctx->pc = 0x3B7034u;
            goto label_3b7034;
        }
    }
    ctx->pc = 0x3B6EC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3b6ec0: 0x26a2be90  addiu       $v0, $s5, -0x4170
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 4294950544)))));
        // 0x3b6ec4: 0x8c500018  lw          $s0, 0x18($v0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B6EC4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b6ec8: 0x1200005a  beqz        $s0, . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x3b6ec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3b6ecc: 0x2a0f02d  daddu       $fp, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b6ec8) {
            ctx->pc = 0x3B7034u;
            goto label_3b7034;
        }
    }
    // 0x3b6ed0: 0x2a0a02d  daddu       $s4, $s5, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6ed4: 0x24173999  addiu       $s7, $zero, 0x3999
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14745));
    // 0x3b6ed8: 0x3c021000  lui         $v0, 0x1000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x3b6edc: 0x0  nop
    ctx->pc = 0x3b6edcu;
    // NOP
label_3b6ee0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3b6ee0: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x3b6ee4: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        // 0x3b6ee8: 0x34631010  ori         $v1, $v1, 0x1010
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)4112));
        // 0x3b6eec: 0x8c460000  lw          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B6EECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b6ef0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x3b6ef0u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u));
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b6ef4: 0xde040020  ld          $a0, 0x20($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), ctx->pc = 0x3B6EF4u)));
        // 0x3b6ef8: 0xde020010  ld          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B6EF8u)));
        // 0x3b6efc: 0x32250800  andi        $a1, $s1, 0x800
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
        // 0x3b6f00: 0xde030018  ld          $v1, 0x18($s0)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B6F00u));
        // 0x3b6f04: 0x82202d  daddu       $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b6f08: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3b6f08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x3b6f0c: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        if (branch_taken_0x3b6f08) {
            ctx->pc = 0x3B6F34u;
            goto label_3b6f34;
        }
    }
    ctx->pc = 0x3B6F10u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x3b6f10: 0xde82be90  ld          $v0, -0x4170($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 20), 4294950544), ctx->pc = 0x3B6F10u)));
        // 0x3b6f14: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b6f18: 0x3484fbff  ori         $a0, $a0, 0xFBFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)64511));
        // 0x3b6f1c: 0x64420001  daddiu      $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)1));
        // 0x3b6f20: 0x2242024  and         $a0, $s1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 17) & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b6f24: 0xc0eda84  jal         func_3B6A10
    SET_GPR_U32(ctx, 31, 0x3B6F2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6F24u;
    // 0x3b6f28: 0xfe82be90  sd          $v0, -0x4170($s4) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 20), 4294950544), GPR_U64(ctx, 2), 0x3b6f28u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetT2_B0001010_3B6A10_0x3b6a10, 0x3b6a10u, 0x3b6f2cu)) {
        return;
    }
label_3b6f2c:
    // 0x3b6f2c: 0x3c061000  lui         $a2, 0x1000
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x3b6f30: 0x8cc61000  lw          $a2, 0x1000($a2)
    ctx->pc = 0x3b6f30u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u));
label_3b6f34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b6f34: 0xde84be90  ld          $a0, -0x4170($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 20), 4294950544), ctx->pc = 0x3B6F34u)));
        // 0x3b6f38: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) << (32 + 0)));
        // 0x3b6f3c: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x3b6f40: 0x32230003  andi        $v1, $s1, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)3));
        // 0x3b6f44: 0x42438  dsll        $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 16));
        // 0x3b6f48: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3b6f4c: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r2));
        // 0x3b6f50: 0x648814  dsllv       $s1, $a0, $v1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r4 << (static_cast<uint32_t>(bb_r3) & 0x3F)));
        // 0x3b6f54: 0x233102b  sltu        $v0, $s1, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r17 < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b6f58: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x3b6f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3b6f5c: 0x2692be90  addiu       $s2, $s4, -0x4170 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950544));
        if (branch_taken_0x3b6f58) {
            ctx->pc = 0x3B7034u;
            goto label_3b7034;
        }
    }
    // 0x3b6f60: 0xc0edb90  jal         func_3B6E40
    SET_GPR_U32(ctx, 31, 0x3B6F68u);
    // 0x3b6f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UnlinkAlarm_0x3b6e40, 0x3b6e40u, 0x3b6f68u)) {
        return;
    }
    ctx->pc = 0x3B6F68u;
label_3b6f68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3b6f68: 0x8e030008  lw          $v1, 0x8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3B6F68u)))));
        // 0x3b6f6c: 0x103900  sll         $a3, $s0, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x3b6f70: 0xde060018  ld          $a2, 0x18($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F70u)));
        // 0x3b6f74: 0xde040010  ld          $a0, 0x10($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F74u)));
        // 0x3b6f78: 0xe31825  or          $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r7 | bb_r3));
        // 0x3b6f7c: 0x226302d  daddu       $a2, $s1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)bb_r6));
        // 0x3b6f80: 0xae43001c  sw          $v1, 0x1C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 28), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F80u);
        // 0x3b6f84: 0xc4302f  dsubu       $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 - bb_r4));
        // 0x3b6f88: 0xae420020  sw          $v0, 0x20($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F88u);
        // 0x3b6f8c: 0x8e1c002c  lw          $gp, 0x2C($s0)
        SET_GPR_S32(ctx, 28, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F8Cu));
        // 0x3b6f90: 0x8e040008  lw          $a0, 0x8($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F90u)))));
        // 0x3b6f94: 0x2c0402d  daddu       $t0, $s6, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b6f98: 0x8e020028  lw          $v0, 0x28($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6F98u)))));
        // 0x3b6f9c: 0xe42025  or          $a0, $a3, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r7 | bb_r4));
        // 0x3b6fa0: 0xde050020  ld          $a1, 0x20($s0)
        SET_GPR_U64(ctx, 5, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B6FA0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3b6fa4: 0x40f809  jalr        $v0
    ctx->pc = 0x3b6fa4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6FACu);
        ctx->pc = 0x3B6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FA4u;
        // 0x3b6fa8: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x3b6fa8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B6FA4u, 0x3B6FACu, "JALR")) {
            return;
        }
    }
label_3b6fac:
    // 0x3b6fac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b6facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6fb0: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b6fb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x3b6fb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3b6fb0) {
            ctx->pc = 0x3B6FD0u;
            goto label_3b6fd0;
        }
    }
    ctx->pc = 0x3B6FB8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3b6fb8: 0x8e03000c  lw          $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x3B6FB8u)))));
        // 0x3b6fbc: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b6fc0: 0x3442fffd  ori         $v0, $v0, 0xFFFD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65533));
        // 0x3b6fc4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b6fc8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3b6fc8u;
    {
        const bool branch_taken_0x3b6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FC8u;
        // 0x3b6fcc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3), 0x3b6fccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6fc8) {
            ctx->pc = 0x3B701Cu;
            goto label_3b701c;
        }
    }
    ctx->pc = 0x3B6FD0u;
label_3b6fd0:
    // 0x3b6fd0: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3b6fd0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x3b6fd4: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        if (branch_taken_0x3b6fd0) {
            ctx->pc = 0x3B7000u;
            goto label_3b7000;
        }
    }
    ctx->pc = 0x3B6FD8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3b6fd8: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), ctx->pc = 0x3B6FD8u);
        // 0x3b6fdc: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), ctx->pc = 0x3B6FDCu);
        // 0x3b6fe0: 0x8e430014  lw          $v1, 0x14($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), ctx->pc = 0x3B6FE0u)))));
        // 0x3b6fe4: 0x8e420010  lw          $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B6FE4u)))));
        // 0x3b6fe8: 0xae030000  sw          $v1, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B6FE8u);
        // 0x3b6fec: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3b6ff0: 0xae500014  sw          $s0, 0x14($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B6FF0u);
        // 0x3b6ff4: 0xae420010  sw          $v0, 0x10($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B6FF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b6ff8: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3b6ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b6ffc: 0x27c2be90  addiu       $v0, $fp, -0x4170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294950544));
        if (branch_taken_0x3b6ff8) {
            ctx->pc = 0x3B7020u;
            goto label_3b7020;
        }
    }
    ctx->pc = 0x3B7000u;
label_3b7000:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b7000: 0xde030020  ld          $v1, 0x20($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), ctx->pc = 0x3B7000u)));
        // 0x3b7004: 0x45102b  sltu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0));
        // 0x3b7008: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b700c: 0x2e2280a  movz        $a1, $s7, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
        // 0x3b7010: 0x65182d  daddu       $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b7014: 0xc0edb6e  jal         func_3B6DB8
    SET_GPR_U32(ctx, 31, 0x3B701Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7014u;
    // 0x3b7018: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3), 0x3b7018u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &InsertAlarm_0x3b6db8, 0x3b6db8u, 0x3b701cu)) {
        return;
    }
label_3b701c:
    // 0x3b701c: 0x27c2be90  addiu       $v0, $fp, -0x4170
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294950544));
label_3b7020:
    // 0x3b7020: 0x8c500020  lw          $s0, 0x20($v0)
    ctx->pc = 0x3b7020u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x3b7020u));
    // 0x3b7024: 0x1600ffae  bnez        $s0, . + 4 + (-0x52 << 2)
    {
        const bool branch_taken_0x3b7024 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3b7028: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x3b7024) {
            ctx->pc = 0x3B6EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b6ee0;
        }
    }
    ctx->pc = 0x3B702Cu;
    // 0x3b702c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3b702c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b7030: 0x26a4be90  addiu       $a0, $s5, -0x4170 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950544));
        if (branch_taken_0x3b702c) {
            ctx->pc = 0x3B7038u;
            goto label_3b7038;
        }
    }
label_3b7034:
    // 0x3b7034: 0x26a4be90  addiu       $a0, $s5, -0x4170
    ctx->pc = 0x3b7034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950544));
label_3b7038:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3b7038: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3b703c: 0xac83001c  sw          $v1, 0x1C($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 28), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B703Cu);
        // 0x3b7040: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x3b7044: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        // 0x3b7048: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b704c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3b704cu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u));
    // 0x3b7050: 0x34631010  ori         $v1, $v1, 0x1010
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
    // 0x3b7054: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x3b7054u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u));
    // 0x3b7058: 0x32020800  andi        $v0, $s0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
    // 0x3b705c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3b705cu;
    {
        const bool branch_taken_0x3b705c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B705Cu;
        // 0x3b7060: 0xac800020  sw          $zero, 0x20($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0), 0x3b7060u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b705c) {
            ctx->pc = 0x3B7088u;
            goto label_3b7088;
        }
    }
    ctx->pc = 0x3B7064u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x3b7064: 0xdea2be90  ld          $v0, -0x4170($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 21), 4294950544), ctx->pc = 0x3B7064u)));
        // 0x3b7068: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b706c: 0x3484fbff  ori         $a0, $a0, 0xFBFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)64511));
        // 0x3b7070: 0x64420001  daddiu      $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)1));
        // 0x3b7074: 0x2042024  and         $a0, $s0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 16) & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b7078: 0xc0eda84  jal         func_3B6A10
    SET_GPR_U32(ctx, 31, 0x3B7080u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7078u;
    // 0x3b707c: 0xfea2be90  sd          $v0, -0x4170($s5) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 21), 4294950544), GPR_U64(ctx, 2), 0x3b707cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetT2_B0001010_3B6A10_0x3b6a10, 0x3b6a10u, 0x3b7080u)) {
        return;
    }
label_3b7080:
    // 0x3b7080: 0x3c051000  lui         $a1, 0x1000
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x3b7084: 0x8ca51000  lw          $a1, 0x1000($a1)
    ctx->pc = 0x3b7084u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u));
label_3b7088:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x3b7088: 0xdea2be90  ld          $v0, -0x4170($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 21), 4294950544), ctx->pc = 0x3B7088u)));
        // 0x3b708c: 0x5183c  dsll32      $v1, $a1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 5) << (32 + 0)));
        // 0x3b7090: 0x3183e  dsrl32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> (32 + 0)));
        // 0x3b7094: 0x32040003  andi        $a0, $s0, 0x3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3));
        // 0x3b7098: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x3b709c: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x3b70a0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3b70a4: 0xc0edb0a  jal         func_3B6C28
        SET_GPR_U32(ctx, 31, 0x3B70ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b70a8: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    if (!runtime->callDirectStatic(rdram, ctx, &SetNextComp_0x3b6c28, 0x3b6c28u, 0x3b70acu)) {
        return;
    }
label_3b70ac:
    // 0x3b70ac: 0x3c021000  lui         $v0, 0x1000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x3b70b0: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x3b70b0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u));
    // 0x3b70b4: 0x3c031000  lui         $v1, 0x1000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x3b70b8: 0x8c631010  lw          $v1, 0x1010($v1)
    ctx->pc = 0x3b70b8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u));
    // 0x3b70bc: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x3b70bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x3b70c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3b70c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b70c0) {
            ctx->pc = 0x3B70ECu;
            goto label_3b70ec;
        }
    }
    ctx->pc = 0x3B70C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x3b70c8: 0xdea2be90  ld          $v0, -0x4170($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 21), 4294950544), ctx->pc = 0x3B70C8u)));
        // 0x3b70cc: 0x3c04ffff  lui         $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b70d0: 0x3484fbff  ori         $a0, $a0, 0xFBFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)64511));
        // 0x3b70d4: 0x64420001  daddiu      $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)1));
        // 0x3b70d8: 0x642024  and         $a0, $v1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b70dc: 0xc0eda84  jal         func_3B6A10
    SET_GPR_U32(ctx, 31, 0x3B70E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B70DCu;
    // 0x3b70e0: 0xfea2be90  sd          $v0, -0x4170($s5) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 21), 4294950544), GPR_U64(ctx, 2), 0x3b70e0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetT2_B0001010_3B6A10_0x3b6a10, 0x3b6a10u, 0x3b70e4u)) {
        return;
    }
label_3b70e4:
    // 0x3b70e4: 0x3c021000  lui         $v0, 0x1000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x3b70e8: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x3b70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001000u));
label_3b70ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b70ec: 0xdea2be90  ld          $v0, -0x4170($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294950544), ctx->pc = 0x3B70ECu)));
        // 0x3b70f0: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b70f4: 0x42000038  ei
        ctx->cop0_status |= 0x10000; // Enable interrupts
        // 0x3b70f8: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B70F8u));
        // 0x3b70fc: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7100: 0xdfbe0080  ld          $fp, 0x80($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B7100u));
        // 0x3b7104: 0xdfb70070  ld          $s7, 0x70($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B7104u));
        // 0x3b7108: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B7108u));
        // 0x3b710c: 0xdfb50050  ld          $s5, 0x50($sp)
        static_cast<void>(bb_r21 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B710Cu)));
        // 0x3b7110: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B7110u));
        // 0x3b7114: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B7114u));
        // 0x3b7118: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B7118u));
        // 0x3b711c: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B711Cu));
        // 0x3b7120: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3B7120u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x3b7124: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b7128: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b712c: 0x0  nop
    // NOP
    ctx->pc = 0x3b7130u;
}