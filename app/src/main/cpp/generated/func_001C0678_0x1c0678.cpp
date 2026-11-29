#include "godhand/frame_patches.h"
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

// Function: func_001C0678
// Address: 0x1c0678 - 0x1c20c8
void func_001C0678_0x1c0678(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C0678_0x1c0678");
#endif

    if (__builtin_expect(ctx->pc != 0x1c0678u, 0)) {
        switch (ctx->pc) {
            case 0x1c06a0u: goto label_1c06a0;
            case 0x1c06b4u: goto label_1c06b4;
            case 0x1c06e4u: goto label_1c06e4;
            case 0x1c06f4u: goto label_1c06f4;
            case 0x1c0710u: goto label_1c0710;
            case 0x1c0740u: goto label_1c0740;
            case 0x1c0790u: goto label_1c0790;
            case 0x1c08c8u: goto label_1c08c8;
            case 0x1c0960u: goto label_1c0960;
            case 0x1c0998u: goto label_1c0998;
            case 0x1c09c0u: goto label_1c09c0;
            case 0x1c09f4u: goto label_1c09f4;
            case 0x1c0a08u: goto label_1c0a08;
            case 0x1c0a18u: goto label_1c0a18;
            case 0x1c0a44u: goto label_1c0a44;
            case 0x1c0b7cu: goto label_1c0b7c;
            case 0x1c0bd4u: goto label_1c0bd4;
            case 0x1c0c0cu: goto label_1c0c0c;
            case 0x1c0c4cu: goto label_1c0c4c;
            case 0x1c0c5cu: goto label_1c0c5c;
            case 0x1c0c6cu: goto label_1c0c6c;
            case 0x1c0c8cu: goto label_1c0c8c;
            case 0x1c0cd0u: goto label_1c0cd0;
            case 0x1c0ce8u: goto label_1c0ce8;
            case 0x1c0d00u: goto label_1c0d00;
            case 0x1c0d08u: goto label_1c0d08;
            case 0x1c0d1cu: goto label_1c0d1c;
            case 0x1c0d38u: goto label_1c0d38;
            case 0x1c0d4cu: goto label_1c0d4c;
            case 0x1c0d90u: goto label_1c0d90;
            case 0x1c0db4u: goto label_1c0db4;
            case 0x1c0dccu: goto label_1c0dcc;
            case 0x1c0e08u: goto label_1c0e08;
            case 0x1c0e58u: goto label_1c0e58;
            case 0x1c0e60u: goto label_1c0e60;
            case 0x1c0e74u: goto label_1c0e74;
            case 0x1c0e7cu: goto label_1c0e7c;
            case 0x1c0e84u: goto label_1c0e84;
            case 0x1c0e8cu: goto label_1c0e8c;
            case 0x1c0ea8u: goto label_1c0ea8;
            case 0x1c0eb4u: goto label_1c0eb4;
            case 0x1c0edcu: goto label_1c0edc;
            case 0x1c0ee8u: goto label_1c0ee8;
            case 0x1c0f20u: goto label_1c0f20;
            case 0x1c0f28u: goto label_1c0f28;
            case 0x1c0f3cu: goto label_1c0f3c;
            case 0x1c0f44u: goto label_1c0f44;
            case 0x1c0f70u: goto label_1c0f70;
            case 0x1c0f78u: goto label_1c0f78;
            case 0x1c0f94u: goto label_1c0f94;
            case 0x1c0fa0u: goto label_1c0fa0;
            case 0x1c0fc8u: goto label_1c0fc8;
            case 0x1c0fd4u: goto label_1c0fd4;
            case 0x1c100cu: goto label_1c100c;
            case 0x1c1014u: goto label_1c1014;
            case 0x1c1028u: goto label_1c1028;
            case 0x1c1030u: goto label_1c1030;
            case 0x1c1060u: goto label_1c1060;
            case 0x1c1068u: goto label_1c1068;
            case 0x1c1084u: goto label_1c1084;
            case 0x1c1090u: goto label_1c1090;
            case 0x1c10b8u: goto label_1c10b8;
            case 0x1c10c4u: goto label_1c10c4;
            case 0x1c10fcu: goto label_1c10fc;
            case 0x1c1104u: goto label_1c1104;
            case 0x1c1118u: goto label_1c1118;
            case 0x1c1120u: goto label_1c1120;
            case 0x1c1150u: goto label_1c1150;
            case 0x1c1158u: goto label_1c1158;
            case 0x1c1174u: goto label_1c1174;
            case 0x1c1180u: goto label_1c1180;
            case 0x1c11a8u: goto label_1c11a8;
            case 0x1c11b4u: goto label_1c11b4;
            case 0x1c11f4u: goto label_1c11f4;
            case 0x1c1200u: goto label_1c1200;
            case 0x1c1218u: goto label_1c1218;
            case 0x1c1224u: goto label_1c1224;
            case 0x1c122cu: goto label_1c122c;
            case 0x1c126cu: goto label_1c126c;
            case 0x1c1278u: goto label_1c1278;
            case 0x1c1290u: goto label_1c1290;
            case 0x1c129cu: goto label_1c129c;
            case 0x1c12a8u: goto label_1c12a8;
            case 0x1c12b0u: goto label_1c12b0;
            case 0x1c12f0u: goto label_1c12f0;
            case 0x1c12fcu: goto label_1c12fc;
            case 0x1c1314u: goto label_1c1314;
            case 0x1c1320u: goto label_1c1320;
            case 0x1c132cu: goto label_1c132c;
            case 0x1c1338u: goto label_1c1338;
            case 0x1c1340u: goto label_1c1340;
            case 0x1c139cu: goto label_1c139c;
            case 0x1c13b0u: goto label_1c13b0;
            case 0x1c13b8u: goto label_1c13b8;
            case 0x1c13f8u: goto label_1c13f8;
            case 0x1c1400u: goto label_1c1400;
            case 0x1c1440u: goto label_1c1440;
            case 0x1c1448u: goto label_1c1448;
            case 0x1c1484u: goto label_1c1484;
            case 0x1c148cu: goto label_1c148c;
            case 0x1c14c8u: goto label_1c14c8;
            case 0x1c14d0u: goto label_1c14d0;
            case 0x1c150cu: goto label_1c150c;
            case 0x1c1514u: goto label_1c1514;
            case 0x1c1550u: goto label_1c1550;
            case 0x1c1558u: goto label_1c1558;
            case 0x1c1594u: goto label_1c1594;
            case 0x1c159cu: goto label_1c159c;
            case 0x1c15d8u: goto label_1c15d8;
            case 0x1c15e0u: goto label_1c15e0;
            case 0x1c161cu: goto label_1c161c;
            case 0x1c1624u: goto label_1c1624;
            case 0x1c1668u: goto label_1c1668;
            case 0x1c1670u: goto label_1c1670;
            case 0x1c16a8u: goto label_1c16a8;
            case 0x1c16b0u: goto label_1c16b0;
            case 0x1c16dcu: goto label_1c16dc;
            case 0x1c1708u: goto label_1c1708;
            case 0x1c1720u: goto label_1c1720;
            case 0x1c175cu: goto label_1c175c;
            case 0x1c1764u: goto label_1c1764;
            case 0x1c17a0u: goto label_1c17a0;
            case 0x1c17a8u: goto label_1c17a8;
            case 0x1c17e4u: goto label_1c17e4;
            case 0x1c17ecu: goto label_1c17ec;
            case 0x1c183cu: goto label_1c183c;
            case 0x1c188cu: goto label_1c188c;
            case 0x1c18dcu: goto label_1c18dc;
            case 0x1c192cu: goto label_1c192c;
            case 0x1c1964u: goto label_1c1964;
            case 0x1c1994u: goto label_1c1994;
            case 0x1c19c0u: goto label_1c19c0;
            case 0x1c19e4u: goto label_1c19e4;
            case 0x1c1a00u: goto label_1c1a00;
            case 0x1c1a14u: goto label_1c1a14;
            case 0x1c1a34u: goto label_1c1a34;
            case 0x1c1a5cu: goto label_1c1a5c;
            case 0x1c1aa0u: goto label_1c1aa0;
            case 0x1c1aecu: goto label_1c1aec;
            case 0x1c1c38u: goto label_1c1c38;
            case 0x1c1c6cu: goto label_1c1c6c;
            case 0x1c1cacu: goto label_1c1cac;
            case 0x1c1cd4u: goto label_1c1cd4;
            case 0x1c1cf4u: goto label_1c1cf4;
            case 0x1c1d78u: goto label_1c1d78;
            case 0x1c1e20u: goto label_1c1e20;
            case 0x1c1e44u: goto label_1c1e44;
            case 0x1c1e80u: goto label_1c1e80;
            case 0x1c1e90u: goto label_1c1e90;
            case 0x1c1f28u: goto label_1c1f28;
            case 0x1c1f40u: goto label_1c1f40;
            case 0x1c1f5cu: goto label_1c1f5c;
            case 0x1c1f74u: goto label_1c1f74;
            case 0x1c1fc8u: goto label_1c1fc8;
            case 0x1c2078u: goto label_1c2078;
            case 0x1c209cu: goto label_1c209c;
            case 0x1c20a4u: goto label_1c20a4;
            default: break;
        }
    }


    // 0x1c0678: 0x27bdff20  addiu       $sp, $sp, -0xE0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c067c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18), 0x1c067cu);
    // 0x1c0680: 0x7fb30090  sq          $s3, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19), 0x1c0680u);
    // 0x1c0684: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0688: 0x7fb000c0  sq          $s0, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16), 0x1c0688u);
    // 0x1c068c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17), 0x1c068cu);
    // 0x1c0690: 0x7fb40080  sq          $s4, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20), 0x1c0690u);
    // 0x1c0694: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x1c0694u);
    // 0x1c0698: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C06A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0698u;
    // 0x1c069c: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 208), bits, 0x1c069cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c06a0u)) {
        return;
    }
label_1c06a0:
    // 0x1c06a0: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06a4: 0xfba00030  sqc2        $vf0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[0]), 0x1c06a4u);
    // 0x1c06a8: 0xfba00040  sqc2        $vf0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[0]), 0x1c06a8u);
    // 0x1c06ac: 0xc070928  jal         func_1C24A0
    SET_GPR_U32(ctx, 31, 0x1C06B4u);
    // 0x1c06b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IsSpecialAnim_1C24A0_0x1c24a0, 0x1c24a0u, 0x1c06b4u)) {
        return;
    }
label_1c06b4:
    // 0x1c06b4: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06b8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c06bc: 0x56220021  bnel        $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C06BCu;
    {
        const bool branch_taken_0x1c06bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c06bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C06BCu;
            // 0x1c06c0: 0x924302f6  lbu         $v1, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c06c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0744u;
            goto label_1c0744;
        }
    }
    // 0x1c06c4: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x1c06c4u);
    // 0x1c06c8: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c06c8u));
    // 0x1c06cc: 0x3c100060  lui         $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x1c06d0: 0x2610ea60  addiu       $s0, $s0, -0x15A0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961760));
    // 0x1c06d4: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c06d4u));
    // 0x1c06d8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1c06d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c06d8u));
    // 0x1c06dc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C06E4u);
        // 0x1c06e0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C06DCu, 0x1C06E4u, "JALR")) {
            return;
        }
    }
label_1c06e4:
    // 0x1c06e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06e8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06ec: 0xc0b0924  jal         func_2C2490
    SET_GPR_U32(ctx, 31, 0x1C06F4u);
    // 0x1c06f0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &FindNodeByHit_2C2490_0x2c2490, 0x2c2490u, 0x1c06f4u)) {
        return;
    }
label_1c06f4:
    // 0x1c06f4: 0x54510013  bnel        $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C06F4u;
    {
        const bool branch_taken_0x1c06f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1c06f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C06F4u;
            // 0x1c06f8: 0x924302f6  lbu         $v1, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c06f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0744u;
            goto label_1c0744;
        }
    }
    // 0x1c06fc: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c06fcu));
    // 0x1c0700: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c0700u));
    // 0x1c0704: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1c0704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c0704u));
    // 0x1c0708: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0710u);
        // 0x1c070c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0708u, 0x1C0710u, "JALR")) {
            return;
        }
    }
label_1c0710:
    // 0x1c0710: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c0710u));
    // 0x1c0714: 0xfba40060  sqc2        $vf4, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c0714u);
    // 0x1c0718: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1c0718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c071c: 0x27a50060  addiu       $a1, $sp, 0x60
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c0720: 0xc7a00058  lwc1        $f0, 0x58($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 88), 0x1c0720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0724: 0xe7a10060  swc1        $f1, 0x60($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x1c0724u); }
    // 0x1c0728: 0xe7a00068  swc1        $f0, 0x68($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 104), bits, 0x1c0728u); }
    // 0x1c072c: 0x8e420214  lw          $v0, 0x214($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c072cu));
    // 0x1c0730: 0x84440070  lh          $a0, 0x70($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 112), 0x1c0730u));
    // 0x1c0734: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x1c0734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 116), 0x1c0734u));
    // 0x1c0738: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C0740u);
        // 0x1c073c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0738u, 0x1C0740u, "JALR")) {
            return;
        }
    }
label_1c0740:
    // 0x1c0740: 0x924302f6  lbu         $v1, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c0740u));
label_1c0744:
    // 0x1c0744: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x1c0744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x1c0748: 0x10400654  beqz        $v0, . + 4 + (0x654 << 2)
    {
        const bool branch_taken_0x1c0748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c074c: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1c0748) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c0750: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c0754: 0x24429990  addiu       $v0, $v0, -0x6670
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941072));
    // 0x1c0758: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c075c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c075cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1c075cu));
    // 0x1c0760: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C0768u: goto label_1c0768;
            case 0x1C07C4u: goto label_1c07c4;
            case 0x1C0A30u: goto label_1c0a30;
            case 0x1C0A74u: goto label_1c0a74;
            case 0x1C0E10u: goto label_1c0e10;
            case 0x1C1A7Cu: goto label_1c1a7c;
            case 0x1C1AE4u: goto label_1c1ae4;
            case 0x1C1B18u: goto label_1c1b18;
            case 0x1C1C0Cu: goto label_1c1c0c;
            case 0x1C1D64u: goto label_1c1d64;
            case 0x1C1E00u: goto label_1c1e00;
            case 0x1C1EF8u: goto label_1c1ef8;
            case 0x1C1FB4u: goto label_1c1fb4;
            case 0x1C2050u: goto label_1c2050;
            case 0x1C209Cu: goto label_1c209c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0760u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1c0768:
    // 0x1c0768: 0x92420676  lbu         $v0, 0x676($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1654), 0x1c0768u));
    // 0x1c076c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0770: 0x2107b  dsra        $v0, $v0, 1
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 1);
    // 0x1c0774: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c0774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c0778: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c0778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1c077c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1c0778) {
            ctx->pc = 0x1C0788u;
            goto label_1c0788;
        }
    }
    // 0x1c0780: 0x10000646  b           . + 4 + (0x646 << 2)
    ctx->pc = 0x1C0780u;
    {
        const bool branch_taken_0x1c0780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0780u;
        // 0x1c0784: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c0784u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0780) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c0788:
    // 0x1c0788: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1C0790u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1c0790u)) {
        return;
    }
    ctx->pc = 0x1C0790u;
label_1c0790:
    // 0x1c0790: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c0794: 0x43001b  divu        $zero, $v0, $v1
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c0798: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0798u;
    {
        const bool branch_taken_0x1c0798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0798) {
            ctx->pc = 0x1C079Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0798u;
            // 0x1c079c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C07A0u;
            goto label_1c07a0;
        }
    }
label_1c07a0:
    // 0x1c07a0: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c07a0u));
    // 0x1c07a4: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c07a4u));
    // 0x1c07a8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c07ac: 0x2010  mfhi        $a0
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1c07b0: 0x2484001e  addiu       $a0, $a0, 0x1E
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30));
    // 0x1c07b4: 0xa644056a  sh          $a0, 0x56A($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1386), (uint16_t)GPR_U32(ctx, 4), 0x1c07b4u);
    // 0x1c07b8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x1c07b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c07bc: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c07bcu);
    // 0x1c07c0: 0xe6400620  swc1        $f0, 0x620($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1568), bits, 0x1c07c0u); }
label_1c07c4:
    // 0x1c07c4: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c07c4u));
    // 0x1c07c8: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c07cc: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C07CCu;
    {
        const bool branch_taken_0x1c07cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c07cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C07CCu;
            // 0x1c07d0: 0x8e4300f0  lw          $v1, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c07d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C07F0u;
            goto label_1c07f0;
        }
    }
    // 0x1c07d4: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c07d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c07d8: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x1c07d8u); }
    // 0x1c07dc: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c07dcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c07e0: 0xe4810004  swc1        $f1, 0x4($a0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x1c07e0u); }
    // 0x1c07e4: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1c07e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c07e8: 0xe4800008  swc1        $f0, 0x8($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x1c07e8u); }
    // 0x1c07ec: 0x8e4300f0  lw          $v1, 0xF0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c07ecu));
