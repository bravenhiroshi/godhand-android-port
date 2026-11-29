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

// Function: func_00229D08
// Address: 0x229d08 - 0x22a258
void func_00229D08_0x229d08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00229D08_0x229d08");
#endif

    if (__builtin_expect(ctx->pc != 0x229d08u, 0)) {
        switch (ctx->pc) {
            case 0x229d60u: goto label_229d60;
            case 0x229d8cu: goto label_229d8c;
            case 0x229dacu: goto label_229dac;
            case 0x229dccu: goto label_229dcc;
            case 0x229decu: goto label_229dec;
            case 0x229dfcu: goto label_229dfc;
            case 0x229e18u: goto label_229e18;
            case 0x229e3cu: goto label_229e3c;
            case 0x229e5cu: goto label_229e5c;
            case 0x229e7cu: goto label_229e7c;
            case 0x229e98u: goto label_229e98;
            case 0x229f08u: goto label_229f08;
            case 0x229f28u: goto label_229f28;
            case 0x229f3cu: goto label_229f3c;
            case 0x229f74u: goto label_229f74;
            case 0x229f80u: goto label_229f80;
            case 0x229f88u: goto label_229f88;
            case 0x229f98u: goto label_229f98;
            case 0x229fb0u: goto label_229fb0;
            case 0x229fdcu: goto label_229fdc;
            case 0x229ffcu: goto label_229ffc;
            case 0x22a008u: goto label_22a008;
            case 0x22a088u: goto label_22a088;
            case 0x22a0b4u: goto label_22a0b4;
            case 0x22a0d4u: goto label_22a0d4;
            case 0x22a0e8u: goto label_22a0e8;
            case 0x22a108u: goto label_22a108;
            case 0x22a134u: goto label_22a134;
            case 0x22a154u: goto label_22a154;
            case 0x22a168u: goto label_22a168;
            case 0x22a178u: goto label_22a178;
            case 0x22a18cu: goto label_22a18c;
            case 0x22a198u: goto label_22a198;
            case 0x22a1a8u: goto label_22a1a8;
            case 0x22a1d4u: goto label_22a1d4;
            case 0x22a1f4u: goto label_22a1f4;
            case 0x22a208u: goto label_22a208;
            case 0x22a218u: goto label_22a218;
            case 0x22a22cu: goto label_22a22c;
            case 0x22a238u: goto label_22a238;
            default: break;
        }
    }

    ctx->pc = 0x229d08u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x229d08: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x229d0c: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x229d10: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D10u);
        // 0x229d14: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D14u);
        // 0x229d18: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229d1c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D1Cu);
        // 0x229d20: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D20u);
        // 0x229d24: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D24u);
        // 0x229d28: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D28u); }
        // 0x229d2c: 0xa203186a  sb          $v1, 0x186A($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 6250), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D2Cu);
        // 0x229d30: 0x920402f6  lbu         $a0, 0x2F6($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x229D30u))));
        // 0x229d34: 0x2c82000c  sltiu       $v0, $a0, 0xC
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x229d38: 0x1040013f  beqz        $v0, . + 4 + (0x13F << 2)
    {
        const bool branch_taken_0x229d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x229d3c: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x229d38) {
            ctx->pc = 0x22A238u;
            goto label_22a238;
        }
    }
    ctx->pc = 0x229D40u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x229d40: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x229d44: 0x244287f0  addiu       $v0, $v0, -0x7810
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294936560)))));
        // 0x229d48: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x229d4c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229D4Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x229d50: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x229D58u: goto label_229d58;
            case 0x229DC4u: goto label_229dc4;
            case 0x229DF4u: goto label_229df4;
            case 0x229ED0u: goto label_229ed0;
            case 0x229FA8u: goto label_229fa8;
            case 0x22A080u: goto label_22a080;
            case 0x22A0E0u: goto label_22a0e0;
            case 0x22A100u: goto label_22a100;
            case 0x22A160u: goto label_22a160;
            case 0x22A1A0u: goto label_22a1a0;
            case 0x22A200u: goto label_22a200;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229D50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_229d58:
    // 0x229d58: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x229D60u);
    // 0x229d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x229d60u)) {
        return;
    }
    ctx->pc = 0x229D60u;
