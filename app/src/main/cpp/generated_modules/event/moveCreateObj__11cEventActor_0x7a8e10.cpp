#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: moveCreateObj__11cEventActor
// Address: 0x7a8e10 - 0x7a9318
void moveCreateObj__11cEventActor_0x7a8e10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("moveCreateObj__11cEventActor_0x7a8e10");
#endif

    if (__builtin_expect(ctx->pc != 0x7a8e10u, 0)) {
        switch (ctx->pc) {
            case 0x7a8e78u: goto label_7a8e78;
            case 0x7a8ea8u: goto label_7a8ea8;
            case 0x7a8ed0u: goto label_7a8ed0;
            case 0x7a8ee0u: goto label_7a8ee0;
            case 0x7a8ef0u: goto label_7a8ef0;
            case 0x7a8f08u: goto label_7a8f08;
            case 0x7a8f0cu: goto label_7a8f0c;
            case 0x7a8f44u: goto label_7a8f44;
            case 0x7a8f90u: goto label_7a8f90;
            case 0x7a8fbcu: goto label_7a8fbc;
            case 0x7a8fdcu: goto label_7a8fdc;
            case 0x7a8ff0u: goto label_7a8ff0;
            case 0x7a900cu: goto label_7a900c;
            case 0x7a9090u: goto label_7a9090;
            case 0x7a909cu: goto label_7a909c;
            case 0x7a90a8u: goto label_7a90a8;
            case 0x7a90c0u: goto label_7a90c0;
            case 0x7a90c8u: goto label_7a90c8;
            case 0x7a90d8u: goto label_7a90d8;
            case 0x7a913cu: goto label_7a913c;
            case 0x7a914cu: goto label_7a914c;
            case 0x7a9178u: goto label_7a9178;
            case 0x7a91b0u: goto label_7a91b0;
            case 0x7a91e4u: goto label_7a91e4;
            case 0x7a9204u: goto label_7a9204;
            case 0x7a9224u: goto label_7a9224;
            case 0x7a9268u: goto label_7a9268;
            case 0x7a929cu: goto label_7a929c;
            case 0x7a92bcu: goto label_7a92bc;
            default: break;
        }
    }


    ctx->pc = 0x7a8e10u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a8e10: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x7a8e14: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E14u);
        // 0x7a8e18: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8e1c: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E1Cu);
        // 0x7a8e20: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E20u);
        // 0x7a8e24: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E24u);
        // 0x7a8e28: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E28u);
        // 0x7a8e2c: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E2Cu);
        // 0x7a8e30: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E30u);
        // 0x7a8e34: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E34u);
        // 0x7a8e38: 0x7fbe0040  sq          $fp, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E38u);
        // 0x7a8e3c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E3Cu);
        // 0x7a8e40: 0xe7b400d0  swc1        $f20, 0xD0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E40u); }
        // 0x7a8e44: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E44u);
        // 0x7a8e48: 0x8ea20004  lw          $v0, 0x4($s5)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E48u));
        // 0x7a8e4c: 0xb82d  daddu       $s7, $zero, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8e50: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E50u);
        // 0x7a8e54: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8E54u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a8e58: 0x184000c5  blez        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x7a8e58u;
    {
        const bool branch_taken_0x7a8e58 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x7A8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8E58u;
        // 0x7a8e5c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x7a8e5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8e58) {
            ctx->pc = 0x7A9170u;
            goto label_7a9170;
        }
    }
    ctx->pc = 0x7A8E60u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a8e60: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x7a8e64: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7a8e68: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x7a8e6c: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8E6Cu);
        // 0x7a8e70: 0x24060048  addiu       $a2, $zero, 0x48
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        // 0x7a8e74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a8e78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x7a8e78: 0x8eb0000c  lw          $s0, 0xC($s5)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 12), ctx->pc = 0x7A8E78u)))));
        // 0x7a8e7c: 0x2e63018  mult        $a2, $s7, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r23)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7a8e80: 0x8ea70014  lw          $a3, 0x14($s5)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 20), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A8E80u)))));
        // 0x7a8e84: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x7a8e88: 0x1710c0  sll         $v0, $s7, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r23), 3)))));
        // 0x7a8e8c: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x7a8e90: 0x8c642f84  lw          $a0, 0x2F84($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A8E90u));
        // 0x7a8e94: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8e98: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8e9c: 0xe69821  addu        $s3, $a3, $a2
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r6)));
        // 0x7a8ea0: 0xc0b1316  jal         func_2C4C58
        SET_GPR_U32(ctx, 31, 0x7A8EA8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a8ea4: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_getObjIdFromStr_0x2c4c58, 0x2C4C58u, 0x7A8EA8u)) {
        return;
    }
    ctx->pc = 0x7A8EA8u;
