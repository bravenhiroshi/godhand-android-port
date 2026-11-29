#include "godhand/cheats_engine.h"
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

// Function: func_00123938
// Address: 0x123938 - 0x124540
void func_00123938_0x123938(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00123938_0x123938");
#endif

    if (__builtin_expect(ctx->pc != 0x123938u, 0)) {
        switch (ctx->pc) {
            case 0x123994u: goto label_123994;
            case 0x1239ecu: goto label_1239ec;
            case 0x123a5cu: goto label_123a5c;
            case 0x123a7cu: goto label_123a7c;
            case 0x123b08u: goto label_123b08;
            case 0x123b34u: goto label_123b34;
            case 0x123bf0u: goto label_123bf0;
            case 0x123c10u: goto label_123c10;
            case 0x123c40u: goto label_123c40;
            case 0x123cd8u: goto label_123cd8;
            case 0x123cecu: goto label_123cec;
            case 0x123d0cu: goto label_123d0c;
            case 0x123d34u: goto label_123d34;
            case 0x123d40u: goto label_123d40;
            case 0x123dd0u: goto label_123dd0;
            case 0x123dd8u: goto label_123dd8;
            case 0x123e1cu: goto label_123e1c;
            case 0x123e88u: goto label_123e88;
            case 0x123f04u: goto label_123f04;
            case 0x123f8cu: goto label_123f8c;
            case 0x124008u: goto label_124008;
            case 0x124060u: goto label_124060;
            case 0x124134u: goto label_124134;
            case 0x124310u: goto label_124310;
            case 0x124320u: goto label_124320;
            case 0x124330u: goto label_124330;
            case 0x124340u: goto label_124340;
            case 0x124360u: goto label_124360;
            case 0x124370u: goto label_124370;
            case 0x124378u: goto label_124378;
            case 0x124414u: goto label_124414;
            case 0x124448u: goto label_124448;
            case 0x1244c8u: goto label_1244c8;
            case 0x124500u: goto label_124500;
            default: break;
        }
    }


    // 0x123938: 0x27bdff90  addiu       $sp, $sp, -0x70
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12393c: 0x7fb10040  sq          $s1, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17), 0x12393cu);
    // 0x123940: 0x7fb20030  sq          $s2, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18), 0x123940u);
    // 0x123944: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123948: 0x7fb00050  sq          $s0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16), 0x123948u);
    // 0x12394c: 0xa0902d  daddu       $s2, $a1, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123950: 0x7fb30020  sq          $s3, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19), 0x123950u);
    // 0x123954: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x123954u);
    // 0x123958: 0xe7b40060  swc1        $f20, 0x60($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x123958u); }
    // 0x12395c: 0x8e2515f4  lw          $a1, 0x15F4($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x12395cu));
    // 0x123960: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x123960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x123964: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x123964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123968: 0x30a20200  andi        $v0, $a1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x123964) {
            ctx->pc = 0x123A0Cu;
            goto label_123a0c;
        }
    }
    // 0x12396c: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x123970: 0x3c030008  lui         $v1, 0x8
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x123974: 0x2493b000  addiu       $s3, $a0, -0x5000
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x123978: 0xa31824  and         $v1, $a1, $v1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x12397c: 0x2c500001  sltiu       $s0, $v0, 0x1
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x123980: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x123984: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x123984u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x123988: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12398c: 0xc0aa6b4  jal         func_2A9AD0
    SET_GPR_U32(ctx, 31, 0x123994u);
    // 0x123990: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_SubHeatGage_0x2a9ad0, 0x2a9ad0u, 0x123994u)) {
        return;
    }
    ctx->pc = 0x123994u;
label_123994:
    // 0x123994: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x123994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123994) {
            ctx->pc = 0x123A0Cu;
            goto label_123a0c;
        }
    }
    ctx->pc = 0x12399Cu;
    // 0x12399c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x12399c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12399c) {
            ctx->pc = 0x123A0Cu;
            goto label_123a0c;
        }
    }
    // 0x1239a4: 0xde2202f0  ld          $v0, 0x2F0($s1)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x1239a4u));
    // 0x1239a8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1239ac: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1239b0: 0x34049000  ori         $a0, $zero, 0x9000
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x1239b4: 0x42738  dsll        $a0, $a0, 28
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 28);
    // 0x1239b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1239b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1239bc: 0x10440013  beq         $v0, $a0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1239bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1239bc) {
            ctx->pc = 0x123A0Cu;
            goto label_123a0c;
        }
    }
    // 0x1239c4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1239C4u;
    {
        const bool branch_taken_0x1239c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1239C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239C4u;
        // 0x1239c8: 0x962303ac  lhu         $v1, 0x3AC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1239c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1239c4) {
            ctx->pc = 0x1239D8u;
            goto label_1239d8;
        }
    }
    // 0x1239cc: 0x30620070  andi        $v0, $v1, 0x70
    ctx->pc = 0x1239ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)112);
    // 0x1239d0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1239d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1239d0) {
            ctx->pc = 0x123A0Cu;
            goto label_123a0c;
        }
    }
label_1239d8:
    // 0x1239d8: 0x3062000c  andi        $v0, $v1, 0xC
    ctx->pc = 0x1239d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x1239dc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1239dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1239e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1239dc) {
            ctx->pc = 0x123A0Cu;
            goto label_123a0c;
        }
    }
    // 0x1239e4: 0xc0aa732  jal         func_2A9CC8
    SET_GPR_U32(ctx, 31, 0x1239ECu);
    // 0x1239e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_SetHeatMode_0x2a9cc8, 0x2a9cc8u, 0x1239ecu)) {
        return;
    }
label_1239ec:
    // 0x1239ec: 0x24020009  addiu       $v0, $zero, 0x9
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1239f0: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x1239f4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1239f8: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1239f8u);
    // 0x1239fc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123a00: 0xe620054c  swc1        $f0, 0x54C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x123a00u); }
    // 0x123a04: 0x100002b4  b           . + 4 + (0x2B4 << 2)
    ctx->pc = 0x123A04u;
    {
        const bool branch_taken_0x123a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A04u;
        // 0x123a08: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x123a08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a04) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123a0c:
    // 0x123a0c: 0x56400016  bnel        $s2, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x123A0Cu;
    {
        const bool branch_taken_0x123a0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x123a0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123A0Cu;
            // 0x123a10: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123a10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123A68u;
            goto label_123a68;
        }
    }
    // 0x123a14: 0x8e2415f4  lw          $a0, 0x15F4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123a14u));
    // 0x123a18: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x123a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x123a1c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x123a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123a20: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x123a1c) {
            ctx->pc = 0x123A5Cu;
            goto label_123a5c;
        }
    }
    // 0x123a24: 0x9043b010  lbu         $v1, -0x4FF0($v0)
    ctx->pc = 0x123a24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 4294946832), 0x123a24u));
    // 0x123a28: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x123a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x123a2c: 0x30820020  andi        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
        if (branch_taken_0x123a28) {
            ctx->pc = 0x123A5Cu;
            goto label_123a5c;
        }
    }
    ctx->pc = 0x123A30u;
    // 0x123a30: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x123a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123a34: 0x34820020  ori         $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        if (branch_taken_0x123a30) {
            ctx->pc = 0x123A5Cu;
            goto label_123a5c;
        }
    }
    // 0x123a38: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x123a3c: 0xae2215f4  sw          $v0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x123a3cu);
    // 0x123a40: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123a44: 0x2405002e  addiu       $a1, $zero, 0x2E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x123a48: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123a4c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123a50: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123a54: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x123A5Cu);
    // 0x123a58: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x123a5cu)) {
        return;
    }
    ctx->pc = 0x123A5Cu;
label_123a5c:
    // 0x123a5c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123a5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x123a5c) {
            ctx->pc = 0x123A74u;
            goto label_123a74;
        }
    }
    // 0x123a64: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123a64u));
label_123a68:
    // 0x123a68: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x123a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x123a6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123a6c) {
            ctx->pc = 0x123A84u;
            goto label_123a84;
        }
    }