label_229d60:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x229d60: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x229d64: 0x8e050744  lw          $a1, 0x744($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), ctx->pc = 0x229D64u));
        // 0x229d68: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x229D68u)))));
        // 0x229d6c: 0x8c433758  lw          $v1, 0x3758($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14168), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229D6Cu)))));
        // 0x229d70: 0x8c44375c  lw          $a0, 0x375C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14172), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229D70u));
        // 0x229d74: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x229d78: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x229d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x229d7c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x229d78) {
            ctx->pc = 0x229D8Cu;
            goto label_229d8c;
        }
    }
    // 0x229d80: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d84: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x229D8Cu);
    // 0x229d88: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x229d8cu)) {
        return;
    }
label_229d8c:
    // 0x229d8c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x229d90: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d94: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d98: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d9c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229da0: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229da4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x229DACu);
    // 0x229da8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x229dacu)) {
        return;
    }
    ctx->pc = 0x229DACu;
label_229dac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x229dac: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x229DACu))));
        // 0x229db0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x229db4: 0xae0205f0  sw          $v0, 0x5F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1520), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229DB4u);
        // 0x229db8: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x229dbc: 0xa6000568  sh          $zero, 0x568($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1384), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229DBCu);
        // 0x229dc0: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229DC0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_229dc4:
    // 0x229dc4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x229DCCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x229dccu)) {
        return;
    }
    ctx->pc = 0x229DCCu;
label_229dcc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x229dcc: 0xc60005a8  lwc1        $f0, 0x5A8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1448), ctx->pc = 0x229DCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x229dd0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229dd4: 0x3c013dc9  lui         $at, 0x3DC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15817 << 16)))));
        // 0x229dd8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x229ddc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x229de0: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x229DE0u));
        // 0x229de4: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x229DECu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x229de8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x229decu)) {
        return;
    }
    ctx->pc = 0x229DECu;
label_229dec:
    // 0x229dec: 0x100000bc  b           . + 4 + (0xBC << 2)
    {
        const bool branch_taken_0x229dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229dec) {
            ctx->pc = 0x22A0E0u;
            goto label_22a0e0;
        }
    }
label_229df4:
    // 0x229df4: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x229DFCu);
    // 0x229df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x229dfcu)) {
        return;
    }
    ctx->pc = 0x229DFCu;
label_229dfc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x229dfc: 0x8e030304  lw          $v1, 0x304($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x229DFCu)))));
        // 0x229e00: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x229e04: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x229e08: 0x8c6237ac  lw          $v0, 0x37AC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 14252), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x229E08u)))));
        // 0x229e0c: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x229e10: 0xc07e804  jal         func_1FA010
        SET_GPR_U32(ctx, 31, 0x229E18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x229e14: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x229e18u)) {
        return;
    }
label_229e18:
    // 0x229e18: 0x24030005  addiu       $v1, $zero, 0x5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x229e1c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x229e1cu;
    {
        const bool branch_taken_0x229e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x229E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E1Cu;
        // 0x229e20: 0x8e030304  lw          $v1, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x229e20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229e1c) {
            ctx->pc = 0x229E44u;
            goto label_229e44;
        }
    }
    // 0x229e24: 0x8e040744  lw          $a0, 0x744($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1860), 0x229e24u));
    // 0x229e28: 0x8c6237b0  lw          $v0, 0x37B0($v1)
    ctx->pc = 0x229e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 14256), 0x229e28u));
    // 0x229e2c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x229e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x229e30: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x229e2c) {
            ctx->pc = 0x229E5Cu;
            goto label_229e5c;
        }
    }
    // 0x229e34: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x229E3Cu);
    // 0x229e38: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x229e3cu)) {
        return;
    }
    ctx->pc = 0x229E3Cu;
label_229e3c:
    // 0x229e3c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x229e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e3c) {
            ctx->pc = 0x229E5Cu;
            goto label_229e5c;
        }
    }
label_229e44:
    // 0x229e44: 0x8e040744  lw          $a0, 0x744($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1860), 0x229e44u));
    // 0x229e48: 0x8c6237b4  lw          $v0, 0x37B4($v1)
    ctx->pc = 0x229e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 14260), 0x229e48u));
    // 0x229e4c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x229e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x229e50: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x229e4c) {
            ctx->pc = 0x229E5Cu;
            goto label_229e5c;
        }
    }
    // 0x229e54: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x229E5Cu);
    // 0x229e58: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x229e5cu)) {
        return;
    }
label_229e5c:
    // 0x229e5c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x229e60: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e64: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e68: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e6c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e70: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229e74: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x229E7Cu);
    // 0x229e78: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x229e7cu)) {
        return;
    }
