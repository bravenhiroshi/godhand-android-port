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

// Function: cOmTwoVol_init
// Address: 0x1b0de8 - 0x1b0f70
void cOmTwoVol_init_0x1b0de8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmTwoVol_init_0x1b0de8");
#endif

    if (__builtin_expect(ctx->pc != 0x1b0de8u, 0)) {
        switch (ctx->pc) {
            case 0x1b0e08u: goto label_1b0e08;
            case 0x1b0e30u: goto label_1b0e30;
            case 0x1b0e84u: goto label_1b0e84;
            case 0x1b0e94u: goto label_1b0e94;
            case 0x1b0ea4u: goto label_1b0ea4;
            case 0x1b0ef4u: goto label_1b0ef4;
            case 0x1b0f04u: goto label_1b0f04;
            default: break;
        }
    }

    ctx->pc = 0x1b0de8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1b0de8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1b0dec: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0DECu);
        // 0x1b0df0: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0df4: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0DF4u);
        // 0x1b0df8: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0DF8u);
        // 0x1b0dfc: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0DFCu);
        // 0x1b0e00: 0xc06dbee  jal         func_1B6FB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1B0E08u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1b0e04: 0x3c100057  lui         $s0, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x1b0e08u)) {
        return;
    }
    ctx->pc = 0x1B0E08u;
label_1b0e08:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b0e08: 0x200902d  daddu       $s2, $s0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0e0c: 0x3c014316  lui         $at, 0x4316
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17174 << 16)))));
        // 0x1b0e10: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x1b0e14: 0x26044380  addiu       $a0, $s0, 0x4380
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 17280));
        // 0x1b0e18: 0xae200600  sw          $zero, 0x600($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x1B0E18u);
        // 0x1b0e1c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0e20: 0xae200604  sw          $zero, 0x604($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1540), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x1B0E20u);
        // 0x1b0e24: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1b0e28: 0xc07f83a  jal         func_1FE0E8
    SET_GPR_U32(ctx, 31, 0x1B0E30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E28u;
    // 0x1b0e2c: 0xe6200630  swc1        $f0, 0x630($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1584), bits, 0x1b0e2cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x1b0e30u)) {
        return;
    }
    ctx->pc = 0x1B0E30u;
label_1b0e30:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b0e30: 0x922302b4  lbu         $v1, 0x2B4($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), ctx->pc = 0x1B0E30u));
        // 0x1b0e34: 0xae22066c  sw          $v0, 0x66C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1644), GPR_U32(ctx, 2), ctx->pc = 0x1B0E34u);
    }
    // 0x1b0e38: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1b0e38u;
    {
        const bool branch_taken_0x1b0e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E38u;
        // 0x1b0e3c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1b0e3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e38) {
            ctx->pc = 0x1B0E4Cu;
            goto label_1b0e4c;
        }
    }
    // 0x1b0e40: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1b0e40u));
    // 0x1b0e44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1b0e44u;
    {
        const bool branch_taken_0x1b0e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E44u;
        // 0x1b0e48: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b0e48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e44) {
            ctx->pc = 0x1B0E50u;
            goto label_1b0e50;
        }
    }
label_1b0e4c:
    // 0x1b0e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0e50:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b0e50: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x1B0E50u);
        // 0x1b0e54: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1b0e58: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B0E58u);
        // 0x1b0e5c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0e60: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B0E60u);
        // 0x1b0e64: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x1b0e68: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1b0e6c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x1b0e70: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x1b0e74: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1b0e78: 0x8e24066c  lw          $a0, 0x66C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1644), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1B0E78u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1b0e7c: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x1B0E84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E7Cu;
    // 0x1b0e80: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x1b0e80u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x1b0e84u)) {
        return;
    }
label_1b0e84:
    // 0x1b0e84: 0x8e24066c  lw          $a0, 0x66C($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1644), 0x1b0e84u));
    // 0x1b0e88: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e8c: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B0E94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E8Cu;
    // 0x1b0e90: 0xae220674  sw          $v0, 0x674($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1652), GPR_U32(ctx, 2), 0x1b0e90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b0e94u)) {
        return;
    }
label_1b0e94:
    // 0x1b0e94: 0x26444380  addiu       $a0, $s2, 0x4380
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 17280));
    // 0x1b0e98: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0e9c: 0xc07f83a  jal         func_1FE0E8
    SET_GPR_U32(ctx, 31, 0x1B0EA4u);
    // 0x1b0ea0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x1b0ea4u)) {
        return;
    }
    ctx->pc = 0x1B0EA4u;
