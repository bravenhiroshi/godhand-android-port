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

// Function: func_00193EA8
// Address: 0x193ea8 - 0x193fd8
void func_00193EA8_0x193ea8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00193EA8_0x193ea8");
#endif

    if (__builtin_expect(ctx->pc != 0x193ea8u, 0)) {
        switch (ctx->pc) {
            case 0x193ec8u: goto label_193ec8;
            case 0x193ee8u: goto label_193ee8;
            case 0x193f08u: goto label_193f08;
            case 0x193f90u: goto label_193f90;
            default: break;
        }
    }

    ctx->pc = 0x193ea8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x193ea8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x193eac: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x193EACu);
        // 0x193eb0: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x193EB0u);
        // 0x193eb4: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x193EB4u);
        // 0x193eb8: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x193EB8u);
        // 0x193ebc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x193EBCu);
        // 0x193ec0: 0xc06dba4  jal         func_1B6E90
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x193EC8u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x193ec4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitFields_1B6E90_0x1b6e90, 0x1b6e90u, 0x193ec8u)) {
        return;
    }
    ctx->pc = 0x193EC8u;
label_193ec8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x193ec8: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x193ecc: 0x24634b68  addiu       $v1, $v1, 0x4B68
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 19304)))));
        // 0x193ed0: 0xae230214  sw          $v1, 0x214($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 532), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x193ED0u);
        // 0x193ed4: 0xfa200620  sqc2        $vf0, 0x620($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1568), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x193ED4u);
        // 0x193ed8: 0x2413ffff  addiu       $s3, $zero, -0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x193edc: 0x26300630  addiu       $s0, $s1, 0x630
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1584));
        // 0x193ee0: 0x24120008  addiu       $s2, $zero, 0x8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x193ee4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_193ee8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x193ee8: 0xfa000000  sqc2        $vf0, 0x0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x193EE8u);
        // 0x193eec: 0xfa000010  sqc2        $vf0, 0x10($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x193EECu);
        // 0x193ef0: 0xfa000020  sqc2        $vf0, 0x20($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x193EF0u);
        // 0x193ef4: 0xfa000030  sqc2        $vf0, 0x30($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x193EF4u);
        // 0x193ef8: 0xfa000040  sqc2        $vf0, 0x40($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x193EF8u);
        // 0x193efc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x193f00: 0xc05bd90  jal         func_16F640
        SET_GPR_U32(ctx, 31, 0x193F08u);
    }
    // 0x193f04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x193f08u)) {
        return;
    }
label_193f08:
    // 0x193f08: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x193f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x193f0c: 0x1653fff6  bne         $s2, $s3, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x193f0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        // 0x193f10: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        if (branch_taken_0x193f0c) {
            ctx->pc = 0x193EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193ee8;
        }
    }
    ctx->pc = 0x193F14u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x193f14: 0x26220990  addiu       $v0, $s1, 0x990
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 2448)))));
        // 0x193f18: 0xfa2009e0  sqc2        $vf0, 0x9E0($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2528), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F18u);
        // 0x193f1c: 0xfa2009f0  sqc2        $vf0, 0x9F0($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2544), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F1Cu);
        // 0x193f20: 0xfa200a00  sqc2        $vf0, 0xA00($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2560), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F20u);
        // 0x193f24: 0xfa200a10  sqc2        $vf0, 0xA10($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2576), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F24u);
        // 0x193f28: 0xfa200a20  sqc2        $vf0, 0xA20($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2592), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F28u);
        // 0x193f2c: 0xfa200a30  sqc2        $vf0, 0xA30($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2608), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F2Cu);
        // 0x193f30: 0xfa200a40  sqc2        $vf0, 0xA40($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2624), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F30u);
        // 0x193f34: 0xfa200a50  sqc2        $vf0, 0xA50($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2640), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F34u);
        // 0x193f38: 0xfa200a60  sqc2        $vf0, 0xA60($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2656), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F38u);
        // 0x193f3c: 0xfa200a70  sqc2        $vf0, 0xA70($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2672), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F3Cu);
        // 0x193f40: 0xfa200a80  sqc2        $vf0, 0xA80($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2688), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F40u);
        // 0x193f44: 0xfa200a90  sqc2        $vf0, 0xA90($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2704), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F44u);
        // 0x193f48: 0xfa200aa0  sqc2        $vf0, 0xAA0($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2720), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F48u);
        // 0x193f4c: 0xfa200ab0  sqc2        $vf0, 0xAB0($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2736), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F4Cu);
        // 0x193f50: 0xa2200990  sb          $zero, 0x990($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2448), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F50u);
        // 0x193f54: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x193f58: 0xac40013c  sw          $zero, 0x13C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 316), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F58u);
        // 0x193f5c: 0x2623099c  addiu       $v1, $s1, 0x99C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 2460));
        // 0x193f60: 0xa0400001  sb          $zero, 0x1($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F60u);
        // 0x193f64: 0xa0400002  sb          $zero, 0x2($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F64u);
        // 0x193f68: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F68u);
        // 0x193f6c: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F6Cu);
        // 0x193f70: 0xac400030  sw          $zero, 0x30($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F70u);
        // 0x193f74: 0xac400034  sw          $zero, 0x34($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F74u);
        // 0x193f78: 0xac400038  sw          $zero, 0x38($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F78u);
        // 0x193f7c: 0xac40003c  sw          $zero, 0x3C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F7Cu);
        // 0x193f80: 0xac400130  sw          $zero, 0x130($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 304), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F80u);
        // 0x193f84: 0xac400134  sw          $zero, 0x134($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 308), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F84u);
        // 0x193f88: 0xac400138  sw          $zero, 0x138($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 312), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x193F88u);
        // 0x193f8c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_193f90:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x193f90: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x193F90u);
        // 0x193f94: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x193f98: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x193f9c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x193fa0: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x193fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x193fa4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x193fa0) {
            ctx->pc = 0x193F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193f90;
        }
    }
    ctx->pc = 0x193FA8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x193fa8: 0xfa200b10  sqc2        $vf0, 0xB10($s1)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 17), 2832), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x193FA8u);
        // 0x193fac: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x193fb0: 0xae200614  sw          $zero, 0x614($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1556), GPR_U32(ctx, 0), ctx->pc = 0x193FB0u);
        // 0x193fb4: 0xae200b20  sw          $zero, 0xB20($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 2848), GPR_U32(ctx, 0), ctx->pc = 0x193FB4u);
        // 0x193fb8: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x193FB8u));
        // 0x193fbc: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x193FBCu));
        // 0x193fc0: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x193FC0u));
        // 0x193fc4: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x193FC4u));
        // 0x193fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x193FC8u));
    }
    // 0x193fcc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x193fd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x193fd4: 0x0  nop
    // NOP
    ctx->pc = 0x193fd8u;
}