label_1c07f0:
    // 0x1c07f0: 0x26420610  addiu       $v0, $s2, 0x610
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1552));
    // 0x1c07f4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1c07f4u));
    // 0x1c07f8: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c07f8u));
    // 0x1c07fc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1c0800: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c0800u);
    // 0x1c0804: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0804u));
    // 0x1c0808: 0x27a50040  addiu       $a1, $sp, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c080c: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C080Cu;
    {
        const bool branch_taken_0x1c080c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c080c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C080Cu;
            // 0x1c0810: 0xc6400614  lwc1        $f0, 0x614($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1556), 0x1c0810u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0830u;
            goto label_1c0830;
        }
    }
    // 0x1c0814: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c0814u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0818: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x1c0818u); }
    // 0x1c081c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c081cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0820: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x1c0820u); }
    // 0x1c0824: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1c0824u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0828: 0xe7a00048  swc1        $f0, 0x48($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x1c0828u); }
    // 0x1c082c: 0xc6400614  lwc1        $f0, 0x614($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1556), 0x1c082cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c0830:
    // 0x1c0830: 0xc6410600  lwc1        $f1, 0x600($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1536), 0x1c0830u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0834: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0838: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c083c: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0840: 0x0  nop
    // NOP
    // 0x1c0844: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x1C0844u;
    {
        const bool branch_taken_0x1c0844 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C0848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0844u;
        // 0x1c0848: 0xe6400614  swc1        $f0, 0x614($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1556), bits, 0x1c0848u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0844) {
            ctx->pc = 0x1C08FCu;
            goto label_1c08fc;
        }
    }
    // 0x1c084c: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c084cu));
    // 0x1c0850: 0xc6410620  lwc1        $f1, 0x620($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1568), 0x1c0850u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0854: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c0854u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0858: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c085c: 0x0  nop
    ctx->pc = 0x1c085cu;
    // NOP
    // 0x1c0860: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x1c0860 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0860) {
            ctx->pc = 0x1C08FCu;
            goto label_1c08fc;
        }
    }
    // 0x1c0868: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x1c0868u);
    // 0x1c086c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x1c086cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0870: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0874: 0xc7a10044  lwc1        $f1, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x1c0874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0878: 0x27a60050  addiu       $a2, $sp, 0x50
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c087c: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1c0880: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1c0884: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0888: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c088c: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0890: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0894: 0x46140000  add.s       $f0, $f0, $f20
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1c0898: 0xafa20020  sw          $v0, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x1c0898u);
    // 0x1c089c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1c08a0: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x1c08a0u);
    // 0x1c08a4: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1c08a4u);
    // 0x1c08a8: 0x24090400  addiu       $t1, $zero, 0x400
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1c08ac: 0xe7a00034  swc1        $f0, 0x34($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x1c08acu); }
    // 0x1c08b0: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c08b4: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x1c08b4u); }
    // 0x1c08b8: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c08bc: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x1c08bcu);
    // 0x1c08c0: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x1C08C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C08C0u;
    // 0x1c08c4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x1c08c4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x1c08c8u)) {
        return;
    }
label_1c08c8:
    // 0x1c08c8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C08C8u;
    {
        const bool branch_taken_0x1c08c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08C8u;
        // 0x1c08cc: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x1c08ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08c8) {
            ctx->pc = 0x1C0984u;
            goto label_1c0984;
        }
    }
    // 0x1c08d0: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c08d0u));
    // 0x1c08d4: 0x46140840  add.s       $f1, $f1, $f20
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1c08d8: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c08d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c08dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c08e0: 0x0  nop
    // NOP
    // 0x1c08e4: 0x45020028  bc1fl       . + 4 + (0x28 << 2)
    ctx->pc = 0x1C08E4u;
    {
        const bool branch_taken_0x1c08e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c08e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C08E4u;
            // 0x1c08e8: 0x8e430214  lw          $v1, 0x214($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c08e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0988u;
            goto label_1c0988;
        }
    }
    // 0x1c08ec: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1c08ecu); }
    // 0x1c08f0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c08f4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C08F4u;
    {
        const bool branch_taken_0x1c08f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08F4u;
        // 0x1c08f8: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c08f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08f4) {
            ctx->pc = 0x1C0984u;
            goto label_1c0984;
        }
    }
label_1c08fc:
    // 0x1c08fc: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x1c08fcu);
    // 0x1c0900: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x1c0900u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0904: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0908: 0xc7a10044  lwc1        $f1, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x1c0908u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c090c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c0910: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1c0914: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1c0918: 0x27a60050  addiu       $a2, $sp, 0x50
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c091c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0920: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0924: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0928: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1c092c: 0xafa20020  sw          $v0, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x1c092cu);
    // 0x1c0930: 0x46020840  add.s       $f1, $f1, $f2
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1c0934: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x1c0934u);
    // 0x1c0938: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1c0938u);
    // 0x1c093c: 0x24080007  addiu       $t0, $zero, 0x7
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c0940: 0xe7a00034  swc1        $f0, 0x34($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x1c0940u); }
    // 0x1c0944: 0x24090400  addiu       $t1, $zero, 0x400
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1c0948: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x1c0948u); }
    // 0x1c094c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0950: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x1c0950u);
    // 0x1c0954: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0958: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x1C0960u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0958u;
    // 0x1c095c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x1c095cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x1c0960u)) {
        return;
    }
label_1c0960:
    // 0x1c0960: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0960u;
    {
        const bool branch_taken_0x1c0960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0960u;
        // 0x1c0964: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x1c0964u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0960) {
            ctx->pc = 0x1C0984u;
            goto label_1c0984;
        }
    }
    // 0x1c0968: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0968u));
    // 0x1c096c: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1c0970: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c0970u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0974: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0978: 0x0  nop
    // NOP
    // 0x1c097c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1C097Cu;
    {
        const bool branch_taken_0x1c097c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c097c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C097Cu;
            // 0x1c0980: 0xe4410004  swc1        $f1, 0x4($v0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1c0980u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0984u;
            goto label_1c0984;
        }
    }
label_1c0984:
    // 0x1c0984: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c0984u));
label_1c0988:
    // 0x1c0988: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c0988u));
    // 0x1c098c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1c098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c098cu));
    // 0x1c0990: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0998u);
        // 0x1c0994: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0990u, 0x1C0998u, "JALR")) {
            return;
        }
    }
label_1c0998:
    // 0x1c0998: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c0998u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c099c: 0x3c01c461  lui         $at, 0xC461
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50273 << 16));
    // 0x1c09a0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c09a4: 0x0  nop
    // NOP
    // 0x1c09a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c09ac: 0x0  nop
    ctx->pc = 0x1c09acu;
    // NOP
    // 0x1c09b0: 0x450005ba  bc1f        . + 4 + (0x5BA << 2)
    {
        const bool branch_taken_0x1c09b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c09b0) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c09b8: 0xc070928  jal         func_1C24A0
    SET_GPR_U32(ctx, 31, 0x1C09C0u);
    // 0x1c09bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &IsSpecialAnim_1C24A0_0x1c24a0, 0x1c24a0u, 0x1c09c0u)) {
        return;
    }
label_1c09c0:
    // 0x1c09c0: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c09c4: 0x54430016  bnel        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C09C4u;
    {
        const bool branch_taken_0x1c09c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c09c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C09C4u;
            // 0x1c09c8: 0xa24302f4  sb          $v1, 0x2F4($s2) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 3), 0x1c09c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A20u;
            goto label_1c0a20;
        }
    }
    // 0x1c09cc: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x1c09d0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c09d4: 0xc6400600  lwc1        $f0, 0x600($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1536), 0x1c09d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c09d8: 0x8e420214  lw          $v0, 0x214($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c09d8u));
    // 0x1c09dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c09e0: 0x24510070  addiu       $s1, $v0, 0x70
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1c09e4: 0xe6400614  swc1        $f0, 0x614($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1556), bits, 0x1c09e4u); }
    // 0x1c09e8: 0x84500070  lh          $s0, 0x70($v0)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 112), 0x1c09e8u));
    // 0x1c09ec: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C09F4u);
    // 0x1c09f0: 0x2508021  addu        $s0, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c09f4u)) {
        return;
    }
label_1c09f4:
    // 0x1c09f4: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x1c09f4u));
    // 0x1c09f8: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c09f8u));
    // 0x1c09fc: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x1c09fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c09fcu));
    // 0x1c0a00: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x1C0A08u);
        // 0x1c0a04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0A00u, 0x1C0A08u, "JALR")) {
            return;
        }
    }
label_1c0a08:
    // 0x1c0a08: 0x8e230004  lw          $v1, 0x4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x1c0a08u));
    // 0x1c0a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c0a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a10: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C0A18u);
        // 0x1c0a14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0A10u, 0x1C0A18u, "JALR")) {
            return;
        }
    }
label_1c0a18:
    // 0x1c0a18: 0x100005a0  b           . + 4 + (0x5A0 << 2)
    ctx->pc = 0x1C0A18u;
    {
        const bool branch_taken_0x1c0a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A18u;
        // 0x1c0a1c: 0xa24002f6  sb          $zero, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c0a1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a18) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c0a20:
    // 0x1c0a20: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c0a20u);
    // 0x1c0a24: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c0a24u);
    // 0x1c0a28: 0x1000059e  b           . + 4 + (0x59E << 2)
    ctx->pc = 0x1C0A28u;
    {
        const bool branch_taken_0x1c0a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A28u;
        // 0x1c0a2c: 0xa24002f6  sb          $zero, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c0a2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a28) {
            ctx->pc = 0x1C20A4u;
            goto label_1c20a4;
        }
    }
label_1c0a30:
    // 0x1c0a30: 0xde450668  ld          $a1, 0x668($s2)
    ctx->pc = 0x1c0a30u;
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 18), 1640), 0x1c0a30u));
    // 0x1c0a34: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c0a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1c0a38: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1c0a34) {
            ctx->pc = 0x1C0A50u;
            goto label_1c0a50;
        }
    }
    // 0x1c0a3c: 0xc0b147a  jal         func_2C51E8
    SET_GPR_U32(ctx, 31, 0x1C0A44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A3Cu;
    // 0x1c0a40: 0x8c442f84  lw          $a0, 0x2F84($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x1c0a40u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_isOmBreak_2C51E8_0x2c51e8, 0x2c51e8u, 0x1c0a44u)) {
        return;
    }
label_1c0a44:
    // 0x1c0a44: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0a48: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0A48u;
    {
        const bool branch_taken_0x1c0a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0a48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A48u;
            // 0x1c0a4c: 0xc6400600  lwc1        $f0, 0x600($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1536), 0x1c0a4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A60u;
            goto label_1c0a60;
        }
    }
label_1c0a50:
    // 0x1c0a50: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c0a50u));
    // 0x1c0a54: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0a58: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c0a58u);
    // 0x1c0a5c: 0xc6400600  lwc1        $f0, 0x600($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1536), 0x1c0a5cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c0a60:
    // 0x1c0a60: 0xae400610  sw          $zero, 0x610($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1552), GPR_U32(ctx, 0), 0x1c0a60u);
    // 0x1c0a64: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c0a68: 0xae400618  sw          $zero, 0x618($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1560), GPR_U32(ctx, 0), 0x1c0a68u);
    // 0x1c0a6c: 0x1000058b  b           . + 4 + (0x58B << 2)
    ctx->pc = 0x1C0A6Cu;
    {
        const bool branch_taken_0x1c0a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A6Cu;
        // 0x1c0a70: 0xe6400614  swc1        $f0, 0x614($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1556), bits, 0x1c0a70u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a6c) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c0a74:
    // 0x1c0a74: 0x92420676  lbu         $v0, 0x676($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1654), 0x1c0a74u));
    // 0x1c0a78: 0x2107b  dsra        $v0, $v0, 1
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 1);
    // 0x1c0a7c: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c0a80: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x1C0A80u;
    {
        const bool branch_taken_0x1c0a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0a80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A80u;
            // 0x1c0a84: 0x8662054a  lh          $v0, 0x54A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 1354), 0x1c0a84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0BDCu;
            goto label_1c0bdc;
        }
    }
    // 0x1c0a88: 0x8e420630  lw          $v0, 0x630($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1584), 0x1c0a88u));
    // 0x1c0a8c: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C0A8Cu;
    {
        const bool branch_taken_0x1c0a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0a8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A8Cu;
            // 0x1c0a90: 0xc6400104  lwc1        $f0, 0x104($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x1c0a90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0BB4u;
            goto label_1c0bb4;
        }
    }
    // 0x1c0a94: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0a94u));
    // 0x1c0a98: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c0a9c: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0A9Cu;
    {
        const bool branch_taken_0x1c0a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c0a9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0A9Cu;
            // 0x1c0aa0: 0x8e4300f0  lw          $v1, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0aa0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0AC0u;
            goto label_1c0ac0;
        }
    }
    // 0x1c0aa4: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c0aa4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0aa8: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x1c0aa8u); }
    // 0x1c0aac: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c0aacu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0ab0: 0xe4810004  swc1        $f1, 0x4($a0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x1c0ab0u); }
    // 0x1c0ab4: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1c0ab4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0ab8: 0xe4800008  swc1        $f0, 0x8($a0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x1c0ab8u); }
    // 0x1c0abc: 0x8e4300f0  lw          $v1, 0xF0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0abcu));
label_1c0ac0:
    // 0x1c0ac0: 0x26420610  addiu       $v0, $s2, 0x610
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1552));
    // 0x1c0ac4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1c0ac4u));
    // 0x1c0ac8: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c0ac8u));
    // 0x1c0acc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1c0ad0: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1c0ad0u);
    // 0x1c0ad4: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0ad4u));
    // 0x1c0ad8: 0x27a50040  addiu       $a1, $sp, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c0adc: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0ADCu;
    {
        const bool branch_taken_0x1c0adc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c0adc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0ADCu;
            // 0x1c0ae0: 0xc6400614  lwc1        $f0, 0x614($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1556), 0x1c0ae0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0B00u;
            goto label_1c0b00;
        }
    }
    // 0x1c0ae4: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c0ae4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0ae8: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x1c0ae8u); }
    // 0x1c0aec: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c0aecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0af0: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x1c0af0u); }
    // 0x1c0af4: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1c0af4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0af8: 0xe7a00048  swc1        $f0, 0x48($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x1c0af8u); }
    // 0x1c0afc: 0xc6400614  lwc1        $f0, 0x614($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1556), 0x1c0afcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c0b00:
    // 0x1c0b00: 0xc6410600  lwc1        $f1, 0x600($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1536), 0x1c0b00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0b04: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0b08: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c0b0c: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0b10: 0x0  nop
    // NOP
    // 0x1c0b14: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x1C0B14u;
    {
        const bool branch_taken_0x1c0b14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B14u;
        // 0x1c0b18: 0xe6400614  swc1        $f0, 0x614($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1556), bits, 0x1c0b18u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b14) {
            ctx->pc = 0x1C0BB0u;
            goto label_1c0bb0;
        }
    }
    // 0x1c0b1c: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x1c0b1cu);
    // 0x1c0b20: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x1c0b20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0b24: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0b28: 0xc7a10044  lwc1        $f1, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x1c0b28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0b2c: 0x27a60050  addiu       $a2, $sp, 0x50
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c0b30: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1c0b34: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1c0b38: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b3c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0b40: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0b44: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0b48: 0x46140000  add.s       $f0, $f0, $f20
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1c0b4c: 0xafa20020  sw          $v0, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x1c0b4cu);
    // 0x1c0b50: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1c0b54: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x1c0b54u);
    // 0x1c0b58: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1c0b58u);
    // 0x1c0b5c: 0x24090400  addiu       $t1, $zero, 0x400
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1c0b60: 0xe7a00034  swc1        $f0, 0x34($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x1c0b60u); }
    // 0x1c0b64: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b68: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x1c0b68u); }
    // 0x1c0b6c: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b70: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x1c0b70u);
    // 0x1c0b74: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x1C0B7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B74u;
    // 0x1c0b78: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x1c0b78u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x1c0b7cu)) {
        return;
    }
