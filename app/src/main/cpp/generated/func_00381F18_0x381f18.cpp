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

// Function: func_00381F18
// Address: 0x381f18 - 0x3820c0
void func_00381F18_0x381f18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00381F18_0x381f18");
#endif

    if (__builtin_expect(ctx->pc != 0x381f18u, 0)) {
        switch (ctx->pc) {
            case 0x381fe0u: goto label_381fe0;
            case 0x3820a8u: goto label_3820a8;
            default: break;
        }
    }

    ctx->pc = 0x381f18u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x381f18: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x381f1c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x381f20: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381F20u);
        // 0x381f24: 0x2403000a  addiu       $v1, $zero, 0xA
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x381f28: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381F28u);
        // 0x381f2c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381F2Cu);
        // 0x381f30: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x381f34: 0x26300318  addiu       $s0, $s1, 0x318
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 792));
        // 0x381f38: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381F38u)))));
        // 0x381f3c: 0x8ca40038  lw          $a0, 0x38($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381F3Cu)))));
        // 0x381f40: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x381f44: 0x4810010  bgez        $a0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x381f44 = (GPR_S64(ctx, 4) >= 0);
        // 0x381f48: 0x62300b  movn        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        if (branch_taken_0x381f44) {
            ctx->pc = 0x381F88u;
            goto label_381f88;
        }
    }
    ctx->pc = 0x381F4Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x381f4c: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x381F4Cu))));
        // 0x381f50: 0x2623031c  addiu       $v1, $s1, 0x31C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 796)))));
        // 0x381f54: 0x24c4fc40  addiu       $a0, $a2, -0x3C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), 4294966336)))));
        // 0x381f58: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x381f5c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x381f60: 0x84620000  lh          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x381F60u)))));
        // 0x381f64: 0x44102a  slt         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x381f68: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x381f68u;
    {
        const bool branch_taken_0x381f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381F68u;
        // 0x381f6c: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x381f6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381f68) {
            ctx->pc = 0x381F7Cu;
            goto label_381f7c;
        }
    }
    // 0x381f70: 0xa61023  subu        $v0, $a1, $a2
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x381f74: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x381f74u;
    {
        const bool branch_taken_0x381f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381F74u;
        // 0x381f78: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2), 0x381f78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381f74) {
            ctx->pc = 0x381FC8u;
            goto label_381fc8;
        }
    }
label_381f7c:
    // 0x381f7c: 0x2402fc40  addiu       $v0, $zero, -0x3C0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966336));
    // 0x381f80: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x381f80u;
    {
        const bool branch_taken_0x381f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381F80u;
        // 0x381f84: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2), 0x381f84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381f80) {
            ctx->pc = 0x381FC8u;
            goto label_381fc8;
        }
    }
    ctx->pc = 0x381F88u;
label_381f88:
    {
        uint64_t bb_r2 = 0;
        // 0x381f88: 0x3c024000  lui         $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x381f8c: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x381f90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x381f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x381f94: 0x61823  negu        $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        if (branch_taken_0x381f90) {
            ctx->pc = 0x381FF4u;
            goto label_381ff4;
        }
    }
    ctx->pc = 0x381F98u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x381f98: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x381F98u))));
        // 0x381f9c: 0x2624031c  addiu       $a0, $s1, 0x31C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 796)))));
        // 0x381fa0: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x381fa4: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x381fa8: 0x84820000  lh          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x381FA8u)))));
        // 0x381fac: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x381fb0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x381fb0u;
    {
        const bool branch_taken_0x381fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x381FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381FB0u;
        // 0x381fb4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 0), 0x381fb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381fb0) {
            ctx->pc = 0x381FC4u;
            goto label_381fc4;
        }
    }
    // 0x381fb8: 0xc51021  addu        $v0, $a2, $a1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x381fbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x381fbcu;
    {
        const bool branch_taken_0x381fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381FBCu;
        // 0x381fc0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2), 0x381fc0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381fbc) {
            ctx->pc = 0x381FC8u;
            goto label_381fc8;
        }
    }
label_381fc4:
    // 0x381fc4: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x381fc4u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0), 0x381fc4u);
label_381fc8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x381fc8: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), ctx->pc = 0x381FC8u))));
        // 0x381fcc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x381fd0: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x381fd4: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x381fd8: 0xc0e01f8  jal         func_3807E0
    SET_GPR_U32(ctx, 31, 0x381FE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381FD8u;
    // 0x381fdc: 0x84450004  lh          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 4), 0x381fdcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003807E0_0x3807e0, 0x3807e0u, 0x381fe0u)) {
        return;
    }
    ctx->pc = 0x381FE0u;