label_7a8ea8:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a8ea8: 0x26e30001  addiu       $v1, $s7, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), 1)))));
        // 0x7a8eac: 0xafa30024  sw          $v1, 0x24($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8EACu);
        // 0x7a8eb0: 0x92030004  lbu         $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8EB0u))));
        // 0x7a8eb4: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7a8eb8: 0xa2a30008  sb          $v1, 0x8($s5)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A8EB8u);
        // 0x7a8ebc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8ec0: 0xae700004  sw          $s0, 0x4($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A8EC0u);
        // 0x7a8ec4: 0x200882d  daddu       $s1, $s0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a8ec8: 0xc1ea154  jal         func_7A8550
    SET_GPR_U32(ctx, 31, 0x7A8ED0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8EC8u;
    // 0x7a8ecc: 0xa2630008  sb          $v1, 0x8($s3) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 3), 0x7a8eccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8550_0x7a8550, 0x7A8550u, 0x7A8ED0u)) {
        return;
    }
label_7a8ed0:
    // 0x7a8ed0: 0x3843ffff  xori        $v1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x7a8ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a8ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8ed8: 0xc1ea20e  jal         func_7A8838
    SET_GPR_U32(ctx, 31, 0x7A8EE0u);
    // 0x7a8edc: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8838_0x7a8838, 0x7A8838u, 0x7A8EE0u)) {
        return;
    }
label_7a8ee0:
    // 0x7a8ee0: 0x3843ffff  xori        $v1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x7a8ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a8ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8ee8: 0xc1ea13c  jal         func_7A84F0
    SET_GPR_U32(ctx, 31, 0x7A8EF0u);
    // 0x7a8eec: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A84F0_0x7a84f0, 0x7A84F0u, 0x7A8EF0u)) {
        return;
    }
    ctx->pc = 0x7A8EF0u;
label_7a8ef0:
    // 0x7a8ef0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x7a8ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8ef4: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x7a8ef0) {
            ctx->pc = 0x7A8F78u;
            goto label_7a8f78;
        }
    }
    ctx->pc = 0x7A8EF8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7a8ef8: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8efc: 0x248464e0  addiu       $a0, $a0, 0x64E0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25824)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7a8f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7a8f00u;
    {
        const bool branch_taken_0x7a8f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F00u;
        // 0x7a8f04: 0x8c940008  lw          $s4, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x7a8f04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f00) {
            ctx->pc = 0x7A8F0Cu;
            goto label_7a8f0c;
        }
    }
label_7a8f08:
    // 0x7a8f08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7a8f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7a8f0c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7a8f0c: 0x3c030058  lui         $v1, 0x58
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x7a8f10: 0x246364e0  addiu       $v1, $v1, 0x64E0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 25824)))));
        // 0x7a8f14: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5864E4u)))));
        // 0x7a8f18: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a8f1c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7a8f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8f20: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        if (branch_taken_0x7a8f1c) {
            ctx->pc = 0x7A8F58u;
            goto label_7a8f58;
        }
    }
    ctx->pc = 0x7A8F24u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x7a8f24: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x7a8f28: 0x2422018  mult        $a0, $s2, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7a8f2c: 0x941021  addu        $v0, $a0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 20))))));
        // 0x7a8f30: 0x8c510020  lw          $s1, 0x20($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A8F30u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7a8f34: 0x1223fff4  beq         $s1, $v1, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x7a8f34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        // 0x7a8f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8f34) {
            ctx->pc = 0x7A8F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a8f08;
        }
    }
    // 0x7a8f3c: 0xc0b77a8  jal         func_2DDEA0
    SET_GPR_U32(ctx, 31, 0x7A8F44u);
    // 0x7a8f40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::GetEm00CharIndex_0x2ddea0, 0x2DDEA0u, 0x7A8F44u)) {
        return;
    }
    ctx->pc = 0x7A8F44u;