label_1c0b7c:
    // 0x1c0b7c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0B7Cu;
    {
        const bool branch_taken_0x1c0b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B7Cu;
        // 0x1c0b80: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x1c0b80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b7c) {
            ctx->pc = 0x1C0BB0u;
            goto label_1c0bb0;
        }
    }
    // 0x1c0b84: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0b84u));
    // 0x1c0b88: 0x46140840  add.s       $f1, $f1, $f20
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1c0b8c: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c0b8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0b90: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0b94: 0x0  nop
    // NOP
    // 0x1c0b98: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0B98u;
    {
        const bool branch_taken_0x1c0b98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0b98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0B98u;
            // 0x1c0b9c: 0xc6400104  lwc1        $f0, 0x104($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x1c0b9cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0BB4u;
            goto label_1c0bb4;
        }
    }
    // 0x1c0ba0: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1c0ba0u); }
    // 0x1c0ba4: 0xc6400600  lwc1        $f0, 0x600($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1536), 0x1c0ba4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0ba8: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c0bac: 0xe6400614  swc1        $f0, 0x614($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1556), bits, 0x1c0bacu); }
label_1c0bb0:
    // 0x1c0bb0: 0xc6400104  lwc1        $f0, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x1c0bb0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c0bb4:
    // 0x1c0bb4: 0x3c013db2  lui         $at, 0x3DB2
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15794 << 16));
    // 0x1c0bb8: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x1c0bbc: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0bc0: 0x0  nop
    // NOP
    // 0x1c0bc4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c0bc8: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1c0bcc: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1C0BD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0BCCu;
    // 0x1c0bd0: 0xe6400104  swc1        $f0, 0x104($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x1c0bd0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1c0bd4u)) {
        return;
    }
label_1c0bd4:
    // 0x1c0bd4: 0xe6400104  swc1        $f0, 0x104($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x1c0bd4u); }
    // 0x1c0bd8: 0x8662054a  lh          $v0, 0x54A($s3)
    ctx->pc = 0x1c0bd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 1354), 0x1c0bd8u));
label_1c0bdc:
    // 0x1c0bdc: 0x18400531  blez        $v0, . + 4 + (0x531 << 2)
    {
        const bool branch_taken_0x1c0bdc = (GPR_S64(ctx, 2) <= 0);
        // 0x1c0be0: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1c0bdc) {
            ctx->pc = 0x1C20A4u;
            goto label_1c20a4;
        }
    }
    // 0x1c0be4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1c0be8: 0x8c537ab0  lw          $s3, 0x7AB0($v0)
    SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31408), 0x1c0be8u));
    // 0x1c0bec: 0x56630078  bnel        $s3, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x1C0BECu;
    {
        const bool branch_taken_0x1c0bec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0bec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0BECu;
            // 0x1c0bf0: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0bf0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
    // 0x1c0bf4: 0x8e420670  lw          $v0, 0x670($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1648), 0x1c0bf4u));
    // 0x1c0bf8: 0x24140031  addiu       $s4, $zero, 0x31
    ctx->pc = 0x1c0bf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1c0bfc: 0x14540019  bne         $v0, $s4, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x1c0bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x1c0bfc) {
            ctx->pc = 0x1C0C64u;
            goto label_1c0c64;
        }
    }
    // 0x1c0c04: 0xc070836  jal         func_1C20D8
    SET_GPR_U32(ctx, 31, 0x1C0C0Cu);
    // 0x1c0c08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C20D8_0x1c20d8, 0x1c20d8u, 0x1c0c0cu)) {
        return;
    }
label_1c0c0c:
    // 0x1c0c0c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0c10: 0x5443006f  bnel        $v0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x1C0C10u;
    {
        const bool branch_taken_0x1c0c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0c10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0C10u;
            // 0x1c0c14: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0c14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
    // 0x1c0c18: 0x964202fe  lhu         $v0, 0x2FE($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 766), 0x1c0c18u));
    // 0x1c0c1c: 0x2444fc44  addiu       $a0, $v0, -0x3BC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966340));
    // 0x1c0c20: 0x2c830032  sltiu       $v1, $a0, 0x32
    ctx->pc = 0x1c0c20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c0c24: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1c0c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1c0c28: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1c0c24) {
            ctx->pc = 0x1C0C44u;
            goto label_1c0c44;
        }
    }
    // 0x1c0c2c: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c0c30: 0x244299f0  addiu       $v0, $v0, -0x6610
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941168));
    // 0x1c0c34: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c0c38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c0c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1c0c38u));
    // 0x1c0c3c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C0C44u: goto label_1c0c44;
            case 0x1C0C54u: goto label_1c0c54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0C3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1c0c44:
    // 0x1c0c44: 0xc0b6e2e  jal         func_2DB8B8
    SET_GPR_U32(ctx, 31, 0x1C0C4Cu);
    // 0x1c0c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PromptOwner_offerActionPrompt_0x2db8b8, 0x2db8b8u, 0x1c0c4cu)) {
        return;
    }
label_1c0c4c:
    // 0x1c0c4c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1C0C4Cu;
    {
        const bool branch_taken_0x1c0c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C4Cu;
        // 0x1c0c50: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0c50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c4c) {
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
label_1c0c54:
    // 0x1c0c54: 0xc07093a  jal         func_1C24E8
    SET_GPR_U32(ctx, 31, 0x1C0C5Cu);
    // 0x1c0c58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C24E8_0x1c24e8, 0x1c24e8u, 0x1c0c5cu)) {
        return;
    }
label_1c0c5c:
    // 0x1c0c5c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1C0C5Cu;
    {
        const bool branch_taken_0x1c0c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C5Cu;
        // 0x1c0c60: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0c60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c5c) {
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
label_1c0c64:
    // 0x1c0c64: 0xc070836  jal         func_1C20D8
    SET_GPR_U32(ctx, 31, 0x1C0C6Cu);
    // 0x1c0c68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C20D8_0x1c20d8, 0x1c20d8u, 0x1c0c6cu)) {
        return;
    }
label_1c0c6c:
    // 0x1c0c6c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0c70: 0x54430057  bnel        $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C0C70u;
    {
        const bool branch_taken_0x1c0c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0c70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0C70u;
            // 0x1c0c74: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0c74u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
    // 0x1c0c78: 0x92420674  lbu         $v0, 0x674($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1652), 0x1c0c78u));
    // 0x1c0c7c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C0C7Cu;
    {
        const bool branch_taken_0x1c0c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0c7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0C7Cu;
            // 0x1c0c80: 0x8e430214  lw          $v1, 0x214($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c0c80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0CD8u;
            goto label_1c0cd8;
        }
    }
    // 0x1c0c84: 0xc0709ae  jal         func_1C26B8
    SET_GPR_U32(ctx, 31, 0x1C0C8Cu);
    // 0x1c0c88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C26B8_0x1c26b8, 0x1c26b8u, 0x1c0c8cu)) {
        return;
    }
    ctx->pc = 0x1C0C8Cu;
label_1c0c8c:
    // 0x1c0c8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1c0c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c0c90: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1c0c8c) {
            ctx->pc = 0x1C0CACu;
            goto label_1c0cac;
        }
    }
    // 0x1c0c94: 0x3c08001c  lui         $t0, 0x1C
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28 << 16));
    // 0x1c0c98: 0x8e460670  lw          $a2, 0x670($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1648), 0x1c0c98u));
    // 0x1c0c9c: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x1c0ca0: 0x250820c8  addiu       $t0, $t0, 0x20C8
    ctx->pc = 0x1c0ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8392));
    // 0x1c0ca4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c0ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c0ca8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1c0ca4) {
            ctx->pc = 0x1C0CC0u;
            goto label_1c0cc0;
        }
    }
label_1c0cac:
    // 0x1c0cac: 0x3c08001c  lui         $t0, 0x1C
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28 << 16));
    // 0x1c0cb0: 0x8e460670  lw          $a2, 0x670($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1648), 0x1c0cb0u));
    // 0x1c0cb4: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x1c0cb8: 0x250820c8  addiu       $t0, $t0, 0x20C8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8392));
    // 0x1c0cbc: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c0cc0:
    // 0x1c0cc0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cc4: 0x240482d  daddu       $t1, $s2, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cc8: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x1C0CD0u);
    // 0x1c0ccc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x1C0CC8u, 0x1C0CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1c0cd0:
    // 0x1c0cd0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1C0CD0u;
    {
        const bool branch_taken_0x1c0cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CD0u;
        // 0x1c0cd4: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0cd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0cd0) {
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
label_1c0cd8:
    // 0x1c0cd8: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c0cd8u));
    // 0x1c0cdc: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1c0cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c0cdcu));
    // 0x1c0ce0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0CE8u);
        // 0x1c0ce4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0CE0u, 0x1C0CE8u, "JALR")) {
            return;
        }
    }
label_1c0ce8:
    // 0x1c0ce8: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c0ce8u));
    // 0x1c0cec: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cf0: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x1c0cf0u));
    // 0x1c0cf4: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x1c0cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x1c0cf4u));
    // 0x1c0cf8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0D00u);
        // 0x1c0cfc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0CF8u, 0x1C0D00u, "JALR")) {
            return;
        }
    }
label_1c0d00:
    // 0x1c0d00: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0D08u);
    // 0x1c0d04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0d08u)) {
        return;
    }
label_1c0d08:
    // 0x1c0d08: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x1c0d08u));
    // 0x1c0d0c: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c0d0cu));
    // 0x1c0d10: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x1c0d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c0d10u));
    // 0x1c0d14: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x1C0D1Cu);
        // 0x1c0d18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0D14u, 0x1C0D1Cu, "JALR")) {
            return;
        }
    }
label_1c0d1c:
    // 0x1c0d1c: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1c0d20: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1c0d24: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c0d28: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d2c: 0xc60c0004  lwc1        $f12, 0x4($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1c0d2cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c0d30: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x1C0D38u);
    // 0x1c0d34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x1c0d38u)) {
        return;
    }
label_1c0d38:
    // 0x1c0d38: 0xc6410104  lwc1        $f1, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x1c0d38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0d3c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c0d40: 0x46000b06  mov.s       $f12, $f1
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x1c0d44: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1C0D4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D44u;
    // 0x1c0d48: 0xe6410104  swc1        $f1, 0x104($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x1c0d48u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1c0d4cu)) {
        return;
    }
label_1c0d4c:
    // 0x1c0d4c: 0x8e420560  lw          $v0, 0x560($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1376), 0x1c0d4cu));
    // 0x1c0d50: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0D50u;
    {
        const bool branch_taken_0x1c0d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1C0D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D50u;
        // 0x1c0d54: 0xe6400104  swc1        $f0, 0x104($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x1c0d54u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d50) {
            ctx->pc = 0x1C0D64u;
            goto label_1c0d64;
        }
    }
    // 0x1c0d58: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c0d5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C0D5Cu;
    {
        const bool branch_taken_0x1c0d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D5Cu;
        // 0x1c0d60: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c0d60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d5c) {
            ctx->pc = 0x1C0D68u;
            goto label_1c0d68;
        }
    }
label_1c0d64:
    // 0x1c0d64: 0xae540670  sw          $s4, 0x670($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1648), GPR_U32(ctx, 20), 0x1c0d64u);
label_1c0d68:
    // 0x1c0d68: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1c0d6c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d70: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c0d74: 0x240600fb  addiu       $a2, $zero, 0xFB
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x1c0d78: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d7c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d80: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d84: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d88: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C0D90u);
    // 0x1c0d8c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c0d90u)) {
        return;
    }
label_1c0d90:
    // 0x1c0d90: 0x9e4305b0  lwu         $v1, 0x5B0($s2)
    SET_GPR_ZE32(ctx, 3, READ32_PC(ADD32(GPR_U32(ctx, 18), 1456), 0x1c0d90u));
    // 0x1c0d94: 0x3197b  dsra        $v1, $v1, 5
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> 5);
    // 0x1c0d98: 0x30630001  andi        $v1, $v1, 0x1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c0d9c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0D9Cu;
    {
        const bool branch_taken_0x1c0d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D9Cu;
        // 0x1c0da0: 0xae400630  sw          $zero, 0x630($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1584), GPR_U32(ctx, 0), 0x1c0da0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d9c) {
            ctx->pc = 0x1C0DBCu;
            goto label_1c0dbc;
        }
    }
    // 0x1c0da4: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c0da8: 0x96450662  lhu         $a1, 0x662($s2)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1634), 0x1c0da8u));
    // 0x1c0dac: 0xc07ecb6  jal         func_1FB2D8
    SET_GPR_U32(ctx, 31, 0x1C0DB4u);
    // 0x1c0db0: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_freeItem_0x1fb2d8, 0x1fb2d8u, 0x1c0db4u)) {
        return;
    }
label_1c0db4:
    // 0x1c0db4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0DB4u;
    {
        const bool branch_taken_0x1c0db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DB4u;
        // 0x1c0db8: 0x9642056a  lhu         $v0, 0x56A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0db8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0db4) {
            ctx->pc = 0x1C0DD0u;
            goto label_1c0dd0;
        }
    }
label_1c0dbc:
    // 0x1c0dbc: 0x3c04005f  lui         $a0, 0x5F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x1c0dc0: 0xde450538  ld          $a1, 0x538($s2)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 18), 1336), 0x1c0dc0u));
    // 0x1c0dc4: 0xc0afb2c  jal         func_2BECB0
    SET_GPR_U32(ctx, 31, 0x1C0DCCu);
    // 0x1c0dc8: 0x24848658  addiu       $a0, $a0, -0x79A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936152));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BECB0_0x2becb0, 0x2becb0u, 0x1c0dccu)) {
        return;
    }
label_1c0dcc:
    // 0x1c0dcc: 0x9642056a  lhu         $v0, 0x56A($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1386), 0x1c0dccu));
label_1c0dd0:
    // 0x1c0dd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c0dd0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1c0dd4: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c0dd8: 0x1c6004b0  bgtz        $v1, . + 4 + (0x4B0 << 2)
    ctx->pc = 0x1C0DD8u;
    {
        const bool branch_taken_0x1c0dd8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1C0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DD8u;
        // 0x1c0ddc: 0xa642056a  sh          $v0, 0x56A($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1386), (uint16_t)GPR_U32(ctx, 2), 0x1c0ddcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0dd8) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c0de0: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1c0de4: 0x8e4700f0  lw          $a3, 0xF0($s2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c0de4u));
    // 0x1c0de8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0dec: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c0df0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0df4: 0xa642056a  sh          $v0, 0x56A($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1386), (uint16_t)GPR_U32(ctx, 2), 0x1c0df4u);
    // 0x1c0df8: 0x2405001b  addiu       $a1, $zero, 0x1B
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1c0dfc: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0e00: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1C0E08u);
    // 0x1c0e04: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1c0e08u)) {
        return;
    }
    ctx->pc = 0x1C0E08u;
label_1c0e08:
    // 0x1c0e08: 0x100004a4  b           . + 4 + (0x4A4 << 2)
    {
        const bool branch_taken_0x1c0e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0e08) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c0e10:
    // 0x1c0e10: 0x964402fe  lhu         $a0, 0x2FE($s2)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 766), 0x1c0e10u));
    // 0x1c0e14: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c0e18: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0e1c: 0xa6420568  sh          $v0, 0x568($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 2), 0x1c0e1cu);
    // 0x1c0e20: 0x2484fc44  addiu       $a0, $a0, -0x3BC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966340));
    // 0x1c0e24: 0xa2430660  sb          $v1, 0x660($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1632), (uint8_t)GPR_U32(ctx, 3), 0x1c0e24u);
    // 0x1c0e28: 0x2c820032  sltiu       $v0, $a0, 0x32
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c0e2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0E2Cu;
    {
        const bool branch_taken_0x1c0e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E2Cu;
        // 0x1c0e30: 0xa2430675  sb          $v1, 0x675($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1653), (uint8_t)GPR_U32(ctx, 3), 0x1c0e30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e2c) {
            ctx->pc = 0x1C0E50u;
            goto label_1c0e50;
        }
    }
    // 0x1c0e34: 0x3c020043  lui         $v0, 0x43
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
    // 0x1c0e38: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c0e3c: 0x24429ac0  addiu       $v0, $v0, -0x6540
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941376));
    // 0x1c0e40: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c0e44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c0e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1c0e44u));
    // 0x1c0e48: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C0E50u: goto label_1c0e50;
            case 0x1C0F18u: goto label_1c0f18;
            case 0x1C1004u: goto label_1c1004;
            case 0x1C10F4u: goto label_1c10f4;
            case 0x1C11E4u: goto label_1c11e4;
            case 0x1C125Cu: goto label_1c125c;
            case 0x1C12E0u: goto label_1c12e0;
            case 0x1C1370u: goto label_1c1370;
            case 0x1C13E8u: goto label_1c13e8;
            case 0x1C1430u: goto label_1c1430;
            case 0x1C1478u: goto label_1c1478;
            case 0x1C14BCu: goto label_1c14bc;
            case 0x1C1500u: goto label_1c1500;
            case 0x1C1544u: goto label_1c1544;
            case 0x1C1588u: goto label_1c1588;
            case 0x1C15CCu: goto label_1c15cc;
            case 0x1C1610u: goto label_1c1610;
            case 0x1C1654u: goto label_1c1654;
            case 0x1C16A0u: goto label_1c16a0;
            case 0x1C1718u: goto label_1c1718;
            case 0x1C1750u: goto label_1c1750;
            case 0x1C1794u: goto label_1c1794;
            case 0x1C17D8u: goto label_1c17d8;
            case 0x1C181Cu: goto label_1c181c;
            case 0x1C186Cu: goto label_1c186c;
            case 0x1C18BCu: goto label_1c18bc;
            case 0x1C190Cu: goto label_1c190c;
            case 0x1C195Cu: goto label_1c195c;
            case 0x1C19ECu: goto label_1c19ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0E48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1c0e50:
    // 0x1c0e50: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0E58u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0e58u)) {
        return;
    }