label_381fe0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x381fe0: 0x92030002  lbu         $v1, 0x2($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), ctx->pc = 0x381FE0u))));
        // 0x381fe4: 0x31840  sll         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x381fe8: 0x2031821  addu        $v1, $s0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x381fec: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x381fecu;
    {
        const bool branch_taken_0x381fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381FECu;
        // 0x381ff0: 0xa462000e  sh          $v0, 0xE($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 2), 0x381ff0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381fec) {
            ctx->pc = 0x38209Cu;
            goto label_38209c;
        }
    }
label_381ff4:
    // 0x381ff4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x381ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x381ff8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x381ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x381ffc: 0x26230326  addiu       $v1, $s1, 0x326 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 806));
        if (branch_taken_0x381ff8) {
            ctx->pc = 0x382030u;
            goto label_382030;
        }
    }
    ctx->pc = 0x382000u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x382000: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x382000u))));
        // 0x382004: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x382008: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x38200c: 0x84620000  lh          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38200Cu)))));
        // 0x382010: 0x46102a  slt         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x382014: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x382014u;
    {
        const bool branch_taken_0x382014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x382018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382014u;
        // 0x382018: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x382018u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382014) {
            ctx->pc = 0x382028u;
            goto label_382028;
        }
    }
    // 0x38201c: 0x861023  subu        $v0, $a0, $a2
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x382020: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x382020u;
    {
        const bool branch_taken_0x382020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382020u;
        // 0x382024: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2), 0x382024u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x382020) {
            ctx->pc = 0x382070u;
            goto label_382070;
        }
    }
label_382028:
    // 0x382028: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x382028u;
    {
        const bool branch_taken_0x382028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382028u;
        // 0x38202c: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0), 0x38202cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x382028) {
            ctx->pc = 0x382070u;
            goto label_382070;
        }
    }
label_382030:
    // 0x382030: 0x30822000  andi        $v0, $a0, 0x2000
    ctx->pc = 0x382030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x382034: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x382034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x382038: 0x26240326  addiu       $a0, $s1, 0x326 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 806));
        if (branch_taken_0x382034) {
            ctx->pc = 0x3820A8u;
            goto label_3820a8;
        }
    }
    ctx->pc = 0x38203Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        // 0x38203c: 0x92020002  lbu         $v0, 0x2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 2), ctx->pc = 0x38203Cu))));
        // 0x382040: 0x2407007f  addiu       $a3, $zero, 0x7F
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 127)))));
        // 0x382044: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x382048: 0xe61823  subu        $v1, $a3, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), GPR_U32(ctx, 6))))));
        // 0x38204c: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x382050: 0x84820000  lh          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x382050u)))));
        // 0x382054: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x382058: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x382058u;
    {
        const bool branch_taken_0x382058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x38205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382058u;
        // 0x38205c: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 0), 0x38205cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382058) {
            ctx->pc = 0x38206Cu;
            goto label_38206c;
        }
    }
    // 0x382060: 0xc51021  addu        $v0, $a2, $a1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x382064: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x382064u;
    {
        const bool branch_taken_0x382064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382064u;
        // 0x382068: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2), 0x382068u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x382064) {
            ctx->pc = 0x382070u;
            goto label_382070;
        }
    }
label_38206c:
    // 0x38206c: 0xa4870000  sh          $a3, 0x0($a0)
    ctx->pc = 0x38206cu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7), 0x38206cu);
label_382070:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x382070: 0x92040002  lbu         $a0, 0x2($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), ctx->pc = 0x382070u))));
        // 0x382074: 0x3c05003f  lui         $a1, 0x3F
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x382078: 0x24a52060  addiu       $a1, $a1, 0x2060
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 8288)))));
        // 0x38207c: 0x42040  sll         $a0, $a0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x382080: 0x2041821  addu        $v1, $s0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r4))))));
        // 0x382084: 0x8462000e  lh          $v0, 0xE($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 14), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x382084u)))));
        // 0x382088: 0x60202d  daddu       $a0, $v1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38208c: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x382090: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x382094: 0x94430000  lhu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x382094u))));
        // 0x382098: 0xa4830004  sh          $v1, 0x4($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x382098u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38209c:
    // 0x38209c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3820a0: 0xc0e0830  jal         func_3820C0
    SET_GPR_U32(ctx, 31, 0x3820A8u);
    // 0x3820a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003820C0_0x3820c0, 0x3820c0u, 0x3820a8u)) {
        return;
    }
    ctx->pc = 0x3820A8u;
label_3820a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3820a8: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3820A8u));
        // 0x3820ac: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3820ACu));
        // 0x3820b0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3820B0u));
    }
    // 0x3820b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3820b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3820B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3820bc: 0x0  nop
    // NOP
    ctx->pc = 0x3820c0u;
}