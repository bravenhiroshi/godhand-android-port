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

// Function: func_002F4290
// Address: 0x2f4290 - 0x2f43e8
void func_002F4290_0x2f4290(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F4290_0x2f4290");
#endif

    if (__builtin_expect(ctx->pc != 0x2f4290u, 0)) {
        switch (ctx->pc) {
            case 0x2f42b8u: goto label_2f42b8;
            case 0x2f42c8u: goto label_2f42c8;
            case 0x2f42e0u: goto label_2f42e0;
            case 0x2f4300u: goto label_2f4300;
            case 0x2f4318u: goto label_2f4318;
            case 0x2f4320u: goto label_2f4320;
            case 0x2f43d4u: goto label_2f43d4;
            default: break;
        }
    }

    ctx->pc = 0x2f4290u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2f4290: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x2f4294: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F4294u);
        // 0x2f4298: 0x27a60080  addiu       $a2, $sp, 0x80
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x2f429c: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F429Cu);
        // 0x2f42a0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f42a4: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2f42a8: 0x27a70084  addiu       $a3, $sp, 0x84
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 132));
        // 0x2f42ac: 0x8e0502b4  lw          $a1, 0x2B4($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F42ACu));
        // 0x2f42b0: 0xc0c1b1e  jal         func_306C78
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2F42B8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2f42b4: 0x24841dc8  addiu       $a0, $a0, 0x1DC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7624));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306C78_0x306c78, 0x306c78u, 0x2f42b8u)) {
        return;
    }
    ctx->pc = 0x2F42B8u;
label_2f42b8:
    // 0x2f42b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2f42b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f42bc: 0x24040500  addiu       $a0, $zero, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
        if (branch_taken_0x2f42b8) {
            ctx->pc = 0x2F42D0u;
            goto label_2f42d0;
        }
    }
    // 0x2f42c0: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x2F42C8u);
    // 0x2f42c4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x2f42c8u)) {
        return;
    }
label_2f42c8:
    // 0x2f42c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2f42c8u;
    {
        const bool branch_taken_0x2f42c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42C8u;
        // 0x2f42cc: 0xae0202b0  sw          $v0, 0x2B0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 688), GPR_U32(ctx, 2), 0x2f42ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f42c8) {
            ctx->pc = 0x2F42E8u;
            goto label_2f42e8;
        }
    }
label_2f42d0:
    // 0x2f42d0: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2f42d4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f42d8: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2F42E0u);
    // 0x2f42dc: 0x24a5f110  addiu       $a1, $a1, -0xEF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963472));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2f42e0u)) {
        return;
    }
    ctx->pc = 0x2F42E0u;
label_2f42e0:
    // 0x2f42e0: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x2f42e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f42e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f42e0) {
            ctx->pc = 0x2F43D8u;
            goto label_2f43d8;
        }
    }
    ctx->pc = 0x2F42E8u;
label_2f42e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f42e8: 0x8fa50080  lw          $a1, 0x80($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2F42E8u));
        // 0x2f42ec: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f42f0: 0x8fa60084  lw          $a2, 0x84($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), ctx->pc = 0x2F42F0u));
        // 0x2f42f4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f42f8: 0xc0525ce  jal         func_149738
        SET_GPR_U32(ctx, 31, 0x2F4300u);
    }
    // 0x2f42fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x2f4300u)) {
        return;
    }
label_2f4300:
    // 0x2f4300: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2f4300u;
    {
        const bool branch_taken_0x2f4300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f4300) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4300u;
            // 0x2f4304: 0x920a02dc  lbu         $t2, 0x2DC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 10, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 732), 0x2f4304u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4328u;
            goto label_2f4328;
        }
    }
    // 0x2f4308: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x2f430c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4310: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2F4318u);
    // 0x2f4314: 0x24a5f130  addiu       $a1, $a1, -0xED0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963504));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2f4318u)) {
        return;
    }
label_2f4318:
    // 0x2f4318: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x2F4320u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4318u;
    // 0x2f431c: 0x8e0402b0  lw          $a0, 0x2B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 688), 0x2f431cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x2f4320u)) {
        return;
    }
    ctx->pc = 0x2F4320u;
label_2f4320:
    // 0x2f4320: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2f4320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2f4324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2f4320) {
            ctx->pc = 0x2F43D8u;
            goto label_2f43d8;
        }
    }
    ctx->pc = 0x2F4328u;
label_2f4328:
    // 0x2f4328: 0x1140002b  beqz        $t2, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x2f4328 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        // 0x2f432c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2f4328) {
            ctx->pc = 0x2F43D8u;
            goto label_2f43d8;
        }
    }
    ctx->pc = 0x2F4330u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2f4330: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2f4334: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f4338: 0x0  nop
        // NOP
        // 0x2f433c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F433Cu); }
        // 0x2f4340: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4340u); }
        // 0x2f4344: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4344u); }
        // 0x2f4348: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4348u); }
        // 0x2f434c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F434Cu);
        // 0x2f4350: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4350u);
        // 0x2f4354: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x2f4358: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4358u); }
        // 0x2f435c: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F435Cu); }
        // 0x2f4360: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2f4364: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4364u); }
        // 0x2f4368: 0x240300ff  addiu       $v1, $zero, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x2f436c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F436Cu); }
        // 0x2f4370: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4370u); }
        // 0x2f4374: 0xa3a4004c  sb          $a0, 0x4C($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4374u);
        // 0x2f4378: 0xa3a3004f  sb          $v1, 0x4F($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 79), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4378u);
        // 0x2f437c: 0xafa00044  sw          $zero, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F437Cu);
        // 0x2f4380: 0xafa00048  sw          $zero, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4380u);
        // 0x2f4384: 0xa3a0004d  sb          $zero, 0x4D($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 77), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4384u);
        // 0x2f4388: 0xa3a0004e  sb          $zero, 0x4E($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 78), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4388u);
        // 0x2f438c: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F438Cu);
        // 0x2f4390: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4390u);
        // 0x2f4394: 0x8e020104  lw          $v0, 0x104($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2F4394u)))));
        // 0x2f4398: 0x3c09ffff  lui         $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2f439c: 0xc60002e0  lwc1        $f0, 0x2E0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 736), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F439Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f43a0: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f43a4: 0x8e0602b0  lw          $a2, 0x2B0($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 688), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43A4u));
        // 0x2f43a8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2f43ac: 0x8604023a  lh          $a0, 0x23A($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 570), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43ACu)))));
        // 0x2f43b0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)65535));
        // 0x2f43b4: 0x9605023c  lhu         $a1, 0x23C($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 572), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43B4u));
        // 0x2f43b8: 0xafa20048  sw          $v0, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43B8u);
        // 0x2f43bc: 0xa3aa0074  sb          $t2, 0x74($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), (uint8_t)GPR_U32(ctx, 10), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43BCu);
        // 0x2f43c0: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43C0u); }
        // 0x2f43c4: 0xa7a00070  sh          $zero, 0x70($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43C4u);
        // 0x2f43c8: 0xa7a00072  sh          $zero, 0x72($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 114), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x2F43C8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        ctx->f[0] = bb_f0;
    }
    // 0x2f43cc: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x2F43D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F43CCu;
    // 0x2f43d0: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0), 0x2f43d0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x2f43d4u)) {
        return;
    }
label_2f43d4:
    // 0x2f43d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f43d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f43d8: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2F43D8u));
        // 0x2f43dc: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2F43DCu));
    }
    // 0x2f43e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f43e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F43E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F43E8u;
}