label_1c0e58:
    // 0x1c0e58: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0E60u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E58u;
    // 0x1c0e5c: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c0e5cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0e60u)) {
        return;
    }
label_1c0e60:
    // 0x1c0e60: 0x84430548  lh          $v1, 0x548($v0)
    ctx->pc = 0x1c0e60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0e60u));
    // 0x1c0e64: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c0e64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        // 0x1c0e68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c0e64) {
            ctx->pc = 0x1C0E74u;
            goto label_1c0e74;
        }
    }
    // 0x1c0e6c: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C0E74u);
    // 0x1c0e70: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c0e74u)) {
        return;
    }
label_1c0e74:
    // 0x1c0e74: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0E7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0e7cu)) {
        return;
    }
label_1c0e7c:
    // 0x1c0e7c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0E84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E7Cu;
    // 0x1c0e80: 0x84510548  lh          $s1, 0x548($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0e80u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0e84u)) {
        return;
    }
label_1c0e84:
    // 0x1c0e84: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0E8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E84u;
    // 0x1c0e88: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c0e88u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0e8cu)) {
        return;
    }
label_1c0e8c:
    // 0x1c0e8c: 0x84430548  lh          $v1, 0x548($v0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0e8cu));
    // 0x1c0e90: 0x2118021  addu        $s0, $s0, $s1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c0e94: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x1c0e94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c0e98: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c0e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0e98) {
            ctx->pc = 0x1C0EACu;
            goto label_1c0eac;
        }
    }
    // 0x1c0ea0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0EA8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0ea8u)) {
        return;
    }
label_1c0ea8:
    // 0x1c0ea8: 0x84500548  lh          $s0, 0x548($v0)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0ea8u));
label_1c0eac:
    // 0x1c0eac: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0EB4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0eb4u)) {
        return;
    }
label_1c0eb4:
    // 0x1c0eb4: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0eb8: 0x84620548  lh          $v0, 0x548($v1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c0eb8u));
    // 0x1c0ebc: 0x202102a  slt         $v0, $s0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c0ec0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0EC0u;
    {
        const bool branch_taken_0x1c0ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0EC0u;
        // 0x1c0ec4: 0x94640548  lhu         $a0, 0x548($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c0ec4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ec0) {
            ctx->pc = 0x1C0ED0u;
            goto label_1c0ed0;
        }
    }
    // 0x1c0ec8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C0EC8u;
    {
        const bool branch_taken_0x1c0ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0EC8u;
        // 0x1c0ecc: 0xa464054a  sh          $a0, 0x54A($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1c0eccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ec8) {
            ctx->pc = 0x1C0ED4u;
            goto label_1c0ed4;
        }
    }
label_1c0ed0:
    // 0x1c0ed0: 0xa470054a  sh          $s0, 0x54A($v1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 16), 0x1c0ed0u);
label_1c0ed4:
    // 0x1c0ed4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0EDCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0edcu)) {
        return;
    }
label_1c0edc:
    // 0x1c0edc: 0xac4005f4  sw          $zero, 0x5F4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1524), GPR_U32(ctx, 0), 0x1c0edcu);
    // 0x1c0ee0: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C0EE8u);
    // 0x1c0ee4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c0ee8u)) {
        return;
    }
    ctx->pc = 0x1C0EE8u;
label_1c0ee8:
    // 0x1c0ee8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c0ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c0eec: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c0ee8) {
            ctx->pc = 0x1C0F04u;
            goto label_1c0f04;
        }
    }
    // 0x1c0ef0: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ef4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c0ef8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c0ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0efc: 0x100002b4  b           . + 4 + (0x2B4 << 2)
    {
        const bool branch_taken_0x1c0efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c0f00: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c0efc) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c0f04:
    // 0x1c0f04: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f08: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c0f0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c0f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f10: 0x100002af  b           . + 4 + (0x2AF << 2)
    {
        const bool branch_taken_0x1c0f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c0f14: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c0f10) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c0f18:
    // 0x1c0f18: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0F20u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0f20u)) {
        return;
    }
label_1c0f20:
    // 0x1c0f20: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0F28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F20u;
    // 0x1c0f24: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c0f24u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0f28u)) {
        return;
    }
label_1c0f28:
    // 0x1c0f28: 0x84430548  lh          $v1, 0x548($v0)
    ctx->pc = 0x1c0f28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0f28u));
    // 0x1c0f2c: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c0f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        // 0x1c0f30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c0f2c) {
            ctx->pc = 0x1C0F3Cu;
            goto label_1c0f3c;
        }
    }
    // 0x1c0f34: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C0F3Cu);
    // 0x1c0f38: 0x240501f4  addiu       $a1, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c0f3cu)) {
        return;
    }
label_1c0f3c:
    // 0x1c0f3c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0F44u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0f44u)) {
        return;
    }
label_1c0f44:
    // 0x1c0f44: 0x84510548  lh          $s1, 0x548($v0)
    SET_GPR_S32(ctx, 17, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0f44u));
    // 0x1c0f48: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1c0f4c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0f50: 0x44910800  mtc1        $s1, $f1
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0f54: 0x0  nop
    // NOP
    // 0x1c0f58: 0x46800860  cvt.s.w     $f1, $f1
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c0f5c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c0f60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c0f64: 0x44110000  mfc1        $s1, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1c0f68: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0F70u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0f70u)) {
        return;
    }
label_1c0f70:
    // 0x1c0f70: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0F78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F70u;
    // 0x1c0f74: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c0f74u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0f78u)) {
        return;
    }
label_1c0f78:
    // 0x1c0f78: 0x84430548  lh          $v1, 0x548($v0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0f78u));
    // 0x1c0f7c: 0x2118021  addu        $s0, $s0, $s1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c0f80: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x1c0f80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c0f84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c0f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0f84) {
            ctx->pc = 0x1C0F98u;
            goto label_1c0f98;
        }
    }
    // 0x1c0f8c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0F94u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0f94u)) {
        return;
    }
label_1c0f94:
    // 0x1c0f94: 0x84500548  lh          $s0, 0x548($v0)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c0f94u));
label_1c0f98:
    // 0x1c0f98: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0FA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0fa0u)) {
        return;
    }
label_1c0fa0:
    // 0x1c0fa0: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fa4: 0x84620548  lh          $v0, 0x548($v1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c0fa4u));
    // 0x1c0fa8: 0x202102a  slt         $v0, $s0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c0fac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0FACu;
    {
        const bool branch_taken_0x1c0fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0FACu;
        // 0x1c0fb0: 0x94640548  lhu         $a0, 0x548($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c0fb0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0fac) {
            ctx->pc = 0x1C0FBCu;
            goto label_1c0fbc;
        }
    }
    // 0x1c0fb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C0FB4u;
    {
        const bool branch_taken_0x1c0fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0FB4u;
        // 0x1c0fb8: 0xa464054a  sh          $a0, 0x54A($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1c0fb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0fb4) {
            ctx->pc = 0x1C0FC0u;
            goto label_1c0fc0;
        }
    }
label_1c0fbc:
    // 0x1c0fbc: 0xa470054a  sh          $s0, 0x54A($v1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 16), 0x1c0fbcu);
label_1c0fc0:
    // 0x1c0fc0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C0FC8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c0fc8u)) {
        return;
    }
label_1c0fc8:
    // 0x1c0fc8: 0xac4005f4  sw          $zero, 0x5F4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1524), GPR_U32(ctx, 0), 0x1c0fc8u);
    // 0x1c0fcc: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C0FD4u);
    // 0x1c0fd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c0fd4u)) {
        return;
    }
    ctx->pc = 0x1C0FD4u;
label_1c0fd4:
    // 0x1c0fd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c0fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c0fd8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c0fd4) {
            ctx->pc = 0x1C0FF0u;
            goto label_1c0ff0;
        }
    }
    // 0x1c0fdc: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fe0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c0fe4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c0fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0fe8: 0x10000279  b           . + 4 + (0x279 << 2)
    {
        const bool branch_taken_0x1c0fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c0fec: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c0fe8) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c0ff0:
    // 0x1c0ff0: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ff4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c0ff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c0ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ffc: 0x10000274  b           . + 4 + (0x274 << 2)
    {
        const bool branch_taken_0x1c0ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1000: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c0ffc) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1004:
    // 0x1c1004: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C100Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c100cu)) {
        return;
    }
label_1c100c:
    // 0x1c100c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1014u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C100Cu;
    // 0x1c1010: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c1010u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1014u)) {
        return;
    }
label_1c1014:
    // 0x1c1014: 0x84430548  lh          $v1, 0x548($v0)
    ctx->pc = 0x1c1014u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1014u));
    // 0x1c1018: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c1018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        // 0x1c101c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c1018) {
            ctx->pc = 0x1C1028u;
            goto label_1c1028;
        }
    }
    // 0x1c1020: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1028u);
    // 0x1c1024: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1028u)) {
        return;
    }
label_1c1028:
    // 0x1c1028: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1030u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1030u)) {
        return;
    }
label_1c1030:
    // 0x1c1030: 0x84510548  lh          $s1, 0x548($v0)
    SET_GPR_S32(ctx, 17, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1030u));
    // 0x1c1034: 0x3c013e99  lui         $at, 0x3E99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x1c1038: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1c103c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1040: 0x44910800  mtc1        $s1, $f1
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1044: 0x0  nop
    // NOP
    // 0x1c1048: 0x46800860  cvt.s.w     $f1, $f1
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c104c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c1050: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c1054: 0x44110000  mfc1        $s1, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1c1058: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1060u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1060u)) {
        return;
    }
label_1c1060:
    // 0x1c1060: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1068u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1060u;
    // 0x1c1064: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c1064u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1068u)) {
        return;
    }
label_1c1068:
    // 0x1c1068: 0x84430548  lh          $v1, 0x548($v0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1068u));
    // 0x1c106c: 0x2118021  addu        $s0, $s0, $s1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c1070: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x1c1070u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c1074: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c1074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1074) {
            ctx->pc = 0x1C1088u;
            goto label_1c1088;
        }
    }
    // 0x1c107c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1084u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1084u)) {
        return;
    }
label_1c1084:
    // 0x1c1084: 0x84500548  lh          $s0, 0x548($v0)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1084u));
label_1c1088:
    // 0x1c1088: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1090u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1090u)) {
        return;
    }
label_1c1090:
    // 0x1c1090: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1094: 0x84620548  lh          $v0, 0x548($v1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c1094u));
    // 0x1c1098: 0x202102a  slt         $v0, $s0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c109c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C109Cu;
    {
        const bool branch_taken_0x1c109c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C10A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C109Cu;
        // 0x1c10a0: 0x94640548  lhu         $a0, 0x548($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c10a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c109c) {
            ctx->pc = 0x1C10ACu;
            goto label_1c10ac;
        }
    }
    // 0x1c10a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C10A4u;
    {
        const bool branch_taken_0x1c10a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C10A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C10A4u;
        // 0x1c10a8: 0xa464054a  sh          $a0, 0x54A($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1c10a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c10a4) {
            ctx->pc = 0x1C10B0u;
            goto label_1c10b0;
        }
    }
label_1c10ac:
    // 0x1c10ac: 0xa470054a  sh          $s0, 0x54A($v1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 16), 0x1c10acu);
label_1c10b0:
    // 0x1c10b0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C10B8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c10b8u)) {
        return;
    }
label_1c10b8:
    // 0x1c10b8: 0xac4005f4  sw          $zero, 0x5F4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1524), GPR_U32(ctx, 0), 0x1c10b8u);
    // 0x1c10bc: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C10C4u);
    // 0x1c10c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c10c4u)) {
        return;
    }
    ctx->pc = 0x1C10C4u;
label_1c10c4:
    // 0x1c10c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c10c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c10c8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c10c4) {
            ctx->pc = 0x1C10E0u;
            goto label_1c10e0;
        }
    }
    // 0x1c10cc: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10d0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c10d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c10d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c10d8: 0x1000023d  b           . + 4 + (0x23D << 2)
    {
        const bool branch_taken_0x1c10d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c10dc: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c10d8) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c10e0:
    // 0x1c10e0: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10e4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c10e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c10e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10ec: 0x10000238  b           . + 4 + (0x238 << 2)
    {
        const bool branch_taken_0x1c10ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c10f0: 0x240600d2  addiu       $a2, $zero, 0xD2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
        if (branch_taken_0x1c10ec) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c10f4:
    // 0x1c10f4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C10FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c10fcu)) {
        return;
    }
label_1c10fc:
    // 0x1c10fc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1104u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C10FCu;
    // 0x1c1100: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c1100u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1104u)) {
        return;
    }
label_1c1104:
    // 0x1c1104: 0x84430548  lh          $v1, 0x548($v0)
    ctx->pc = 0x1c1104u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1104u));
    // 0x1c1108: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c1108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        // 0x1c110c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c1108) {
            ctx->pc = 0x1C1118u;
            goto label_1c1118;
        }
    }
    // 0x1c1110: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1118u);
    // 0x1c1114: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1118u)) {
        return;
    }
label_1c1118:
    // 0x1c1118: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1120u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1120u)) {
        return;
    }
label_1c1120:
    // 0x1c1120: 0x84510548  lh          $s1, 0x548($v0)
    SET_GPR_S32(ctx, 17, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1120u));
    // 0x1c1124: 0x3c013e4c  lui         $at, 0x3E4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1c1128: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1c112c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1130: 0x44910800  mtc1        $s1, $f1
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1134: 0x0  nop
    // NOP
    // 0x1c1138: 0x46800860  cvt.s.w     $f1, $f1
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c113c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c1140: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c1144: 0x44110000  mfc1        $s1, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1c1148: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1150u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1150u)) {
        return;
    }
label_1c1150:
    // 0x1c1150: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1158u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1150u;
    // 0x1c1154: 0x8450054a  lh          $s0, 0x54A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1c1154u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1158u)) {
        return;
    }
label_1c1158:
    // 0x1c1158: 0x84430548  lh          $v1, 0x548($v0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1158u));
    // 0x1c115c: 0x2118021  addu        $s0, $s0, $s1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c1160: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x1c1160u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c1164: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c1164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1164) {
            ctx->pc = 0x1C1178u;
            goto label_1c1178;
        }
    }
    // 0x1c116c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1174u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1174u)) {
        return;
    }
label_1c1174:
    // 0x1c1174: 0x84500548  lh          $s0, 0x548($v0)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1352), 0x1c1174u));
label_1c1178:
    // 0x1c1178: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C1180u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c1180u)) {
        return;
    }
label_1c1180:
    // 0x1c1180: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1184: 0x84620548  lh          $v0, 0x548($v1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c1184u));
    // 0x1c1188: 0x202102a  slt         $v0, $s0, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c118c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C118Cu;
    {
        const bool branch_taken_0x1c118c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C118Cu;
        // 0x1c1190: 0x94640548  lhu         $a0, 0x548($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 1352), 0x1c1190u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c118c) {
            ctx->pc = 0x1C119Cu;
            goto label_1c119c;
        }
    }
    // 0x1c1194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1194u;
    {
        const bool branch_taken_0x1c1194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1194u;
        // 0x1c1198: 0xa464054a  sh          $a0, 0x54A($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1c1198u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1194) {
            ctx->pc = 0x1C11A0u;
            goto label_1c11a0;
        }
    }
label_1c119c:
    // 0x1c119c: 0xa470054a  sh          $s0, 0x54A($v1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 1354), (uint16_t)GPR_U32(ctx, 16), 0x1c119cu);
label_1c11a0:
    // 0x1c11a0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1C11A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1c11a8u)) {
        return;
    }
label_1c11a8:
    // 0x1c11a8: 0xac4005f4  sw          $zero, 0x5F4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 1524), GPR_U32(ctx, 0), 0x1c11a8u);
    // 0x1c11ac: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C11B4u);
    // 0x1c11b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c11b4u)) {
        return;
    }
    ctx->pc = 0x1C11B4u;