label_7a8f44:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7a8f44: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8f48: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a8f4c: 0x52c2ffef  beql        $s6, $v0, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x7a8f4c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a8f4c) {
            // 0x7a8f50: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x7A8F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a8f0c;
        }
    }
    // 0x7a8f54: 0x241e0001  addiu       $fp, $zero, 0x1
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a8f58:
    // 0x7a8f58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a8f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a8f5c: 0x16c30006  bne         $s6, $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7a8f5c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        if (branch_taken_0x7a8f5c) {
            ctx->pc = 0x7A8F78u;
            goto label_7a8f78;
        }
    }
    ctx->pc = 0x7A8F64u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x7a8f64: 0x8ea20000  lw          $v0, 0x0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), ctx->pc = 0x7A8F64u)))));
        // 0x7a8f68: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x7a8f6c: 0xaea20000  sw          $v0, 0x0($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8F6Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a8f70: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x7a8f70u;
    {
        const bool branch_taken_0x7a8f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F70u;
        // 0x7a8f74: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0), 0x7a8f74u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f70) {
            ctx->pc = 0x7A915Cu;
            goto label_7a915c;
        }
    }
label_7a8f78:
    // 0x7a8f78: 0x17c0000a  bnez        $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x7a8f78u;
    {
        const bool branch_taken_0x7a8f78 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8F78u;
        // 0x7a8f7c: 0xae710040  sw          $s1, 0x40($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 17), 0x7a8f7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8f78) {
            ctx->pc = 0x7A8FA4u;
            goto label_7a8fa4;
        }
    }
    // 0x7a8f80: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x7a8f84: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8f88: 0xc07fa80  jal         func_1FEA00
    SET_GPR_U32(ctx, 31, 0x7A8F90u);
    // 0x7a8f8c: 0x24840d20  addiu       $a0, $a0, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    if (!runtime->callDirectStatic(rdram, ctx, &::cDataManager_seeDataAddress_0x1fea00, 0x1FEA00u, 0x7A8F90u)) {
        return;
    }
    ctx->pc = 0x7A8F90u;
label_7a8f90:
    // 0x7a8f90: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7a8f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a8f94: 0x24020500  addiu       $v0, $zero, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
        if (branch_taken_0x7a8f90) {
            ctx->pc = 0x7A8FA8u;
            goto label_7a8fa8;
        }
    }
    ctx->pc = 0x7A8F98u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x7a8f98: 0x96620024  lhu         $v0, 0x24($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 36), ctx->pc = 0x7A8F98u))));
        // 0x7a8f9c: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x7a8fa0: 0xa6620024  sh          $v0, 0x24($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 36), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8FA0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a8fa4:
    // 0x7a8fa4: 0x24020500  addiu       $v0, $zero, 0x500
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
label_7a8fa8:
    // 0x7a8fa8: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7a8fa8u;
    {
        const bool branch_taken_0x7a8fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a8fa8) {
            ctx->pc = 0x7A8FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8FA8u;
            // 0x7a8fac: 0x96620024  lhu         $v0, 0x24($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 36), 0x7a8facu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8FC8u;
            goto label_7a8fc8;
        }
    }
    // 0x7a8fb0: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8fb4: 0xc1ea60e  jal         func_7A9838
    SET_GPR_U32(ctx, 31, 0x7A8FBCu);
    // 0x7a8fb8: 0x24050500  addiu       $a1, $zero, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    if (!runtime->callDirectStatic(rdram, ctx, &searchObj__11cEventActor6eObjId_0x7a9838, 0x7A9838u, 0x7A8FBCu)) {
        return;
    }
label_7a8fbc:
    // 0x7a8fbc: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x7a8fbcu;
    {
        const bool branch_taken_0x7a8fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8FBCu;
        // 0x7a8fc0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x7a8fc0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8fbc) {
            ctx->pc = 0x7A915Cu;
            goto label_7a915c;
        }
    }
    // 0x7a8fc4: 0x96620024  lhu         $v0, 0x24($s3)
    ctx->pc = 0x7a8fc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 36), 0x7a8fc4u));
