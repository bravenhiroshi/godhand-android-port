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

// Function: func_00276228
// Address: 0x276228 - 0x276468
void func_00276228_0x276228(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00276228_0x276228");
#endif

    if (__builtin_expect(ctx->pc != 0x276228u, 0)) {
        switch (ctx->pc) {
            case 0x27629cu: goto label_27629c;
            case 0x2762a8u: goto label_2762a8;
            case 0x2762b0u: goto label_2762b0;
            case 0x2762c4u: goto label_2762c4;
            case 0x2762ccu: goto label_2762cc;
            case 0x2762e0u: goto label_2762e0;
            case 0x2762e8u: goto label_2762e8;
            case 0x2762fcu: goto label_2762fc;
            case 0x276304u: goto label_276304;
            case 0x276318u: goto label_276318;
            case 0x276320u: goto label_276320;
            case 0x276334u: goto label_276334;
            case 0x27633cu: goto label_27633c;
            case 0x276350u: goto label_276350;
            case 0x276358u: goto label_276358;
            case 0x27636cu: goto label_27636c;
            case 0x276374u: goto label_276374;
            case 0x276388u: goto label_276388;
            case 0x276390u: goto label_276390;
            case 0x2763a4u: goto label_2763a4;
            case 0x2763acu: goto label_2763ac;
            case 0x2763c0u: goto label_2763c0;
            case 0x2763c8u: goto label_2763c8;
            case 0x2763dcu: goto label_2763dc;
            case 0x2763e4u: goto label_2763e4;
            case 0x2763f8u: goto label_2763f8;
            case 0x276400u: goto label_276400;
            case 0x276414u: goto label_276414;
            case 0x27641cu: goto label_27641c;
            case 0x276430u: goto label_276430;
            case 0x276438u: goto label_276438;
            case 0x27644cu: goto label_27644c;
            case 0x276454u: goto label_276454;
            default: break;
        }
    }

    ctx->pc = 0x276228u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x276228: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x27622c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27622Cu);
        // 0x276230: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x276230u);
        // 0x276234: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x276238: 0x8e0200f0  lw          $v0, 0xF0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x276238u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x27623c: 0x50450008  beql        $v0, $a1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x27623c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x27623c) {
            // 0x276240: 0x26020490  addiu       $v0, $s0, 0x490 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
            ctx->pc = 0x276260u;
            goto label_276260;
        }
    }
    ctx->pc = 0x276244u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x276244: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x276244u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x276248: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x276248u); }
        // 0x27624c: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27624Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x276250: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x276250u); }
        // 0x276254: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x276254u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x276258: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x276258u); }
        // 0x27625c: 0x26020490  addiu       $v0, $s0, 0x490
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 1168)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_276260:
    // 0x276260: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x276260u;
    {
        const bool branch_taken_0x276260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x276264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276260u;
        // 0x276264: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x276264u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x276260) {
            ctx->pc = 0x276280u;
            goto label_276280;
        }
    }
    ctx->pc = 0x276268u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x276268: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1168), bits, ctx->pc = 0x276268u); }
        // 0x27626c: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x27626Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x276270: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x276270u); }
        // 0x276274: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[1] = bb_f1; ctx->pc = 0x276274u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x276278: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x276278u); }
        // 0x27627c: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27627Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_276280:
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x276280: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x276284: 0xe60000b0  swc1        $f0, 0xB0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), bits, ctx->pc = 0x276284u); }
        // 0x276288: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x276288u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27628c: 0xe60100b4  swc1        $f1, 0xB4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 180), bits, ctx->f[1] = bb_f1; ctx->pc = 0x27628Cu); }
        // 0x276290: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[1] = bb_f1; ctx->pc = 0x276290u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x276294: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x27629Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276294u;
    // 0x276298: 0xe60000b8  swc1        $f0, 0xB8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 184), bits, 0x276298u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x27629cu)) {
        return;
    }
label_27629c:
    // 0x27629c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2762a0: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x2762A8u);
    // 0x2762a4: 0x26040448  addiu       $a0, $s0, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x2762a8u)) {
        return;
    }
label_2762a8:
    // 0x2762a8: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x2762B0u);
    // 0x2762ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x2762b0u)) {
        return;
    }
label_2762b0:
    // 0x2762b0: 0x8e0406ec  lw          $a0, 0x6EC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1772), 0x2762b0u));
    // 0x2762b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2762b4u;
    {
        const bool branch_taken_0x2762b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2762b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2762B4u;
            // 0x2762b8: 0x8e0406f0  lw          $a0, 0x6F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x2762b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2762D0u;
            goto label_2762d0;
        }
    }
    // 0x2762bc: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x2762C4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x2762c4u)) {
        return;
    }
label_2762c4:
    // 0x2762c4: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2762CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2762C4u;
    // 0x2762c8: 0x8e0406ec  lw          $a0, 0x6EC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1772), 0x2762c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2762ccu)) {
        return;
    }
label_2762cc:
    // 0x2762cc: 0x8e0406f0  lw          $a0, 0x6F0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x2762ccu));
