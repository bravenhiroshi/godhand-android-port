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

// Function: func_002B3EC8
// Address: 0x2b3ec8 - 0x2b4028
void func_002B3EC8_0x2b3ec8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B3EC8_0x2b3ec8");
#endif

    if (__builtin_expect(ctx->pc != 0x2b3ec8u, 0)) {
        switch (ctx->pc) {
            case 0x2b3f9cu: goto label_2b3f9c;
            case 0x2b3fd4u: goto label_2b3fd4;
            case 0x2b4000u: goto label_2b4000;
            default: break;
        }
    }

    ctx->pc = 0x2b3ec8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b3ec8: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2b3ecc: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b3ed0: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2b3ed4: 0x3c050800  lui         $a1, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2b3ed8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B3ED8u);
        // 0x2b3edc: 0x24467a84  addiu       $a2, $v0, 0x7A84
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31364));
        // 0x2b3ee0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B3EE0u);
        // 0x2b3ee4: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b3ee8: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x2b3ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2b3eec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b3ee8) {
            ctx->pc = 0x2B4014u;
            goto label_2b4014;
        }
    }
    ctx->pc = 0x2B3EF0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b3ef0: 0x8e020014  lw          $v0, 0x14($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x2B3EF0u)))));
        // 0x2b3ef4: 0x24c6fa1c  addiu       $a2, $a2, -0x5E4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294965788)))));
        // 0x2b3ef8: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2b3efc: 0x425f8  dsll        $a0, $a0, 23
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 23));
        // 0x2b3f00: 0x34848000  ori         $a0, $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)32768));
        // 0x2b3f04: 0x42338  dsll        $a0, $a0, 12
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 12));
        // 0x2b3f08: 0x96050094  lhu         $a1, 0x94($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B3F08u));
        // 0x2b3f0c: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        // 0x2b3f10: 0x86070094  lh          $a3, 0x94($s0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B3F10u));
        // 0x2b3f14: 0xae020014  sw          $v0, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B3F14u);
        // 0x2b3f18: 0xdcc301a0  ld          $v1, 0x1A0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B3F18u)));
        // 0x2b3f1c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b3f20: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b3f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b3f24: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        if (branch_taken_0x2b3f20) {
            ctx->pc = 0x2B3F2Cu;
            goto label_2b3f2c;
        }
    }
    // 0x2b3f28: 0xa6020094  sh          $v0, 0x94($s0)
    ctx->pc = 0x2b3f28u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 2), 0x2b3f28u);
label_2b3f2c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2b3f2c: 0xdcc201a0  ld          $v0, 0x1A0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 6), 416), ctx->pc = 0x2B3F2Cu)));
        // 0x2b3f30: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2b3f34: 0x31e78  dsll        $v1, $v1, 25
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 25));
        // 0x2b3f38: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x2b3f3c: 0x31af8  dsll        $v1, $v1, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 11));
        // 0x2b3f40: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b3f44: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2b3f44u;
    {
        const bool branch_taken_0x2b3f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3f44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3F44u;
            // 0x2b3f48: 0x86040094  lh          $a0, 0x94($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 148), 0x2b3f48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3F5Cu;
            goto label_2b3f5c;
        }
    }
    ctx->pc = 0x2B3F4Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b3f4c: 0x96020094  lhu         $v0, 0x94($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x2B3F4Cu))));
        // 0x2b3f50: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b3f54: 0xa6020094  sh          $v0, 0x94($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3F54u);
        // 0x2b3f58: 0x86040094  lh          $a0, 0x94($s0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3F58u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b3f5c:
    // 0x2b3f5c: 0x4820006  bltzl       $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b3f5c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2b3f5c) {
            // 0x2b3f60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2B3F78u;
            goto label_2b3f78;
        }
    }
    ctx->pc = 0x2B3F64u;
    {
        uint64_t bb_r3 = 0;
        // 0x2b3f64: 0x86020096  lh          $v0, 0x96($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 150), ctx->pc = 0x2B3F64u));
        // 0x2b3f68: 0x2442ffff  addiu       $v0, $v0, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        // 0x2b3f6c: 0x44182a  slt         $v1, $v0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2b3f70: 0x83100a  movz        $v0, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2b3f74: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2b3f78:
    {
        uint64_t bb_r2 = 0;
        // 0x2b3f78: 0x31400  sll         $v0, $v1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 3), 16)))));
        // 0x2b3f7c: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b3f80: 0x10470006  beq         $v0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2b3f80u;
    {
        const bool branch_taken_0x2b3f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x2B3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3F80u;
        // 0x2b3f84: 0xa6030094  sh          $v1, 0x94($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 3), 0x2b3f84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3f80) {
            ctx->pc = 0x2B3F9Cu;
            goto label_2b3f9c;
        }
    }
    // 0x2b3f88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f8c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3f90: 0x2406015f  addiu       $a2, $zero, 0x15F
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
    // 0x2b3f94: 0xc0ad1bc  jal         func_2B46F0
    SET_GPR_U32(ctx, 31, 0x2B3F9Cu);
    // 0x2b3f98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCallGlobal_0x2b46f0, 0x2b46f0u, 0x2b3f9cu)) {
        return;
    }
    ctx->pc = 0x2B3F9Cu;