label_229e7c:
    // 0x229e7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e80: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x229e84: 0x24060038  addiu       $a2, $zero, 0x38
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x229e88: 0x2407003e  addiu       $a3, $zero, 0x3E
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x229e8c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e90: 0xc09826a  jal         func_2609A8
    SET_GPR_U32(ctx, 31, 0x229E98u);
    // 0x229e94: 0x240900f0  addiu       $t1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreMotionParamsBoth_2609A8_0x2609a8, 0x2609a8u, 0x229e98u)) {
        return;
    }
    ctx->pc = 0x229E98u;
label_229e98:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x229e98: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x229E98u))));
        // 0x229e9c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x229ea0: 0x3c0147c3  lui         $at, 0x47C3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18371 << 16)))));
        // 0x229ea4: 0x34214ff3  ori         $at, $at, 0x4FF3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)20467));
        // 0x229ea8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x229eac: 0x24040004  addiu       $a0, $zero, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x229eb0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x229eb4: 0xa6030568  sh          $v1, 0x568($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1384), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229EB4u);
        // 0x229eb8: 0xe60005d8  swc1        $f0, 0x5D8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1496), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229EB8u); }
        // 0x229ebc: 0xa604056a  sh          $a0, 0x56A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1386), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229EBCu);
        // 0x229ec0: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229EC0u);
        // 0x229ec4: 0xe60005d0  swc1        $f0, 0x5D0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1488), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229EC4u); }
        // 0x229ec8: 0xe60005d4  swc1        $f0, 0x5D4($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1492), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229EC8u); }
        // 0x229ecc: 0xae0005f4  sw          $zero, 0x5F4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1524), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x229ECCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
label_229ed0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x229ed0: 0xc6010618  lwc1        $f1, 0x618($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1560), ctx->pc = 0x229ED0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x229ed4: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x229ed8: 0x3c0141c8  lui         $at, 0x41C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16840 << 16)))));
        // 0x229edc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x229ee0: 0x8e0216d0  lw          $v0, 0x16D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x229EE0u)))));
        // 0x229ee4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x229ee8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x229eec: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x229eecu;
    {
        const bool branch_taken_0x229eec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x229EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EECu;
        // 0x229ef0: 0xae0216d0  sw          $v0, 0x16D0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 2), 0x229ef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229eec) {
            ctx->pc = 0x229F30u;
            goto label_229f30;
        }
    }
    // 0x229ef4: 0x86020568  lh          $v0, 0x568($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x229ef4u));
    // 0x229ef8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x229ef8u;
    {
        const bool branch_taken_0x229ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229ef8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229EF8u;
            // 0x229efc: 0xa6000568  sh          $zero, 0x568($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x229efcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x229F34u;
            goto label_229f34;
        }
    }
    // 0x229f00: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x229F08u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x229f08u)) {
        return;
    }
    ctx->pc = 0x229F08u;
label_229f08:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x229f08: 0xc60005a8  lwc1        $f0, 0x5A8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1448), ctx->pc = 0x229F08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x229f0c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x229f10: 0x3c013dc9  lui         $at, 0x3DC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15817 << 16)))));
        // 0x229f14: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x229f18: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x229f1c: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x229F1Cu));
        // 0x229f20: 0xc0a9d26  jal         func_2A7498
        SET_GPR_U32(ctx, 31, 0x229F28u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x229f24: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_SetTgtTurn_0x2a7498, 0x2a7498u, 0x229f28u)) {
        return;
    }
    ctx->pc = 0x229F28u;
label_229f28:
    // 0x229f28: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x229f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229f28) {
            ctx->pc = 0x229F34u;
            goto label_229f34;
        }
    }
label_229f30:
    // 0x229f30: 0xa6000568  sh          $zero, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x229f30u);
label_229f34:
    // 0x229f34: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x229F3Cu);
    // 0x229f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x229F34u, 0x229F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F3Cu;