label_123a74:
    // 0x123a74: 0xc045a76  jal         func_1169D8
    SET_GPR_U32(ctx, 31, 0x123A7Cu);
    // 0x123a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001169D8_0x1169d8, 0x1169d8u, 0x123a7cu)) {
        return;
    }
    ctx->pc = 0x123A7Cu;
label_123a7c:
    // 0x123a7c: 0x144002a7  bnez        $v0, . + 4 + (0x2A7 << 2)
    {
        const bool branch_taken_0x123a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x123a7c) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    ctx->pc = 0x123A84u;
label_123a84:
    // 0x123a84: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123a84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x123a88: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x123a84) {
            ctx->pc = 0x123A9Cu;
            goto label_123a9c;
        }
    }
    // 0x123a8c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123a8cu));
    // 0x123a90: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x123a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x123a94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x123a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123a98: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x123a94) {
            ctx->pc = 0x123AB0u;
            goto label_123ab0;
        }
    }
label_123a9c:
    // 0x123a9c: 0x3c040200  lui         $a0, 0x200
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
    // 0x123aa0: 0x8c437a78  lw          $v1, 0x7A78($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31352), 0x123aa0u));
    // 0x123aa4: 0x641824  and         $v1, $v1, $a0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x123aa8: 0x5460028e  bnel        $v1, $zero, . + 4 + (0x28E << 2)
    ctx->pc = 0x123AA8u;
    {
        const bool branch_taken_0x123aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x123aa8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123AA8u;
            // 0x123aac: 0xde2202f0  ld          $v0, 0x2F0($s1) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x123aacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1244E4u;
            goto label_1244e4;
        }
    }
label_123ab0:
    // 0x123ab0: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x123AB0u;
    {
        const bool branch_taken_0x123ab0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ab0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123AB0u;
            // 0x123ab4: 0x8e2415f4  lw          $a0, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123ab4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123ACCu;
            goto label_123acc;
        }
    }
    // 0x123ab8: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123ab8u));
    // 0x123abc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x123abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x123ac0: 0x10400186  beqz        $v0, . + 4 + (0x186 << 2)
    {
        const bool branch_taken_0x123ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ac0) {
            ctx->pc = 0x1240DCu;
            goto label_1240dc;
        }
    }
    // 0x123ac8: 0x8e2415f4  lw          $a0, 0x15F4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123ac8u));
label_123acc:
    // 0x123acc: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x123ad0: 0x60982d  daddu       $s3, $v1, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123ad4: 0x34840400  ori         $a0, $a0, 0x400
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1024);
    // 0x123ad8: 0x246374a0  addiu       $v1, $v1, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
    // 0x123adc: 0xae2415f4  sw          $a0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 4), 0x123adcu);
    // 0x123ae0: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x123ae4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x123ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x123ae8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x123ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123aec: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x123ae8) {
            ctx->pc = 0x123B10u;
            goto label_123b10;
        }
    }
    // 0x123af0: 0x2444b000  addiu       $a0, $v0, -0x5000
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946816));
    // 0x123af4: 0x90830010  lbu         $v1, 0x10($a0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 16), 0x123af4u));
    // 0x123af8: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x123AF8u;
    {
        const bool branch_taken_0x123af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x123af8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123AF8u;
            // 0x123afc: 0x82220624  lb          $v0, 0x624($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x123afcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123B14u;
            goto label_123b14;
        }
    }
    // 0x123b00: 0xc0aa6f0  jal         func_2A9BC0
    SET_GPR_U32(ctx, 31, 0x123B08u);
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_GetHeatLv_0x2a9bc0, 0x2a9bc0u, 0x123b08u)) {
        return;
    }
    ctx->pc = 0x123B08u;
label_123b08:
    // 0x123b08: 0x14400270  bnez        $v0, . + 4 + (0x270 << 2)
    {
        const bool branch_taken_0x123b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123b0c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x123b08) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
label_123b10:
    // 0x123b10: 0x82220624  lb          $v0, 0x624($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x123b10u));
label_123b14:
    // 0x123b14: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x123B14u;
    {
        const bool branch_taken_0x123b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123b14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123B14u;
            // 0x123b18: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x123b18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123B40u;
            goto label_123b40;
        }
    }
    // 0x123b1c: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x123b1cu));
    // 0x123b20: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x123B20u;
    {
        const bool branch_taken_0x123b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123b20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123B20u;
            // 0x123b24: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x123b24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123B40u;
            goto label_123b40;
        }
    }
    // 0x123b28: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x123b2c: 0xc07eb16  jal         func_1FAC58
    SET_GPR_U32(ctx, 31, 0x123B34u);
    // 0x123b30: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItem_0x1fac58, 0x1fac58u, 0x123b34u)) {
        return;
    }
    ctx->pc = 0x123B34u;
label_123b34:
    // 0x123b34: 0x14400265  bnez        $v0, . + 4 + (0x265 << 2)
    {
        const bool branch_taken_0x123b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123b38: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        if (branch_taken_0x123b34) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x123b3c: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x123b3cu));
label_123b40:
    // 0x123b40: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x123B40u;
    {
        const bool branch_taken_0x123b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123b40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123B40u;
            // 0x123b44: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x123b44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123B80u;
            goto label_123b80;
        }
    }
    // 0x123b48: 0x82220622  lb          $v0, 0x622($s1)
    ctx->pc = 0x123b48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123b48u));
    // 0x123b4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123b50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x123b4c) {
            ctx->pc = 0x123B64u;
            goto label_123b64;
        }
    }
    // 0x123b54: 0x24030014  addiu       $v1, $zero, 0x14
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x123b58: 0xa22202f7  sb          $v0, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x123b58u);
    // 0x123b5c: 0x1000025e  b           . + 4 + (0x25E << 2)
    ctx->pc = 0x123B5Cu;
    {
        const bool branch_taken_0x123b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B5Cu;
        // 0x123b60: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123b60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123b5c) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123b64:
    // 0x123b64: 0x82220621  lb          $v0, 0x621($s1)
    ctx->pc = 0x123b64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1569), 0x123b64u));
    // 0x123b68: 0x14400258  bnez        $v0, . + 4 + (0x258 << 2)
    {
        const bool branch_taken_0x123b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123b6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x123b68) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x123b70: 0x82220623  lb          $v0, 0x623($s1)
    ctx->pc = 0x123b70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1571), 0x123b70u));
    // 0x123b74: 0x14400255  bnez        $v0, . + 4 + (0x255 << 2)
    {
        const bool branch_taken_0x123b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123b78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        if (branch_taken_0x123b74) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x123b7c: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x123b7cu));
label_123b80:
    // 0x123b80: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x123B80u;
    {
        const bool branch_taken_0x123b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123b80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123B80u;
            // 0x123b84: 0x962205e0  lhu         $v0, 0x5E0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x123b84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123BA8u;
            goto label_123ba8;
        }
    }
    // 0x123b88: 0xde220620  ld          $v0, 0x620($s1)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x123b88u));
    // 0x123b8c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123b90: 0x31c38  dsll        $v1, $v1, 16
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x123b94: 0x3463ff00  ori         $v1, $v1, 0xFF00
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x123b98: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x123b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x123b9c: 0x1440024b  bnez        $v0, . + 4 + (0x24B << 2)
    {
        const bool branch_taken_0x123b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123ba0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        if (branch_taken_0x123b9c) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x123ba4: 0x962205e0  lhu         $v0, 0x5E0($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x123ba4u));
label_123ba8:
    // 0x123ba8: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x123BA8u;
    {
        const bool branch_taken_0x123ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123ba8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123BA8u;
            // 0x123bac: 0x82220622  lb          $v0, 0x622($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123bacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    // 0x123bb0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x123bb0u));
    // 0x123bb4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x123bb4u));
    // 0x123bb8: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x123bb8u);
    // 0x123bbc: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x123bc0: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x123bc0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x123bc4: 0x3c014020  lui         $at, 0x4020
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x123bc8: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x123bcc: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x123bd0: 0x3c013fc9  lui         $at, 0x3FC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x123bd4: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x123bd8: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x123bdc: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123be0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123be4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123be8: 0xc0a4404  jal         func_291010
    SET_GPR_U32(ctx, 31, 0x123BF0u);
    // 0x123bec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x123bf0u)) {
        return;
    }
