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

// Function: cSescr_At_ck
// Address: 0x2c8cf8 - 0x2c8e60
void cSescr_At_ck_0x2c8cf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSescr_At_ck_0x2c8cf8");
#endif

    if (__builtin_expect(ctx->pc != 0x2c8cf8u, 0)) {
        switch (ctx->pc) {
            case 0x2c8d80u: goto label_2c8d80;
            case 0x2c8dc0u: goto label_2c8dc0;
            case 0x2c8de4u: goto label_2c8de4;
            case 0x2c8e18u: goto label_2c8e18;
            default: break;
        }
    }

    ctx->pc = 0x2c8cf8u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c8cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2c8cfc: 0xc0382d  daddu       $a3, $a2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8d00: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8D00u);
        // 0x2c8d04: 0x302d  daddu       $a2, $zero, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2c8d08: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8D08u);
        // 0x2c8d0c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8d10: 0x26090020  addiu       $t1, $s0, 0x20
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        // 0x2c8d14: 0x9203000d  lbu         $v1, 0xD($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 13), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8D14u));
        // 0x2c8d18: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c8d1c: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2c8d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c8d20: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        if (branch_taken_0x2c8d1c) {
            ctx->pc = 0x2C8D88u;
            goto label_2c8d88;
        }
    }
    // 0x2c8d24: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2c8d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c8d28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2c8d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c8d2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2c8d28) {
            ctx->pc = 0x2C8D40u;
            goto label_2c8d40;
        }
    }
    // 0x2c8d30: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2c8d30u;
    {
        const bool branch_taken_0x2c8d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D30u;
        // 0x2c8d34: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c8d34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d30) {
            ctx->pc = 0x2C8D58u;
            goto label_2c8d58;
        }
    }
    // 0x2c8d38: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2c8d38u;
    {
        const bool branch_taken_0x2c8d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D38u;
        // 0x2c8d3c: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2c8d3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d38) {
            ctx->pc = 0x2C8E24u;
            goto label_2c8e24;
        }
    }
    ctx->pc = 0x2C8D40u;
label_2c8d40:
    // 0x2c8d40: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2c8d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2c8d44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2c8d40) {
            ctx->pc = 0x2C8DC8u;
            goto label_2c8dc8;
        }
    }
    // 0x2c8d48: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2c8d48u;
    {
        const bool branch_taken_0x2c8d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D48u;
        // 0x2c8d4c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c8d4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d48) {
            ctx->pc = 0x2C8DECu;
            goto label_2c8dec;
        }
    }
    // 0x2c8d50: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2c8d50u;
    {
        const bool branch_taken_0x2c8d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D50u;
        // 0x2c8d54: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2c8d54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d50) {
            ctx->pc = 0x2C8E24u;
            goto label_2c8e24;
        }
    }
    ctx->pc = 0x2C8D58u;
label_2c8d58:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f12 = ctx->f[12];
        // 0x2c8d58: 0x95220004  lhu         $v0, 0x4($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 9), 4), ctx->pc = 0x2C8D58u))));
        // 0x2c8d5c: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x2c8d60: 0xa0302d  daddu       $a2, $a1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8d64: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8d68: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2c8d6c: 0x0  nop
        // NOP
        // 0x2c8d70: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2c8d74: 0x26050040  addiu       $a1, $s0, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 64)))));
        // 0x2c8d78: 0xc0b6a90  jal         func_2DAA40
        SET_GPR_U32(ctx, 31, 0x2C8D80u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[12] = bb_f12;
    }
    // 0x2c8d7c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DAA40_0x2daa40, 0x2daa40u, 0x2c8d80u)) {
        return;
    }
    ctx->pc = 0x2C8D80u;
label_2c8d80:
    // 0x2c8d80: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2c8d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c8d84: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d80) {
            ctx->pc = 0x2C8E1Cu;
            goto label_2c8e1c;
        }
    }
    ctx->pc = 0x2C8D88u;
