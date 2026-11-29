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

// Function: cModel_calcPartsInline
// Address: 0x14a170 - 0x14a2b0
void cModel_calcPartsInline_0x14a170(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_calcPartsInline_0x14a170");
#endif

    if (__builtin_expect(ctx->pc != 0x14a170u, 0)) {
        switch (ctx->pc) {
            case 0x14a1b4u: goto label_14a1b4;
            case 0x14a1d0u: goto label_14a1d0;
            case 0x14a1d8u: goto label_14a1d8;
            case 0x14a214u: goto label_14a214;
            case 0x14a234u: goto label_14a234;
            case 0x14a248u: goto label_14a248;
            case 0x14a258u: goto label_14a258;
            case 0x14a280u: goto label_14a280;
            default: break;
        }
    }

    ctx->pc = 0x14a170u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14a170: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x14a174: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A174u);
        // 0x14a178: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A178u);
        // 0x14a17c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a180: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A180u);
        // 0x14a184: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A184u);
        // 0x14a188: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A188u); }
        // 0x14a18c: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14A18Cu)))));
        // 0x14a190: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14a194: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x14a194u;
    {
        const bool branch_taken_0x14a194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a194) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A194u;
            // 0x14a198: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x14a198u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A1B8u;
            goto label_14a1b8;
        }
    }
    ctx->pc = 0x14A19Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x14a19c: 0x8e2500f0  lw          $a1, 0xF0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), ctx->pc = 0x14A19Cu));
        // 0x14a1a0: 0x26240080  addiu       $a0, $s1, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 128));
        // 0x14a1a4: 0x92280140  lbu         $t0, 0x140($s1)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 320), ctx->pc = 0x14A1A4u));
        // 0x14a1a8: 0x26260100  addiu       $a2, $s1, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 256));
        // 0x14a1ac: 0xc051e92  jal         func_147A48
        SET_GPR_U32(ctx, 31, 0x14A1B4u);
    }
    // 0x14a1b0: 0x26270110  addiu       $a3, $s1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitCoord_0x147a48, 0x147a48u, 0x14a1b4u)) {
        return;
    }
label_14a1b4:
    // 0x14a1b4: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x14a1b4u));
label_14a1b8:
    // 0x14a1b8: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a1bc: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x14a1bcu;
    {
        const bool branch_taken_0x14a1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A1BCu;
        // 0x14a1c0: 0x8e300144  lw          $s0, 0x144($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 324), 0x14a1c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a1bc) {
            ctx->pc = 0x14A294u;
            goto label_14a294;
        }
    }
    ctx->pc = 0x14A1C4u;
    {
        uint64_t bb_r1 = 0;
        // 0x14a1c4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14a1c8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x14a1cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_14a1d0:
    // 0x14a1d0: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x14A1D8u);
    // 0x14a1d4: 0x26040100  addiu       $a0, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x14a1d8u)) {
        return;
    }
    ctx->pc = 0x14A1D8u;
label_14a1d8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x14a1d8: 0xc6020130  lwc1        $f2, 0x130($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 304), ctx->pc = 0x14A1D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14a1dc: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a1e0: 0xc6010100  lwc1        $f1, 0x100($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), ctx->f[2] = bb_f2; ctx->pc = 0x14A1E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14a1e4: 0xc6030104  lwc1        $f3, 0x104($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14A1E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x14a1e8: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x14a1ec: 0xc6040134  lwc1        $f4, 0x134($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 308), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14A1ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x14a1f0: 0xc6000108  lwc1        $f0, 0x108($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 264), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14A1F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14a1f4: 0xc6020138  lwc1        $f2, 0x138($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 312), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14A1F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14a1f8: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x14a1fc: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14A1FCu); }
        // 0x14a200: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x14a204: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14A204u); }
        // 0x14a208: 0xe7a30004  swc1        $f3, 0x4($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14A208u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x14a20c: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x14A214u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A20Cu;
    // 0x14a210: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x14a210u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x14a214u)) {
        return;
    }
    ctx->pc = 0x14A214u;
label_14a214:
    {
        uint64_t bb_r2 = 0;
        // 0x14a214: 0x8e020154  lw          $v0, 0x154($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 340), ctx->pc = 0x14A214u)))));
        // 0x14a218: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x14a21c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a220: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x14a220u;
    {
        const bool branch_taken_0x14a220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a220) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A220u;
            // 0x14a224: 0x8e020154  lw          $v0, 0x154($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x14a224u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A25Cu;
            goto label_14a25c;
        }
    }
    // 0x14a228: 0x8e0500d0  lw          $a1, 0xD0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 208), 0x14a228u));
    // 0x14a22c: 0xc051db4  jal         func_1476D0
    SET_GPR_U32(ctx, 31, 0x14A234u);
    // 0x14a230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitTransVec_0x1476d0, 0x1476d0u, 0x14a234u)) {
        return;
    }
    ctx->pc = 0x14A234u;
label_14a234:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14a234: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a238: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a23c: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a240: 0xc051ed8  jal         func_147B60
        SET_GPR_U32(ctx, 31, 0x14A248u);
    }
    // 0x14a244: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulRotVec_0x147b60, 0x147b60u, 0x14a248u)) {
        return;
    }
    ctx->pc = 0x14A248u;
label_14a248:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14a248: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a24c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a250: 0xc051efe  jal         func_147BF8
        SET_GPR_U32(ctx, 31, 0x14A258u);
    }
    // 0x14a254: 0x26060110  addiu       $a2, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x14a258u)) {
        return;
    }
label_14a258:
    // 0x14a258: 0x8e020154  lw          $v0, 0x154($s0)
    ctx->pc = 0x14a258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x14a258u));
label_14a25c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x14a25c: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x14a260: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14a264: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x14a264u;
    {
        const bool branch_taken_0x14a264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a264) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A264u;
            // 0x14a268: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x14a268u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A284u;
            goto label_14a284;
        }
    }
    ctx->pc = 0x14A26Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14a26c: 0x8e050148  lw          $a1, 0x148($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 328), ctx->pc = 0x14A26Cu));
        // 0x14a270: 0x26040080  addiu       $a0, $s0, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 128));
        // 0x14a274: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14a278: 0xc051d52  jal         func_147548
        SET_GPR_U32(ctx, 31, 0x14A280u);
    }
    // 0x14a27c: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x14a280u)) {
        return;
    }
label_14a280:
    // 0x14a280: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x14a280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x14a280u));
label_14a284:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x14a284: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x14a288: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x14a28c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x14a28cu;
    {
        const bool branch_taken_0x14a28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A28Cu;
        // 0x14a290: 0x8e100144  lw          $s0, 0x144($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 324), 0x14a290u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a28c) {
            ctx->pc = 0x14A1D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a1d0;
        }
    }
    ctx->pc = 0x14A294u;
label_14a294:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14a294: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14A294u));
        // 0x14a298: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14A298u));
        // 0x14a29c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x14A29Cu));
        // 0x14a2a0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14A2A0u));
        // 0x14a2a4: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14A2A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x14a2a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14a2ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A2B0u;
}