label_123bf0:
    // 0x123bf0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123bf4: 0x52000039  beql        $s0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x123BF4u;
    {
        const bool branch_taken_0x123bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x123bf4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123BF4u;
            // 0x123bf8: 0x82220622  lb          $v0, 0x622($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123bf8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    // 0x123bfc: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x123bfcu));
    // 0x123c00: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x123c00u));
    // 0x123c04: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x123c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x123c04u));
    // 0x123c08: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x123C10u);
        // 0x123c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x123C08u, 0x123C10u, "JALR")) {
            return;
        }
    }
label_123c10:
    // 0x123c10: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x123c10u));
    // 0x123c14: 0xc4420004  lwc1        $f2, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x123c14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x123c18: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x123c18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x123c1c: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x123c20: 0x46020501  sub.s       $f20, $f0, $f2
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x123c24: 0x4601a034  c.lt.s      $f20, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123c28: 0x0  nop
    ctx->pc = 0x123c28u;
    // NOP
    // 0x123c2c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x123c2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x123c2c) {
            // 0x123c30: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->pc = 0x123C34u;
            goto label_123c34;
        }
    }
label_123c34:
    // 0x123c34: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123c38: 0xc0493f6  jal         func_124FD8
    SET_GPR_U32(ctx, 31, 0x123C40u);
    // 0x123c3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cGameObj_isDownedEnemy_0x124fd8, 0x124fd8u, 0x123c40u)) {
        return;
    }
label_123c40:
    // 0x123c40: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x123C40u;
    {
        const bool branch_taken_0x123c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C40u;
        // 0x123c44: 0x82220622  lb          $v0, 0x622($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123c44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c40) {
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    // 0x123c48: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x123c4c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123c50: 0x0  nop
    // NOP
    // 0x123c54: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123c58: 0x0  nop
    ctx->pc = 0x123c58u;
    // NOP
    // 0x123c5c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x123c5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x123c5c) {
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    // 0x123c64: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x123C64u;
    {
        const bool branch_taken_0x123c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123c64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123C64u;
            // 0x123c68: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x123c68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123CBCu;
            goto label_123cbc;
        }
    }
    // 0x123c6c: 0x9222061f  lbu         $v0, 0x61F($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x123c6cu));
    // 0x123c70: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x123C70u;
    {
        const bool branch_taken_0x123c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123c70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123C70u;
            // 0x123c74: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x123c74u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123CBCu;
            goto label_123cbc;
        }
    }
    // 0x123c78: 0xc6210608  lwc1        $f1, 0x608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x123c78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123c7c: 0x3c013f49  lui         $at, 0x3F49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x123c80: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x123c84: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123c88: 0x0  nop
    // NOP
    // 0x123c8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123c90: 0x0  nop
    ctx->pc = 0x123c90u;
    // NOP
    // 0x123c94: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x123c94 = (!(ctx->fcr31 & 0x800000));
        // 0x123c98: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x123c94) {
            ctx->pc = 0x123CB8u;
            goto label_123cb8;
        }
    }
    // 0x123c9c: 0x2404000e  addiu       $a0, $zero, 0xE
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x123ca0: 0xae300640  sw          $s0, 0x640($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1600), GPR_U32(ctx, 16), 0x123ca0u);
    // 0x123ca4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123ca8: 0xa2230648  sb          $v1, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 3), 0x123ca8u);
    // 0x123cac: 0xa22402f5  sb          $a0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 4), 0x123cacu);
    // 0x123cb0: 0x10000209  b           . + 4 + (0x209 << 2)
    ctx->pc = 0x123CB0u;
    {
        const bool branch_taken_0x123cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CB0u;
        // 0x123cb4: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x123cb4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123cb0) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123cb8:
    // 0x123cb8: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x123cb8u));
label_123cbc:
    // 0x123cbc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x123CBCu;
    {
        const bool branch_taken_0x123cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123cbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123CBCu;
            // 0x123cc0: 0x82220622  lb          $v0, 0x622($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123cc0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    // 0x123cc4: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x123cc4u));
    // 0x123cc8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x123CC8u;
    {
        const bool branch_taken_0x123cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123cc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123CC8u;
            // 0x123ccc: 0x82220622  lb          $v0, 0x622($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123cccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    // 0x123cd0: 0xc0b6f04  jal         func_2DBC10
    SET_GPR_U32(ctx, 31, 0x123CD8u);
    // 0x123cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetActionStamp_0x2dbc10, 0x2dbc10u, 0x123cd8u)) {
        return;
    }
label_123cd8:
    // 0x123cd8: 0x82220622  lb          $v0, 0x622($s1)
    ctx->pc = 0x123cd8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123cd8u));
label_123cdc:
    // 0x123cdc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x123cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x123cdc) {
            ctx->pc = 0x123DC8u;
            goto label_123dc8;
        }
    }
    // 0x123ce4: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x123CECu);
    // 0x123ce8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x123cecu)) {
        return;
    }
label_123cec:
    // 0x123cec: 0x8e250640  lw          $a1, 0x640($s1)
    ctx->pc = 0x123cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x123cecu));
    // 0x123cf0: 0x10a00035  beqz        $a1, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x123cf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x123cf0) {
            ctx->pc = 0x123DC8u;
            goto label_123dc8;
        }
    }
    // 0x123cf8: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x123cf8u));
    // 0x123cfc: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x123cfcu));
    // 0x123d00: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x123d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x123d00u));
    // 0x123d04: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x123D0Cu);
        // 0x123d08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x123D04u, 0x123D0Cu, "JALR")) {
            return;
        }
    }
label_123d0c:
    // 0x123d0c: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x123d0cu));
    // 0x123d10: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x123d10u));
    // 0x123d14: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x123d14u));
    // 0x123d18: 0xc4540004  lwc1        $f20, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x123d18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x123d1c: 0xc6000004  lwc1        $f0, 0x4($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x123d1cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x123d20: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x123d20u));
    // 0x123d24: 0x8c62006c  lw          $v0, 0x6C($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x123d24u));
    // 0x123d28: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x123d28u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x123d2c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x123D34u);
        // 0x123d30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x123D2Cu, 0x123D34u, "JALR")) {
            return;
        }
    }
label_123d34:
    // 0x123d34: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123d38: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x123D40u);
    // 0x123d3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x123d40u)) {
        return;
    }
label_123d40:
    // 0x123d40: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x123d44: 0x3c013f99  lui         $at, 0x3F99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x123d48: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x123d4c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123d50: 0x0  nop
    // NOP
    // 0x123d54: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123d58: 0x0  nop
    ctx->pc = 0x123d58u;
    // NOP
    // 0x123d5c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x123d5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x123d5c) {
            ctx->pc = 0x123DC8u;
            goto label_123dc8;
        }
    }
    // 0x123d64: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x123d68: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123d6c: 0x0  nop
    // NOP
    // 0x123d70: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123d74: 0x0  nop
    ctx->pc = 0x123d74u;
    // NOP
    // 0x123d78: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x123d78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x123d78) {
            ctx->pc = 0x123DC8u;
            goto label_123dc8;
        }
    }
    // 0x123d80: 0x9222061f  lbu         $v0, 0x61F($s1)
    ctx->pc = 0x123d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x123d80u));
    // 0x123d84: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x123d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123d84) {
            ctx->pc = 0x123DC8u;
            goto label_123dc8;
        }
    }
    // 0x123d8c: 0xc6210608  lwc1        $f1, 0x608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x123d8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123d90: 0x3c014016  lui         $at, 0x4016
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x123d94: 0x3421cbe4  ori         $at, $at, 0xCBE4
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x123d98: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123d9c: 0x0  nop
    // NOP
    // 0x123da0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123da4: 0x0  nop
    ctx->pc = 0x123da4u;
    // NOP
    // 0x123da8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123da8 = (!(ctx->fcr31 & 0x800000));
        // 0x123dac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x123da8) {
            ctx->pc = 0x123DC0u;
            goto label_123dc0;
        }
    }
    // 0x123db0: 0x24030010  addiu       $v1, $zero, 0x10
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x123db4: 0xa22202f7  sb          $v0, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x123db4u);
    // 0x123db8: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    ctx->pc = 0x123DB8u;
    {
        const bool branch_taken_0x123db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DB8u;
        // 0x123dbc: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123dbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123db8) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
    ctx->pc = 0x123DC0u;
label_123dc0:
    // 0x123dc0: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    {
        const bool branch_taken_0x123dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x123dc4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x123dc0) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