label_229f3c:
    // 0x229f3c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x229f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229f3c) {
            ctx->pc = 0x229F60u;
            goto label_229f60;
        }
    }
    ctx->pc = 0x229F44u;
    {
        uint64_t bb_r2 = 0;
        // 0x229f44: 0x9602056a  lhu         $v0, 0x56A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1386), ctx->pc = 0x229F44u))));
        // 0x229f48: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x229f4c: 0x21c00  sll         $v1, $v0, 16
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x229f50: 0x1c600003  bgtz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x229f50u;
    {
        const bool branch_taken_0x229f50 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x229F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F50u;
        // 0x229f54: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x229f54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f50) {
            ctx->pc = 0x229F60u;
            goto label_229f60;
        }
    }
    ctx->pc = 0x229F58u;
    {
        uint64_t bb_r2 = 0;
        // 0x229f58: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x229f5c: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229F5Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_229f60:
    {
        uint64_t bb_r1 = 0;
        // 0x229f60: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x229f64: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x229f68: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x229f6c: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x229F74u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x229f70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x229F6Cu, 0x229F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_229f74:
    // 0x229f74: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x229f78: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x229F80u);
    // 0x229f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x229F78u, 0x229F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_229f80:
    // 0x229f80: 0xc0982cc  jal         func_260B30
    SET_GPR_U32(ctx, 31, 0x229F88u);
    // 0x229f84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00260B30_0x260b30, 0x260b30u, 0x229f88u)) {
        return;
    }
    ctx->pc = 0x229F88u;
label_229f88:
    {
        uint64_t bb_r1 = 0;
        // 0x229f88: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x229f8c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x229f90: 0xc09d622  jal         func_275888
        SET_GPR_U32(ctx, 31, 0x229F98u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x229f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00275888_0x275888, 0x275888u, 0x229f98u)) {
        return;
    }
    ctx->pc = 0x229F98u;
label_229f98:
    // 0x229f98: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
    {
        const bool branch_taken_0x229f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x229f9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x229f98) {
            ctx->pc = 0x22A238u;
            goto label_22a238;
        }
    }
    // 0x229fa0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x229fa0u;
    {
        const bool branch_taken_0x229fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FA0u;
        // 0x229fa4: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x229fa4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229fa0) {
            ctx->pc = 0x22A238u;
            goto label_22a238;
        }
    }
label_229fa8:
    // 0x229fa8: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x229FB0u);
    // 0x229fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x229fb0u)) {
        return;
    }
    ctx->pc = 0x229FB0u;
label_229fb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x229fb0: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x229fb4: 0x8e050744  lw          $a1, 0x744($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), ctx->pc = 0x229FB4u));
        // 0x229fb8: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x229FB8u)))));
        // 0x229fbc: 0x8c4337b8  lw          $v1, 0x37B8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x229FBCu)))));
        // 0x229fc0: 0x8c4437bc  lw          $a0, 0x37BC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14268), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x229FC0u));
        // 0x229fc4: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x229fc8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x229fc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x229fcc: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x229fc8) {
            ctx->pc = 0x229FDCu;
            goto label_229fdc;
        }
    }
    // 0x229fd0: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229fd4: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x229FDCu);
    // 0x229fd8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x229fdcu)) {
        return;
    }
label_229fdc:
    // 0x229fdc: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x229fe0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229fe4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229fe8: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229fec: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ff0: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229ff4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x229FFCu);
    // 0x229ff8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x229ffcu)) {
        return;
    }
label_229ffc:
    // 0x229ffc: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x22a000: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x22A008u);
    // 0x22a004: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x22a008u)) {
        return;
    }
    ctx->pc = 0x22A008u;
label_22a008:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x22a008: 0x2443ffff  addiu       $v1, $v0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x22a00c: 0x2c620005  sltiu       $v0, $v1, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x22a010: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x22a010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x22a014: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x22a010) {
            ctx->pc = 0x22A030u;
            goto label_22a030;
        }
    }
    ctx->pc = 0x22A018u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x22a018: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x22a01c: 0x24428820  addiu       $v0, $v0, -0x77E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294936608)))));
        // 0x22a020: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x22a024: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x22A024u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x22a028: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22A030u: goto label_22a030;
            case 0x22A040u: goto label_22a040;
            case 0x22A050u: goto label_22a050;
            case 0x22A060u: goto label_22a060;
            case 0x22A070u: goto label_22a070;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A028u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22A030u;
label_22a030:
    {
        uint64_t bb_r1 = 0;
        // 0x22a030: 0x3c014334  lui         $at, 0x4334
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17204 << 16)))));
        // 0x22a034: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a038: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x22a038u;
    {
        const bool branch_taken_0x22a038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A038u;
        // 0x22a03c: 0xe60016e4  swc1        $f0, 0x16E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5860), bits, 0x22a03cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a038) {
            ctx->pc = 0x22A0D4u;
            goto label_22a0d4;
        }
    }
    ctx->pc = 0x22A040u;
