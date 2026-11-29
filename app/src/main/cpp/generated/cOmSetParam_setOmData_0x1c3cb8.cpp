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

// Function: cOmSetParam_setOmData
// Address: 0x1c3cb8 - 0x1c3f38
void cOmSetParam_setOmData_0x1c3cb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmSetParam_setOmData_0x1c3cb8");
#endif

    if (__builtin_expect(ctx->pc != 0x1c3cb8u, 0)) {
        switch (ctx->pc) {
            case 0x1c3cecu: goto label_1c3cec;
            case 0x1c3d18u: goto label_1c3d18;
            case 0x1c3d44u: goto label_1c3d44;
            case 0x1c3d60u: goto label_1c3d60;
            case 0x1c3d90u: goto label_1c3d90;
            case 0x1c3da4u: goto label_1c3da4;
            case 0x1c3dc4u: goto label_1c3dc4;
            case 0x1c3ddcu: goto label_1c3ddc;
            case 0x1c3df4u: goto label_1c3df4;
            case 0x1c3e0cu: goto label_1c3e0c;
            case 0x1c3e34u: goto label_1c3e34;
            case 0x1c3e50u: goto label_1c3e50;
            case 0x1c3e68u: goto label_1c3e68;
            case 0x1c3e7cu: goto label_1c3e7c;
            default: break;
        }
    }

    ctx->pc = 0x1c3cb8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1c3cb8: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x1c3cbc: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CBCu);
        // 0x1c3cc0: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CC0u);
        // 0x1c3cc4: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CC4u);
        // 0x1c3cc8: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CC8u);
        // 0x1c3ccc: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CCCu);
        // 0x1c3cd0: 0x7fb50080  sq          $s5, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CD0u);
        // 0x1c3cd4: 0x7fb60070  sq          $s6, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CD4u);
        // 0x1c3cd8: 0x7fb70060  sq          $s7, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CD8u);
        // 0x1c3cdc: 0x7fbe0050  sq          $fp, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CDCu);
        // 0x1c3ce0: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3CE0u);
        // 0x1c3ce4: 0xc070f16  jal         func_1C3C58
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1C3CECu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1c3ce8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C3C58_0x1c3c58, 0x1c3c58u, 0x1c3cecu)) {
        return;
    }
label_1c3cec:
    // 0x1c3cec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1c3cecu;
    {
        const bool branch_taken_0x1c3cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3cec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3CECu;
            // 0x1c3cf0: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3cf0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3CFCu;
            goto label_1c3cfc;
        }
    }
    ctx->pc = 0x1C3CF4u;
    // 0x1c3cf4: 0x10000083  b           . + 4 + (0x83 << 2)
    {
        const bool branch_taken_0x1c3cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c3cf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c3cf4) {
            ctx->pc = 0x1C3F04u;
            goto label_1c3f04;
        }
    }
label_1c3cfc:
    // 0x1c3cfc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1c3cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x1c3cfcu));
    // 0x1c3d00: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x1c3d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c3d04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d00) {
            ctx->pc = 0x1C3F00u;
            goto label_1c3f00;
        }
    }
    // 0x1c3d08: 0x24160001  addiu       $s6, $zero, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3d0c: 0x3c1e0058  lui         $fp, 0x58
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)88 << 16));
    // 0x1c3d10: 0x3c170075  lui         $s7, 0x75
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)117 << 16));
    // 0x1c3d14: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1c3d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x1c3d14u));
label_1c3d18:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1c3d18: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c3d1c: 0x8e630004  lw          $v1, 0x4($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), ctx->pc = 0x1C3D1Cu));
        // 0x1c3d20: 0x142180  sll         $a0, $s4, 6
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
        // 0x1c3d24: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c3d28: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1c3d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1c3d2c: 0x648821  addu        $s1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        if (branch_taken_0x1c3d28) {
            ctx->pc = 0x1C3D7Cu;
            goto label_1c3d7c;
        }
    }
    ctx->pc = 0x1C3D30u;
    {
        uint64_t bb_r2 = 0;
        // 0x1c3d30: 0xde350030  ld          $s5, 0x30($s1)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(GPR_U32(ctx, 17), 48), ctx->pc = 0x1C3D30u));
        // 0x1c3d34: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x1c3d38: 0x24448658  addiu       $a0, $v0, -0x79A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294936152));
        // 0x1c3d3c: 0xc0afb42  jal         func_2BED08
        SET_GPR_U32(ctx, 31, 0x1C3D44u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c3d40: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BED08_0x2bed08, 0x2bed08u, 0x1c3d44u)) {
        return;
    }