label_7a8fc8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7a8fc8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8fcc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x7a8fd0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a8fd4: 0xc0c4aa0  jal         func_312A80
    SET_GPR_U32(ctx, 31, 0x7A8FDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8FD4u;
    // 0x7a8fd8: 0xa6620024  sh          $v0, 0x24($s3) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 36), (uint16_t)GPR_U32(ctx, 2), 0x7a8fd8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateEventObj_0x312a80, 0x312A80u, 0x7A8FDCu)) {
        return;
    }
    ctx->pc = 0x7A8FDCu;
label_7a8fdc:
    // 0x7a8fdc: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7a8fdc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x7a8fe0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8fdc) {
            ctx->pc = 0x7A8FF0u;
            goto label_7a8ff0;
        }
    }
    // 0x7a8fe4: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8fe8: 0xc0ae15c  jal         func_2B8570
    SET_GPR_U32(ctx, 31, 0x7A8FF0u);
    // 0x7a8fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetPackIndex_0x2b8570, 0x2B8570u, 0x7A8FF0u)) {
        return;
    }
label_7a8ff0:
    // 0x7a8ff0: 0x5200003b  beql        $s0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x7a8ff0u;
    {
        const bool branch_taken_0x7a8ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8ff0) {
            ctx->pc = 0x7A8FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8FF0u;
            // 0x7a8ff4: 0x96620024  lhu         $v0, 0x24($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 36), 0x7a8ff4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A90E0u;
            goto label_7a90e0;
        }
    }
    ctx->pc = 0x7A8FF8u;
    {
        uint64_t bb_r3 = 0;
        // 0x7a8ff8: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x7A8FF8u)))));
        // 0x7a8ffc: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A8FFCu));
        // 0x7a9000: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9000u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a9004: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A900Cu);
        // 0x7a9008: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7A9004u, 0x7A900Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A900Cu;
label_7a900c:
    // 0x7a900c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x7a900c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a900c) {
            ctx->pc = 0x7A90D0u;
            goto label_7a90d0;
        }
    }
    ctx->pc = 0x7A9014u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x7a9014: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7A9014u));
        // 0x7a9018: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7A9018u);
        // 0x7a901c: 0x8e0200f0  lw          $v0, 0xF0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7A901Cu));
        // 0x7a9020: 0x8fa40020  lw          $a0, 0x20($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7A9020u));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x7a9024: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7a9024u;
    {
        const bool branch_taken_0x7a9024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7A9028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9024u;
        // 0x7a9028: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7a9028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9024) {
            ctx->pc = 0x7A9044u;
            goto label_7a9044;
        }
    }
    ctx->pc = 0x7A902Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x7a902c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x7A902Cu); }
        // 0x7a9030: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x7A9030u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7a9034: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x7A9034u); }
        // 0x7a9038: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x7A9038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7a903c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7A903Cu); }
        // 0x7a9040: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7A9040u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7a9044:
    // 0x7a9044: 0x26030490  addiu       $v1, $s0, 0x490
    ctx->pc = 0x7a9044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x7a9048: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7a9048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a9048) {
            // 0x7a904c: 0x26020100  addiu       $v0, $s0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
            ctx->pc = 0x7A906Cu;
            goto label_7a906c;
        }
    }
    ctx->pc = 0x7A9050u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7a9050: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x7A9050u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7a9054: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x7A9054u); }
        // 0x7a9058: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x7A9058u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7a905c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7A905Cu); }
        // 0x7a9060: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7A9060u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7a9064: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7A9064u); }
        // 0x7a9068: 0x26020100  addiu       $v0, $s0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7a906c:
    // 0x7a906c: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x7a906cu;
    {
        const bool branch_taken_0x7a906c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x7A9070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A906Cu;
        // 0x7a9070: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7a9070u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a906c) {
            ctx->pc = 0x7A9088u;
            goto label_7a9088;
        }
    }
    ctx->pc = 0x7A9074u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x7a9074: 0xe6000100  swc1        $f0, 0x100($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), bits, ctx->pc = 0x7A9074u); }
        // 0x7a9078: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x7A9078u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7a907c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x7A907Cu); }
        // 0x7a9080: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x7A9080u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7a9084: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7A9084u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_7a9088:
    // 0x7a9088: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x7A9090u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9088u;
    // 0x7a908c: 0xc60c0100  lwc1        $f12, 0x100($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x7a908cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Adjust_theta_0x1f7d48, 0x1F7D48u, 0x7A9090u)) {
        return;
    }