label_2762d0:
    // 0x2762d0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2762d0u;
    {
        const bool branch_taken_0x2762d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2762d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2762D0u;
            // 0x2762d4: 0x8e0406f8  lw          $a0, 0x6F8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1784), 0x2762d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2762ECu;
            goto label_2762ec;
        }
    }
    // 0x2762d8: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x2762E0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x2762e0u)) {
        return;
    }
label_2762e0:
    // 0x2762e0: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2762E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2762E0u;
    // 0x2762e4: 0x8e0406f0  lw          $a0, 0x6F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x2762e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2762e8u)) {
        return;
    }
label_2762e8:
    // 0x2762e8: 0x8e0406f8  lw          $a0, 0x6F8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1784), 0x2762e8u));
label_2762ec:
    // 0x2762ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2762ecu;
    {
        const bool branch_taken_0x2762ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2762ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2762ECu;
            // 0x2762f0: 0x8e0406fc  lw          $a0, 0x6FC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1788), 0x2762f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276308u;
            goto label_276308;
        }
    }
    // 0x2762f4: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x2762FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x2762fcu)) {
        return;
    }
label_2762fc:
    // 0x2762fc: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276304u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2762FCu;
    // 0x276300: 0x8e0406f8  lw          $a0, 0x6F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1784), 0x276300u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276304u)) {
        return;
    }
label_276304:
    // 0x276304: 0x8e0406fc  lw          $a0, 0x6FC($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1788), 0x276304u));
label_276308:
    // 0x276308: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276308u;
    {
        const bool branch_taken_0x276308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276308) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276308u;
            // 0x27630c: 0x8e040700  lw          $a0, 0x700($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1792), 0x27630cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276324u;
            goto label_276324;
        }
    }
    // 0x276310: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x276318u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x276318u)) {
        return;
    }
label_276318:
    // 0x276318: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276320u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276318u;
    // 0x27631c: 0x8e0406fc  lw          $a0, 0x6FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1788), 0x27631cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276320u)) {
        return;
    }
label_276320:
    // 0x276320: 0x8e040700  lw          $a0, 0x700($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1792), 0x276320u));
label_276324:
    // 0x276324: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276324u;
    {
        const bool branch_taken_0x276324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276324) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276324u;
            // 0x276328: 0x8e040704  lw          $a0, 0x704($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1796), 0x276328u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276340u;
            goto label_276340;
        }
    }
    // 0x27632c: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x276334u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x276334u)) {
        return;
    }
label_276334:
    // 0x276334: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x27633Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276334u;
    // 0x276338: 0x8e040700  lw          $a0, 0x700($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1792), 0x276338u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x27633cu)) {
        return;
    }
label_27633c:
    // 0x27633c: 0x8e040704  lw          $a0, 0x704($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1796), 0x27633cu));
label_276340:
    // 0x276340: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276340u;
    {
        const bool branch_taken_0x276340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276340) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276340u;
            // 0x276344: 0x8e040708  lw          $a0, 0x708($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x276344u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27635Cu;
            goto label_27635c;
        }
    }
    // 0x276348: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x276350u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x276350u)) {
        return;
    }
label_276350:
    // 0x276350: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276358u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276350u;
    // 0x276354: 0x8e040704  lw          $a0, 0x704($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1796), 0x276354u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276358u)) {
        return;
    }
label_276358:
    // 0x276358: 0x8e040708  lw          $a0, 0x708($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x276358u));
label_27635c:
    // 0x27635c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x27635cu;
    {
        const bool branch_taken_0x27635c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27635c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27635Cu;
            // 0x276360: 0x8e040734  lw          $a0, 0x734($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1844), 0x276360u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276378u;
            goto label_276378;
        }
    }
    // 0x276364: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x27636Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x27636cu)) {
        return;
    }
label_27636c:
    // 0x27636c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276374u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27636Cu;
    // 0x276370: 0x8e040708  lw          $a0, 0x708($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x276370u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276374u)) {
        return;
    }
label_276374:
    // 0x276374: 0x8e040734  lw          $a0, 0x734($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1844), 0x276374u));
label_276378:
    // 0x276378: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276378u;
    {
        const bool branch_taken_0x276378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276378) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276378u;
            // 0x27637c: 0x8e0406f4  lw          $a0, 0x6F4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1780), 0x27637cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276394u;
            goto label_276394;
        }
    }
    // 0x276380: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x276388u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x276388u)) {
        return;
    }
label_276388:
    // 0x276388: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276390u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276388u;
    // 0x27638c: 0x8e040734  lw          $a0, 0x734($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1844), 0x27638cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276390u)) {
        return;
    }
label_276390:
    // 0x276390: 0x8e0406f4  lw          $a0, 0x6F4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1780), 0x276390u));
label_276394:
    // 0x276394: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276394u;
    {
        const bool branch_taken_0x276394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276394) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276394u;
            // 0x276398: 0x8e04070c  lw          $a0, 0x70C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1804), 0x276398u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2763B0u;
            goto label_2763b0;
        }
    }
    // 0x27639c: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x2763A4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x2763a4u)) {
        return;
    }