label_123dc8:
    // 0x123dc8: 0xc04a732  jal         func_129CC8
    SET_GPR_U32(ctx, 31, 0x123DD0u);
    // 0x123dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129CC8_0x129cc8, 0x129cc8u, 0x123dd0u)) {
        return;
    }
label_123dd0:
    // 0x123dd0: 0xc04a842  jal         func_12A108
    SET_GPR_U32(ctx, 31, 0x123DD8u);
    // 0x123dd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012A108_0x12a108, 0x12a108u, 0x123dd8u)) {
        return;
    }
label_123dd8:
    // 0x123dd8: 0x82220623  lb          $v0, 0x623($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1571), 0x123dd8u));
    // 0x123ddc: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x123DDCu;
    {
        const bool branch_taken_0x123ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ddc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123DDCu;
            // 0x123de0: 0x82220622  lb          $v0, 0x622($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x123de0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123EC4u;
            goto label_123ec4;
        }
    }
    // 0x123de4: 0x9222061f  lbu         $v0, 0x61F($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x123de4u));
    // 0x123de8: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x123DE8u;
    {
        const bool branch_taken_0x123de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123de8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123DE8u;
            // 0x123dec: 0x8e2215f4  lw          $v0, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123decu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123E5Cu;
            goto label_123e5c;
        }
    }
    // 0x123df0: 0xc6210608  lwc1        $f1, 0x608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x123df0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123df4: 0x3c014016  lui         $at, 0x4016
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x123df8: 0x3421cbe4  ori         $at, $at, 0xCBE4
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x123dfc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123e00: 0x0  nop
    // NOP
    // 0x123e04: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123e08: 0x0  nop
    ctx->pc = 0x123e08u;
    // NOP
    // 0x123e0c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x123e0c = (!(ctx->fcr31 & 0x800000));
        // 0x123e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x123e0c) {
            ctx->pc = 0x123E58u;
            goto label_123e58;
        }
    }
    // 0x123e14: 0xc04b000  jal         func_12C000
    SET_GPR_U32(ctx, 31, 0x123E1Cu);
    // 0x123e18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C000_0x12c000, 0x12c000u, 0x123e1cu)) {
        return;
    }
    ctx->pc = 0x123E1Cu;
label_123e1c:
    // 0x123e1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x123e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123e20: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x123e1c) {
            ctx->pc = 0x123E3Cu;
            goto label_123e3c;
        }
    }
    ctx->pc = 0x123E24u;
    // 0x123e24: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x123e24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x123e28: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x123e24) {
            ctx->pc = 0x123E40u;
            goto label_123e40;
        }
    }
    // 0x123e2c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123e2cu));
    // 0x123e30: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x123e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x123e34: 0x104001b8  beqz        $v0, . + 4 + (0x1B8 << 2)
    {
        const bool branch_taken_0x123e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123e38: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x123e34) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
label_123e3c:
    // 0x123e3c: 0x2403000b  addiu       $v1, $zero, 0xB
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_123e40:
    // 0x123e40: 0xa62205e2  sh          $v0, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 2), 0x123e40u);
    // 0x123e44: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123e48: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123e48u);
    // 0x123e4c: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x123e4cu);
    // 0x123e50: 0x100001a1  b           . + 4 + (0x1A1 << 2)
    ctx->pc = 0x123E50u;
    {
        const bool branch_taken_0x123e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E50u;
        // 0x123e54: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x123e54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e50) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123e58:
    // 0x123e58: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123e58u));
label_123e5c:
    // 0x123e5c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x123e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x123e60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x123e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123e64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x123e60) {
            ctx->pc = 0x123E7Cu;
            goto label_123e7c;
        }
    }
    // 0x123e68: 0x2403000c  addiu       $v1, $zero, 0xC
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x123e6c: 0xa22202f7  sb          $v0, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x123e6cu);
    // 0x123e70: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123e74: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x123E74u;
    {
        const bool branch_taken_0x123e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E74u;
        // 0x123e78: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123e78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e74) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123e7c:
    // 0x123e7c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123e80: 0xc04b000  jal         func_12C000
    SET_GPR_U32(ctx, 31, 0x123E88u);
    // 0x123e84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C000_0x12c000, 0x12c000u, 0x123e88u)) {
        return;
    }
    ctx->pc = 0x123E88u;
label_123e88:
    // 0x123e88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x123e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123e8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x123e88) {
            ctx->pc = 0x123EA8u;
            goto label_123ea8;
        }
    }
    ctx->pc = 0x123E90u;
    // 0x123e90: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x123e90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x123e94: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x123e90) {
            ctx->pc = 0x123EACu;
            goto label_123eac;
        }
    }
    // 0x123e98: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123e98u));
    // 0x123e9c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x123e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x123ea0: 0x1040019d  beqz        $v0, . + 4 + (0x19D << 2)
    {
        const bool branch_taken_0x123ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123ea4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x123ea0) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
label_123ea8:
    // 0x123ea8: 0x2403000b  addiu       $v1, $zero, 0xB
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_123eac:
    // 0x123eac: 0xa62205e2  sh          $v0, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 2), 0x123eacu);
    // 0x123eb0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123eb4: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123eb4u);
    // 0x123eb8: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x123eb8u);
    // 0x123ebc: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x123EBCu;
    {
        const bool branch_taken_0x123ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EBCu;
        // 0x123ec0: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x123ec0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ebc) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123ec4:
    // 0x123ec4: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x123EC4u;
    {
        const bool branch_taken_0x123ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ec4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123EC4u;
            // 0x123ec8: 0x82220621  lb          $v0, 0x621($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1569), 0x123ec8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123FC8u;
            goto label_123fc8;
        }
    }
    // 0x123ecc: 0x9222061f  lbu         $v0, 0x61F($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x123eccu));
    // 0x123ed0: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x123ED0u;
    {
        const bool branch_taken_0x123ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ed0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123ED0u;
            // 0x123ed4: 0x8e2315f4  lw          $v1, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123ed4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123F44u;
            goto label_123f44;
        }
    }
    // 0x123ed8: 0xc6210608  lwc1        $f1, 0x608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x123ed8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123edc: 0x3c014016  lui         $at, 0x4016
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x123ee0: 0x3421cbe4  ori         $at, $at, 0xCBE4
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x123ee4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123ee8: 0x0  nop
    // NOP
    // 0x123eec: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123ef0: 0x0  nop
    ctx->pc = 0x123ef0u;
    // NOP
    // 0x123ef4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x123ef4 = (!(ctx->fcr31 & 0x800000));
        // 0x123ef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x123ef4) {
            ctx->pc = 0x123F40u;
            goto label_123f40;
        }
    }
    // 0x123efc: 0xc04b000  jal         func_12C000
    SET_GPR_U32(ctx, 31, 0x123F04u);
    // 0x123f00: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C000_0x12c000, 0x12c000u, 0x123f04u)) {
        return;
    }
    ctx->pc = 0x123F04u;