label_7a9090:
    // 0x7a9090: 0xc60c0104  lwc1        $f12, 0x104($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x7a9090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7a9094: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x7A909Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9094u;
    // 0x7a9098: 0xe6000100  swc1        $f0, 0x100($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 256), bits, 0x7a9098u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Adjust_theta_0x1f7d48, 0x1F7D48u, 0x7A909Cu)) {
        return;
    }
label_7a909c:
    // 0x7a909c: 0xc60c0108  lwc1        $f12, 0x108($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 264), 0x7a909cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7a90a0: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x7A90A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A90A0u;
    // 0x7a90a4: 0xe6000104  swc1        $f0, 0x104($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x7a90a4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Adjust_theta_0x1f7d48, 0x1F7D48u, 0x7A90A8u)) {
        return;
    }
    ctx->pc = 0x7A90A8u;
label_7a90a8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const float bb_f20 = ctx->f[20];
        // 0x7a90a8: 0xe6140118  swc1        $f20, 0x118($s0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bits, ctx->pc = 0x7A90A8u); }
        // 0x7a90ac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a90b0: 0xe6140114  swc1        $f20, 0x114($s0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 276), bits, ctx->pc = 0x7A90B0u); }
        // 0x7a90b4: 0xe6140110  swc1        $f20, 0x110($s0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), bits, ctx->pc = 0x7A90B4u); }
    }
    // 0x7a90b8: 0xc0ada46  jal         func_2B6918
    SET_GPR_U32(ctx, 31, 0x7A90C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A90B8u;
    // 0x7a90bc: 0xe6000108  swc1        $f0, 0x108($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 264), bits, 0x7a90bcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_R0_Init_0x2b6918, 0x2B6918u, 0x7A90C0u)) {
        return;
    }
label_7a90c0:
    // 0x7a90c0: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x7A90C8u);
    // 0x7a90c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cModel_calcParts_0x149eb8, 0x149EB8u, 0x7A90C8u)) {
        return;
    }
label_7a90c8:
    // 0x7a90c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7a90c8u;
    {
        const bool branch_taken_0x7a90c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90C8u;
        // 0x7a90cc: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16), 0x7a90ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90c8) {
            ctx->pc = 0x7A90FCu;
            goto label_7a90fc;
        }
    }
label_7a90d0:
    // 0x7a90d0: 0xc0c49de  jal         func_312778
    SET_GPR_U32(ctx, 31, 0x7A90D8u);
    // 0x7a90d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::delObj_0x312778, 0x312778u, 0x7A90D8u)) {
        return;
    }
label_7a90d8:
    // 0x7a90d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7a90d8u;
    {
        const bool branch_taken_0x7a90d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A90D8u;
        // 0x7a90dc: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x7a90dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a90d8) {
            ctx->pc = 0x7A90ECu;
            goto label_7a90ec;
        }
    }
    ctx->pc = 0x7A90E0u;
label_7a90e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7a90e0: 0x3042fffb  andi        $v0, $v0, 0xFFFB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65531));
        // 0x7a90e4: 0xa6620024  sh          $v0, 0x24($s3)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 19), 36), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A90E4u);
        // 0x7a90e8: 0x8ea20000  lw          $v0, 0x0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A90E8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a90ec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x7a90ec: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7a90f0: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x7a90f4: 0xaea20000  sw          $v0, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A90F4u);
        // 0x7a90f8: 0xae700000  sw          $s0, 0x0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A90F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_7a90fc:
    // 0x7a90fc: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7a90fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7a9100: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x7a90fc) {
            ctx->pc = 0x7A915Cu;
            goto label_7a915c;
        }
    }
    ctx->pc = 0x7A9104u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x7a9104: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9108: 0x24424220  addiu       $v0, $v0, 0x4220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16928)))));
        // 0x7a910c: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9110: 0xae0202c8  sw          $v0, 0x2C8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 712), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9110u);
        // 0x7a9114: 0x8e630000  lw          $v1, 0x0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9114u)))));
        // 0x7a9118: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9118u)))));
        // 0x7a911c: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x7a9120: 0xac620250  sw          $v0, 0x250($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9120u);
        // 0x7a9124: 0x8e650000  lw          $a1, 0x0($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9124u)))));
        // 0x7a9128: 0x8ca202f0  lw          $v0, 0x2F0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7A9128u)))));
        // 0x7a912c: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        // 0x7a9130: 0xaca202f0  sw          $v0, 0x2F0($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 752), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7A9130u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7a9134: 0xc1ea6ac  jal         func_7A9AB0
    SET_GPR_U32(ctx, 31, 0x7A913Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9134u;
    // 0x7a9138: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4), 0x7a9138u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ExtraInitialize__11cEventActor6eObjIdi_0x7a9ab0, 0x7A9AB0u, 0x7A913Cu)) {
        return;
    }