label_1c3d44:
    // 0x1c3d44: 0x54560008  bnel        $v0, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1c3d44u;
    {
        const bool branch_taken_0x1c3d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1c3d44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3D44u;
            // 0x1c3d48: 0x9222002e  lbu         $v0, 0x2E($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 46), 0x1c3d48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3D68u;
            goto label_1c3d68;
        }
    }
    ctx->pc = 0x1C3D4Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x1c3d4c: 0x3c03005d  lui         $v1, 0x5D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x1c3d50: 0xde250038  ld          $a1, 0x38($s1)
        SET_GPR_U64(ctx, 5, READ64_PC_EX(ADD32(GPR_U32(ctx, 17), 56), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3D50u));
        // 0x1c3d54: 0x2464ae50  addiu       $a0, $v1, -0x51B0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294946384));
        // 0x1c3d58: 0xc04cc6e  jal         func_1331B8
        SET_GPR_U32(ctx, 31, 0x1C3D60u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c3d5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001331B8_0x1331b8, 0x1331b8u, 0x1c3d60u)) {
        return;
    }
label_1c3d60:
    // 0x1c3d60: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1c3d60u;
    {
        const bool branch_taken_0x1c3d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D60u;
        // 0x1c3d64: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3d64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d60) {
            ctx->pc = 0x1C3EE8u;
            goto label_1c3ee8;
        }
    }
    ctx->pc = 0x1C3D68u;
label_1c3d68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1c3d68: 0x24060300  addiu       $a2, $zero, 0x300
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        // 0x1c3d6c: 0x24030400  addiu       $v1, $zero, 0x400
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        // 0x1c3d70: 0x30420080  andi        $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c3d74: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1c3d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c3d78: 0x62300b  movn        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        if (branch_taken_0x1c3d74) {
            ctx->pc = 0x1C3D80u;
            goto label_1c3d80;
        }
    }
label_1c3d7c:
    // 0x1c3d7c: 0x24060300  addiu       $a2, $zero, 0x300
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
label_1c3d80:
    // 0x1c3d80: 0x92240024  lbu         $a0, 0x24($s1)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 36), 0x1c3d80u));
    // 0x1c3d84: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1c3d88: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1C3D90u);
    // 0x1c3d8c: 0x862025  or          $a0, $a0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1c3d90u)) {
        return;
    }
label_1c3d90:
    // 0x1c3d90: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d94: 0x52000054  beql        $s0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x1c3d94u;
    {
        const bool branch_taken_0x1c3d94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3D94u;
            // 0x1c3d98: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3d98u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3EE8u;
            goto label_1c3ee8;
        }
    }
    // 0x1c3d9c: 0xc06e00c  jal         func_1B8030
    SET_GPR_U32(ctx, 31, 0x1C3DA4u);
    // 0x1c3da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B8030_0x1b8030, 0x1b8030u, 0x1c3da4u)) {
        return;
    }
label_1c3da4:
    // 0x1c3da4: 0x54560008  bnel        $v0, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1c3da4u;
    {
        const bool branch_taken_0x1c3da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1c3da4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3DA4u;
            // 0x1c3da8: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x1c3da8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3DC8u;
            goto label_1c3dc8;
        }
    }
    ctx->pc = 0x1C3DACu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c3dac: 0x8e0205b0  lw          $v0, 0x5B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1456), ctx->pc = 0x1C3DACu)))));
        // 0x1c3db0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c3db4: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c3db8: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c3dbc: 0xc07097c  jal         func_1C25F0
    SET_GPR_U32(ctx, 31, 0x1C3DC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DBCu;
    // 0x1c3dc0: 0xae0205b0  sw          $v0, 0x5B0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1456), GPR_U32(ctx, 2), 0x1c3dc0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmItem_setFixPos_0x1c25f0, 0x1c25f0u, 0x1c3dc4u)) {
        return;
    }
label_1c3dc4:
    // 0x1c3dc4: 0x8e030214  lw          $v1, 0x214($s0)
    ctx->pc = 0x1c3dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x1c3dc4u));