label_123f04:
    // 0x123f04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x123f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123f08: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x123f04) {
            ctx->pc = 0x123F24u;
            goto label_123f24;
        }
    }
    ctx->pc = 0x123F0Cu;
    // 0x123f0c: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x123f0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x123f10: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x123f0c) {
            ctx->pc = 0x123F28u;
            goto label_123f28;
        }
    }
    // 0x123f14: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123f14u));
    // 0x123f18: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x123f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x123f1c: 0x1040017e  beqz        $v0, . + 4 + (0x17E << 2)
    {
        const bool branch_taken_0x123f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123f20: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x123f1c) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
label_123f24:
    // 0x123f24: 0x2403000b  addiu       $v1, $zero, 0xB
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_123f28:
    // 0x123f28: 0xa62205e2  sh          $v0, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 2), 0x123f28u);
    // 0x123f2c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123f30: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123f30u);
    // 0x123f34: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x123f34u);
    // 0x123f38: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x123F38u;
    {
        const bool branch_taken_0x123f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F38u;
        // 0x123f3c: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x123f3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f38) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123f40:
    // 0x123f40: 0x8e2315f4  lw          $v1, 0x15F4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123f40u));
label_123f44:
    // 0x123f44: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x123f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x123f48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123f4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x123f48) {
            ctx->pc = 0x123F60u;
            goto label_123f60;
        }
    }
    // 0x123f50: 0x2403000c  addiu       $v1, $zero, 0xC
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x123f54: 0xa22202f7  sb          $v0, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x123f54u);
    // 0x123f58: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x123F58u;
    {
        const bool branch_taken_0x123f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F58u;
        // 0x123f5c: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123f5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f58) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_123f60:
    // 0x123f60: 0x3c020001  lui         $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x123f64: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x123f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x123f68: 0x14400158  bnez        $v0, . + 4 + (0x158 << 2)
    {
        const bool branch_taken_0x123f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123f6c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x123f68) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x123f70: 0x3c020002  lui         $v0, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x123f74: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x123f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x123f78: 0x14400154  bnez        $v0, . + 4 + (0x154 << 2)
    {
        const bool branch_taken_0x123f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x123f7c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x123f78) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x123f80: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123f84: 0xc04b000  jal         func_12C000
    SET_GPR_U32(ctx, 31, 0x123F8Cu);
    // 0x123f88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C000_0x12c000, 0x12c000u, 0x123f8cu)) {
        return;
    }
    ctx->pc = 0x123F8Cu;
label_123f8c:
    // 0x123f8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x123f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123f90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x123f8c) {
            ctx->pc = 0x123FACu;
            goto label_123fac;
        }
    }
    ctx->pc = 0x123F94u;
    // 0x123f94: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x123f94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x123f98: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x123f94) {
            ctx->pc = 0x123FB0u;
            goto label_123fb0;
        }
    }
    // 0x123f9c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x123f9cu));
    // 0x123fa0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x123fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x123fa4: 0x1040015c  beqz        $v0, . + 4 + (0x15C << 2)
    {
        const bool branch_taken_0x123fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123fa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x123fa4) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
label_123fac:
    // 0x123fac: 0x2403000b  addiu       $v1, $zero, 0xB
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_123fb0:
    // 0x123fb0: 0xa62205e2  sh          $v0, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 2), 0x123fb0u);
    // 0x123fb4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123fb8: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x123fb8u);
    // 0x123fbc: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x123fbcu);
    // 0x123fc0: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x123FC0u;
    {
        const bool branch_taken_0x123fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FC0u;
        // 0x123fc4: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x123fc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123fc0) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
    ctx->pc = 0x123FC8u;
label_123fc8:
    // 0x123fc8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x123fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123fcc: 0x266374a0  addiu       $v1, $s3, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 29856));
        if (branch_taken_0x123fc8) {
            ctx->pc = 0x124098u;
            goto label_124098;
        }
    }
    // 0x123fd0: 0x9222061f  lbu         $v0, 0x61F($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x123fd0u));
    // 0x123fd4: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x123FD4u;
    {
        const bool branch_taken_0x123fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123fd4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123FD4u;
            // 0x123fd8: 0x8e2215f4  lw          $v0, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x123fd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124048u;
            goto label_124048;
        }
    }
    // 0x123fdc: 0xc6210608  lwc1        $f1, 0x608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x123fdcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123fe0: 0x3c014016  lui         $at, 0x4016
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x123fe4: 0x3421cbe4  ori         $at, $at, 0xCBE4
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x123fe8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123fec: 0x0  nop
    // NOP
    // 0x123ff0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123ff4: 0x0  nop
    ctx->pc = 0x123ff4u;
    // NOP
    // 0x123ff8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x123ff8 = (!(ctx->fcr31 & 0x800000));
        // 0x123ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x123ff8) {
            ctx->pc = 0x124044u;
            goto label_124044;
        }
    }
    // 0x124000: 0xc04b000  jal         func_12C000
    SET_GPR_U32(ctx, 31, 0x124008u);
    // 0x124004: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C000_0x12c000, 0x12c000u, 0x124008u)) {
        return;
    }
    ctx->pc = 0x124008u;
label_124008:
    // 0x124008: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x124008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12400c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x124008) {
            ctx->pc = 0x124028u;
            goto label_124028;
        }
    }
    ctx->pc = 0x124010u;
    // 0x124010: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x124010 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x124014: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x124010) {
            ctx->pc = 0x12402Cu;
            goto label_12402c;
        }
    }
    // 0x124018: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x124018u));
    // 0x12401c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x12401cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x124020: 0x1040013d  beqz        $v0, . + 4 + (0x13D << 2)
    {
        const bool branch_taken_0x124020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x124024: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x124020) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
label_124028:
    // 0x124028: 0x2403000b  addiu       $v1, $zero, 0xB
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_12402c:
    // 0x12402c: 0xa62205e2  sh          $v0, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 2), 0x12402cu);
    // 0x124030: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124034: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x124034u);
    // 0x124038: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x124038u);
    // 0x12403c: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x12403Cu;
    {
        const bool branch_taken_0x12403c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12403Cu;
        // 0x124040: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x124040u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12403c) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_124044:
    // 0x124044: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x124044u));
label_124048:
    // 0x124048: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x124048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x12404c: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    {
        const bool branch_taken_0x12404c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x124050: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x12404c) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x124054: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124058: 0xc04b000  jal         func_12C000
    SET_GPR_U32(ctx, 31, 0x124060u);
    // 0x12405c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C000_0x12c000, 0x12c000u, 0x124060u)) {
        return;
    }
label_124060:
    // 0x124060: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x124060u;
    {
        const bool branch_taken_0x124060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124060) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124060u;
            // 0x124064: 0x962205e2  lhu         $v0, 0x5E2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1506), 0x124064u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124084u;
            goto label_124084;
        }
    }
    // 0x124068: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x124068u;
    {
        const bool branch_taken_0x124068 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x124068) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124068u;
            // 0x12406c: 0x962205e2  lhu         $v0, 0x5E2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1506), 0x12406cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124084u;
            goto label_124084;
        }
    }
    // 0x124070: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x124070u));
    // 0x124074: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x124074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x124078: 0x10400128  beqz        $v0, . + 4 + (0x128 << 2)
    {
        const bool branch_taken_0x124078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12407c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124078) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x124080: 0x962205e2  lhu         $v0, 0x5E2($s1)
    ctx->pc = 0x124080u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1506), 0x124080u));