label_1c11b4:
    // 0x1c11b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c11b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c11b8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c11b4) {
            ctx->pc = 0x1C11D0u;
            goto label_1c11d0;
        }
    }
    // 0x1c11bc: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11c0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c11c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c11c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c11c8: 0x10000201  b           . + 4 + (0x201 << 2)
    {
        const bool branch_taken_0x1c11c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c11cc: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c11c8) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c11d0:
    // 0x1c11d0: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11d4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c11d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c11d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11dc: 0x100001fc  b           . + 4 + (0x1FC << 2)
    {
        const bool branch_taken_0x1c11dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c11e0: 0x240600d3  addiu       $a2, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        if (branch_taken_0x1c11dc) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c11e4:
    // 0x1c11e4: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1c11e8: 0x24519b70  addiu       $s1, $v0, -0x6490
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    // 0x1c11ec: 0xc07eaec  jal         func_1FABB0
    SET_GPR_U32(ctx, 31, 0x1C11F4u);
    // 0x1c11f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItemNum_0x1fabb0, 0x1fabb0u, 0x1c11f4u)) {
        return;
    }
label_1c11f4:
    // 0x1c11f4: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11f8: 0xc07ebb8  jal         func_1FAEE0
    SET_GPR_U32(ctx, 31, 0x1C1200u);
    // 0x1c11fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getReelItem_0x1faee0, 0x1faee0u, 0x1c1200u)) {
        return;
    }
label_1c1200:
    // 0x1c1200: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1c1200u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c1204: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c1204 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1204) {
            // 0x1c1208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C121Cu;
            goto label_1c121c;
        }
    }
    // 0x1c120c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1210: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1218u);
    // 0x1c1214: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1218u)) {
        return;
    }
label_1c1218:
    // 0x1c1218: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c121c:
    // 0x1c121c: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1C1224u);
    // 0x1c1220: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1c1224u)) {
        return;
    }
label_1c1224:
    // 0x1c1224: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C122Cu);
    // 0x1c1228: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c122cu)) {
        return;
    }
    ctx->pc = 0x1C122Cu;
label_1c122c:
    // 0x1c122c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c122c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1230: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c122c) {
            ctx->pc = 0x1C1248u;
            goto label_1c1248;
        }
    }
    // 0x1c1234: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1238: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c123c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c123cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1240: 0x100001e3  b           . + 4 + (0x1E3 << 2)
    {
        const bool branch_taken_0x1c1240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1244: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1240) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1248:
    // 0x1c1248: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c124c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1254: 0x100001de  b           . + 4 + (0x1DE << 2)
    {
        const bool branch_taken_0x1c1254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1258: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        if (branch_taken_0x1c1254) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c125c:
    // 0x1c125c: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1c1260: 0x24519b70  addiu       $s1, $v0, -0x6490
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    // 0x1c1264: 0xc07eaec  jal         func_1FABB0
    SET_GPR_U32(ctx, 31, 0x1C126Cu);
    // 0x1c1268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItemNum_0x1fabb0, 0x1fabb0u, 0x1c126cu)) {
        return;
    }
label_1c126c:
    // 0x1c126c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1270: 0xc07ebb8  jal         func_1FAEE0
    SET_GPR_U32(ctx, 31, 0x1C1278u);
    // 0x1c1274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getReelItem_0x1faee0, 0x1faee0u, 0x1c1278u)) {
        return;
    }
label_1c1278:
    // 0x1c1278: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1c1278u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c127c: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c127c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c127c) {
            // 0x1c1280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C1294u;
            goto label_1c1294;
        }
    }
    // 0x1c1284: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1288: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1290u);
    // 0x1c128c: 0x240502bc  addiu       $a1, $zero, 0x2BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1290u)) {
        return;
    }
label_1c1290:
    // 0x1c1290: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1294:
    // 0x1c1294: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1C129Cu);
    // 0x1c1298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1c129cu)) {
        return;
    }
label_1c129c:
    // 0x1c129c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12a0: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1C12A8u);
    // 0x1c12a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1c12a8u)) {
        return;
    }
label_1c12a8:
    // 0x1c12a8: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C12B0u);
    // 0x1c12ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c12b0u)) {
        return;
    }
    ctx->pc = 0x1C12B0u;
label_1c12b0:
    // 0x1c12b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c12b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c12b4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c12b0) {
            ctx->pc = 0x1C12CCu;
            goto label_1c12cc;
        }
    }
    // 0x1c12b8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12bc: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c12c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c12c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c12c4: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    {
        const bool branch_taken_0x1c12c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c12c8: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c12c4) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c12cc:
    // 0x1c12cc: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12d0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c12d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c12d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12d8: 0x100001bd  b           . + 4 + (0x1BD << 2)
    {
        const bool branch_taken_0x1c12d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c12dc: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c12d8) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c12e0:
    // 0x1c12e0: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1c12e4: 0x24519b70  addiu       $s1, $v0, -0x6490
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    // 0x1c12e8: 0xc07eaec  jal         func_1FABB0
    SET_GPR_U32(ctx, 31, 0x1C12F0u);
    // 0x1c12ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItemNum_0x1fabb0, 0x1fabb0u, 0x1c12f0u)) {
        return;
    }
label_1c12f0:
    // 0x1c12f0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12f4: 0xc07ebb8  jal         func_1FAEE0
    SET_GPR_U32(ctx, 31, 0x1C12FCu);
    // 0x1c12f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getReelItem_0x1faee0, 0x1faee0u, 0x1c12fcu)) {
        return;
    }
label_1c12fc:
    // 0x1c12fc: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1c12fcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c1300: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c1300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1300) {
            // 0x1c1304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C1318u;
            goto label_1c1318;
        }
    }
    // 0x1c1308: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c130c: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1314u);
    // 0x1c1310: 0x240505dc  addiu       $a1, $zero, 0x5DC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1500));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1314u)) {
        return;
    }
label_1c1314:
    // 0x1c1314: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1318:
    // 0x1c1318: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1C1320u);
    // 0x1c131c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1c1320u)) {
        return;
    }
label_1c1320:
    // 0x1c1320: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1324: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1C132Cu);
    // 0x1c1328: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1c132cu)) {
        return;
    }
label_1c132c:
    // 0x1c132c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1330: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1C1338u);
    // 0x1c1334: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1c1338u)) {
        return;
    }
label_1c1338:
    // 0x1c1338: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1340u);
    // 0x1c133c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1340u)) {
        return;
    }
    ctx->pc = 0x1C1340u;
label_1c1340:
    // 0x1c1340: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1344: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1340) {
            ctx->pc = 0x1C135Cu;
            goto label_1c135c;
        }
    }
    // 0x1c1348: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c134c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1350: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1354: 0x1000019e  b           . + 4 + (0x19E << 2)
    {
        const bool branch_taken_0x1c1354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1358: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1354) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c135c:
    // 0x1c135c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1360: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1368: 0x10000199  b           . + 4 + (0x199 << 2)
    {
        const bool branch_taken_0x1c1368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c136c: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c1368) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1370:
    // 0x1c1370: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x1c1374: 0x2450b000  addiu       $s0, $v0, -0x5000
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946816));
    // 0x1c1378: 0xc441b000  lwc1        $f1, -0x5000($v0)
    { uint32_t bits = FAST_READ32(0x5CB000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c137c: 0xc6000004  lwc1        $f0, 0x4($s0)
    { uint32_t bits = FAST_READ32(0x5CB004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1380: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1384: 0x0  nop
    ctx->pc = 0x1c1384u;
    // NOP
    // 0x1c1388: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c1388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1388) {
            ctx->pc = 0x1C139Cu;
            goto label_1c139c;
        }
    }
    // 0x1c1390: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1394: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C139Cu);
    // 0x1c1398: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c139cu)) {
        return;
    }
label_1c139c:
    // 0x1c139c: 0x3c0142f0  lui         $at, 0x42F0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x1c13a0: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c13a4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13a8: 0xc0aa65e  jal         func_2A9978
    SET_GPR_U32(ctx, 31, 0x1C13B0u);
    // 0x1c13ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_AddHeatGage_0x2a9978, 0x2a9978u, 0x1c13b0u)) {
        return;
    }
label_1c13b0:
    // 0x1c13b0: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C13B8u);
    // 0x1c13b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c13b8u)) {
        return;
    }
    ctx->pc = 0x1C13B8u;
label_1c13b8:
    // 0x1c13b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c13b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c13bc: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c13b8) {
            ctx->pc = 0x1C13D4u;
            goto label_1c13d4;
        }
    }
    // 0x1c13c0: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13c4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c13c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c13c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c13cc: 0x10000180  b           . + 4 + (0x180 << 2)
    {
        const bool branch_taken_0x1c13cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c13d0: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c13cc) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c13d4:
    // 0x1c13d4: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13d8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c13dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c13dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13e0: 0x1000017b  b           . + 4 + (0x17B << 2)
    {
        const bool branch_taken_0x1c13e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c13e4: 0x240600de  addiu       $a2, $zero, 0xDE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
        if (branch_taken_0x1c13e0) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c13e8:
    // 0x1c13e8: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c13ec: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c13f0: 0xc07ea5a  jal         func_1FA968
    SET_GPR_U32(ctx, 31, 0x1C13F8u);
    // 0x1c13f4: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addKeyCardNum_0x1fa968, 0x1fa968u, 0x1c13f8u)) {
        return;
    }
label_1c13f8:
    // 0x1c13f8: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1400u);
    // 0x1c13fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1400u)) {
        return;
    }
    ctx->pc = 0x1C1400u;
label_1c1400:
    // 0x1c1400: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1404: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1400) {
            ctx->pc = 0x1C141Cu;
            goto label_1c141c;
        }
    }
    // 0x1c1408: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c140c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1410: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1414: 0x1000016e  b           . + 4 + (0x16E << 2)
    {
        const bool branch_taken_0x1c1414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1418: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1414) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c141c:
    // 0x1c141c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1420: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1428: 0x10000169  b           . + 4 + (0x169 << 2)
    {
        const bool branch_taken_0x1c1428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c142c: 0x240600d3  addiu       $a2, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        if (branch_taken_0x1c1428) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1430:
    // 0x1c1430: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c1434: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1438: 0xc07ea86  jal         func_1FAA18
    SET_GPR_U32(ctx, 31, 0x1C1440u);
    // 0x1c143c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addKeyNum_0x1faa18, 0x1faa18u, 0x1c1440u)) {
        return;
    }
label_1c1440:
    // 0x1c1440: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1448u);
    // 0x1c1444: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1448u)) {
        return;
    }
    ctx->pc = 0x1C1448u;
label_1c1448:
    // 0x1c1448: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c144c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1448) {
            ctx->pc = 0x1C1464u;
            goto label_1c1464;
        }
    }
    // 0x1c1450: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1454: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1458: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c145c: 0x1000015c  b           . + 4 + (0x15C << 2)
    {
        const bool branch_taken_0x1c145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1460: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c145c) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1464:
    // 0x1c1464: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1468: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c146c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c146cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1470: 0x10000157  b           . + 4 + (0x157 << 2)
    {
        const bool branch_taken_0x1c1470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1474: 0x240600d3  addiu       $a2, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        if (branch_taken_0x1c1470) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1478:
    // 0x1c1478: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c147c: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1484u);
    // 0x1c1480: 0x24050bb8  addiu       $a1, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1484u)) {
        return;
    }
label_1c1484:
    // 0x1c1484: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C148Cu);
    // 0x1c1488: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c148cu)) {
        return;
    }
    ctx->pc = 0x1C148Cu;
label_1c148c:
    // 0x1c148c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1490: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c148c) {
            ctx->pc = 0x1C14A8u;
            goto label_1c14a8;
        }
    }
    // 0x1c1494: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1498: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c149c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c149cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c14a0: 0x1000014b  b           . + 4 + (0x14B << 2)
    {
        const bool branch_taken_0x1c14a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c14a4: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c14a0) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c14a8:
    // 0x1c14a8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14ac: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c14b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c14b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14b4: 0x10000146  b           . + 4 + (0x146 << 2)
    {
        const bool branch_taken_0x1c14b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c14b8: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c14b4) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c14bc:
    // 0x1c14bc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14c0: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C14C8u);
    // 0x1c14c4: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c14c8u)) {
        return;
    }
label_1c14c8:
    // 0x1c14c8: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C14D0u);
    // 0x1c14cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c14d0u)) {
        return;
    }
    ctx->pc = 0x1C14D0u;
label_1c14d0:
    // 0x1c14d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c14d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c14d4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c14d0) {
            ctx->pc = 0x1C14ECu;
            goto label_1c14ec;
        }
    }
    // 0x1c14d8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14dc: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c14e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c14e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c14e4: 0x1000013a  b           . + 4 + (0x13A << 2)
    {
        const bool branch_taken_0x1c14e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c14e8: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c14e4) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c14ec:
    // 0x1c14ec: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14f0: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c14f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c14f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14f8: 0x10000135  b           . + 4 + (0x135 << 2)
    {
        const bool branch_taken_0x1c14f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c14fc: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c14f8) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1500:
    // 0x1c1500: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1504: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C150Cu);
    // 0x1c1508: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c150cu)) {
        return;
    }
label_1c150c:
    // 0x1c150c: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1514u);
    // 0x1c1510: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1514u)) {
        return;
    }
    ctx->pc = 0x1C1514u;
label_1c1514:
    // 0x1c1514: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1518: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1514) {
            ctx->pc = 0x1C1530u;
            goto label_1c1530;
        }
    }
    // 0x1c151c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1520: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1524: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1528: 0x10000129  b           . + 4 + (0x129 << 2)
    {
        const bool branch_taken_0x1c1528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c152c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1528) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1530:
    // 0x1c1530: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1534: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1538: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c153c: 0x10000124  b           . + 4 + (0x124 << 2)
    {
        const bool branch_taken_0x1c153c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1540: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c153c) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1544:
    // 0x1c1544: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1548: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1550u);
    // 0x1c154c: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1550u)) {
        return;
    }
label_1c1550:
    // 0x1c1550: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1558u);
    // 0x1c1554: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1558u)) {
        return;
    }
    ctx->pc = 0x1C1558u;
label_1c1558:
    // 0x1c1558: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c155c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1558) {
            ctx->pc = 0x1C1574u;
            goto label_1c1574;
        }
    }
    // 0x1c1560: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1564: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1568: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c156c: 0x10000118  b           . + 4 + (0x118 << 2)
    {
        const bool branch_taken_0x1c156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1570: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c156c) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1574:
    // 0x1c1574: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1578: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c157c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c157cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1580: 0x10000113  b           . + 4 + (0x113 << 2)
    {
        const bool branch_taken_0x1c1580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1584: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c1580) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1588:
    // 0x1c1588: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c158c: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C1594u);
    // 0x1c1590: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c1594u)) {
        return;
    }
label_1c1594:
    // 0x1c1594: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C159Cu);
    // 0x1c1598: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c159cu)) {
        return;
    }
    ctx->pc = 0x1C159Cu;
label_1c159c:
    // 0x1c159c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c159c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c15a0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c159c) {
            ctx->pc = 0x1C15B8u;
            goto label_1c15b8;
        }
    }
    // 0x1c15a4: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15a8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c15ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c15acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c15b0: 0x10000107  b           . + 4 + (0x107 << 2)
    {
        const bool branch_taken_0x1c15b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c15b4: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c15b0) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c15b8:
    // 0x1c15b8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15bc: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c15c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c15c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15c4: 0x10000102  b           . + 4 + (0x102 << 2)
    {
        const bool branch_taken_0x1c15c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c15c8: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        if (branch_taken_0x1c15c4) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c15cc:
    // 0x1c15cc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15d0: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C15D8u);
    // 0x1c15d4: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c15d8u)) {
        return;
    }
label_1c15d8:
    // 0x1c15d8: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C15E0u);
    // 0x1c15dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c15e0u)) {
        return;
    }
    ctx->pc = 0x1C15E0u;
label_1c15e0:
    // 0x1c15e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c15e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c15e4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c15e0) {
            ctx->pc = 0x1C15FCu;
            goto label_1c15fc;
        }
    }
    // 0x1c15e8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15ec: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c15f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c15f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c15f4: 0x100000f6  b           . + 4 + (0xF6 << 2)
    {
        const bool branch_taken_0x1c15f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c15f8: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c15f4) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c15fc:
    // 0x1c15fc: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1600: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1608: 0x100000f1  b           . + 4 + (0xF1 << 2)
    {
        const bool branch_taken_0x1c1608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c160c: 0x240600de  addiu       $a2, $zero, 0xDE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
        if (branch_taken_0x1c1608) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1610:
    // 0x1c1610: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1614: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C161Cu);
    // 0x1c1618: 0x240507d0  addiu       $a1, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c161cu)) {
        return;
    }