label_2763a4:
    // 0x2763a4: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2763ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763A4u;
    // 0x2763a8: 0x8e0406f4  lw          $a0, 0x6F4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1780), 0x2763a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2763acu)) {
        return;
    }
label_2763ac:
    // 0x2763ac: 0x8e04070c  lw          $a0, 0x70C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1804), 0x2763acu));
label_2763b0:
    // 0x2763b0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2763b0u;
    {
        const bool branch_taken_0x2763b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2763b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2763B0u;
            // 0x2763b4: 0x8e040740  lw          $a0, 0x740($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1856), 0x2763b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2763CCu;
            goto label_2763cc;
        }
    }
    // 0x2763b8: 0xc0708de  jal         func_1C2378
    SET_GPR_U32(ctx, 31, 0x2763C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C2378_0x1c2378, 0x1c2378u, 0x2763c0u)) {
        return;
    }
label_2763c0:
    // 0x2763c0: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2763C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763C0u;
    // 0x2763c4: 0x8e04070c  lw          $a0, 0x70C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1804), 0x2763c4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2763c8u)) {
        return;
    }
label_2763c8:
    // 0x2763c8: 0x8e040740  lw          $a0, 0x740($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1856), 0x2763c8u));
label_2763cc:
    // 0x2763cc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2763ccu;
    {
        const bool branch_taken_0x2763cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2763cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2763CCu;
            // 0x2763d0: 0x8e040744  lw          $a0, 0x744($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1860), 0x2763d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2763E8u;
            goto label_2763e8;
        }
    }
    // 0x2763d4: 0xc09f4c0  jal         func_27D300
    SET_GPR_U32(ctx, 31, 0x2763DCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027D300_0x27d300, 0x27d300u, 0x2763dcu)) {
        return;
    }
label_2763dc:
    // 0x2763dc: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2763E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763DCu;
    // 0x2763e0: 0x8e040740  lw          $a0, 0x740($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1856), 0x2763e0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2763e4u)) {
        return;
    }
label_2763e4:
    // 0x2763e4: 0x8e040744  lw          $a0, 0x744($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1860), 0x2763e4u));
label_2763e8:
    // 0x2763e8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2763e8u;
    {
        const bool branch_taken_0x2763e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2763e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2763E8u;
            // 0x2763ec: 0x8e040748  lw          $a0, 0x748($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x2763ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276404u;
            goto label_276404;
        }
    }
    // 0x2763f0: 0xc09fa54  jal         func_27E950
    SET_GPR_U32(ctx, 31, 0x2763F8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027E950_0x27e950, 0x27e950u, 0x2763f8u)) {
        return;
    }
label_2763f8:
    // 0x2763f8: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276400u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763F8u;
    // 0x2763fc: 0x8e040744  lw          $a0, 0x744($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1860), 0x2763fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276400u)) {
        return;
    }
label_276400:
    // 0x276400: 0x8e040748  lw          $a0, 0x748($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x276400u));
label_276404:
    // 0x276404: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276404u;
    {
        const bool branch_taken_0x276404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276404) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276404u;
            // 0x276408: 0x8e04074c  lw          $a0, 0x74C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x276408u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276420u;
            goto label_276420;
        }
    }
    // 0x27640c: 0xc0a036e  jal         func_280DB8
    SET_GPR_U32(ctx, 31, 0x276414u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00280DB8_0x280db8, 0x280db8u, 0x276414u)) {
        return;
    }
label_276414:
    // 0x276414: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x27641Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276414u;
    // 0x276418: 0x8e040748  lw          $a0, 0x748($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x276418u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x27641cu)) {
        return;
    }
label_27641c:
    // 0x27641c: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x27641cu));
label_276420:
    // 0x276420: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276420u;
    {
        const bool branch_taken_0x276420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276420) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276420u;
            // 0x276424: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x276424u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27643Cu;
            goto label_27643c;
        }
    }
    // 0x276428: 0xc0a0c1c  jal         func_283070
    SET_GPR_U32(ctx, 31, 0x276430u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283070_0x283070, 0x283070u, 0x276430u)) {
        return;
    }
label_276430:
    // 0x276430: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276438u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276430u;
    // 0x276434: 0x8e04074c  lw          $a0, 0x74C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x276434u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276438u)) {
        return;
    }
label_276438:
    // 0x276438: 0x8e040750  lw          $a0, 0x750($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x276438u));
label_27643c:
    // 0x27643c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x27643cu;
    {
        const bool branch_taken_0x27643c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27643c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27643Cu;
            // 0x276440: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x276440u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276458u;
            goto label_276458;
        }
    }
    // 0x276444: 0xc0a0c1c  jal         func_283070
    SET_GPR_U32(ctx, 31, 0x27644Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283070_0x283070, 0x283070u, 0x27644cu)) {
        return;
    }
label_27644c:
    // 0x27644c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x276454u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27644Cu;
    // 0x276450: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x276450u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x276454u)) {
        return;
    }
label_276454:
    // 0x276454: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x276454u));
label_276458:
    // 0x276458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x276458u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x276458u));
    // 0x27645c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x276460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27645Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x276464: 0x0  nop
    // NOP
    ctx->pc = 0x276468u;
}