label_7a913c:
    // 0x7a913c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7a913cu;
    {
        const bool branch_taken_0x7a913c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a913c) {
            ctx->pc = 0x7A9140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A913Cu;
            // 0x7a9140: 0x8ea20004  lw          $v0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x7a9140u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9160u;
            goto label_7a9160;
        }
    }
    // 0x7a9144: 0xc0c49de  jal         func_312778
    SET_GPR_U32(ctx, 31, 0x7A914Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9144u;
    // 0x7a9148: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x7a9148u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::delObj_0x312778, 0x312778u, 0x7A914Cu)) {
        return;
    }
    ctx->pc = 0x7A914Cu;
label_7a914c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x7a914c: 0xae600000  sw          $zero, 0x0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0), ctx->pc = 0x7A914Cu);
        // 0x7a9150: 0x8ea20000  lw          $v0, 0x0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), ctx->pc = 0x7A9150u)))));
        // 0x7a9154: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x7a9158: 0xaea20000  sw          $v0, 0x0($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9158u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7a915c:
    // 0x7a915c: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x7a915cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x7a915cu));
label_7a9160:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r23 = 0;
        // 0x7a9160: 0x8fb70024  lw          $s7, 0x24($sp)
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), ctx->pc = 0x7A9160u)))));
        // 0x7a9164: 0x2e2102a  slt         $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r23) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
    // 0x7a9168: 0x1440ff43  bnez        $v0, . + 4 + (-0xBD << 2)
    {
        const bool branch_taken_0x7a9168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a916c: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        if (branch_taken_0x7a9168) {
            ctx->pc = 0x7A8E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a8e78;
        }
    }
label_7a9170:
    // 0x7a9170: 0xc0b6db0  jal         func_2DB6C0
    SET_GPR_U32(ctx, 31, 0x7A9178u);
    if (!runtime->callDirectStatic(rdram, ctx, &::GetJacket_0x2db6c0, 0x2DB6C0u, 0x7A9178u)) {
        return;
    }
    ctx->pc = 0x7A9178u;
label_7a9178:
    // 0x7a9178: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x7a9178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9178) {
            ctx->pc = 0x7A921Cu;
            goto label_7a921c;
        }
    }
    ctx->pc = 0x7A9180u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7a9180: 0x8c420250  lw          $v0, 0x250($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), ctx->pc = 0x7A9180u)))));
        // 0x7a9184: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a9188: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x7a9188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a918c: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x7a9188) {
            ctx->pc = 0x7A921Cu;
            goto label_7a921c;
        }
    }
    ctx->pc = 0x7A9190u;
    {
        uint64_t bb_r3 = 0;
        // 0x7a9190: 0x8c434c30  lw          $v1, 0x4C30($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 19504), ctx->pc = 0x7A9190u)))));
        // 0x7a9194: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9194u));
        // 0x7a9198: 0x8c670004  lw          $a3, 0x4($v1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9198u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a919c: 0x10e4001f  beq         $a3, $a0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x7a919c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        // 0x7a91a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a919c) {
            ctx->pc = 0x7A921Cu;
            goto label_7a921c;
        }
    }
    // 0x7a91a4: 0x24050101  addiu       $a1, $zero, 0x101
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x7a91a8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a91ac: 0x8cf10000  lw          $s1, 0x0($a3)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x7a91acu));
label_7a91b0:
    // 0x7a91b0: 0x962202fe  lhu         $v0, 0x2FE($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 766), 0x7a91b0u));
    // 0x7a91b4: 0x14450015  bne         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7a91b4u;
    {
        const bool branch_taken_0x7a91b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7A91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A91B4u;
        // 0x7a91b8: 0x8e634c30  lw          $v1, 0x4C30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 19504), 0x7a91b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a91b4) {
            ctx->pc = 0x7A920Cu;
            goto label_7a920c;
        }
    }
    ctx->pc = 0x7A91BCu;
    {
        uint64_t bb_r16 = 0;
        // 0x7a91bc: 0x8c904c30  lw          $s0, 0x4C30($a0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 19504), ctx->pc = 0x7A91BCu)))));
        // 0x7a91c0: 0x24e50004  addiu       $a1, $a3, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        // 0x7a91c4: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A91C4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a91c8: 0x10a60006  beq         $a1, $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7a91c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x7a91cc: 0x24924c30  addiu       $s2, $a0, 0x4C30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 19504));
        if (branch_taken_0x7a91c8) {
            ctx->pc = 0x7A91E4u;
            goto label_7a91e4;
        }
    }
    ctx->pc = 0x7A91D0u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x7a91d0: 0xc53023  subu        $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 5))))));
        // 0x7a91d4: 0xe0202d  daddu       $a0, $a3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a91d8: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        // 0x7a91dc: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x7A91E4u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7a91e0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::memmove_0x3a51f4, 0x3A51F4u, 0x7A91E4u)) {
        return;
    }
    ctx->pc = 0x7A91E4u;