label_1c161c:
    // 0x1c161c: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1624u);
    // 0x1c1620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1624u)) {
        return;
    }
    ctx->pc = 0x1C1624u;
label_1c1624:
    // 0x1c1624: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1628: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1624) {
            ctx->pc = 0x1C1640u;
            goto label_1c1640;
        }
    }
    // 0x1c162c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1630: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1634: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1638: 0x100000e5  b           . + 4 + (0xE5 << 2)
    {
        const bool branch_taken_0x1c1638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c163c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1638) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1640:
    // 0x1c1640: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1644: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c164c: 0x100000e0  b           . + 4 + (0xE0 << 2)
    {
        const bool branch_taken_0x1c164c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1650: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c164c) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1654:
    // 0x1c1654: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c1658: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c165c: 0x24849b70  addiu       $a0, $a0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    // 0x1c1660: 0xc07eaac  jal         func_1FAAB0
    SET_GPR_U32(ctx, 31, 0x1C1668u);
    // 0x1c1664: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addUpgradeLv_0x1faab0, 0x1faab0u, 0x1c1668u)) {
        return;
    }
label_1c1668:
    // 0x1c1668: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1670u);
    // 0x1c166c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1670u)) {
        return;
    }
    ctx->pc = 0x1C1670u;
label_1c1670:
    // 0x1c1670: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1674: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1670) {
            ctx->pc = 0x1C168Cu;
            goto label_1c168c;
        }
    }
    // 0x1c1678: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c167c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1680: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1684: 0x100000d2  b           . + 4 + (0xD2 << 2)
    {
        const bool branch_taken_0x1c1684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1688: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1684) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c168c:
    // 0x1c168c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1690: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1698: 0x100000cd  b           . + 4 + (0xCD << 2)
    {
        const bool branch_taken_0x1c1698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c169c: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c1698) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c16a0:
    // 0x1c16a0: 0xc04b1c2  jal         func_12C708
    SET_GPR_U32(ctx, 31, 0x1C16A8u);
    // 0x1c16a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C708_0x12c708, 0x12c708u, 0x1c16a8u)) {
        return;
    }
label_1c16a8:
    // 0x1c16a8: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C16B0u);
    // 0x1c16ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c16b0u)) {
        return;
    }
    ctx->pc = 0x1C16B0u;
label_1c16b0:
    // 0x1c16b0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c16b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c16b4: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c16b0) {
            ctx->pc = 0x1C16E4u;
            goto label_1c16e4;
        }
    }
    // 0x1c16b8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16bc: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1c16c0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c16c4: 0x240600c8  addiu       $a2, $zero, 0xC8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1c16c8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16cc: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16d0: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16d4: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C16DCu);
    // 0x1c16d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c16dcu)) {
        return;
    }
    ctx->pc = 0x1C16DCu;
label_1c16dc:
    // 0x1c16dc: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1c16dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c16e0: 0x2604ee00  addiu       $a0, $s0, -0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
        if (branch_taken_0x1c16dc) {
            ctx->pc = 0x1C170Cu;
            goto label_1c170c;
        }
    }
label_1c16e4:
    // 0x1c16e4: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16e8: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1c16ec: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16f0: 0x240600df  addiu       $a2, $zero, 0xDF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x1c16f4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16f8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16fc: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1700: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C1708u);
    // 0x1c1704: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c1708u)) {
        return;
    }
label_1c1708:
    // 0x1c1708: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
label_1c170c:
    // 0x1c170c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c170cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1710: 0x100000ae  b           . + 4 + (0xAE << 2)
    {
        const bool branch_taken_0x1c1710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1714: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        if (branch_taken_0x1c1710) {
            ctx->pc = 0x1C19CCu;
            goto label_1c19cc;
        }
    }
label_1c1718:
    // 0x1c1718: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1720u);
    // 0x1c171c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1720u)) {
        return;
    }
    ctx->pc = 0x1C1720u;
label_1c1720:
    // 0x1c1720: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1724: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1720) {
            ctx->pc = 0x1C173Cu;
            goto label_1c173c;
        }
    }
    // 0x1c1728: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c172c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1730: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1734: 0x100000a6  b           . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x1c1734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1738: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1734) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c173c:
    // 0x1c173c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1740: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1748: 0x100000a1  b           . + 4 + (0xA1 << 2)
    {
        const bool branch_taken_0x1c1748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c174c: 0x240600d3  addiu       $a2, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        if (branch_taken_0x1c1748) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1750:
    // 0x1c1750: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1754: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C175Cu);
    // 0x1c1758: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c175cu)) {
        return;
    }
label_1c175c:
    // 0x1c175c: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C1764u);
    // 0x1c1760: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c1764u)) {
        return;
    }
    ctx->pc = 0x1C1764u;
label_1c1764:
    // 0x1c1764: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c1764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1768: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1764) {
            ctx->pc = 0x1C1780u;
            goto label_1c1780;
        }
    }
    // 0x1c176c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1770: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1774: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c1774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1778: 0x10000095  b           . + 4 + (0x95 << 2)
    {
        const bool branch_taken_0x1c1778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c177c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1778) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1780:
    // 0x1c1780: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1784: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c178c: 0x10000090  b           . + 4 + (0x90 << 2)
    {
        const bool branch_taken_0x1c178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1790: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        if (branch_taken_0x1c178c) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1794:
    // 0x1c1794: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1798: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C17A0u);
    // 0x1c179c: 0x240501f4  addiu       $a1, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c17a0u)) {
        return;
    }
label_1c17a0:
    // 0x1c17a0: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C17A8u);
    // 0x1c17a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c17a8u)) {
        return;
    }
    ctx->pc = 0x1C17A8u;
label_1c17a8:
    // 0x1c17a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c17a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c17ac: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c17a8) {
            ctx->pc = 0x1C17C4u;
            goto label_1c17c4;
        }
    }
    // 0x1c17b0: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17b4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c17b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c17b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c17bc: 0x10000084  b           . + 4 + (0x84 << 2)
    {
        const bool branch_taken_0x1c17bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c17c0: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c17bc) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c17c4:
    // 0x1c17c4: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17c8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c17cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c17ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17d0: 0x1000007f  b           . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x1c17d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c17d4: 0x240600de  addiu       $a2, $zero, 0xDE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
        if (branch_taken_0x1c17d0) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c17d8:
    // 0x1c17d8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17dc: 0xc070902  jal         func_1C2408
    SET_GPR_U32(ctx, 31, 0x1C17E4u);
    // 0x1c17e0: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2408_0x1c2408, 0x1c2408u, 0x1c17e4u)) {
        return;
    }
label_1c17e4:
    // 0x1c17e4: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C17ECu);
    // 0x1c17e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c17ecu)) {
        return;
    }
    ctx->pc = 0x1C17ECu;
label_1c17ec:
    // 0x1c17ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c17ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c17f0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c17ec) {
            ctx->pc = 0x1C1808u;
            goto label_1c1808;
        }
    }
    // 0x1c17f4: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17f8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c17fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c17fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1800: 0x10000073  b           . + 4 + (0x73 << 2)
    {
        const bool branch_taken_0x1c1800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1804: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1800) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1808:
    // 0x1c1808: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c180c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1814: 0x1000006e  b           . + 4 + (0x6E << 2)
    {
        const bool branch_taken_0x1c1814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1818: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        if (branch_taken_0x1c1814) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c181c:
    // 0x1c181c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1c1820: 0x3c050800  lui         $a1, 0x800
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
    // 0x1c1824: 0x24427a24  addiu       $v0, $v0, 0x7A24
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31268));
    // 0x1c1828: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c182c: 0x8c430004  lw          $v1, 0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A28u));
    // 0x1c1830: 0x651825  or          $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1c1834: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C183Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1834u;
    // 0x1c1838: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3), 0x1c1838u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c183cu)) {
        return;
    }
    ctx->pc = 0x1C183Cu;
label_1c183c:
    // 0x1c183c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c183c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1840: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c183c) {
            ctx->pc = 0x1C1858u;
            goto label_1c1858;
        }
    }
    // 0x1c1844: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1848: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c184c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c184cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1850: 0x1000005f  b           . + 4 + (0x5F << 2)
    {
        const bool branch_taken_0x1c1850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1854: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1850) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1858:
    // 0x1c1858: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c185c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1864: 0x1000005a  b           . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x1c1864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1868: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c1864) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c186c:
    // 0x1c186c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1c1870: 0x3c050400  lui         $a1, 0x400
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    // 0x1c1874: 0x24427a24  addiu       $v0, $v0, 0x7A24
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31268));
    // 0x1c1878: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c187c: 0x8c430004  lw          $v1, 0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A28u));
    // 0x1c1880: 0x651825  or          $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1c1884: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C188Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1884u;
    // 0x1c1888: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3), 0x1c1888u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c188cu)) {
        return;
    }
    ctx->pc = 0x1C188Cu;
label_1c188c:
    // 0x1c188c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c188c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1890: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c188c) {
            ctx->pc = 0x1C18A8u;
            goto label_1c18a8;
        }
    }
    // 0x1c1894: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1898: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c189c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c189cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c18a0: 0x1000004b  b           . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x1c18a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c18a4: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c18a0) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c18a8:
    // 0x1c18a8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18ac: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c18b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c18b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18b4: 0x10000046  b           . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x1c18b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c18b8: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c18b4) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c18bc:
    // 0x1c18bc: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1c18c0: 0x3c050200  lui         $a1, 0x200
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)512 << 16));
    // 0x1c18c4: 0x24427a24  addiu       $v0, $v0, 0x7A24
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31268));
    // 0x1c18c8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18cc: 0x8c430004  lw          $v1, 0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A28u));
    // 0x1c18d0: 0x651825  or          $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1c18d4: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C18DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18D4u;
    // 0x1c18d8: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3), 0x1c18d8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c18dcu)) {
        return;
    }
    ctx->pc = 0x1C18DCu;
label_1c18dc:
    // 0x1c18dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c18dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c18e0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c18dc) {
            ctx->pc = 0x1C18F8u;
            goto label_1c18f8;
        }
    }
    // 0x1c18e4: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18e8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c18ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c18ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c18f0: 0x10000037  b           . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x1c18f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c18f4: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c18f0) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c18f8:
    // 0x1c18f8: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18fc: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1904: 0x10000032  b           . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x1c1904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1908: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c1904) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c190c:
    // 0x1c190c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1c1910: 0x3c050100  lui         $a1, 0x100
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x1c1914: 0x24427a24  addiu       $v0, $v0, 0x7A24
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31268));
    // 0x1c1918: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c191c: 0x8c430004  lw          $v1, 0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A28u));
    // 0x1c1920: 0x651825  or          $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1c1924: 0xc04b14c  jal         func_12C530
    SET_GPR_U32(ctx, 31, 0x1C192Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1924u;
    // 0x1c1928: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3), 0x1c1928u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_1000_12C530_0x12c530, 0x12c530u, 0x1c192cu)) {
        return;
    }
    ctx->pc = 0x1C192Cu;
label_1c192c:
    // 0x1c192c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c192c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1930: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c192c) {
            ctx->pc = 0x1C1948u;
            goto label_1c1948;
        }
    }
    // 0x1c1934: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1938: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c193c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c193cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1940: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1c1940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1944: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x1c1940) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c1948:
    // 0x1c1948: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c194c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1954: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1c1954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1958: 0x240600df  addiu       $a2, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        if (branch_taken_0x1c1954) {
            ctx->pc = 0x1C19D0u;
            goto label_1c19d0;
        }
    }
label_1c195c:
    // 0x1c195c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1C1964u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1c1964u)) {
        return;
    }
label_1c1964:
    // 0x1c1964: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c1964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c1968: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c1968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c196c: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1c1968) {
            ctx->pc = 0x1C199Cu;
            goto label_1c199c;
        }
    }
    // 0x1c1970: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1974: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1c1978: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c197c: 0x240600f8  addiu       $a2, $zero, 0xF8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x1c1980: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1984: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1988: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c198c: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C1994u);
    // 0x1c1990: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c1994u)) {
        return;
    }
    ctx->pc = 0x1C1994u;
label_1c1994:
    // 0x1c1994: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1c1994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1998: 0x2604ee00  addiu       $a0, $s0, -0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
        if (branch_taken_0x1c1994) {
            ctx->pc = 0x1C19C4u;
            goto label_1c19c4;
        }
    }
label_1c199c:
    // 0x1c199c: 0x260382d  daddu       $a3, $s3, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19a0: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1c19a4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19a8: 0x240600f9  addiu       $a2, $zero, 0xF9
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x1c19ac: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19b0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19b4: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19b8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C19C0u);
    // 0x1c19bc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c19c0u)) {
        return;
    }
label_1c19c0:
    // 0x1c19c0: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
label_1c19c4:
    // 0x1c19c4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c19c8: 0x24060108  addiu       $a2, $zero, 0x108
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
label_1c19cc:
    // 0x1c19cc: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c19d0:
    // 0x1c19d0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19d4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19d8: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19dc: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C19E4u);
    // 0x1c19e0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c19e4u)) {
        return;
    }
label_1c19e4:
    // 0x1c19e4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1C19E4u;
    {
        const bool branch_taken_0x1c19e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19E4u;
        // 0x1c19e8: 0x964402fe  lhu         $a0, 0x2FE($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 766), 0x1c19e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19e4) {
            ctx->pc = 0x1C1A60u;
            goto label_1c1a60;
        }
    }
label_1c19ec:
    // 0x1c19ec: 0x8e440680  lw          $a0, 0x680($s2)
    ctx->pc = 0x1c19ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1664), 0x1c19ecu));
    // 0x1c19f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c19f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1c19f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c19f0) {
            ctx->pc = 0x1C1A00u;
            goto label_1c1a00;
        }
    }
    // 0x1c19f8: 0xc07f5c6  jal         func_1FD718
    SET_GPR_U32(ctx, 31, 0x1C1A00u);
    // 0x1c19fc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollFlashActive_0x1fd718, 0x1fd718u, 0x1c1a00u)) {
        return;
    }
label_1c1a00:
    // 0x1c1a00: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c1a00u));
    // 0x1c1a04: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c1a04u));
    // 0x1c1a08: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1c1a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c1a08u));
    // 0x1c1a0c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1A14u);
        // 0x1c1a10: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C1A0Cu, 0x1C1A14u, "JALR")) {
            return;
        }
    }
label_1c1a14:
    // 0x1c1a14: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1a18: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1a1c: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a20: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a24: 0x24050012  addiu       $a1, $zero, 0x12
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c1a28: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a2c: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1C1A34u);
    // 0x1c1a30: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1c1a34u)) {
        return;
    }
label_1c1a34:
    // 0x1c1a34: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1c1a38: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a3c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1a40: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1a44: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a48: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a4c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a50: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a54: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C1A5Cu);
    // 0x1c1a58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c1a5cu)) {
        return;
    }
label_1c1a5c:
    // 0x1c1a5c: 0x964402fe  lhu         $a0, 0x2FE($s2)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 766), 0x1c1a5cu));
label_1c1a60:
    // 0x1c1a60: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1c1a64: 0x24030005  addiu       $v1, $zero, 0x5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c1a68: 0xac447ab0  sw          $a0, 0x7AB0($v0)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x747AB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747AB0u, _value); } while (0);
    // 0x1c1a6c: 0xa6430568  sh          $v1, 0x568($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 3), 0x1c1a6cu);
    // 0x1c1a70: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1a70u));
    // 0x1c1a74: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1a78: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c1a78u);
label_1c1a7c:
    // 0x1c1a7c: 0xc6400104  lwc1        $f0, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x1c1a7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1a80: 0x3c013f06  lui         $at, 0x3F06
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16134 << 16));
    // 0x1c1a84: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x1c1a88: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1a8c: 0x0  nop
    // NOP
    // 0x1c1a90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1a94: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1c1a98: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1C1AA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A98u;
    // 0x1c1a9c: 0xe6400104  swc1        $f0, 0x104($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x1c1a9cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1c1aa0u)) {
        return;
    }
