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

// Function: func_00161990
// Address: 0x161990 - 0x161b30
void func_00161990_0x161990(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00161990_0x161990");
#endif

    if (__builtin_expect(ctx->pc != 0x161990u, 0)) {
        switch (ctx->pc) {
            case 0x1619f0u: goto label_1619f0;
            case 0x161a38u: goto label_161a38;
            case 0x161ad8u: goto label_161ad8;
            case 0x161b14u: goto label_161b14;
            case 0x161b1cu: goto label_161b1c;
            default: break;
        }
    }

    ctx->pc = 0x161990u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x161990: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x161994: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x161998: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x161998u);
        // 0x16199c: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x1619a0: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x1619a4: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x1619a8: 0x31a78  dsll        $v1, $v1, 9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 9));
        // 0x1619ac: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1619ACu);
        // 0x1619b0: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1619b4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1619B4u);
        // 0x1619b8: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x1619bc: 0xdc4501b0  ld          $a1, 0x1B0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1619BCu)));
        // 0x1619c0: 0xa31824  and         $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1619c4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1619c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1619c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1619c4) {
            ctx->pc = 0x1619FCu;
            goto label_1619fc;
        }
    }
    ctx->pc = 0x1619CCu;
    {
        uint64_t bb_r4 = 0;
        // 0x1619cc: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1619d0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1619d4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1619d8: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x1619dc: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1619e0: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1619e4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1619e8: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1619F0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1619ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1619f0u)) {
        return;
    }
label_1619f0:
    // 0x1619f0: 0x920300bc  lbu         $v1, 0xBC($s0)
    ctx->pc = 0x1619f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 188), 0x1619f0u));
    // 0x1619f4: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1619f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1619f8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x1619f4) {
            ctx->pc = 0x161A40u;
            goto label_161a40;
        }
    }
    ctx->pc = 0x1619FCu;
label_1619fc:
    {
        uint64_t bb_r2 = 0;
        // 0x1619fc: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x161a00: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x161a04: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x161a08: 0x212b8  dsll        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 10));
        // 0x161a0c: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x161a10: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x161a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x161a14: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x161a10) {
            ctx->pc = 0x161A44u;
            goto label_161a44;
        }
    }
    ctx->pc = 0x161A18u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x161a18: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161a1c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x161a20: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x161a24: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x161a28: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x161a2c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161a30: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x161A38u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x161a34: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x161a38u)) {
        return;
    }
    ctx->pc = 0x161A38u;
label_161a38:
    {
        uint64_t bb_r3 = 0;
        // 0x161a38: 0x920300bc  lbu         $v1, 0xBC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 188), ctx->pc = 0x161A38u))));
        // 0x161a3c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_161a40:
    // 0x161a40: 0xa20300bc  sb          $v1, 0xBC($s0)
    ctx->pc = 0x161a40u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 3), 0x161a40u);
label_161a44:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x161a44: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x161a48: 0x3c040040  lui         $a0, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x161a4c: 0x8c437a28  lw          $v1, 0x7A28($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A28u)))));
        // 0x161a50: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x161a54: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x161a54u;
    {
        const bool branch_taken_0x161a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x161a54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161A54u;
            // 0x161a58: 0x820300bc  lb          $v1, 0xBC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 188), 0x161a58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161A88u;
            goto label_161a88;
        }
    }
    // 0x161a5c: 0x820200bc  lb          $v0, 0xBC($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 188), 0x161a5cu));
    // 0x161a60: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161a60u;
    {
        const bool branch_taken_0x161a60 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x161A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A60u;
        // 0x161a64: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 188), 0x161a64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a60) {
            ctx->pc = 0x161A7Cu;
            goto label_161a7c;
        }
    }
    // 0x161a68: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x161a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x161a6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x161a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x161a70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x161a6c) {
            ctx->pc = 0x161A80u;
            goto label_161a80;
        }
    }
    ctx->pc = 0x161A74u;
    // 0x161a74: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x161a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x161a78: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x161a74) {
            ctx->pc = 0x161A80u;
            goto label_161a80;
        }
    }
label_161a7c:
    // 0x161a7c: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_161a80:
    // 0x161a80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x161a80u;
    {
        const bool branch_taken_0x161a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A80u;
        // 0x161a84: 0xa20300bc  sb          $v1, 0xBC($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 3), 0x161a84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a80) {
            ctx->pc = 0x161AA0u;
            goto label_161aa0;
        }
    }
label_161a88:
    // 0x161a88: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x161a88u;
    {
        const bool branch_taken_0x161a88 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x161A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A88u;
        // 0x161a8c: 0x920200bc  lbu         $v0, 0xBC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 188), 0x161a8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a88) {
            ctx->pc = 0x161A98u;
            goto label_161a98;
        }
    }
    // 0x161a90: 0x58600003  blezl       $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x161a90u;
    {
        const bool branch_taken_0x161a90 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x161a90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161A90u;
            // 0x161a94: 0xa20200bc  sb          $v0, 0xBC($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 2), 0x161a94u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x161AA0u;
            goto label_161aa0;
        }
    }
    ctx->pc = 0x161A98u;
label_161a98:
    {
        uint64_t bb_r2 = 0;
        // 0x161a98: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x161a9c: 0xa20200bc  sb          $v0, 0xBC($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x161A9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_161aa0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x161aa0: 0x262374a0  addiu       $v1, $s1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 29856)))));
        // 0x161aa4: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x161aa8: 0xdc6301a0  ld          $v1, 0x1A0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x161AA8u)));
        // 0x161aac: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x161ab0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x161ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x161ab4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x161ab0) {
            ctx->pc = 0x161AE4u;
            goto label_161ae4;
        }
    }
    ctx->pc = 0x161AB8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x161ab8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161abc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x161ac0: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x161ac4: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x161ac8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x161acc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161ad0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x161AD8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x161ad4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x161ad8u)) {
        return;
    }
label_161ad8:
    // 0x161ad8: 0x2403000e  addiu       $v1, $zero, 0xE
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x161adc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x161adcu;
    {
        const bool branch_taken_0x161adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161ADCu;
        // 0x161ae0: 0xae030060  sw          $v1, 0x60($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3), 0x161ae0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161adc) {
            ctx->pc = 0x161B1Cu;
            goto label_161b1c;
        }
    }
    ctx->pc = 0x161AE4u;
label_161ae4:
    {
        uint64_t bb_r2 = 0;
        // 0x161ae4: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x161ae8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x161aec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x161aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x161af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x161aec) {
            ctx->pc = 0x161B1Cu;
            goto label_161b1c;
        }
    }
    ctx->pc = 0x161AF4u;
    {
        uint64_t bb_r4 = 0;
        // 0x161af4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x161af8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x161afc: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x161b00: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x161b04: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x161b08: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x161b0c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x161B14u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x161b10: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x161b14u)) {
        return;
    }
label_161b14:
    // 0x161b14: 0xc0586cc  jal         func_161B30
    SET_GPR_U32(ctx, 31, 0x161B1Cu);
    // 0x161b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00161B30_0x161b30, 0x161b30u, 0x161b1cu)) {
        return;
    }
    ctx->pc = 0x161B1Cu;
label_161b1c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x161b1c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x161B1Cu));
        // 0x161b20: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x161B20u));
        // 0x161b24: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x161B24u));
    }
    // 0x161b28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x161b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161B30u;
}