label_7a91e4:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a91e4: 0x8e030008  lw          $v1, 0x8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7A91E4u)))));
        // 0x7a91e8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a91ec: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a91f0: 0x2463fffc  addiu       $v1, $v1, -0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967292)))));
        // 0x7a91f4: 0xae030008  sw          $v1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A91F4u);
        // 0x7a91f8: 0x8e624c30  lw          $v0, 0x4C30($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 19504), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A91F8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a91fc: 0xc0c4a42  jal         func_312908
    SET_GPR_U32(ctx, 31, 0x7A9204u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A91FCu;
    // 0x7a9200: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x7a9200u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjPtrArrayWrapper_insert_0x312908, 0x312908u, 0x7A9204u)) {
        return;
    }
    ctx->pc = 0x7A9204u;
label_7a9204:
    // 0x7a9204: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7a9204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9204) {
            ctx->pc = 0x7A921Cu;
            goto label_7a921c;
        }
    }
    ctx->pc = 0x7A920Cu;
label_7a920c:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7a920c: 0x24e70004  addiu       $a3, $a3, 0x4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x7a9210: 0x8c620008  lw          $v0, 0x8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A9210u));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7a9214: 0x54e2ffe6  bnel        $a3, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7a9214u;
    {
        const bool branch_taken_0x7a9214 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a9214) {
            ctx->pc = 0x7A9218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9214u;
            // 0x7a9218: 0x8cf10000  lw          $s1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x7a9218u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A91B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a91b0;
        }
    }
label_7a921c:
    // 0x7a921c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x7A9224u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x7A9224u)) {
        return;
    }
label_7a9224:
    // 0x7a9224: 0x8c4206a8  lw          $v0, 0x6A8($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1704), 0x7a9224u));
    // 0x7a9228: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x7a9228u;
    {
        const bool branch_taken_0x7a9228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9228) {
            ctx->pc = 0x7A922Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9228u;
            // 0x7a922c: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x7a922cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A92D8u;
            goto label_7a92d8;
        }
    }
    ctx->pc = 0x7A9230u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7a9230: 0x8c420250  lw          $v0, 0x250($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), ctx->pc = 0x7A9230u)))));
        // 0x7a9234: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a9238: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x7a9238u;
    {
        const bool branch_taken_0x7a9238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9238) {
            ctx->pc = 0x7A923Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9238u;
            // 0x7a923c: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x7a923cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A92D8u;
            goto label_7a92d8;
        }
    }
    ctx->pc = 0x7A9240u;
    {
        uint64_t bb_r3 = 0;
        // 0x7a9240: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x7a9244: 0x8c434c30  lw          $v1, 0x4C30($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C30u)))));
        // 0x7a9248: 0x8c640008  lw          $a0, 0x8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9248u));
        // 0x7a924c: 0x8c670004  lw          $a3, 0x4($v1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A924Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a9250: 0x10e40020  beq         $a3, $a0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x7a9250 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        // 0x7a9254: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9250) {
            ctx->pc = 0x7A92D4u;
            goto label_7a92d4;
        }
    }
    // 0x7a9258: 0x24050376  addiu       $a1, $zero, 0x376
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 886));
    // 0x7a925c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9260: 0x8cf10000  lw          $s1, 0x0($a3)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x7a9260u));
    // 0x7a9264: 0x0  nop
    // NOP
