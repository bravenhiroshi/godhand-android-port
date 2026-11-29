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

// Function: func_00298A78
// Address: 0x298a78 - 0x298bf0
void func_00298A78_0x298a78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00298A78_0x298a78");
#endif

    if (__builtin_expect(ctx->pc != 0x298a78u, 0)) {
        switch (ctx->pc) {
            case 0x298adcu: goto label_298adc;
            case 0x298af4u: goto label_298af4;
            case 0x298b38u: goto label_298b38;
            case 0x298b48u: goto label_298b48;
            case 0x298b64u: goto label_298b64;
            case 0x298b7cu: goto label_298b7c;
            case 0x298bc0u: goto label_298bc0;
            case 0x298bd0u: goto label_298bd0;
            default: break;
        }
    }

    ctx->pc = 0x298a78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        // 0x298a78: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x298a7c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298A7Cu);
        // 0x298a80: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298A80u);
        // 0x298a84: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298a88: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298A88u); }
        // 0x298a8c: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298a90: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x298A90u);
        // 0x298a94: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x298a98: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x298A98u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
    }
    // 0x298a9c: 0x1200004c  beqz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x298a9cu;
    {
        const bool branch_taken_0x298a9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x298AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298A9Cu;
        // 0x298aa0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x298aa0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x298a9c) {
            ctx->pc = 0x298BD0u;
            goto label_298bd0;
        }
    }
    // 0x298aa4: 0x960302fe  lhu         $v1, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x298aa4u));
    // 0x298aa8: 0x24020625  addiu       $v0, $zero, 0x625
    ctx->pc = 0x298aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1573));
    // 0x298aac: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x298aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x298ab0: 0x24020627  addiu       $v0, $zero, 0x627 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1575));
        if (branch_taken_0x298aac) {
            ctx->pc = 0x298AC4u;
            goto label_298ac4;
        }
    }
    ctx->pc = 0x298AB4u;
    // 0x298ab4: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x298ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x298ab8: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x298ab4) {
            ctx->pc = 0x298B50u;
            goto label_298b50;
        }
    }
    // 0x298abc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x298abcu;
    {
        const bool branch_taken_0x298abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298ABCu;
        // 0x298ac0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x298ac0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298abc) {
            ctx->pc = 0x298BD4u;
            goto label_298bd4;
        }
    }
    ctx->pc = 0x298AC4u;
label_298ac4:
    {
        uint64_t bb_r2 = 0;
        // 0x298ac4: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298ac8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298acc: 0x2453abb0  addiu       $s3, $v0, -0x5450
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945712));
        // 0x298ad0: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x298ad4: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298ADCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x298ad8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298adcu)) {
        return;
    }
    ctx->pc = 0x298ADCu;
label_298adc:
    {
        uint64_t bb_r3 = 0;
        // 0x298adc: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298ae0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298ae4: 0x2472abb8  addiu       $s2, $v1, -0x5448
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945720));
        // 0x298ae8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298aec: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298AF4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x298af0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298af4u)) {
        return;
    }
    ctx->pc = 0x298AF4u;
label_298af4:
    {
        uint64_t bb_r3 = 0;
        // 0x298af4: 0x2623fffa  addiu       $v1, $s1, -0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967290)))));
        // 0x298af8: 0x2c630003  sltiu       $v1, $v1, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x298afc: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x298afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x298b00: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x298afc) {
            ctx->pc = 0x298BD0u;
            goto label_298bd0;
        }
    }
    ctx->pc = 0x298B04u;
    // 0x298b04: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x298b04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x298b04) {
            // 0x298b08: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x298B2Cu;
            goto label_298b2c;
        }
    }
    ctx->pc = 0x298B0Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x298b0c: 0x3c014188  lui         $at, 0x4188
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16776 << 16)))));
        // 0x298b10: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x298b14: 0x0  nop
        // NOP
        // 0x298b18: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x298b1c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x298b20: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x298b20u;
    {
        const bool branch_taken_0x298b20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298b20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298B20u;
            // 0x298b24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x298b24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x298BD4u;
            goto label_298bd4;
        }
    }
    // 0x298b28: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_298b2c:
    // 0x298b2c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b30: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298B38u);
    // 0x298b34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298b38u)) {
        return;
    }
label_298b38:
    // 0x298b38: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b3c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b40: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298B48u);
    // 0x298b44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298b48u)) {
        return;
    }
label_298b48:
    // 0x298b48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x298b48u;
    {
        const bool branch_taken_0x298b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298B48u;
        // 0x298b4c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x298b4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298b48) {
            ctx->pc = 0x298BD4u;
            goto label_298bd4;
        }
    }
label_298b50:
    // 0x298b50: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b54: 0x2453abb0  addiu       $s3, $v0, -0x5450
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945712));
    // 0x298b58: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x298b5c: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298B64u);
    // 0x298b60: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298b64u)) {
        return;
    }
    ctx->pc = 0x298B64u;
label_298b64:
    {
        uint64_t bb_r3 = 0;
        // 0x298b64: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x298b68: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298b6c: 0x2472abb8  addiu       $s2, $v1, -0x5448
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294945720));
        // 0x298b70: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x298b74: 0xc0528ce  jal         func_14A338
        SET_GPR_U32(ctx, 31, 0x298B7Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x298b78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298b7cu)) {
        return;
    }
    ctx->pc = 0x298B7Cu;
label_298b7c:
    {
        uint64_t bb_r3 = 0;
        // 0x298b7c: 0x2623fffa  addiu       $v1, $s1, -0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967290)))));
        // 0x298b80: 0x2c630003  sltiu       $v1, $v1, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x298b84: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x298b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x298b88: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x298b84) {
            ctx->pc = 0x298BD0u;
            goto label_298bd0;
        }
    }
    ctx->pc = 0x298B8Cu;
    // 0x298b8c: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x298b8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x298b8c) {
            // 0x298b90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x298BB4u;
            goto label_298bb4;
        }
    }
    ctx->pc = 0x298B94u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x298b94: 0x3c014188  lui         $at, 0x4188
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16776 << 16)))));
        // 0x298b98: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x298b9c: 0x0  nop
        // NOP
        // 0x298ba0: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x298ba4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x298ba8: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x298ba8u;
    {
        const bool branch_taken_0x298ba8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298ba8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298BA8u;
            // 0x298bac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x298bacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x298BD4u;
            goto label_298bd4;
        }
    }
    // 0x298bb0: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_298bb4:
    // 0x298bb4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298bb8: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298BC0u);
    // 0x298bbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298bc0u)) {
        return;
    }
label_298bc0:
    // 0x298bc0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298bc4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298bc8: 0xc0528ce  jal         func_14A338
    SET_GPR_U32(ctx, 31, 0x298BD0u);
    // 0x298bcc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setMeshDisplay_0x14a338, 0x14a338u, 0x298bd0u)) {
        return;
    }
label_298bd0:
    // 0x298bd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x298bd0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x298bd0u));
label_298bd4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x298bd4: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x298BD4u));
        // 0x298bd8: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x298BD8u));
        // 0x298bdc: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x298BDCu));
        // 0x298be0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x298BE0u));
        // 0x298be4: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x298BE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x298be8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x298bec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298BF0u;
}