label_22a040:
    {
        uint64_t bb_r1 = 0;
        // 0x22a040: 0x3c014316  lui         $at, 0x4316
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17174 << 16)))));
        // 0x22a044: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a048: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x22a048u;
    {
        const bool branch_taken_0x22a048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A048u;
        // 0x22a04c: 0xe60016e4  swc1        $f0, 0x16E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5860), bits, 0x22a04cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a048) {
            ctx->pc = 0x22A0D4u;
            goto label_22a0d4;
        }
    }
    ctx->pc = 0x22A050u;
label_22a050:
    {
        uint64_t bb_r1 = 0;
        // 0x22a050: 0x3c0142f0  lui         $at, 0x42F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17136 << 16)))));
        // 0x22a054: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a058: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22a058u;
    {
        const bool branch_taken_0x22a058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A058u;
        // 0x22a05c: 0xe60016e4  swc1        $f0, 0x16E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5860), bits, 0x22a05cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a058) {
            ctx->pc = 0x22A0D4u;
            goto label_22a0d4;
        }
    }
    ctx->pc = 0x22A060u;
label_22a060:
    {
        uint64_t bb_r1 = 0;
        // 0x22a060: 0x3c0142f0  lui         $at, 0x42F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17136 << 16)))));
        // 0x22a064: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a068: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22a068u;
    {
        const bool branch_taken_0x22a068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A068u;
        // 0x22a06c: 0xe60016e4  swc1        $f0, 0x16E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5860), bits, 0x22a06cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a068) {
            ctx->pc = 0x22A0D4u;
            goto label_22a0d4;
        }
    }
    ctx->pc = 0x22A070u;
label_22a070:
    {
        uint64_t bb_r1 = 0;
        // 0x22a070: 0x3c0142b4  lui         $at, 0x42B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17076 << 16)))));
        // 0x22a074: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a078: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22a078u;
    {
        const bool branch_taken_0x22a078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A078u;
        // 0x22a07c: 0xe60016e4  swc1        $f0, 0x16E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5860), bits, 0x22a07cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a078) {
            ctx->pc = 0x22A0D4u;
            goto label_22a0d4;
        }
    }
label_22a080:
    // 0x22a080: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x22A088u);
    // 0x22a084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x22a088u)) {
        return;
    }
    ctx->pc = 0x22A088u;
label_22a088:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x22a088: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x22a08c: 0x8e050744  lw          $a1, 0x744($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), ctx->pc = 0x22A08Cu));
        // 0x22a090: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x22A090u)))));
        // 0x22a094: 0x8c4337c0  lw          $v1, 0x37C0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x22A094u)))));
        // 0x22a098: 0x8c4437c4  lw          $a0, 0x37C4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x22A098u));
        // 0x22a09c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x22a0a0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x22a0a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x22a0a4: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x22a0a0) {
            ctx->pc = 0x22A0B4u;
            goto label_22a0b4;
        }
    }
    // 0x22a0a8: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a0ac: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x22A0B4u);
    // 0x22a0b0: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x22a0b4u)) {
        return;
    }
label_22a0b4:
    // 0x22a0b4: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x22a0b8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a0bc: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a0c0: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a0c4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a0c8: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a0cc: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x22A0D4u);
    // 0x22a0d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x22a0d4u)) {
        return;
    }
    ctx->pc = 0x22A0D4u;
label_22a0d4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x22a0d4: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x22A0D4u))));
        // 0x22a0d8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x22a0dc: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x22A0DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_22a0e0:
    // 0x22a0e0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x22A0E8u);
    // 0x22a0e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x22A0E0u, 0x22A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A0E8u;
label_22a0e8:
    // 0x22a0e8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x22a0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a0e8) {
            ctx->pc = 0x22A178u;
            goto label_22a178;
        }
    }
    ctx->pc = 0x22A0F0u;
    {
        uint64_t bb_r2 = 0;
        // 0x22a0f0: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), ctx->pc = 0x22A0F0u))));
        // 0x22a0f4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x22a0f8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22a0f8u;
    {
        const bool branch_taken_0x22a0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0F8u;
        // 0x22a0fc: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x22a0fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a0f8) {
            ctx->pc = 0x22A178u;
            goto label_22a178;
        }
    }
label_22a100:
    // 0x22a100: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x22A108u);
    // 0x22a104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x22a108u)) {
        return;
    }
    ctx->pc = 0x22A108u;