label_124084:
    // 0x124084: 0x10400111  beqz        $v0, . + 4 + (0x111 << 2)
    {
        const bool branch_taken_0x124084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x124088: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x124084) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x12408c: 0xa62005e2  sh          $zero, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x12408cu);
    // 0x124090: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x124090u;
    {
        const bool branch_taken_0x124090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124090u;
        // 0x124094: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x124094u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124090) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
label_124098:
    // 0x124098: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x124098u));
    // 0x12409c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1240a0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1240a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240a0) {
            ctx->pc = 0x1240DCu;
            goto label_1240dc;
        }
    }
    // 0x1240a8: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    ctx->pc = 0x1240a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x1240a8u));
    // 0x1240ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1240ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1240ac) {
            ctx->pc = 0x1240DCu;
            goto label_1240dc;
        }
    }
    // 0x1240b4: 0xde2202f0  ld          $v0, 0x2F0($s1)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x1240b4u));
    // 0x1240b8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1240bc: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1240c0: 0x3404a000  ori         $a0, $zero, 0xA000
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x1240c4: 0x42738  dsll        $a0, $a0, 28
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 28);
    // 0x1240c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1240c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1240cc: 0x10440112  beq         $v0, $a0, . + 4 + (0x112 << 2)
    {
        const bool branch_taken_0x1240cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x1240d0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1240cc) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
    // 0x1240d4: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x1240D4u;
    {
        const bool branch_taken_0x1240d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1240D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240D4u;
        // 0x1240d8: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1240d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1240d4) {
            ctx->pc = 0x1244D0u;
            goto label_1244d0;
        }
    }
label_1240dc:
    // 0x1240dc: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1240DCu;
    {
        const bool branch_taken_0x1240dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1240DCu;
            // 0x1240e0: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x1240e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1240F8u;
            goto label_1240f8;
        }
    }
    // 0x1240e4: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1240e4u));
    // 0x1240e8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1240e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1240ec: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x1240ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240ec) {
            ctx->pc = 0x124228u;
            goto label_124228;
        }
    }
    // 0x1240f4: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    ctx->pc = 0x1240f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x1240f4u));
label_1240f8:
    // 0x1240f8: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x1240f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1240f8) {
            ctx->pc = 0x124228u;
            goto label_124228;
        }
    }
    // 0x124100: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x124100u));
    // 0x124104: 0x82230627  lb          $v1, 0x627($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1575), 0x124104u));
    // 0x124108: 0x34420400  ori         $v0, $v0, 0x400
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x12410c: 0xae2215f4  sw          $v0, 0x15F4($s1)
    ctx->pc = 0x12410cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x12410cu);
    // 0x124110: 0x146000ee  bnez        $v1, . + 4 + (0xEE << 2)
    {
        const bool branch_taken_0x124110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x124114: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x124110) {
            ctx->pc = 0x1244CCu;
            goto label_1244cc;
        }
    }
    // 0x124118: 0x9222061e  lbu         $v0, 0x61E($s1)
    ctx->pc = 0x124118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1566), 0x124118u));
    // 0x12411c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    {
        const bool branch_taken_0x12411c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x124120: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x12411c) {
            ctx->pc = 0x124228u;
            goto label_124228;
        }
    }
    // 0x124124: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124128: 0x24503050  addiu       $s0, $v0, 0x3050
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12368));
    // 0x12412c: 0xc04e3e2  jal         func_138F88
    SET_GPR_U32(ctx, 31, 0x124134u);
    // 0x124130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamManager_isCk_CamClass_0x138f88, 0x138f88u, 0x124134u)) {
        return;
    }
label_124134:
    // 0x124134: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x124134u;
    {
        const bool branch_taken_0x124134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124134) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124134u;
            // 0x124138: 0xc6210614  lwc1        $f1, 0x614($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1556), 0x124138u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x124154u;
            goto label_124154;
        }
    }
    // 0x12413c: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12413Cu;
    {
        const bool branch_taken_0x12413c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12413c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12413Cu;
            // 0x124140: 0xc6210614  lwc1        $f1, 0x614($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1556), 0x124140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x124154u;
            goto label_124154;
        }
    }
    // 0x124144: 0x8e020520  lw          $v0, 0x520($s0)
    ctx->pc = 0x124144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1312), 0x124144u));
    // 0x124148: 0x144000f4  bnez        $v0, . + 4 + (0xF4 << 2)
    {
        const bool branch_taken_0x124148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x12414c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124148) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x124150: 0xc6210614  lwc1        $f1, 0x614($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1556), 0x124150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_124154:
    // 0x124154: 0x3c013f49  lui         $at, 0x3F49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x124158: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x12415c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124160: 0x0  nop
    // NOP
    // 0x124164: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x124168: 0x0  nop
    ctx->pc = 0x124168u;
    // NOP
    // 0x12416c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12416c = (!(ctx->fcr31 & 0x800000));
        // 0x124170: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x12416c) {
            ctx->pc = 0x12418Cu;
            goto label_12418c;
        }
    }
    // 0x124174: 0x24030007  addiu       $v1, $zero, 0x7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x124178: 0xa2221603  sb          $v0, 0x1603($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5635), (uint8_t)GPR_U32(ctx, 2), 0x124178u);
    // 0x12417c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124180: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x124180u);
    // 0x124184: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x124184u;
    {
        const bool branch_taken_0x124184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124184u;
        // 0x124188: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x124188u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124184) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_12418c:
    // 0x12418c: 0x3c014016  lui         $at, 0x4016
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x124190: 0x3421cbe4  ori         $at, $at, 0xCBE4
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x124194: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124198: 0x0  nop
    // NOP
    // 0x12419c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1241a0: 0x0  nop
    ctx->pc = 0x1241a0u;
    // NOP
    // 0x1241a4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1241a4 = (!(ctx->fcr31 & 0x800000));
        // 0x1241a8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1241a4) {
            ctx->pc = 0x1241CCu;
            goto label_1241cc;
        }
    }
    // 0x1241ac: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x1241b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1241b4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1241b8: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1241b8u);
    // 0x1241bc: 0xa22302f7  sb          $v1, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 3), 0x1241bcu);
    // 0x1241c0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1241c4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1241C4u;
    {
        const bool branch_taken_0x1241c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1241C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241C4u;
        // 0x1241c8: 0xe620054c  swc1        $f0, 0x54C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x1241c8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1241c4) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_1241cc:
    // 0x1241cc: 0xc6210610  lwc1        $f1, 0x610($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1552), 0x1241ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1241d0: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1241d4: 0x0  nop
    // NOP
    // 0x1241d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1241dc: 0x0  nop
    ctx->pc = 0x1241dcu;
    // NOP
    // 0x1241e0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1241e0 = (!(ctx->fcr31 & 0x800000));
        // 0x1241e4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1241e0) {
            ctx->pc = 0x124204u;
            goto label_124204;
        }
    }
    // 0x1241e8: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x1241ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1241f0: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1241f0u);
    // 0x1241f4: 0xa22302f7  sb          $v1, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 3), 0x1241f4u);
    // 0x1241f8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1241fc: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x1241FCu;
    {
        const bool branch_taken_0x1241fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241FCu;
        // 0x124200: 0xe620054c  swc1        $f0, 0x54C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x124200u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1241fc) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_124204:
    // 0x124204: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x124208: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x12420c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124210: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x124214: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x124214u);
    // 0x124218: 0xa22302f7  sb          $v1, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 3), 0x124218u);
    // 0x12421c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124220: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x124220u;
    {
        const bool branch_taken_0x124220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124220u;
        // 0x124224: 0xe620054c  swc1        $f0, 0x54C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x124224u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x124220) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_124228:
    // 0x124228: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x124228u;
    {
        const bool branch_taken_0x124228 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x124228) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124228u;
            // 0x12422c: 0x8e2215f4  lw          $v0, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x12422cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124244u;
            goto label_124244;
        }
    }
    // 0x124230: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x124230u));
    // 0x124234: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x124234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x124238: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x124238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124238) {
            ctx->pc = 0x124288u;
            goto label_124288;
        }
    }
    // 0x124240: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x124240u));