label_1c3dc8:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1c3dc8: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c3dcc: 0x84640098  lh          $a0, 0x98($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 152), ctx->pc = 0x1C3DCCu));
        // 0x1c3dd0: 0x8c62009c  lw          $v0, 0x9C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 156), ctx->pc = 0x1C3DD0u));
    }
    // 0x1c3dd4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3DDCu);
        // 0x1c3dd8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C3DD4u, 0x1C3DDCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3DDCu;
label_1c3ddc:
    {
        uint64_t bb_r3 = 0;
        // 0x1c3ddc: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x1C3DDCu)))));
        // 0x1c3de0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c3de4: 0x84640070  lh          $a0, 0x70($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 112), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3DE4u));
        // 0x1c3de8: 0x8c620074  lw          $v0, 0x74($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3DE8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c3dec: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3DF4u);
        // 0x1c3df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C3DECu, 0x1C3DF4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3DF4u;
label_1c3df4:
    {
        uint64_t bb_r3 = 0;
        // 0x1c3df4: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x1C3DF4u)))));
        // 0x1c3df8: 0x26250010  addiu       $a1, $s1, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        // 0x1c3dfc: 0x84640078  lh          $a0, 0x78($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3DFCu));
        // 0x1c3e00: 0x8c62007c  lw          $v0, 0x7C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 124), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3E00u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c3e04: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3E0Cu);
        // 0x1c3e08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C3E04u, 0x1C3E0Cu, "JALR")) {
            return;
        }
    }
label_1c3e0c:
    // 0x1c3e0c: 0x8e230020  lw          $v1, 0x20($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x1c3e0cu));
    // 0x1c3e10: 0x240202c3  addiu       $v0, $zero, 0x2C3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 707));
    // 0x1c3e14: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1c3e14u;
    {
        const bool branch_taken_0x1c3e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3e14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3E14u;
            // 0x1c3e18: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3e18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3E80u;
            goto label_1c3e80;
        }
    }
    ctx->pc = 0x1C3E1Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c3e1c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1C3E1Cu);
        // 0x1c3e20: 0x240200ff  addiu       $v0, $zero, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x1c3e24: 0x27c464f0  addiu       $a0, $fp, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
        // 0x1c3e28: 0xa3a20031  sb          $v0, 0x31($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 49), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C3E28u);
        // 0x1c3e2c: 0xc0a4abc  jal         func_292AF0
        SET_GPR_U32(ctx, 31, 0x1C3E34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c3e30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_pickStandInEm_0x292af0, 0x292af0u, 0x1c3e34u)) {
        return;
    }
label_1c3e34:
    // 0x1c3e34: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1c3e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1c3e38: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1c3e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x1c3e3c: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1c3e38) {
            ctx->pc = 0x1C3E7Cu;
            goto label_1c3e7c;
        }
    }
    // 0x1c3e40: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c3e40u));
    // 0x1c3e44: 0x245264e0  addiu       $s2, $v0, 0x64E0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 25824));
    // 0x1c3e48: 0xc07fa6e  jal         func_1FE9B8
    SET_GPR_U32(ctx, 31, 0x1C3E50u);
    // 0x1c3e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_isLoaded_0x1fe9b8, 0x1fe9b8u, 0x1c3e50u)) {
        return;
    }
label_1c3e50:
    // 0x1c3e50: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1c3e50u;
    {
        const bool branch_taken_0x1c3e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E50u;
        // 0x1c3e54: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c3e54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e50) {
            ctx->pc = 0x1C3E6Cu;
            goto label_1c3e6c;
        }
    }
    // 0x1c3e58: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e5c: 0x26e64220  addiu       $a2, $s7, 0x4220
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 16928));
    // 0x1c3e60: 0xc07fa28  jal         func_1FE8A0
    SET_GPR_U32(ctx, 31, 0x1C3E68u);
    // 0x1c3e64: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x1c3e68u)) {
        return;
    }
label_1c3e68:
    // 0x1c3e68: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c3e68u));
label_1c3e6c:
    // 0x1c3e6c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e70: 0x8fa60028  lw          $a2, 0x28($sp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x1c3e70u));
    // 0x1c3e74: 0xc07faa8  jal         func_1FEAA0
    SET_GPR_U32(ctx, 31, 0x1C3E7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E74u;
    // 0x1c3e78: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 44), 0x1c3e78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadSeWait_0x1feaa0, 0x1feaa0u, 0x1c3e7cu)) {
        return;
    }