label_1b0ea4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b0ea4: 0x922302b4  lbu         $v1, 0x2B4($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), ctx->pc = 0x1B0EA4u));
        // 0x1b0ea8: 0xae220670  sw          $v0, 0x670($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1648), GPR_U32(ctx, 2), ctx->pc = 0x1B0EA8u);
    }
    // 0x1b0eac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1b0eacu;
    {
        const bool branch_taken_0x1b0eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0EACu;
        // 0x1b0eb0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1b0eb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0eac) {
            ctx->pc = 0x1B0EC0u;
            goto label_1b0ec0;
        }
    }
    // 0x1b0eb4: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1b0eb4u));
    // 0x1b0eb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1b0eb8u;
    {
        const bool branch_taken_0x1b0eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0EB8u;
        // 0x1b0ebc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b0ebcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0eb8) {
            ctx->pc = 0x1B0EC4u;
            goto label_1b0ec4;
        }
    }
label_1b0ec0:
    // 0x1b0ec0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b0ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0ec4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1b0ec4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1b0ec8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1b0ecc: 0x24450080  addiu       $a1, $v0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        // 0x1b0ed0: 0x8e240670  lw          $a0, 0x670($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1648), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0ED0u));
        // 0x1b0ed4: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0ed8: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x1b0edc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1b0ee0: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0EE0u); }
        // 0x1b0ee4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0EE4u);
        // 0x1b0ee8: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0EE8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1b0eec: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x1B0EF4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0EECu;
    // 0x1b0ef0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1b0ef0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x1b0ef4u)) {
        return;
    }
label_1b0ef4:
    // 0x1b0ef4: 0x8e240670  lw          $a0, 0x670($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1648), 0x1b0ef4u));
    // 0x1b0ef8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0efc: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B0F04u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0EFCu;
    // 0x1b0f00: 0xae220678  sw          $v0, 0x678($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1656), GPR_U32(ctx, 2), 0x1b0f00u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b0f04u)) {
        return;
    }
    ctx->pc = 0x1B0F04u;
label_1b0f04:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b0f04: 0x962302fe  lhu         $v1, 0x2FE($s1)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 766), ctx->pc = 0x1B0F04u));
        // 0x1b0f08: 0x24020360  addiu       $v0, $zero, 0x360
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
        // 0x1b0f0c: 0xae200650  sw          $zero, 0x650($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1616), GPR_U32(ctx, 0), ctx->pc = 0x1B0F0Cu);
        // 0x1b0f10: 0xae200654  sw          $zero, 0x654($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1620), GPR_U32(ctx, 0), ctx->pc = 0x1B0F10u);
    }
    // 0x1b0f14: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1b0f14u;
    {
        const bool branch_taken_0x1b0f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0F14u;
        // 0x1b0f18: 0xae200658  sw          $zero, 0x658($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1624), GPR_U32(ctx, 0), 0x1b0f18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0f14) {
            ctx->pc = 0x1B0F34u;
            goto label_1b0f34;
        }
    }
    ctx->pc = 0x1B0F1Cu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x1b0f1c: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1b0f20: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1b0f24: 0x0  nop
        // NOP
        // 0x1b0f28: 0xe6200118  swc1        $f0, 0x118($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 280), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0F28u); }
        // 0x1b0f2c: 0xe6200110  swc1        $f0, 0x110($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 272), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0F2Cu); }
        // 0x1b0f30: 0xe6200114  swc1        $f0, 0x114($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 276), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0F30u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_1b0f34:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b0f34: 0x8e2305b8  lw          $v1, 0x5B8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1464), ctx->pc = 0x1B0F34u)))));
        // 0x1b0f38: 0x2404ffbf  addiu       $a0, $zero, -0x41
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967231)))));
        // 0x1b0f3c: 0xae200668  sw          $zero, 0x668($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1640), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F3Cu);
        // 0x1b0f40: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1b0f44: 0x34630008  ori         $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8));
        // 0x1b0f48: 0xa2200667  sb          $zero, 0x667($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 1639), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F48u);
        // 0x1b0f4c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x1b0f50: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F50u));
        // 0x1b0f54: 0xae2305b8  sw          $v1, 0x5B8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1464), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F54u);
        // 0x1b0f58: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F58u));
        // 0x1b0f5c: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F5Cu));
        // 0x1b0f60: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1B0F60u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1b0f64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b0f68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b0f6c: 0x0  nop
    // NOP
    ctx->pc = 0x1b0f70u;
}