label_124244:
    // 0x124244: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x124248: 0x34420400  ori         $v0, $v0, 0x400
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x12424c: 0xae2215f4  sw          $v0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x12424cu);
    // 0x124250: 0x8c8374a8  lw          $v1, 0x74A8($a0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7474A8u));
    // 0x124254: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x124254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x124258: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x124258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x124258) {
            ctx->pc = 0x124288u;
            goto label_124288;
        }
    }
    // 0x124260: 0xde2202f0  ld          $v0, 0x2F0($s1)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x124260u));
    // 0x124264: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x124268: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x12426c: 0x34048000  ori         $a0, $zero, 0x8000
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x124270: 0x426f8  dsll        $a0, $a0, 27
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 27);
    // 0x124274: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x124274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x124278: 0x104400a7  beq         $v0, $a0, . + 4 + (0xA7 << 2)
    {
        const bool branch_taken_0x124278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x12427c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x124278) {
            ctx->pc = 0x124518u;
            goto label_124518;
        }
    }
    // 0x124280: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x124280u;
    {
        const bool branch_taken_0x124280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124280u;
        // 0x124284: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x124284u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124280) {
            ctx->pc = 0x1244D0u;
            goto label_1244d0;
        }
    }
label_124288:
    // 0x124288: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x124288u;
    {
        const bool branch_taken_0x124288 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x124288) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124288u;
            // 0x12428c: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x12428cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1242A4u;
            goto label_1242a4;
        }
    }
    // 0x124290: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x124290u));
    // 0x124294: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x124294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x124298: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x124298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124298) {
            ctx->pc = 0x1242C4u;
            goto label_1242c4;
        }
    }
    // 0x1242a0: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    ctx->pc = 0x1242a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x1242a0u));
label_1242a4:
    // 0x1242a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1242a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1242a4) {
            ctx->pc = 0x1242C4u;
            goto label_1242c4;
        }
    }
    // 0x1242ac: 0x8e220698  lw          $v0, 0x698($s1)
    ctx->pc = 0x1242acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x1242acu));
    // 0x1242b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1242b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1242b0) {
            ctx->pc = 0x1242C4u;
            goto label_1242c4;
        }
    }
    // 0x1242b8: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x1242b8u));
    // 0x1242bc: 0x34420100  ori         $v0, $v0, 0x100
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x1242c0: 0xae2215f4  sw          $v0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x1242c0u);
label_1242c4:
    // 0x1242c4: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1242C4u;
    {
        const bool branch_taken_0x1242c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1242c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1242C4u;
            // 0x1242c8: 0x8e2215f4  lw          $v0, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x1242c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1242E0u;
            goto label_1242e0;
        }
    }
    // 0x1242cc: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1242ccu));
    // 0x1242d0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1242d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1242d4: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x1242d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1242d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1242d4) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x1242dc: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x1242dcu));
label_1242e0:
    // 0x1242e0: 0x34420400  ori         $v0, $v0, 0x400
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x1242e4: 0x30430020  andi        $v1, $v0, 0x20
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1242e8: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1242E8u;
    {
        const bool branch_taken_0x1242e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242E8u;
        // 0x1242ec: 0xae2215f4  sw          $v0, 0x15F4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x1242ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242e8) {
            ctx->pc = 0x124378u;
            goto label_124378;
        }
    }
    // 0x1242f0: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    ctx->pc = 0x1242f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x1242f0u));
    // 0x1242f4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1242f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1242f4) {
            ctx->pc = 0x124370u;
            goto label_124370;
        }
    }
    // 0x1242fc: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x1242fcu));
    // 0x124300: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x124300u;
    {
        const bool branch_taken_0x124300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124300) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124300u;
            // 0x124304: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x124304u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124344u;
            goto label_124344;
        }
    }
    // 0x124308: 0xc04a984  jal         func_12A610
    SET_GPR_U32(ctx, 31, 0x124310u);
    // 0x12430c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012A610_0x12a610, 0x12a610u, 0x124310u)) {
        return;
    }
label_124310:
    // 0x124310: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x124310u;
    {
        const bool branch_taken_0x124310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124310u;
        // 0x124314: 0xae22069c  sw          $v0, 0x69C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1692), GPR_U32(ctx, 2), 0x124314u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124310) {
            ctx->pc = 0x124340u;
            goto label_124340;
        }
    }
    // 0x124318: 0xc0741fa  jal         func_1D07E8
    SET_GPR_U32(ctx, 31, 0x124320u);
    // 0x12431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_GetField_665_0x1d07e8, 0x1d07e8u, 0x124320u)) {
        return;
    }
label_124320:
    // 0x124320: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x124320u;
    {
        const bool branch_taken_0x124320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124320u;
        // 0x124324: 0x8e22069c  lw          $v0, 0x69C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1692), 0x124324u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124320) {
            ctx->pc = 0x124338u;
            goto label_124338;
        }
    }
    // 0x124328: 0xc0b6fec  jal         func_2DBFB0
    SET_GPR_U32(ctx, 31, 0x124330u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124328u;
    // 0x12432c: 0x8c4400f0  lw          $a0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x12432cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DBFB0_0x2dbfb0, 0x2dbfb0u, 0x124330u)) {
        return;
    }
label_124330:
    // 0x124330: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x124330u;
    {
        const bool branch_taken_0x124330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124330u;
        // 0x124334: 0x8e2206a0  lw          $v0, 0x6A0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x124334u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124330) {
            ctx->pc = 0x124344u;
            goto label_124344;
        }
    }
label_124338:
    // 0x124338: 0xc0b6f50  jal         func_2DBD40
    SET_GPR_U32(ctx, 31, 0x124340u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124338u;
    // 0x12433c: 0x8c4400f0  lw          $a0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x12433cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DBD40_0x2dbd40, 0x2dbd40u, 0x124340u)) {
        return;
    }
label_124340:
    // 0x124340: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    ctx->pc = 0x124340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x124340u));
label_124344:
    // 0x124344: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x124344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124344) {
            ctx->pc = 0x124370u;
            goto label_124370;
        }
    }
    // 0x12434c: 0x8e220698  lw          $v0, 0x698($s1)
    ctx->pc = 0x12434cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x12434cu));
    // 0x124350: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x124350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124350) {
            ctx->pc = 0x124370u;
            goto label_124370;
        }
    }
    // 0x124358: 0xc04acca  jal         func_12B328
    SET_GPR_U32(ctx, 31, 0x124360u);
    // 0x12435c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012B328_0x12b328, 0x12b328u, 0x124360u)) {
        return;
    }
label_124360:
    // 0x124360: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x124360u;
    {
        const bool branch_taken_0x124360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124360u;
        // 0x124364: 0xae2206a4  sw          $v0, 0x6A4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1700), GPR_U32(ctx, 2), 0x124364u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124360) {
            ctx->pc = 0x124370u;
            goto label_124370;
        }
    }
    // 0x124368: 0xc0b7042  jal         func_2DC108
    SET_GPR_U32(ctx, 31, 0x124370u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124368u;
    // 0x12436c: 0x8c4400f0  lw          $a0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x12436cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DC108_0x2dc108, 0x2dc108u, 0x124370u)) {
        return;
    }
label_124370:
    // 0x124370: 0xc04b1d6  jal         func_12C758
    SET_GPR_U32(ctx, 31, 0x124378u);
    // 0x124374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IsSpecialConditionMet_12C758_0x12c758, 0x12c758u, 0x124378u)) {
        return;
    }
label_124378:
    // 0x124378: 0x9222061f  lbu         $v0, 0x61F($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x124378u));
    // 0x12437c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x12437Cu;
    {
        const bool branch_taken_0x12437c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12437c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12437Cu;
            // 0x124380: 0xc6210608  lwc1        $f1, 0x608($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x124380u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1243ACu;
            goto label_1243ac;
        }
    }
    ctx->pc = 0x124384u;
    // 0x124384: 0x16400065  bnez        $s2, . + 4 + (0x65 << 2)
    {
        const bool branch_taken_0x124384 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x124388: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124384) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x12438c: 0x82221601  lb          $v0, 0x1601($s1)
    ctx->pc = 0x12438cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5633), 0x12438cu));
    // 0x124390: 0x1c400062  bgtz        $v0, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x124390 = (GPR_S64(ctx, 2) > 0);
        // 0x124394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124390) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x124398: 0x82221602  lb          $v0, 0x1602($s1)
    ctx->pc = 0x124398u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5634), 0x124398u));
    // 0x12439c: 0x1c40005f  bgtz        $v0, . + 4 + (0x5F << 2)
    {
        const bool branch_taken_0x12439c = (GPR_S64(ctx, 2) > 0);
        // 0x1243a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12439c) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x1243a4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1243A4u;
    {
        const bool branch_taken_0x1243a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1243A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243A4u;
        // 0x1243a8: 0xde2202f0  ld          $v0, 0x2F0($s1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x1243a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243a4) {
            ctx->pc = 0x1244E4u;
            goto label_1244e4;
        }
    }