label_22a108:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x22a108: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x22a10c: 0x8e050744  lw          $a1, 0x744($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), ctx->pc = 0x22A10Cu));
        // 0x22a110: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x22A110u)))));
        // 0x22a114: 0x8c4337c8  lw          $v1, 0x37C8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14280), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x22A114u)))));
        // 0x22a118: 0x8c4437cc  lw          $a0, 0x37CC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14284), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x22A118u));
        // 0x22a11c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x22a120: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x22a120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x22a124: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x22a120) {
            ctx->pc = 0x22A134u;
            goto label_22a134;
        }
    }
    // 0x22a128: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a12c: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x22A134u);
    // 0x22a130: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x22a134u)) {
        return;
    }
label_22a134:
    // 0x22a134: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x22a138: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a13c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a140: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a144: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a148: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a14c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x22A154u);
    // 0x22a150: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x22a154u)) {
        return;
    }
    ctx->pc = 0x22A154u;
label_22a154:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x22a154: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x22A154u))));
        // 0x22a158: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x22a15c: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x22A15Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_22a160:
    // 0x22a160: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x22A168u);
    // 0x22a164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x22A160u, 0x22A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A168u;
label_22a168:
    // 0x22a168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x22a168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a168) {
            ctx->pc = 0x22A178u;
            goto label_22a178;
        }
    }
    // 0x22a170: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x22A178u);
    // 0x22a174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x22a178u)) {
        return;
    }
    ctx->pc = 0x22A178u;
label_22a178:
    {
        uint64_t bb_r1 = 0;
        // 0x22a178: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x22a17c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x22a180: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x22a184: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x22A18Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a188: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x22A184u, 0x22A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_22a18c:
    // 0x22a18c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a190: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x22A198u);
    // 0x22a194: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x22A190u, 0x22A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_22a198:
    // 0x22a198: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x22a198u;
    {
        const bool branch_taken_0x22a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A198u;
        // 0x22a19c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x22a19cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a198) {
            ctx->pc = 0x22A23Cu;
            goto label_22a23c;
        }
    }
label_22a1a0:
    // 0x22a1a0: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x22A1A8u);
    // 0x22a1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x22a1a8u)) {
        return;
    }
    ctx->pc = 0x22A1A8u;
label_22a1a8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x22a1a8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x22a1ac: 0x8e050744  lw          $a1, 0x744($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), ctx->pc = 0x22A1ACu));
        // 0x22a1b0: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x22A1B0u)))));
        // 0x22a1b4: 0x8c433760  lw          $v1, 0x3760($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x22A1B4u)))));
        // 0x22a1b8: 0x8c443764  lw          $a0, 0x3764($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14180), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x22A1B8u));
        // 0x22a1bc: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x22a1c0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x22a1c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x22a1c4: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x22a1c0) {
            ctx->pc = 0x22A1D4u;
            goto label_22a1d4;
        }
    }
    // 0x22a1c8: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1cc: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x22A1D4u);
    // 0x22a1d0: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x22a1d4u)) {
        return;
    }
label_22a1d4:
    // 0x22a1d4: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x22a1d8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1dc: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1e0: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1e8: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a1ec: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x22A1F4u);
    // 0x22a1f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x22a1f4u)) {
        return;
    }
    ctx->pc = 0x22A1F4u;
label_22a1f4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x22a1f4: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x22A1F4u))));
        // 0x22a1f8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x22a1fc: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x22A1FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_22a200:
    // 0x22a200: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x22A208u);
    // 0x22a204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x22A200u, 0x22A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A208u;
label_22a208:
    // 0x22a208: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x22a208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a208) {
            ctx->pc = 0x22A218u;
            goto label_22a218;
        }
    }
    // 0x22a210: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x22A218u);
    // 0x22a214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x22a218u)) {
        return;
    }
    ctx->pc = 0x22A218u;
label_22a218:
    {
        uint64_t bb_r1 = 0;
        // 0x22a218: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x22a21c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x22a220: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x22a224: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x22A22Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x22a228: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x22A224u, 0x22A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_22a22c:
    // 0x22a22c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a230: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x22A238u);
    // 0x22a234: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x22A230u, 0x22A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_22a238:
    // 0x22a238: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22a238u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x22a238u));
label_22a23c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x22a23c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x22A23Cu));
        // 0x22a240: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x22A240u));
        // 0x22a244: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x22A244u));
        // 0x22a248: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x22A248u));
        // 0x22a24c: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x22A24Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x22a250: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x22a254: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A258u;
}