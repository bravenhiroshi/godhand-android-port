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

// Function: viBufReset
// Address: 0x355988 - 0x355ac8
void viBufReset_0x355988(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("viBufReset_0x355988");
#endif

    if (__builtin_expect(ctx->pc != 0x355988u, 0)) {
        switch (ctx->pc) {
            case 0x3559d0u: goto label_3559d0;
            case 0x355a10u: goto label_355a10;
            case 0x355a38u: goto label_355a38;
            case 0x355a6cu: goto label_355a6c;
            case 0x355aa8u: goto label_355aa8;
            default: break;
        }
    }

    ctx->pc = 0x355988u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x355988: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35598c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x355990: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355990u);
        // 0x355994: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x355998: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355998u);
        // 0x35599c: 0x902d  daddu       $s2, $zero, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3559a0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559A0u);
        // 0x3559a4: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559A4u);
        // 0x3559a8: 0xae220044  sw          $v0, 0x44($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 68), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559A8u);
        // 0x3559ac: 0x8e230054  lw          $v1, 0x54($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559ACu));
        // 0x3559b0: 0xae20000c  sw          $zero, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559B0u);
        // 0x3559b4: 0xae200010  sw          $zero, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559B4u);
        // 0x3559b8: 0xae200014  sw          $zero, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559B8u);
        // 0x3559bc: 0xae200058  sw          $zero, 0x58($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 88), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3559BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3559c0: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3559c0u;
    {
        const bool branch_taken_0x3559c0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x3559C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559C0u;
        // 0x3559c4: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0), 0x3559c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3559c0) {
            ctx->pc = 0x3559F4u;
            goto label_3559f4;
        }
    }
    // 0x3559c8: 0x8e230050  lw          $v1, 0x50($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 80), 0x3559c8u));
    // 0x3559cc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3559ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3559d0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3559d0: 0xac600010  sw          $zero, 0x10($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), GPR_U32(ctx, 0), ctx->pc = 0x3559D0u);
        // 0x3559d4: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3559d8: 0xac600014  sw          $zero, 0x14($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3559D8u);
        // 0x3559dc: 0xfc640000  sd          $a0, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r4, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3559DCu);
        // 0x3559e0: 0x8e220054  lw          $v0, 0x54($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 84), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3559E0u)))));
        // 0x3559e4: 0xfc640008  sd          $a0, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3559E4u);
        // 0x3559e8: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3559ec: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3559ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3559f0: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        if (branch_taken_0x3559ec) {
            ctx->pc = 0x3559D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3559d0;
        }
    }
label_3559f4:
    // 0x3559f4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3559f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3559f4u));
    // 0x3559f8: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3559f8 = (GPR_S64(ctx, 2) <= 0);
        // 0x3559fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3559f8) {
            ctx->pc = 0x355A48u;
            goto label_355a48;
        }
    }
    ctx->pc = 0x355A00u;
    {
        uint64_t bb_r16 = 0;
        // 0x355a00: 0x3c100fff  lui         $s0, 0xFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x355a04: 0x3610ffff  ori         $s0, $s0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)65535));
        // 0x355a08: 0x8e220000  lw          $v0, 0x0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x355A08u));
        // 0x355a0c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_355a10:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x355a10: 0x122ac0  sll         $a1, $s2, 11
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 11)))));
        // 0x355a14: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x355A14u)))));
        // 0x355a18: 0x122100  sll         $a0, $s2, 4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 4)))));
        // 0x355a1c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 2))))));
        // 0x355a20: 0x24060003  addiu       $a2, $zero, 0x3
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x355a24: 0x642021  addu        $a0, $v1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x355a28: 0xb02824  and         $a1, $a1, $s0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 16)));
        // 0x355a2c: 0x24070080  addiu       $a3, $zero, 0x80
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        // 0x355a30: 0xc0d563a  jal         func_3558E8
        SET_GPR_U32(ctx, 31, 0x355A38u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x355a34: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &scTag2_0x3558e8, 0x3558e8u, 0x355a38u)) {
        return;
    }
    ctx->pc = 0x355A38u;
label_355a38:
    {
        uint64_t bb_r2 = 0;
        // 0x355a38: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x355A38u)))));
        // 0x355a3c: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x355a40: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x355a40u;
    {
        const bool branch_taken_0x355a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x355a40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355A40u;
            // 0x355a44: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x355a44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_355a10;
        }
    }
    ctx->pc = 0x355A48u;
label_355a48:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        // 0x355a48: 0x8e250004  lw          $a1, 0x4($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x355A48u)))));
        // 0x355a4c: 0x3c100fff  lui         $s0, 0xFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x355a50: 0x3610ffff  ori         $s0, $s0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)65535));
        // 0x355a54: 0x122100  sll         $a0, $s2, 4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 4)))));
        // 0x355a58: 0xa42021  addu        $a0, $a1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x355a5c: 0xb02824  and         $a1, $a1, $s0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r16));
        // 0x355a60: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x355a64: 0xc0d563a  jal         func_3558E8
        SET_GPR_U32(ctx, 31, 0x355A6Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x355a68: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &scTag2_0x3558e8, 0x3558e8u, 0x355a6cu)) {
        return;
    }
    ctx->pc = 0x355A6Cu;
label_355a6c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x355a6c: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x355a70: 0x8e260004  lw          $a2, 0x4($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x355A70u)))));
        // 0x355a74: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x355a78: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x355A78u)))));
        // 0x355a7c: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x355a80: 0xd03024  and         $a2, $a2, $s0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r16));
        // 0x355a84: 0x3463b410  ori         $v1, $v1, 0xB410
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)46096));
        // 0x355a88: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r16));
        // 0x355a8c: 0x34a5b430  ori         $a1, $a1, 0xB430
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)46128));
        // 0x355a90: 0x3484b420  ori         $a0, $a0, 0xB420
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)46112));
        // 0x355a94: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x355A94u);
        // 0x355a98: 0x24040005  addiu       $a0, $zero, 0x5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x355a9c: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x355A9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x355aa0: 0xc0d5620  jal         func_355880
    SET_GPR_U32(ctx, 31, 0x355AA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355AA0u;
    // 0x355aa4: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6), 0x355aa4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355880_0x355880, 0x355880u, 0x355aa8u)) {
        return;
    }
    ctx->pc = 0x355AA8u;
label_355aa8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x355aa8: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x355aac: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x355AACu));
        // 0x355ab0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x355AB0u));
        // 0x355ab4: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x355AB4u));
        // 0x355ab8: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x355AB8u));
    }
    // 0x355abc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x355ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x355ac4: 0x0  nop
    // NOP
    ctx->pc = 0x355ac8u;
}