label_2c8d88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f12 = ctx->f[12];
        float bb_f13 = 0.0f;
        // 0x2c8d88: 0x95220006  lhu         $v0, 0x6($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 6), ctx->pc = 0x2C8D88u))));
        // 0x2c8d8c: 0x46006386  mov.s       $f14, $f12
        ctx->f[14] = FPU_MOV_S(bb_f12);
        // 0x2c8d90: 0x95230004  lhu         $v1, 0x4($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C8D90u))));
        // 0x2c8d94: 0xa0302d  daddu       $a2, $a1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8d98: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2c8d9c: 0x0  nop
        // NOP
        // 0x2c8da0: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2c8da4: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8da8: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2c8dac: 0x0  nop
        // NOP
        // 0x2c8db0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2c8db4: 0x26050040  addiu       $a1, $s0, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 64)))));
        // 0x2c8db8: 0xc0b6b3a  jal         func_2DACE8
        SET_GPR_U32(ctx, 31, 0x2C8DC0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2c8dbc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DACE8_0x2dace8, 0x2dace8u, 0x2c8dc0u)) {
        return;
    }
    ctx->pc = 0x2C8DC0u;
label_2c8dc0:
    // 0x2c8dc0: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2c8dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c8dc4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c8dc0) {
            ctx->pc = 0x2C8E1Cu;
            goto label_2c8e1c;
        }
    }
    ctx->pc = 0x2C8DC8u;
label_2c8dc8:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = ctx->f[12];
        // 0x2c8dc8: 0x95220004  lhu         $v0, 0x4($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 9), 4), ctx->pc = 0x2C8DC8u))));
        // 0x2c8dcc: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x2c8dd0: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2c8dd4: 0x0  nop
        // NOP
        // 0x2c8dd8: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2c8ddc: 0xc0b6bda  jal         func_2DAF68
        SET_GPR_U32(ctx, 31, 0x2C8DE4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x2c8de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DAF68_0x2daf68, 0x2daf68u, 0x2c8de4u)) {
        return;
    }
    ctx->pc = 0x2C8DE4u;
label_2c8de4:
    // 0x2c8de4: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2c8de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c8de8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c8de4) {
            ctx->pc = 0x2C8E1Cu;
            goto label_2c8e1c;
        }
    }
    ctx->pc = 0x2C8DECu;
label_2c8dec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f12 = ctx->f[12];
        float bb_f13 = 0.0f;
        // 0x2c8dec: 0x95220006  lhu         $v0, 0x6($t1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 6), ctx->pc = 0x2C8DECu))));
        // 0x2c8df0: 0x46006386  mov.s       $f14, $f12
        ctx->f[14] = FPU_MOV_S(bb_f12);
        // 0x2c8df4: 0x95230004  lhu         $v1, 0x4($t1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C8DF4u))));
        // 0x2c8df8: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2c8dfc: 0x0  nop
        // NOP
        // 0x2c8e00: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2c8e04: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2c8e08: 0x0  nop
        // NOP
        // 0x2c8e0c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2c8e10: 0xc0b6c02  jal         func_2DB008
        SET_GPR_U32(ctx, 31, 0x2C8E18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2c8e14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB008_0x2db008, 0x2db008u, 0x2c8e18u)) {
        return;
    }
label_2c8e18:
    // 0x2c8e18: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c8e1c:
    // 0x2c8e1c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c8e1cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c8e20: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2c8e20u));
label_2c8e24:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f1 = 0.0f;
        // 0x2c8e24: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2c8e28: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
        // 0x2c8e2c: 0x304200fd  andi        $v0, $v0, 0xFD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)253));
        // 0x2c8e30: 0xa202000c  sb          $v0, 0xC($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x2C8E30u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
    }
    // 0x2c8e34: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2c8e34u;
    {
        const bool branch_taken_0x2c8e34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E34u;
        // 0x2c8e38: 0xa6030010  sh          $v1, 0x10($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3), 0x2c8e38u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8e34) {
            ctx->pc = 0x2C8E44u;
            goto label_2c8e44;
        }
    }
    ctx->pc = 0x2C8E3Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2c8e3c: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x2c8e40: 0xa202000c  sb          $v0, 0xC($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C8E40u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2c8e44:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c8e44: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2C8E44u));
        // 0x2c8e48: 0xc0102d  daddu       $v0, $a2, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8e4c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C8E4Cu));
    }
    // 0x2c8e50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c8e54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8E58u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c8e58: 0x27bd00d0  addiu       $sp, $sp, 0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208)))));
        // 0x2c8e5c: 0x0  nop
        // NOP
        ctx->pc = 0x2c8e60u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}