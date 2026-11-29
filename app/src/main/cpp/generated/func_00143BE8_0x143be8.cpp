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

// Function: func_00143BE8
// Address: 0x143be8 - 0x143d20
void func_00143BE8_0x143be8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00143BE8_0x143be8");
#endif

    if (__builtin_expect(ctx->pc != 0x143be8u, 0)) {
        switch (ctx->pc) {
            case 0x143c30u: goto label_143c30;
            case 0x143c48u: goto label_143c48;
            case 0x143c54u: goto label_143c54;
            case 0x143c60u: goto label_143c60;
            case 0x143c68u: goto label_143c68;
            case 0x143c74u: goto label_143c74;
            case 0x143c7cu: goto label_143c7c;
            case 0x143c88u: goto label_143c88;
            case 0x143c90u: goto label_143c90;
            case 0x143cbcu: goto label_143cbc;
            case 0x143cccu: goto label_143ccc;
            case 0x143cdcu: goto label_143cdc;
            default: break;
        }
    }

    ctx->pc = 0x143be8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x143be8: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x143bec: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143BECu);
        // 0x143bf0: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x143bf4: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143BF4u);
        // 0x143bf8: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143BF8u);
        // 0x143bfc: 0x26900500  addiu       $s0, $s4, 0x500
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1280));
        // 0x143c00: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143C00u);
        // 0x143c04: 0x26910550  addiu       $s1, $s4, 0x550
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1360));
        // 0x143c08: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143C08u);
        // 0x143c0c: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x143c10: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143C10u);
        // 0x143c14: 0x269304b0  addiu       $s3, $s4, 0x4B0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1200));
        // 0x143c18: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143C18u);
        // 0x143c1c: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x143c20: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143C20u);
        // 0x143c24: 0x269604a0  addiu       $s6, $s4, 0x4A0
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1184));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x143c28: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x143C30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C28u;
    // 0x143c2c: 0xae800090  sw          $zero, 0x90($s4) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 20), 144), GPR_U32(ctx, 0), 0x143c2cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x143c30u)) {
        return;
    }
    ctx->pc = 0x143C30u;
label_143c30:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x143c30: 0x3c0141a0  lui         $at, 0x41A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16800 << 16)))));
        // 0x143c34: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x143c38: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x143c3c: 0xae820098  sw          $v0, 0x98($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 152), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x143C3Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x143c40: 0xc0aaefa  jal         func_2ABBE8
    SET_GPR_U32(ctx, 31, 0x143C48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C40u;
    // 0x143c44: 0xe68005d0  swc1        $f0, 0x5D0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 1488), bits, 0x143c44u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_restartAnim_0x2abbe8, 0x2abbe8u, 0x143c48u)) {
        return;
    }
label_143c48:
    // 0x143c48: 0xa292001c  sb          $s2, 0x1C($s4)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 28), (uint8_t)GPR_U32(ctx, 18), 0x143c48u);
    // 0x143c4c: 0xc0aaefa  jal         func_2ABBE8
    SET_GPR_U32(ctx, 31, 0x143C54u);
    // 0x143c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_restartAnim_0x2abbe8, 0x2abbe8u, 0x143c54u)) {
        return;
    }
label_143c54:
    // 0x143c54: 0xa212001c  sb          $s2, 0x1C($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 18), 0x143c54u);
    // 0x143c58: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x143C60u);
    // 0x143c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x143c60u)) {
        return;
    }
label_143c60:
    // 0x143c60: 0xc0aaefa  jal         func_2ABBE8
    SET_GPR_U32(ctx, 31, 0x143C68u);
    // 0x143c64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_restartAnim_0x2abbe8, 0x2abbe8u, 0x143c68u)) {
        return;
    }
label_143c68:
    // 0x143c68: 0xa232001c  sb          $s2, 0x1C($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 18), 0x143c68u);
    // 0x143c6c: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x143C74u);
    // 0x143c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x143c74u)) {
        return;
    }
label_143c74:
    // 0x143c74: 0xc0aaefa  jal         func_2ABBE8
    SET_GPR_U32(ctx, 31, 0x143C7Cu);
    // 0x143c78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_restartAnim_0x2abbe8, 0x2abbe8u, 0x143c7cu)) {
        return;
    }
label_143c7c:
    // 0x143c7c: 0xa272001c  sb          $s2, 0x1C($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 18), 0x143c7cu);
    // 0x143c80: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c84: 0x0  nop
    // NOP
label_143c88:
    // 0x143c88: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x143C90u);
    // 0x143c8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x143c90u)) {
        return;
    }
    ctx->pc = 0x143C90u;
label_143c90:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x143c90: 0x152080  sll         $a0, $s5, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r21), 2)))));
        // 0x143c94: 0x26a30001  addiu       $v1, $s5, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x143c98: 0x2c42021  addu        $a0, $s6, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), static_cast<uint32_t>(bb_r4))))));
        // 0x143c9c: 0x3075ffff  andi        $s5, $v1, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x143ca0: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x143CA0u);
        // 0x143ca4: 0x2ea20002  sltiu       $v0, $s5, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x143ca8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x143ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x143cac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x143ca8) {
            ctx->pc = 0x143C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143c88;
        }
    }
    // 0x143cb0: 0x26840500  addiu       $a0, $s4, 0x500
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1280));
    // 0x143cb4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x143CBCu);
    // 0x143cb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x143cbcu)) {
        return;
    }
    ctx->pc = 0x143CBCu;
label_143cbc:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x143cbc: 0x26840550  addiu       $a0, $s4, 0x550
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1360));
        // 0x143cc0: 0xae8205a4  sw          $v0, 0x5A4($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 1444), GPR_U32(ctx, 2), ctx->pc = 0x143CC0u);
        // 0x143cc4: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x143CCCu);
    }
    // 0x143cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x143cccu)) {
        return;
    }
    ctx->pc = 0x143CCCu;
label_143ccc:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x143ccc: 0x268404b0  addiu       $a0, $s4, 0x4B0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1200));
        // 0x143cd0: 0xae8205a8  sw          $v0, 0x5A8($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 1448), GPR_U32(ctx, 2), ctx->pc = 0x143CD0u);
        // 0x143cd4: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x143CDCu);
    }
    // 0x143cd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x143cdcu)) {
        return;
    }
    ctx->pc = 0x143CDCu;
label_143cdc:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x143cdc: 0x3c038080  lui         $v1, 0x8080
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x143ce0: 0xae8205a0  sw          $v0, 0x5A0($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 1440), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CE0u);
        // 0x143ce4: 0x34638080  ori         $v1, $v1, 0x8080
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32896));
        // 0x143ce8: 0xa28005dc  sb          $zero, 0x5DC($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 1500), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CE8u);
        // 0x143cec: 0xae8305d8  sw          $v1, 0x5D8($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 1496), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CECu);
        // 0x143cf0: 0xa28005dd  sb          $zero, 0x5DD($s4)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 20), 1501), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CF0u);
        // 0x143cf4: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CF4u));
        // 0x143cf8: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CF8u));
        // 0x143cfc: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143CFCu));
        // 0x143d00: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143D00u));
        // 0x143d04: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143D04u));
        // 0x143d08: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143D08u));
        // 0x143d0c: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143D0Cu));
        // 0x143d10: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143D10u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x143d14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x143d18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x143d1c: 0x0  nop
    // NOP
    ctx->pc = 0x143d20u;
}