label_2b3f9c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b3f9c: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2b3fa0: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2b3fa4: 0xdc437640  ld          $v1, 0x7640($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(FAST_READ64(0x747640u)));
        // 0x2b3fa8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b3fac: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2b3fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b3fb0: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2b3fac) {
            ctx->pc = 0x2B4014u;
            goto label_2b4014;
        }
    }
    ctx->pc = 0x2B3FB4u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b3fb4: 0x86070094  lh          $a3, 0x94($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x2B3FB4u)))));
        // 0x2b3fb8: 0x8c4323a4  lw          $v1, 0x23A4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 9124), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2B3FB8u)))));
        // 0x2b3fbc: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x2b3fc0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b3fc4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b3fc8: 0xa4670bec  sh          $a3, 0xBEC($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 3052), (uint16_t)static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2B3FC8u);
        // 0x2b3fcc: 0xc0ad1bc  jal         func_2B46F0
        SET_GPR_U32(ctx, 31, 0x2B3FD4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2b3fd0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCallGlobal_0x2b46f0, 0x2b46f0u, 0x2b3fd4u)) {
        return;
    }
    ctx->pc = 0x2B3FD4u;
label_2b3fd4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b3fd4: 0x8e020014  lw          $v0, 0x14($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x2B3FD4u)))));
        // 0x2b3fd8: 0x2403fffe  addiu       $v1, $zero, -0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x2b3fdc: 0x2406ffdf  addiu       $a2, $zero, -0x21
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967263)))));
        // 0x2b3fe0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b3fe4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2b3fe8: 0x26050090  addiu       $a1, $s0, 0x90
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 144));
        // 0x2b3fec: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        // 0x2b3ff0: 0x34420400  ori         $v0, $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1024));
        // 0x2b3ff4: 0x2606008c  addiu       $a2, $s0, 0x8C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 140)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b3ff8: 0xc0ad1da  jal         func_2B4768
    SET_GPR_U32(ctx, 31, 0x2B4000u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FF8u;
    // 0x2b3ffc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2), 0x2b3ffcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4768_0x2b4768, 0x2b4768u, 0x2b4000u)) {
        return;
    }
    ctx->pc = 0x2B4000u;
label_2b4000:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b4000: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2b4004: 0xa200000f  sb          $zero, 0xF($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 15), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B4004u);
        // 0x2b4008: 0xa202000c  sb          $v0, 0xC($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B4008u);
        // 0x2b400c: 0xa200000d  sb          $zero, 0xD($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 13), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B400Cu);
        // 0x2b4010: 0xa200000e  sb          $zero, 0xE($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B4010u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b4014:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b4014: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B4014u));
        // 0x2b4018: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B4018u));
    }
    // 0x2b401c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b4020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B401Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b4024: 0x0  nop
    // NOP
    ctx->pc = 0x2b4028u;
}