label_7a9268:
    // 0x7a9268: 0x962202fe  lhu         $v0, 0x2FE($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 766), 0x7a9268u));
    // 0x7a926c: 0x14450015  bne         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7a926cu;
    {
        const bool branch_taken_0x7a926c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7A9270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A926Cu;
        // 0x7a9270: 0x8e634c30  lw          $v1, 0x4C30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 19504), 0x7a9270u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a926c) {
            ctx->pc = 0x7A92C4u;
            goto label_7a92c4;
        }
    }
    ctx->pc = 0x7A9274u;
    {
        uint64_t bb_r16 = 0;
        // 0x7a9274: 0x8c904c30  lw          $s0, 0x4C30($a0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 19504), ctx->pc = 0x7A9274u)))));
        // 0x7a9278: 0x24e50004  addiu       $a1, $a3, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        // 0x7a927c: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7A927Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a9280: 0x10a60006  beq         $a1, $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7a9280 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x7a9284: 0x24924c30  addiu       $s2, $a0, 0x4C30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 19504));
        if (branch_taken_0x7a9280) {
            ctx->pc = 0x7A929Cu;
            goto label_7a929c;
        }
    }
    ctx->pc = 0x7A9288u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x7a9288: 0xc53023  subu        $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 5))))));
        // 0x7a928c: 0xe0202d  daddu       $a0, $a3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9290: 0x63083  sra         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 2)))));
        // 0x7a9294: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x7A929Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7a9298: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::memmove_0x3a51f4, 0x3A51F4u, 0x7A929Cu)) {
        return;
    }
    ctx->pc = 0x7A929Cu;
label_7a929c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a929c: 0x8e030008  lw          $v1, 0x8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7A929Cu)))));
        // 0x7a92a0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a92a4: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a92a8: 0x2463fffc  addiu       $v1, $v1, -0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967292)))));
        // 0x7a92ac: 0xae030008  sw          $v1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A92ACu);
        // 0x7a92b0: 0x8e624c30  lw          $v0, 0x4C30($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 19504), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A92B0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a92b4: 0xc0c4a42  jal         func_312908
    SET_GPR_U32(ctx, 31, 0x7A92BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A92B4u;
    // 0x7a92b8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x7a92b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjPtrArrayWrapper_insert_0x312908, 0x312908u, 0x7A92BCu)) {
        return;
    }
label_7a92bc:
    // 0x7a92bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7a92bcu;
    {
        const bool branch_taken_0x7a92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A92BCu;
        // 0x7a92c0: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x7a92c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a92bc) {
            ctx->pc = 0x7A92D8u;
            goto label_7a92d8;
        }
    }
    ctx->pc = 0x7A92C4u;
label_7a92c4:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7a92c4: 0x24e70004  addiu       $a3, $a3, 0x4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x7a92c8: 0x8c620008  lw          $v0, 0x8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A92C8u));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7a92cc: 0x54e2ffe6  bnel        $a3, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7a92ccu;
    {
        const bool branch_taken_0x7a92cc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a92cc) {
            ctx->pc = 0x7A92D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A92CCu;
            // 0x7a92d0: 0x8cf10000  lw          $s1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x7a92d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a9268;
        }
    }
label_7a92d4:
    // 0x7a92d4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x7a92d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x7a92d4u));
label_7a92d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a92d8: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x7A92D8u));
        // 0x7a92dc: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x7a92e0: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92E0u));
        // 0x7a92e4: 0xaea20000  sw          $v0, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92E4u);
        // 0x7a92e8: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92E8u));
        // 0x7a92ec: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92ECu));
        // 0x7a92f0: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92F0u));
        // 0x7a92f4: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92F4u));
        // 0x7a92f8: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92F8u));
        // 0x7a92fc: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A92FCu));
        // 0x7a9300: 0x7bbe0040  lq          $fp, 0x40($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9300u));
        // 0x7a9304: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9304u));
        // 0x7a9308: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A9308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a930c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a9310: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A930Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7a9314: 0x0  nop
    // NOP
    ctx->pc = 0x7a9318u;
}
} // namespace gh_event
