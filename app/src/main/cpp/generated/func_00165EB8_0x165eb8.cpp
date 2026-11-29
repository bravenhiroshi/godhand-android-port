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

// Function: func_00165EB8
// Address: 0x165eb8 - 0x1661a0
void func_00165EB8_0x165eb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00165EB8_0x165eb8");
#endif

    if (__builtin_expect(ctx->pc != 0x165eb8u, 0)) {
        switch (ctx->pc) {
            case 0x165f18u: goto label_165f18;
            case 0x165f78u: goto label_165f78;
            case 0x165fe8u: goto label_165fe8;
            case 0x166050u: goto label_166050;
            case 0x1660e8u: goto label_1660e8;
            case 0x166180u: goto label_166180;
            default: break;
        }
    }

    ctx->pc = 0x165eb8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x165eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x165ebc: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x165ec0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x165EC0u);
        // 0x165ec4: 0x34058000  ori         $a1, $zero, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x165ec8: 0x52e38  dsll        $a1, $a1, 24
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 24));
        // 0x165ecc: 0x34a58000  ori         $a1, $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)32768));
        // 0x165ed0: 0x52a78  dsll        $a1, $a1, 9
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 9));
        // 0x165ed4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x165ED4u);
        // 0x165ed8: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x165edc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x165EDCu);
        // 0x165ee0: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x165ee4: 0xdc4301b0  ld          $v1, 0x1B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x165EE4u)));
        // 0x165ee8: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x165eec: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x165eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x165ef0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x165eec) {
            ctx->pc = 0x165F34u;
            goto label_165f34;
        }
    }
    ctx->pc = 0x165EF4u;
    {
        uint64_t bb_r4 = 0;
        // 0x165ef4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x165ef8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x165efc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x165f00: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x165f04: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x165f08: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x165f0c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x165f10: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x165F18u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x165f14: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x165f18u)) {
        return;
    }
    ctx->pc = 0x165F18u;
label_165f18:
    {
        uint64_t bb_r3 = 0;
        // 0x165f18: 0x9203005a  lbu         $v1, 0x5A($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 90), ctx->pc = 0x165F18u))));
        // 0x165f1c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x165f20: 0x31600  sll         $v0, $v1, 24
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x165f24: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165f24u;
    {
        const bool branch_taken_0x165f24 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x165F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F24u;
        // 0x165f28: 0xa203005a  sb          $v1, 0x5A($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)GPR_U32(ctx, 3), 0x165f28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f24) {
            ctx->pc = 0x165F34u;
            goto label_165f34;
        }
    }
    ctx->pc = 0x165F2Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x165f2c: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x165f30: 0xa202005a  sb          $v0, 0x5A($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x165F30u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_165f34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x165f34: 0x262274a0  addiu       $v0, $s1, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 29856)))));
        // 0x165f38: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x165f3c: 0x42638  dsll        $a0, $a0, 24
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 24));
        // 0x165f40: 0x34848000  ori         $a0, $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)32768));
        // 0x165f44: 0x422b8  dsll        $a0, $a0, 10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 10));
        // 0x165f48: 0xdc4301b0  ld          $v1, 0x1B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x165F48u)));
        // 0x165f4c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x165f50: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x165f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x165f54: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x165f50) {
            ctx->pc = 0x165F9Cu;
            goto label_165f9c;
        }
    }
    ctx->pc = 0x165F58u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x165f58: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x165f5c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x165f60: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x165f64: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x165f68: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x165f6c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x165f70: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x165F78u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x165f74: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x165f78u)) {
        return;
    }
    ctx->pc = 0x165F78u;
label_165f78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x165f78: 0x9203005a  lbu         $v1, 0x5A($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 90), ctx->pc = 0x165F78u))));
        // 0x165f7c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x165f80: 0x31600  sll         $v0, $v1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24)))));
        // 0x165f84: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x165f88: 0x28420005  slti        $v0, $v0, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x165f8c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x165f8cu;
    {
        const bool branch_taken_0x165f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F8Cu;
        // 0x165f90: 0xa203005a  sb          $v1, 0x5A($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)GPR_U32(ctx, 3), 0x165f90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f8c) {
            ctx->pc = 0x165F98u;
            goto label_165f98;
        }
    }
    // 0x165f94: 0xa200005a  sb          $zero, 0x5A($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)GPR_U32(ctx, 0), 0x165f94u);
label_165f98:
    // 0x165f98: 0x262274a0  addiu       $v0, $s1, 0x74A0
    ctx->pc = 0x165f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 29856));