label_1c1aa0:
    // 0x1c1aa0: 0x86420568  lh          $v0, 0x568($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1384), 0x1c1aa0u));
    // 0x1c1aa4: 0x96430568  lhu         $v1, 0x568($s2)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1384), 0x1c1aa4u));
    // 0x1c1aa8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C1AA8u;
    {
        const bool branch_taken_0x1c1aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AA8u;
        // 0x1c1aac: 0xe6400104  swc1        $f0, 0x104($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x1c1aacu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1aa8) {
            ctx->pc = 0x1C1AD4u;
            goto label_1c1ad4;
        }
    }
    // 0x1c1ab0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1c1ab0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x1c1ab4: 0x3c013e4c  lui         $at, 0x3E4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1c1ab8: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1c1abc: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1ac0: 0x8e4300f0  lw          $v1, 0xF0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c1ac0u));
    // 0x1c1ac4: 0xa6420568  sh          $v0, 0x568($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 2), 0x1c1ac4u);
    // 0x1c1ac8: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x1c1ac8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1acc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1ad0: 0xe4600004  swc1        $f0, 0x4($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x1c1ad0u); }
label_1c1ad4:
    // 0x1c1ad4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1ad8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1adc: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x1C1ADCu;
    {
        const bool branch_taken_0x1c1adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1ADCu;
        // 0x1c1ae0: 0xc640024c  lwc1        $f0, 0x24C($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x1c1ae0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1adc) {
            ctx->pc = 0x1C1D88u;
            goto label_1c1d88;
        }
    }
label_1c1ae4:
    // 0x1c1ae4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1C1AECu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1c1aecu)) {
        return;
    }
    ctx->pc = 0x1C1AECu;
label_1c1aec:
    // 0x1c1aec: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c1af0: 0x43001b  divu        $zero, $v0, $v1
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c1af4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C1AF4u;
    {
        const bool branch_taken_0x1c1af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1af4) {
            ctx->pc = 0x1C1AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1AF4u;
            // 0x1c1af8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1AFCu;
            goto label_1c1afc;
        }
    }
label_1c1afc:
    // 0x1c1afc: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1afcu));
    // 0x1c1b00: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1b04: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c1b04u);
    // 0x1c1b08: 0x2010  mfhi        $a0
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1c1b0c: 0x2484001e  addiu       $a0, $a0, 0x1E
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30));
    // 0x1c1b10: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x1C1B10u;
    {
        const bool branch_taken_0x1c1b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B10u;
        // 0x1c1b14: 0xa644056a  sh          $a0, 0x56A($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1386), (uint16_t)GPR_U32(ctx, 4), 0x1c1b14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b10) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c1b18:
    // 0x1c1b18: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1c1b18u));
    // 0x1c1b1c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1b20: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c1b24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1B24u;
    {
        const bool branch_taken_0x1c1b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B24u;
        // 0x1c1b28: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3), 0x1c1b28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b24) {
            ctx->pc = 0x1C1B38u;
            goto label_1c1b38;
        }
    }
    // 0x1c1b2c: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1c1b2cu));
    // 0x1c1b30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1B30u;
    {
        const bool branch_taken_0x1c1b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B30u;
        // 0x1c1b34: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c1b34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b30) {
            ctx->pc = 0x1C1B3Cu;
            goto label_1c1b3c;
        }
    }
label_1c1b38:
    // 0x1c1b38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b3c:
    // 0x1c1b3c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x1c1b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1b40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c1b3c) {
            ctx->pc = 0x1C1C04u;
            goto label_1c1c04;
        }
    }
    // 0x1c1b44: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1c1b44u));
    // 0x1c1b48: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c1b4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1B4Cu;
    {
        const bool branch_taken_0x1c1b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B4Cu;
        // 0x1c1b50: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3), 0x1c1b50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b4c) {
            ctx->pc = 0x1C1B60u;
            goto label_1c1b60;
        }
    }
    // 0x1c1b54: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1c1b54u));
    // 0x1c1b58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1B58u;
    {
        const bool branch_taken_0x1c1b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B58u;
        // 0x1c1b5c: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c1b5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b58) {
            ctx->pc = 0x1C1B64u;
            goto label_1c1b64;
        }
    }
label_1c1b60:
    // 0x1c1b60: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1b64:
    // 0x1c1b64: 0xc4400100  lwc1        $f0, 0x100($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 256), 0x1c1b64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1b68: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1b6c: 0x3c01be32  lui         $at, 0xBE32
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48690 << 16));
    // 0x1c1b70: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x1c1b74: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1b78: 0x0  nop
    // NOP
    // 0x1c1b7c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1b80: 0xe4400100  swc1        $f0, 0x100($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 256), bits, 0x1c1b80u); }
    // 0x1c1b84: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1c1b84u));
    // 0x1c1b88: 0x62182a  slt         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c1b8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1B8Cu;
    {
        const bool branch_taken_0x1c1b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B8Cu;
        // 0x1c1b90: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2), 0x1c1b90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b8c) {
            ctx->pc = 0x1C1BA0u;
            goto label_1c1ba0;
        }
    }
    // 0x1c1b94: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1c1b94u));
    // 0x1c1b98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1B98u;
    {
        const bool branch_taken_0x1c1b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B98u;
        // 0x1c1b9c: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c1b9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b98) {
            ctx->pc = 0x1C1BA4u;
            goto label_1c1ba4;
        }
    }
label_1c1ba0:
    // 0x1c1ba0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ba4:
    // 0x1c1ba4: 0xc4410100  lwc1        $f1, 0x100($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 256), 0x1c1ba4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1ba8: 0x3c01bfc9  lui         $at, 0xBFC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x1c1bac: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1c1bb0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1bb4: 0x0  nop
    // NOP
    // 0x1c1bb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1bbc: 0x0  nop
    ctx->pc = 0x1c1bbcu;
    // NOP
    // 0x1c1bc0: 0x45000136  bc1f        . + 4 + (0x136 << 2)
    {
        const bool branch_taken_0x1c1bc0 = (!(ctx->fcr31 & 0x800000));
        // 0x1c1bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c1bc0) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c1bc8: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1c1bc8u));
    // 0x1c1bcc: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c1bd0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1BD0u;
    {
        const bool branch_taken_0x1c1bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BD0u;
        // 0x1c1bd4: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3), 0x1c1bd4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bd0) {
            ctx->pc = 0x1C1BE4u;
            goto label_1c1be4;
        }
    }
    // 0x1c1bd8: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1c1bd8u));
    // 0x1c1bdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1BDCu;
    {
        const bool branch_taken_0x1c1bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BDCu;
        // 0x1c1be0: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c1be0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bdc) {
            ctx->pc = 0x1C1BF4u;
            goto label_1c1bf4;
        }
    }
label_1c1be4:
    // 0x1c1be4: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1be8: 0x3c01bfc9  lui         $at, 0xBFC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x1c1bec: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1c1bf0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c1bf4:
    // 0x1c1bf4: 0x0  nop
    // NOP
    // 0x1c1bf8: 0xe4400100  swc1        $f0, 0x100($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 256), bits, 0x1c1bf8u); }
    // 0x1c1bfc: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x1C1BFCu;
    {
        const bool branch_taken_0x1c1bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BFCu;
        // 0x1c1c00: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1c00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bfc) {
            ctx->pc = 0x1C1EECu;
            goto label_1c1eec;
        }
    }
label_1c1c04:
    // 0x1c1c04: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1C1C04u;
    {
        const bool branch_taken_0x1c1c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C04u;
        // 0x1c1c08: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1c08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c04) {
            ctx->pc = 0x1C1EECu;
            goto label_1c1eec;
        }
    }
label_1c1c0c:
    // 0x1c1c0c: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1c1c10: 0x240600fa  addiu       $a2, $zero, 0xFA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x1c1c14: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c18: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1c1c1c: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c20: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c24: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c28: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c2c: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c30: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1C1C38u);
    // 0x1c1c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1c1c38u)) {
        return;
    }
label_1c1c38:
    // 0x1c1c38: 0x8e460560  lw          $a2, 0x560($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1376), 0x1c1c38u));
    // 0x1c1c3c: 0x28c20900  slti        $v0, $a2, 0x900
    ctx->pc = 0x1c1c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2304) ? 1 : 0);
    // 0x1c1c40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c1c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1c44: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1c1c40) {
            ctx->pc = 0x1C1C54u;
            goto label_1c1c54;
        }
    }
    // 0x1c1c48: 0x8e4500f0  lw          $a1, 0xF0($s2)
    ctx->pc = 0x1c1c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c1c48u));
    // 0x1c1c4c: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x1c1c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1c50: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
        if (branch_taken_0x1c1c4c) {
            ctx->pc = 0x1C1CECu;
            goto label_1c1cec;
        }
    }
label_1c1c54:
    // 0x1c1c54: 0x28c20940  slti        $v0, $a2, 0x940
    ctx->pc = 0x1c1c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1c1c58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1c1c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1c5c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1c1c58) {
            ctx->pc = 0x1C1C80u;
            goto label_1c1c80;
        }
    }
    // 0x1c1c60: 0x24c5f700  addiu       $a1, $a2, -0x900
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964992));
    // 0x1c1c64: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x1C1C6Cu);
    // 0x1c1c68: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckGodReel_0x1fb928, 0x1fb928u, 0x1c1c6cu)) {
        return;
    }
label_1c1c6c:
    // 0x1c1c6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c1c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1c70: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1c1c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x1c1c74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1c1c70) {
            ctx->pc = 0x1C1CDCu;
            goto label_1c1cdc;
        }
    }
    // 0x1c1c78: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C1C78u;
    {
        const bool branch_taken_0x1c1c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C78u;
        // 0x1c1c7c: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c1c7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c78) {
            ctx->pc = 0x1C1D0Cu;
            goto label_1c1d0c;
        }
    }
label_1c1c80:
    // 0x1c1c80: 0x28c20a00  slti        $v0, $a2, 0xA00
    ctx->pc = 0x1c1c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2560) ? 1 : 0);
    // 0x1c1c84: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1c1c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1c88: 0x240209c2  addiu       $v0, $zero, 0x9C2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2498));
        if (branch_taken_0x1c1c84) {
            ctx->pc = 0x1C1CBCu;
            goto label_1c1cbc;
        }
    }
    // 0x1c1c8c: 0x54c20009  bnel        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1C8Cu;
    {
        const bool branch_taken_0x1c1c8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1c8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1C8Cu;
            // 0x1c1c90: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1c90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1CB4u;
            goto label_1c1cb4;
        }
    }
    // 0x1c1c94: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1c1c98: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c1c98u));
    // 0x1c1c9c: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x1c1ca0: 0x240603d2  addiu       $a2, $zero, 0x3D2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 978));
    // 0x1c1ca4: 0xc0a48fa  jal         func_2923E8
    SET_GPR_U32(ctx, 31, 0x1C1CACu);
    // 0x1c1ca8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x1c1cacu)) {
        return;
    }
label_1c1cac:
    // 0x1c1cac: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cb0: 0x924202f6  lbu         $v0, 0x2F6($s2)
    ctx->pc = 0x1c1cb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1cb0u));
label_1c1cb4:
    // 0x1c1cb4: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1c1cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1cb8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x1c1cb4) {
            ctx->pc = 0x1C1D08u;
            goto label_1c1d08;
        }
    }
label_1c1cbc:
    // 0x1c1cbc: 0x28c20b00  slti        $v0, $a2, 0xB00
    ctx->pc = 0x1c1cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2816) ? 1 : 0);
    // 0x1c1cc0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1c1cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1cc4: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1c1cc0) {
            ctx->pc = 0x1C1D0Cu;
            goto label_1c1d0c;
        }
    }
    // 0x1c1cc8: 0x24c5f600  addiu       $a1, $a2, -0xA00
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964736));
    // 0x1c1ccc: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x1C1CD4u);
    // 0x1c1cd0: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x1C1CCCu, 0x1C1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CD4u;
label_1c1cd4:
    // 0x1c1cd4: 0x440000c  bltz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c1cd4 = (GPR_S64(ctx, 2) < 0);
        // 0x1c1cd8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1c1cd4) {
            ctx->pc = 0x1C1D08u;
            goto label_1c1d08;
        }
    }
label_1c1cdc:
    // 0x1c1cdc: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1c1ce0: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1c1ce0u));
    // 0x1c1ce4: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x1c1ce8: 0x240603d7  addiu       $a2, $zero, 0x3D7
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 983));
label_1c1cec:
    // 0x1c1cec: 0xc0a48fa  jal         func_2923E8
    SET_GPR_U32(ctx, 31, 0x1C1CF4u);
    // 0x1c1cf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x1c1cf4u)) {
        return;
    }
label_1c1cf4:
    // 0x1c1cf4: 0x924302f6  lbu         $v1, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1cf4u));
    // 0x1c1cf8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cfc: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c1d00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1D00u;
    {
        const bool branch_taken_0x1c1d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D00u;
        // 0x1c1d04: 0xa24302f6  sb          $v1, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 3), 0x1c1d04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d00) {
            ctx->pc = 0x1C1D0Cu;
            goto label_1c1d0c;
        }
    }
label_1c1d08:
    // 0x1c1d08: 0xa24202f6  sb          $v0, 0x2F6($s2)
    ctx->pc = 0x1c1d08u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c1d08u);
label_1c1d0c:
    // 0x1c1d0c: 0x120000e3  beqz        $s0, . + 4 + (0xE3 << 2)
    {
        const bool branch_taken_0x1c1d0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1c1d10: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c1d0c) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c1d14: 0x92420676  lbu         $v0, 0x676($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1654), 0x1c1d14u));
    // 0x1c1d18: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c1d1c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1D1Cu;
    {
        const bool branch_taken_0x1c1d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D1Cu;
        // 0x1c1d20: 0x92020676  lbu         $v0, 0x676($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1654), 0x1c1d20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d1c) {
            ctx->pc = 0x1C1D2Cu;
            goto label_1c1d2c;
        }
    }
    ctx->pc = 0x1C1D24u;
    // 0x1c1d24: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1c1d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c1d28: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x1c1d24) {
            ctx->pc = 0x1C1D30u;
            goto label_1c1d30;
        }
    }
label_1c1d2c:
    // 0x1c1d2c: 0x304200fe  andi        $v0, $v0, 0xFE
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_1c1d30:
    // 0x1c1d30: 0xa2020676  sb          $v0, 0x676($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1654), (uint8_t)GPR_U32(ctx, 2), 0x1c1d30u);
    // 0x1c1d34: 0x92420676  lbu         $v0, 0x676($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1654), 0x1c1d34u));
    // 0x1c1d38: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1d3c: 0x210bb  dsra        $v0, $v0, 2
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 2);
    // 0x1c1d40: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c1d44: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1D44u;
    {
        const bool branch_taken_0x1c1d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D44u;
        // 0x1c1d48: 0x92020676  lbu         $v0, 0x676($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1654), 0x1c1d48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d44) {
            ctx->pc = 0x1C1D58u;
            goto label_1c1d58;
        }
    }
    // 0x1c1d4c: 0x34420004  ori         $v0, $v0, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1c1d50: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x1C1D50u;
    {
        const bool branch_taken_0x1c1d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D50u;
        // 0x1c1d54: 0xa2020676  sb          $v0, 0x676($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1654), (uint8_t)GPR_U32(ctx, 2), 0x1c1d54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d50) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c1d58:
    // 0x1c1d58: 0x304200fb  andi        $v0, $v0, 0xFB
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x1c1d5c: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x1C1D5Cu;
    {
        const bool branch_taken_0x1c1d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D5Cu;
        // 0x1c1d60: 0xa2020676  sb          $v0, 0x676($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1654), (uint8_t)GPR_U32(ctx, 2), 0x1c1d60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d5c) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c1d64:
    // 0x1c1d64: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1d68: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d6c: 0xa2500660  sb          $s0, 0x660($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1632), (uint8_t)GPR_U32(ctx, 16), 0x1c1d6cu);
    // 0x1c1d70: 0xc06dda0  jal         func_1B7680
    SET_GPR_U32(ctx, 31, 0x1C1D78u);
    // 0x1c1d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setScrSollEnable_0x1b7680, 0x1b7680u, 0x1c1d78u)) {
        return;
    }
label_1c1d78:
    // 0x1c1d78: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1d7c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1d80: 0xc640024c  lwc1        $f0, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x1c1d80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1d84: 0xa2500675  sb          $s0, 0x675($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1653), (uint8_t)GPR_U32(ctx, 16), 0x1c1d84u);
label_1c1d88:
    // 0x1c1d88: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1d8c: 0x0  nop
    // NOP
    // 0x1c1d90: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1C1D90u;
    {
        const bool branch_taken_0x1c1d90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1d90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1D90u;
            // 0x1c1d94: 0xe641024c  swc1        $f1, 0x24C($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x1c1d94u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1D98u;
            goto label_1c1d98;
        }
    }