label_1c3e7c:
    // 0x1c3e7c: 0x8e620000  lw          $v0, 0x0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3e7cu));
label_1c3e80:
    // 0x1c3e80: 0x8c430008  lw          $v1, 0x8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1c3e80u));
    // 0x1c3e84: 0x50600018  beql        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1c3e84u;
    {
        const bool branch_taken_0x1c3e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3e84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3E84u;
            // 0x1c3e88: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3e88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3EE8u;
            goto label_1c3ee8;
        }
    }
    ctx->pc = 0x1C3E8Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c3e8c: 0xc6210028  lwc1        $f1, 0x28($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), ctx->pc = 0x1C3E8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c3e90: 0x3c013a83  lui         $at, 0x3A83
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14979 << 16)))));
        // 0x1c3e94: 0x3421126f  ori         $at, $at, 0x126F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4719));
        // 0x1c3e98: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1c3e9c: 0x0  nop
        // NOP
        // 0x1c3ea0: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c3ea4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c3ea8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1c3ea8u;
    {
        const bool branch_taken_0x1c3ea8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3ea8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3EA8u;
            // 0x1c3eac: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3eacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3EC0u;
            goto label_1c3ec0;
        }
    }
    ctx->pc = 0x1C3EB0u;
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x1c3eb0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x1c3eb4: 0x44020000  mfc1        $v0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x1c3eb8: 0xa60202ae  sh          $v0, 0x2AE($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 686), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1C3EB8u);
        // 0x1c3ebc: 0x8e630000  lw          $v1, 0x0($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1C3EBCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_1c3ec0:
    {
        uint64_t bb_r2 = 0;
        // 0x1c3ec0: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), ctx->pc = 0x1C3EC0u)))));
        // 0x1c3ec4: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c3ec8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1c3ec8u;
    {
        const bool branch_taken_0x1c3ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3ec8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3EC8u;
            // 0x1c3ecc: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1c3eccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3EE8u;
            goto label_1c3ee8;
        }
    }
    ctx->pc = 0x1C3ED0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1c3ed0: 0xfe150538  sd          $s5, 0x538($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1336), GPR_U64(ctx, 21), ctx->pc = 0x1C3ED0u);
        // 0x1c3ed4: 0xde220038  ld          $v0, 0x38($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), ctx->pc = 0x1C3ED4u)));
        // 0x1c3ed8: 0xfe020540  sd          $v0, 0x540($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1344), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C3ED8u);
        // 0x1c3edc: 0x9223002f  lbu         $v1, 0x2F($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 47), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C3EDCu))));
        // 0x1c3ee0: 0xa20302fd  sb          $v1, 0x2FD($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 765), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3EE0u);
        // 0x1c3ee4: 0x8e640000  lw          $a0, 0x0($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C3EE4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1c3ee8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x1c3ee8: 0x26830001  addiu       $v1, $s4, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x1c3eec: 0x3074ffff  andi        $s4, $v1, 0xFFFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x1c3ef0: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x1C3EF0u)))));
        // 0x1c3ef4: 0x282102b  sltu        $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r20 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x1c3ef8: 0x5440ff87  bnel        $v0, $zero, . + 4 + (-0x79 << 2)
    ctx->pc = 0x1c3ef8u;
    {
        const bool branch_taken_0x1c3ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3ef8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3EF8u;
            // 0x1c3efc: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x1c3efcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3d18;
        }
    }
label_1c3f00:
    // 0x1c3f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c3f04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c3f04: 0x7bb000d0  lq          $s0, 0xD0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x1C3F04u));
        // 0x1c3f08: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x1C3F08u));
        // 0x1c3f0c: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x1C3F0Cu));
        // 0x1c3f10: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x1C3F10u));
        // 0x1c3f14: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x1C3F14u));
        // 0x1c3f18: 0x7bb50080  lq          $s5, 0x80($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x1C3F18u));
        // 0x1c3f1c: 0x7bb60070  lq          $s6, 0x70($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1C3F1Cu));
        // 0x1c3f20: 0x7bb70060  lq          $s7, 0x60($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1C3F20u));
        // 0x1c3f24: 0x7bbe0050  lq          $fp, 0x50($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1C3F24u));
        // 0x1c3f28: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1C3F28u));
    }
    // 0x1c3f2c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c3f30: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1c3f34: 0x0  nop
    // NOP
    ctx->pc = 0x1c3f38u;
}