label_165f9c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x165f9c: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x165fa0: 0x42678  dsll        $a0, $a0, 25
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 25));
        // 0x165fa4: 0xdc4301b0  ld          $v1, 0x1B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 432), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x165FA4u)));
        // 0x165fa8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x165fac: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x165fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x165fac) {
            ctx->pc = 0x166004u;
            goto label_166004;
        }
    }
    ctx->pc = 0x165FB4u;
    {
        uint64_t bb_r2 = 0;
        // 0x165fb4: 0x920202a2  lbu         $v0, 0x2A2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 674), ctx->pc = 0x165FB4u))));
        // 0x165fb8: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x165fbc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x165fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165fbc) {
            // 0x165fc0: 0x262274a0  addiu       $v0, $s1, 0x74A0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 29856));
            ctx->pc = 0x166004u;
            goto label_166004;
        }
    }
    ctx->pc = 0x165FC4u;
    {
        uint64_t bb_r4 = 0;
        // 0x165fc4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x165fc8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x165fcc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x165fd0: 0x24060164  addiu       $a2, $zero, 0x164
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
        // 0x165fd4: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x165fd8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x165fdc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x165fe0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x165FE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x165fe4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x165fe8u)) {
        return;
    }
    ctx->pc = 0x165FE8u;
label_165fe8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x165fe8: 0x920302a2  lbu         $v1, 0x2A2($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 674), ctx->pc = 0x165FE8u))));
        // 0x165fec: 0x2404000a  addiu       $a0, $zero, 0xA
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x165ff0: 0x920202a0  lbu         $v0, 0x2A0($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 672), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x165FF0u));
        // 0x165ff4: 0x306300fd  andi        $v1, $v1, 0xFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)253));
        // 0x165ff8: 0xa20402a3  sb          $a0, 0x2A3($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 675), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x165FF8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x165ffc: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x165ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x166000: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x165ffc) {
            ctx->pc = 0x166068u;
            goto label_166068;
        }
    }
    ctx->pc = 0x166004u;
label_166004:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x166004: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x166008: 0x42578  dsll        $a0, $a0, 21
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 21));
        // 0x16600c: 0xdc4301b0  ld          $v1, 0x1B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 432), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16600Cu)));
        // 0x166010: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x166014: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x166014u;
    {
        const bool branch_taken_0x166014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x166014) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166014u;
            // 0x166018: 0x820402a0  lb          $a0, 0x2A0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 672), 0x166018u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166074u;
            goto label_166074;
        }
    }
    ctx->pc = 0x16601Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x16601c: 0x920202a2  lbu         $v0, 0x2A2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 674), ctx->pc = 0x16601Cu))));
        // 0x166020: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x166024: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x166024u;
    {
        const bool branch_taken_0x166024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166024) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166024u;
            // 0x166028: 0x820402a0  lb          $a0, 0x2A0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 672), 0x166028u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166074u;
            goto label_166074;
        }
    }
    ctx->pc = 0x16602Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x16602c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x166030: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x166034: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x166038: 0x24060164  addiu       $a2, $zero, 0x164
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
        // 0x16603c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x166040: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x166044: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x166048: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x166050u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16604c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x166050u)) {
        return;
    }
    ctx->pc = 0x166050u;
label_166050:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x166050: 0x920302a2  lbu         $v1, 0x2A2($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 674), ctx->pc = 0x166050u))));
        // 0x166054: 0x2404000a  addiu       $a0, $zero, 0xA
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x166058: 0x920202a0  lbu         $v0, 0x2A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 672), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x166058u))));
        // 0x16605c: 0x306300fd  andi        $v1, $v1, 0xFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)253));
        // 0x166060: 0xa20402a3  sb          $a0, 0x2A3($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 675), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x166060u);
        // 0x166064: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_166068:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x166068: 0xa20302a2  sb          $v1, 0x2A2($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 674), (uint8_t)GPR_U32(ctx, 3), ctx->pc = 0x166068u);
        // 0x16606c: 0xa20202a0  sb          $v0, 0x2A0($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 672), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x16606Cu);
        // 0x166070: 0x820402a0  lb          $a0, 0x2A0($s0)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 672), ctx->pc = 0x166070u));
    }
label_166074:
    // 0x166074: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166074u;
    {
        const bool branch_taken_0x166074 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x166078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166074u;
        // 0x166078: 0x920502a0  lbu         $a1, 0x2A0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 672), 0x166078u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166074) {
            ctx->pc = 0x166084u;
            goto label_166084;
        }
    }
    // 0x16607c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16607cu;
    {
        const bool branch_taken_0x16607c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16607Cu;
        // 0x166080: 0x920302a4  lbu         $v1, 0x2A4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 676), 0x166080u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16607c) {
            ctx->pc = 0x166098u;
            goto label_166098;
        }
    }
    ctx->pc = 0x166084u;