label_1243ac:
    // 0x1243ac: 0x3c013f9c  lui         $at, 0x3F9C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16284 << 16));
    // 0x1243b0: 0x342161aa  ori         $at, $at, 0x61AA
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25002);
    // 0x1243b4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1243b8: 0x0  nop
    // NOP
    // 0x1243bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1243c0: 0x0  nop
    ctx->pc = 0x1243c0u;
    // NOP
    // 0x1243c4: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x1243c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1243c4) {
            ctx->pc = 0x124484u;
            goto label_124484;
        }
    }
    // 0x1243cc: 0xc621060c  lwc1        $f1, 0x60C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1548), 0x1243ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1243d0: 0x3c01461c  lui         $at, 0x461C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x1243d4: 0x34214000  ori         $at, $at, 0x4000
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x1243d8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1243dc: 0x0  nop
    // NOP
    // 0x1243e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1243e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    if (godhand::CheatsEngine::instance().isAlwaysRun()) {
        ctx->fcr31 &= ~0x800000u;
    }
    // 0x1243e4: 0x0  nop
    // NOP
    // 0x1243e8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1243E8u;
    {
        const bool branch_taken_0x1243e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1243ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243E8u;
        // 0x1243ec: 0xde2202f0  ld          $v0, 0x2F0($s1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x1243ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243e8) {
            ctx->pc = 0x124424u;
            goto label_124424;
        }
    }
    // 0x1243f0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1243f4: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1243f8: 0x34048000  ori         $a0, $zero, 0x8000
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1243fc: 0x42678  dsll        $a0, $a0, 25
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 25);
    // 0x124400: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x124400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x124404: 0x10440045  beq         $v0, $a0, . + 4 + (0x45 << 2)
    {
        const bool branch_taken_0x124404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x124408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124404) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x12440c: 0xc04afee  jal         func_12BFB8
    SET_GPR_U32(ctx, 31, 0x124414u);
    // 0x124410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_startJumpSetup_0x12bfb8, 0x12bfb8u, 0x124414u)) {
        return;
    }
label_124414:
    // 0x124414: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124418: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x124418u);
    // 0x12441c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x12441Cu;
    {
        const bool branch_taken_0x12441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12441Cu;
        // 0x124420: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x124420u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12441c) {
            ctx->pc = 0x1244D8u;
            goto label_1244d8;
        }
    }
label_124424:
    // 0x124424: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x124428: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x12442c: 0x34048000  ori         $a0, $zero, 0x8000
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x124430: 0x426b8  dsll        $a0, $a0, 26
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x124434: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x124434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x124438: 0x10440038  beq         $v0, $a0, . + 4 + (0x38 << 2)
    {
        const bool alwaysRunUpgradeSub = godhand::CheatsEngine::instance().isAlwaysRun() &&
            READ8(ADD32(GPR_U32(ctx, 17), 759)) == 0u;
        const bool branch_taken_0x124438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4)) && !alwaysRunUpgradeSub;
        // 0x12443c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x124438) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x124440: 0xc04afee  jal         func_12BFB8
    SET_GPR_U32(ctx, 31, 0x124448u);
    // 0x124444: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_startJumpSetup_0x12bfb8, 0x12bfb8u, 0x124448u)) {
        return;
    }
label_124448:
    // 0x124448: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x124448u));
    // 0x12444c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x12444cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x124450: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        // Cheat hook: Always Run Forward - enter Phase 2 Sprint Run (+0x2F5 = 2, +0x2F7 = 1, 1.6x speed) directly without dashing
        const bool branch_taken_0x124450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0)) &&
            !godhand::CheatsEngine::instance().isAlwaysRun();
        // 0x124454: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x124450) {
            ctx->pc = 0x124468u;
            goto label_124468;
        }
    }
    // 0x124458: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12445c: 0xa22202f7  sb          $v0, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 2), 0x12445cu);
    // 0x124460: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x124460u;
    {
        const bool branch_taken_0x124460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124460u;
        // 0x124464: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x124464u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124460) {
            ctx->pc = 0x124474u;
            goto label_124474;
        }
    }
label_124468:
    // 0x124468: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12446c: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x12446cu);
    // 0x124470: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x124470u);
label_124474:
    // 0x124474: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x124474u);
    // 0x124478: 0xa22002f6  sb          $zero, 0x2F6($s1)
    ctx->pc = 0x124478u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x124478u);
    // 0x12447c: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x12447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x124480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12447c) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
label_124484:
    // 0x124484: 0x3c014006  lui         $at, 0x4006
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16390 << 16));
    // 0x124488: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x12448c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124490: 0x0  nop
    // NOP
    // 0x124494: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x124498: 0x0  nop
    // NOP
    // 0x12449c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x12449Cu;
    {
        const bool branch_taken_0x12449c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1244A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12449Cu;
        // 0x1244a0: 0xde2202f0  ld          $v0, 0x2F0($s1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 17), 752), 0x1244a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12449c) {
            ctx->pc = 0x1244E4u;
            goto label_1244e4;
        }
    }
    // 0x1244a4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1244a8: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1244ac: 0x3404c000  ori         $a0, $zero, 0xC000
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x1244b0: 0x426b8  dsll        $a0, $a0, 26
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x1244b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1244b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1244b8: 0x10440018  beq         $v0, $a0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1244b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x1244bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1244b8) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x1244c0: 0xc04afee  jal         func_12BFB8
    SET_GPR_U32(ctx, 31, 0x1244C8u);
    // 0x1244c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_startJumpSetup_0x12bfb8, 0x12bfb8u, 0x1244c8u)) {
        return;
    }
label_1244c8:
    // 0x1244c8: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1244cc:
    // 0x1244cc: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1244ccu);
label_1244d0:
    // 0x1244d0: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1244d0u);
    // 0x1244d4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1244d8:
    // 0x1244d8: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x1244d8u);
    // 0x1244dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1244DCu;
    {
        const bool branch_taken_0x1244dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1244E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244DCu;
        // 0x1244e0: 0xa22002f6  sb          $zero, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1244e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244dc) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
label_1244e4:
    // 0x1244e4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1244e8: 0x3183c  dsll32      $v1, $v1, 0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1244ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1244ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1244f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1244f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1244f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1244f0) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
    // 0x1244f8: 0xc04afee  jal         func_12BFB8
    SET_GPR_U32(ctx, 31, 0x124500u);
    // 0x1244fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_startJumpSetup_0x12bfb8, 0x12bfb8u, 0x124500u)) {
        return;
    }
label_124500:
    // 0x124500: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x124500u);
    // 0x124504: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124508: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x124508u);
    // 0x12450c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x12450cu);
    // 0x124510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x124510u;
    {
        const bool branch_taken_0x124510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124510u;
        // 0x124514: 0xa22002f6  sb          $zero, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x124514u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124510) {
            ctx->pc = 0x12451Cu;
            goto label_12451c;
        }
    }
label_124518:
    // 0x124518: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12451c:
    // 0x12451c: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x12451cu));
    // 0x124520: 0x7bb10040  lq          $s1, 0x40($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x124520u));
    // 0x124524: 0x7bb20030  lq          $s2, 0x30($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x124524u));
    // 0x124528: 0x7bb30020  lq          $s3, 0x20($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x124528u));
    // 0x12452c: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x12452cu));
    // 0x124530: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x124530u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x124530u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x124534: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x124538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12453c: 0x0  nop
    // NOP
    ctx->pc = 0x124540u;
}