label_1c1d98:
    // 0x1c1d98: 0xc640024c  lwc1        $f0, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x1c1d98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1d9c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x1c1d9cu;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3C23u << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    }
    // 0x1c1da0: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1c1da4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1da8: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1c1dac: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1c1db0: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c1db4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c1db8: 0x8e430250  lw          $v1, 0x250($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x1c1db8u));
    // 0x1c1dbc: 0x34620010  ori         $v0, $v1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1c1dc0: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1dc4: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x1c1dc4u);
    // 0x1c1dc8: 0x450000b4  bc1f        . + 4 + (0xB4 << 2)
    ctx->pc = 0x1C1DC8u;
    {
        const bool branch_taken_0x1c1dc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DC8u;
        // 0x1c1dcc: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x1c1dccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dc8) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c1dd0: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c1dd4: 0x34630012  ori         $v1, $v1, 0x12
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x1c1dd8: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x1c1ddc: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1de0: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1de4: 0xa24402f4  sb          $a0, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 4), 0x1c1de4u);
    // 0x1c1de8: 0xae430250  sw          $v1, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 3), 0x1c1de8u);
    // 0x1c1dec: 0xae40024c  sw          $zero, 0x24C($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), GPR_U32(ctx, 0), 0x1c1decu);
    // 0x1c1df0: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c1df0u);
    // 0x1c1df4: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c1df4u);
    // 0x1c1df8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x1C1DF8u;
    {
        const bool branch_taken_0x1c1df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DF8u;
        // 0x1c1dfc: 0xa24002f7  sb          $zero, 0x2F7($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c1dfcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1df8) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c1e00:
    // 0x1c1e00: 0x8e420560  lw          $v0, 0x560($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1376), 0x1c1e00u));
    // 0x1c1e04: 0xae400678  sw          $zero, 0x678($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1656), GPR_U32(ctx, 0), 0x1c1e04u);
    // 0x1c1e08: 0x28420940  slti        $v0, $v0, 0x940
    ctx->pc = 0x1c1e08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1c1e0c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1c1e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c1e10: 0x240403c6  addiu       $a0, $zero, 0x3C6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 966));
        if (branch_taken_0x1c1e0c) {
            ctx->pc = 0x1C1E18u;
            goto label_1c1e18;
        }
    }
    // 0x1c1e14: 0x240403c7  addiu       $a0, $zero, 0x3C7
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 967));
label_1c1e18:
    // 0x1c1e18: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1C1E20u);
    // 0x1c1e1c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1c1e20u)) {
        return;
    }
label_1c1e20:
    // 0x1c1e20: 0xae420678  sw          $v0, 0x678($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1656), GPR_U32(ctx, 2), 0x1c1e20u);
    // 0x1c1e24: 0x8e450678  lw          $a1, 0x678($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1e24u));
    // 0x1c1e28: 0x50a0002e  beql        $a1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C1E28u;
    {
        const bool branch_taken_0x1c1e28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1E28u;
            // 0x1c1e2c: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1e2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1EE4u;
            goto label_1c1ee4;
        }
    }
    // 0x1c1e30: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x1c1e30u));
    // 0x1c1e34: 0x84640040  lh          $a0, 0x40($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 64), 0x1c1e34u));
    // 0x1c1e38: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x1c1e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 68), 0x1c1e38u));
    // 0x1c1e3c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1E44u);
        // 0x1c1e40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C1E3Cu, 0x1C1E44u, "JALR")) {
            return;
        }
    }
label_1c1e44:
    // 0x1c1e44: 0x8e440678  lw          $a0, 0x678($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1e44u));
    // 0x1c1e48: 0x2403ffbf  addiu       $v1, $zero, -0x41
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1c1e4c: 0x8c8205b8  lw          $v0, 0x5B8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1464), 0x1c1e4cu));
    // 0x1c1e50: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1c1e54: 0xac8205b8  sw          $v0, 0x5B8($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1464), GPR_U32(ctx, 2), 0x1c1e54u);
    // 0x1c1e58: 0x8e510678  lw          $s1, 0x678($s2)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1e58u));
    // 0x1c1e5c: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1c1e5cu));
    // 0x1c1e60: 0x8e300214  lw          $s0, 0x214($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1c1e60u));
    // 0x1c1e64: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1c1e64u));
    // 0x1c1e68: 0x86050070  lh          $a1, 0x70($s0)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 112), 0x1c1e68u));
    // 0x1c1e6c: 0x8c620084  lw          $v0, 0x84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1c1e6cu));
    // 0x1c1e70: 0x26100070  addiu       $s0, $s0, 0x70
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1c1e74: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x1c1e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1c1e78: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1E80u);
        // 0x1c1e7c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C1E78u, 0x1C1E80u, "JALR")) {
            return;
        }
    }
label_1c1e80:
    // 0x1c1e80: 0x8e030004  lw          $v1, 0x4($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1c1e80u));
    // 0x1c1e84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c1e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1e88: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C1E90u);
        // 0x1c1e8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C1E88u, 0x1C1E90u, "JALR")) {
            return;
        }
    }
label_1c1e90:
    // 0x1c1e90: 0x8e420560  lw          $v0, 0x560($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1376), 0x1c1e90u));
    // 0x1c1e94: 0x28420940  slti        $v0, $v0, 0x940
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1c1e98: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1E98u;
    {
        const bool branch_taken_0x1c1e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1e98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1E98u;
            // 0x1c1e9c: 0x8e420678  lw          $v0, 0x678($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1e9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1ECCu;
            goto label_1c1ecc;
        }
    }
    // 0x1c1ea0: 0x8e430678  lw          $v1, 0x678($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1ea0u));
    // 0x1c1ea4: 0x3c013f49  lui         $at, 0x3F49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x1c1ea8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1c1eac: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1eb0: 0x3c01bf49  lui         $at, 0xBF49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48969 << 16));
    // 0x1c1eb4: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1c1eb8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1ebc: 0xe4600100  swc1        $f0, 0x100($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 256), bits, 0x1c1ebcu); }
    // 0x1c1ec0: 0x8e420678  lw          $v0, 0x678($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1ec0u));
    // 0x1c1ec4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1EC4u;
    {
        const bool branch_taken_0x1c1ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EC4u;
        // 0x1c1ec8: 0xe4410104  swc1        $f1, 0x104($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 260), bits, 0x1c1ec8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ec4) {
            ctx->pc = 0x1C1EE0u;
            goto label_1c1ee0;
        }
    }
label_1c1ecc:
    // 0x1c1ecc: 0x3c013fb2  lui         $at, 0x3FB2
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16306 << 16));
    // 0x1c1ed0: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x1c1ed4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1ed8: 0x0  nop
    // NOP
    // 0x1c1edc: 0xe4400100  swc1        $f0, 0x100($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 256), bits, 0x1c1edcu); }
label_1c1ee0:
    // 0x1c1ee0: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1ee0u));
label_1c1ee4:
    // 0x1c1ee4: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c1ee8: 0xa6430568  sh          $v1, 0x568($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 3), 0x1c1ee8u);
label_1c1eec:
    // 0x1c1eec: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1ef0: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1C1EF0u;
    {
        const bool branch_taken_0x1c1ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EF0u;
        // 0x1c1ef4: 0xa24202f6  sb          $v0, 0x2F6($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c1ef4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ef0) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c1ef8:
    // 0x1c1ef8: 0x86420568  lh          $v0, 0x568($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1384), 0x1c1ef8u));
    // 0x1c1efc: 0x4430021  bgezl       $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C1EFCu;
    {
        const bool branch_taken_0x1c1efc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1c1efc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1EFCu;
            // 0x1c1f00: 0x96420568  lhu         $v0, 0x568($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1384), 0x1c1f00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F84u;
            goto label_1c1f84;
        }
    }
    // 0x1c1f04: 0x8e500560  lw          $s0, 0x560($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1376), 0x1c1f04u));
    // 0x1c1f08: 0x2a020940  slti        $v0, $s0, 0x940
    ctx->pc = 0x1c1f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1c1f0c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1c1f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1f0c) {
            // 0x1c1f10: 0x2610f600  addiu       $s0, $s0, -0xA00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964736));
            ctx->pc = 0x1C1F48u;
            goto label_1c1f48;
        }
    }
    // 0x1c1f14: 0x2610f700  addiu       $s0, $s0, -0x900
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964992));
    // 0x1c1f18: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c1f1c: 0x24849b70  addiu       $a0, $a0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    // 0x1c1f20: 0xc07ee2e  jal         func_1FB8B8
    SET_GPR_U32(ctx, 31, 0x1C1F28u);
    // 0x1c1f24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setGodReel_0x1fb8b8, 0x1fb8b8u, 0x1c1f28u)) {
        return;
    }
label_1c1f28:
    // 0x1c1f28: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1c1f2c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1c1f30: 0x8c44d6e8  lw          $a0, -0x2918($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3BD6E8u));
    // 0x1c1f34: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f38: 0xc051a5e  jal         func_146978
    SET_GPR_U32(ctx, 31, 0x1C1F40u);
    // 0x1c1f3c: 0x24841cb0  addiu       $a0, $a0, 0x1CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7344));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockScroll_OnScroll_0x146978, 0x146978u, 0x1c1f40u)) {
        return;
    }
label_1c1f40:
    // 0x1c1f40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C1F40u;
    {
        const bool branch_taken_0x1c1f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F40u;
        // 0x1c1f44: 0x924202f6  lbu         $v0, 0x2F6($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1f44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f40) {
            ctx->pc = 0x1C1F78u;
            goto label_1c1f78;
        }
    }
label_1c1f48:
    // 0x1c1f48: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1c1f4c: 0x2484ec58  addiu       $a0, $a0, -0x13A8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962264));
    // 0x1c1f50: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f54: 0xc0b26de  jal         func_2C9B78
    SET_GPR_U32(ctx, 31, 0x1C1F5Cu);
    // 0x1c1f58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9B78_0x2c9b78, 0x2c9b78u, 0x1c1f5cu)) {
        return;
    }
label_1c1f5c:
    // 0x1c1f5c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1c1f60: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1c1f64: 0x8c44d6e8  lw          $a0, -0x2918($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3BD6E8u));
    // 0x1c1f68: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1f6c: 0xc051a5e  jal         func_146978
    SET_GPR_U32(ctx, 31, 0x1C1F74u);
    // 0x1c1f70: 0x24841cb0  addiu       $a0, $a0, 0x1CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7344));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockScroll_OnScroll_0x146978, 0x146978u, 0x1c1f74u)) {
        return;
    }
label_1c1f74:
    // 0x1c1f74: 0x924202f6  lbu         $v0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c1f74u));
label_1c1f78:
    // 0x1c1f78: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1f7c: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c1f7cu);
    // 0x1c1f80: 0x96420568  lhu         $v0, 0x568($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1384), 0x1c1f80u));
label_1c1f84:
    // 0x1c1f84: 0x8e430678  lw          $v1, 0x678($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c1f84u));
    // 0x1c1f88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c1f88u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1c1f8c: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C1F8Cu;
    {
        const bool branch_taken_0x1c1f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F8Cu;
        // 0x1c1f90: 0xa6420568  sh          $v0, 0x568($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 2), 0x1c1f90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f8c) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c1f94: 0x8c6200f0  lw          $v0, 0xF0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 240), 0x1c1f94u));
    // 0x1c1f98: 0x3c013e38  lui         $at, 0x3E38
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x1c1f9c: 0x342151ec  ori         $at, $at, 0x51EC
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x1c1fa0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1fa4: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1c1fa4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1fa8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1fac: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1C1FACu;
    {
        const bool branch_taken_0x1c1fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FACu;
        // 0x1c1fb0: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1c1fb0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fac) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c1fb4:
    // 0x1c1fb4: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1fb8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1fbc: 0xa2500660  sb          $s0, 0x660($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1632), (uint8_t)GPR_U32(ctx, 16), 0x1c1fbcu);
    // 0x1c1fc0: 0xc06dda0  jal         func_1B7680
    SET_GPR_U32(ctx, 31, 0x1C1FC8u);
    // 0x1c1fc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setScrSollEnable_0x1b7680, 0x1b7680u, 0x1c1fc8u)) {
        return;
    }
label_1c1fc8:
    // 0x1c1fc8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1fcc: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1fd0: 0xc640024c  lwc1        $f0, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x1c1fd0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1fd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1fd8: 0x0  nop
    // NOP
    // 0x1c1fdc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1FDCu;
    {
        const bool branch_taken_0x1c1fdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C1FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FDCu;
        // 0x1c1fe0: 0xa2500675  sb          $s0, 0x675($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1653), (uint8_t)GPR_U32(ctx, 16), 0x1c1fe0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fdc) {
            ctx->pc = 0x1C1FE8u;
            goto label_1c1fe8;
        }
    }
    // 0x1c1fe4: 0xe641024c  swc1        $f1, 0x24C($s2)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x1c1fe4u); }
label_1c1fe8:
    // 0x1c1fe8: 0xc640024c  lwc1        $f0, 0x24C($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 588), 0x1c1fe8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1fec: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x1c1fecu;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)0x3C23u << 16));
    } else {
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    }
    // 0x1c1ff0: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1c1ff4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1ff8: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1c1ffc: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1c2000: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c2004: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c2008: 0x8e430250  lw          $v1, 0x250($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x1c2008u));
    // 0x1c200c: 0x34620010  ori         $v0, $v1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1c2010: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2014: 0xae420250  sw          $v0, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2), 0x1c2014u);
    // 0x1c2018: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x1C2018u;
    {
        const bool branch_taken_0x1c2018 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2018u;
        // 0x1c201c: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x1c201cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2018) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c2020: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c2024: 0x924402f6  lbu         $a0, 0x2F6($s2)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 758), 0x1c2024u));
    // 0x1c2028: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x1c202c: 0x34630012  ori         $v1, $v1, 0x12
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x1c2030: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c2034: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c2038: 0x24020078  addiu       $v0, $zero, 0x78
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1c203c: 0xae430250  sw          $v1, 0x250($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 3), 0x1c203cu);
    // 0x1c2040: 0xa6420568  sh          $v0, 0x568($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 2), 0x1c2040u);
    // 0x1c2044: 0xa24402f6  sb          $a0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 4), 0x1c2044u);
    // 0x1c2048: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C2048u;
    {
        const bool branch_taken_0x1c2048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2048u;
        // 0x1c204c: 0xae40024c  sw          $zero, 0x24C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), GPR_U32(ctx, 0), 0x1c204cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2048) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
label_1c2050:
    // 0x1c2050: 0x96420568  lhu         $v0, 0x568($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1384), 0x1c2050u));
    // 0x1c2054: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2054u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1c2058: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c205c: 0x461000f  bgez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C205Cu;
    {
        const bool branch_taken_0x1c205c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1C2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C205Cu;
        // 0x1c2060: 0xa6420568  sh          $v0, 0x568($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1384), (uint16_t)GPR_U32(ctx, 2), 0x1c2060u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c205c) {
            ctx->pc = 0x1C209Cu;
            goto label_1c209c;
        }
    }
    // 0x1c2064: 0x8e440678  lw          $a0, 0x678($s2)
    ctx->pc = 0x1c2064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1656), 0x1c2064u));
    // 0x1c2068: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c2068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1c206c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c2068) {
            ctx->pc = 0x1C207Cu;
            goto label_1c207c;
        }
    }
    // 0x1c2070: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x1C2078u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x1c2078u)) {
        return;
    }
label_1c2078:
    // 0x1c2078: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c207c:
    // 0x1c207c: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c207cu);
    // 0x1c2080: 0xa24202f4  sb          $v0, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 2), 0x1c2080u);
    // 0x1c2084: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x1c2088: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c2088u);
    // 0x1c208c: 0x240530f0  addiu       $a1, $zero, 0x30F0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12528));
    // 0x1c2090: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c2090u);
    // 0x1c2094: 0xc0abb10  jal         func_2AEC40
    SET_GPR_U32(ctx, 31, 0x1C209Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2094u;
    // 0x1c2098: 0x8c6423a4  lw          $a0, 0x23A4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 9124), 0x1c2098u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessage_deleteMessNo_0x2aec40, 0x2aec40u, 0x1c209cu)) {
        return;
    }
label_1c209c:
    // 0x1c209c: 0xc0708de  jal         func_1C2378
    SET_GPR_U32(ctx, 31, 0x1C20A4u);
    // 0x1c20a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2378_0x1c2378, 0x1c2378u, 0x1c20a4u)) {
        return;
    }
label_1c20a4:
    // 0x1c20a4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1c20a4u));
    // 0x1c20a8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1c20a8u));
    // 0x1c20ac: 0x7bb200a0  lq          $s2, 0xA0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1c20acu));
    // 0x1c20b0: 0x7bb30090  lq          $s3, 0x90($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1c20b0u));
    // 0x1c20b4: 0x7bb40080  lq          $s4, 0x80($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1c20b4u));
    // 0x1c20b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1c20b8u));
    // 0x1c20bc: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x1c20bcu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1c20bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c20c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c20c4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C20C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C20C8u;
}