label_166084:
    {
        uint64_t bb_r2 = 0;
        // 0x166084: 0x820202a4  lb          $v0, 0x2A4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 676), ctx->pc = 0x166084u)))));
        // 0x166088: 0x44102a  slt         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16608c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x16608c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x166090: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16608c) {
            ctx->pc = 0x166098u;
            goto label_166098;
        }
    }
    // 0x166094: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x166094u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_166098:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x166098: 0xa20302a0  sb          $v1, 0x2A0($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 672), (uint8_t)static_cast<uint32_t>(bb_r3), ctx->pc = 0x166098u);
        // 0x16609c: 0x262274a0  addiu       $v0, $s1, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 29856)))));
        // 0x1660a0: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1660a4: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1660A4u)));
        // 0x1660a8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1660ac: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x1660ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1660b0: 0x3c042020  lui         $a0, 0x2020 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8224 << 16));
        if (branch_taken_0x1660ac) {
            ctx->pc = 0x166150u;
            goto label_166150;
        }
    }
    ctx->pc = 0x1660B4u;
    {
        uint64_t bb_r2 = 0;
        // 0x1660b4: 0x920202a2  lbu         $v0, 0x2A2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 674), ctx->pc = 0x1660B4u))));
        // 0x1660b8: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x1660bc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1660c0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1660c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1660c4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1660c0) {
            ctx->pc = 0x166148u;
            goto label_166148;
        }
    }
    ctx->pc = 0x1660C8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1660c8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1660cc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1660d0: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x1660d4: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1660d8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1660dc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1660e0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1660E8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1660e4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1660e8u)) {
        return;
    }
label_1660e8:
    // 0x1660e8: 0x8203005a  lb          $v1, 0x5A($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 90), 0x1660e8u));
    // 0x1660ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1660ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1660f0: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1660f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x1660f4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1660f0) {
            ctx->pc = 0x166130u;
            goto label_166130;
        }
    }
    ctx->pc = 0x1660F8u;
    // 0x1660f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1660f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1660fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1660f8) {
            ctx->pc = 0x166110u;
            goto label_166110;
        }
    }
    ctx->pc = 0x166100u;
    // 0x166100: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x166100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x166104: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x166100) {
            ctx->pc = 0x166128u;
            goto label_166128;
        }
    }
    // 0x166108: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x166108u;
    {
        const bool branch_taken_0x166108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166108u;
        // 0x16610c: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2), 0x16610cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166108) {
            ctx->pc = 0x166148u;
            goto label_166148;
        }
    }
    ctx->pc = 0x166110u;
label_166110:
    // 0x166110: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x166110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x166114: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x166110) {
            ctx->pc = 0x166138u;
            goto label_166138;
        }
    }
    ctx->pc = 0x166118u;
    // 0x166118: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x166118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x16611c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x166118) {
            ctx->pc = 0x166140u;
            goto label_166140;
        }
    }
    // 0x166120: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x166120u;
    {
        const bool branch_taken_0x166120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166120u;
        // 0x166124: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2), 0x166124u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166120) {
            ctx->pc = 0x166148u;
            goto label_166148;
        }
    }
label_166128:
    // 0x166128: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x166128u;
    {
        const bool branch_taken_0x166128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166128u;
        // 0x16612c: 0xae040060  sw          $a0, 0x60($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4), 0x16612cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166128) {
            ctx->pc = 0x166148u;
            goto label_166148;
        }
    }
    ctx->pc = 0x166130u;
label_166130:
    // 0x166130: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x166130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x166134: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x166130) {
            ctx->pc = 0x166144u;
            goto label_166144;
        }
    }
label_166138:
    // 0x166138: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x166138u;
    {
        const bool branch_taken_0x166138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166138u;
        // 0x16613c: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2), 0x16613cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166138) {
            ctx->pc = 0x166148u;
            goto label_166148;
        }
    }
label_166140:
    // 0x166140: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_166144:
    // 0x166144: 0xae020060  sw          $v0, 0x60($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2), 0x166144u);
label_166148:
    // 0x166148: 0x262274a0  addiu       $v0, $s1, 0x74A0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 29856));
    // 0x16614c: 0x3c042020  lui         $a0, 0x2020
    ctx->pc = 0x16614cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8224 << 16));
label_166150:
    {
        uint64_t bb_r3 = 0;
        // 0x166150: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 416), ctx->pc = 0x166150u)));
        // 0x166154: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 4)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x166158: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x166158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16615c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x166158) {
            ctx->pc = 0x166188u;
            goto label_166188;
        }
    }
    ctx->pc = 0x166160u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x166160: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x166164: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x166168: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x16616c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x166170: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x166174: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x166178: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x166180u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16617c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x166180u)) {
        return;
    }
    ctx->pc = 0x166180u;
label_166180:
    {
        uint64_t bb_r3 = 0;
        // 0x166180: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x166184: 0xae030060  sw          $v1, 0x60($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 96), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x166184u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_166188:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x166188: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x166188u));
        // 0x16618c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x16618Cu));
        // 0x166190: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x166190u));
    }
    // 0x166194: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x166198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x16619c: 0x0  nop
    // NOP
    ctx->pc = 0x1661a0u;
}