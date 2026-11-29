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

// Function: cOmWeapon_setParent
// Address: 0x1cf160 - 0x1cf340
void cOmWeapon_setParent_0x1cf160(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmWeapon_setParent_0x1cf160");
#endif

    if (__builtin_expect(ctx->pc != 0x1cf160u, 0)) {
        switch (ctx->pc) {
            case 0x1cf298u: goto label_1cf298;
            case 0x1cf2a0u: goto label_1cf2a0;
            case 0x1cf2b4u: goto label_1cf2b4;
            case 0x1cf2f8u: goto label_1cf2f8;
            case 0x1cf328u: goto label_1cf328;
            default: break;
        }
    }

    ctx->pc = 0x1cf160u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1cf160: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1cf164: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cf168: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CF168u);
        // 0x1cf16c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CF16Cu);
        // 0x1cf170: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cf174: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CF174u);
        // 0x1cf178: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cf17c: 0x922302b4  lbu         $v1, 0x2B4($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CF17Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1cf180: 0x4c00002  bltz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1cf180u;
    {
        const bool branch_taken_0x1cf180 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x1CF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF180u;
        // 0x1cf184: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1cf184u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf180) {
            ctx->pc = 0x1CF18Cu;
            goto label_1cf18c;
        }
    }
    // 0x1cf188: 0xc3102a  slt         $v0, $a2, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1cf18c:
    // 0x1cf18c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cf18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf190: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1cf190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1cf194: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x1cf190) {
            ctx->pc = 0x1CF1A8u;
            goto label_1cf1a8;
        }
    }
    ctx->pc = 0x1CF198u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1cf198: 0x8e230278  lw          $v1, 0x278($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 632), ctx->pc = 0x1CF198u)))));
        // 0x1cf19c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1cf1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1cf1a0u;
    {
        const bool branch_taken_0x1cf1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1A0u;
        // 0x1cf1a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1cf1a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1a0) {
            ctx->pc = 0x1CF1ACu;
            goto label_1cf1ac;
        }
    }
label_1cf1a8:
    // 0x1cf1a8: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf1ac:
    // 0x1cf1ac: 0x5080005f  beql        $a0, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x1cf1acu;
    {
        const bool branch_taken_0x1cf1ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf1ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF1ACu;
            // 0x1cf1b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1cf1b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF32Cu;
            goto label_1cf32c;
        }
    }
    // 0x1cf1b4: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1cf1b4u));
    // 0x1cf1b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1cf1b8u;
    {
        const bool branch_taken_0x1cf1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1B8u;
        // 0x1cf1bc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1cf1bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1b8) {
            ctx->pc = 0x1CF1CCu;
            goto label_1cf1cc;
        }
    }
    // 0x1cf1c0: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1cf1c0u));
    // 0x1cf1c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1cf1c4u;
    {
        const bool branch_taken_0x1cf1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1C4u;
        // 0x1cf1c8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1cf1c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1c4) {
            ctx->pc = 0x1CF1D0u;
            goto label_1cf1d0;
        }
    }
label_1cf1cc:
    // 0x1cf1cc: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf1d0:
    // 0x1cf1d0: 0x50400056  beql        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x1cf1d0u;
    {
        const bool branch_taken_0x1cf1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf1d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF1D0u;
            // 0x1cf1d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1cf1d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF32Cu;
            goto label_1cf32c;
        }
    }
    ctx->pc = 0x1CF1D8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1cf1d8: 0x8c4300d0  lw          $v1, 0xD0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 208), ctx->pc = 0x1CF1D8u));
        // 0x1cf1dc: 0xac440148  sw          $a0, 0x148($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 328), GPR_U32(ctx, 4), ctx->pc = 0x1CF1DCu);
        // 0x1cf1e0: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), ctx->pc = 0x1CF1E0u);
        // 0x1cf1e4: 0xac400104  sw          $zero, 0x104($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 260), GPR_U32(ctx, 0), ctx->pc = 0x1CF1E4u);
    }
    // 0x1cf1e8: 0x10670007  beq         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1cf1e8u;
    {
        const bool branch_taken_0x1cf1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x1CF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1E8u;
        // 0x1cf1ec: 0xac400108  sw          $zero, 0x108($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 0), 0x1cf1ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1e8) {
            ctx->pc = 0x1CF208u;
            goto label_1cf208;
        }
    }
    ctx->pc = 0x1CF1F0u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cf1f0: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1CF1F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf1f4: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CF1F4u); }
        // 0x1cf1f8: 0xc4e10004  lwc1        $f1, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CF1F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cf1fc: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF1FCu); }
        // 0x1cf200: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF200u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf204: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF204u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cf208:
    // 0x1cf208: 0x24430100  addiu       $v1, $v0, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1cf20c: 0x50680008  beql        $v1, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1cf20cu;
    {
        const bool branch_taken_0x1cf20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x1cf20c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF20Cu;
            // 0x1cf210: 0xae060604  sw          $a2, 0x604($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1540), GPR_U32(ctx, 6), 0x1cf210u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF230u;
            goto label_1cf230;
        }
    }
    ctx->pc = 0x1CF214u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cf214: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x1CF214u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf218: 0xe4400100  swc1        $f0, 0x100($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CF218u); }
        // 0x1cf21c: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CF21Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cf220: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF220u); }
        // 0x1cf224: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF224u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf228: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF228u); }
        // 0x1cf22c: 0xae060604  sw          $a2, 0x604($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), GPR_U32(ctx, 6), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF22Cu);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cf230:
    // 0x1cf230: 0x26020610  addiu       $v0, $s0, 0x610
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
    // 0x1cf234: 0x10470007  beq         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1cf234u;
    {
        const bool branch_taken_0x1cf234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x1CF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF234u;
        // 0x1cf238: 0xae110600  sw          $s1, 0x600($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 17), 0x1cf238u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf234) {
            ctx->pc = 0x1CF254u;
            goto label_1cf254;
        }
    }
    ctx->pc = 0x1CF23Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cf23c: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x1CF23Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf240: 0xe6000610  swc1        $f0, 0x610($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1552), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CF240u); }
        // 0x1cf244: 0xc4e10004  lwc1        $f1, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CF244u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cf248: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF248u); }
        // 0x1cf24c: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF24Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf250: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF250u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cf254:
    // 0x1cf254: 0x26020620  addiu       $v0, $s0, 0x620
    ctx->pc = 0x1cf254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    // 0x1cf258: 0x50480008  beql        $v0, $t0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1cf258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x1cf258) {
            // 0x1cf25c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x1CF27Cu;
            goto label_1cf27c;
        }
    }
    ctx->pc = 0x1CF260u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cf260: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x1CF260u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf264: 0xe6000620  swc1        $f0, 0x620($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1568), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CF264u); }
        // 0x1cf268: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CF268u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cf26c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF26Cu); }
        // 0x1cf270: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF270u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cf274: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CF274u); }
        // 0x1cf278: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cf27c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1cf27c: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1CF27Cu);
        // 0x1cf280: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1CF280u);
        // 0x1cf284: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cf288: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1CF288u);
        // 0x1cf28c: 0xa2000664  sb          $zero, 0x664($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1636), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1CF28Cu);
    }
    // 0x1cf290: 0xc073cea  jal         func_1CF3A8
    SET_GPR_U32(ctx, 31, 0x1CF298u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF290u;
    // 0x1cf294: 0xa20202f5  sb          $v0, 0x2F5($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x1cf294u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001CF3A8_0x1cf3a8, 0x1cf3a8u, 0x1cf298u)) {
        return;
    }
label_1cf298:
    // 0x1cf298: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x1CF2A0u);
    // 0x1cf29c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x1cf2a0u)) {
        return;
    }
    ctx->pc = 0x1CF2A0u;
label_1cf2a0:
    {
        uint64_t bb_r4 = 0;
        // 0x1cf2a0: 0x3c04005d  lui         $a0, 0x5D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x1cf2a4: 0xde050540  ld          $a1, 0x540($s0)
        SET_GPR_U64(ctx, 5, READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 1344), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1CF2A4u));
        // 0x1cf2a8: 0x2484ae50  addiu       $a0, $a0, -0x51B0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946384)))));
        // 0x1cf2ac: 0xc04cc6e  jal         func_1331B8
        SET_GPR_U32(ctx, 31, 0x1CF2B4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1cf2b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001331B8_0x1331b8, 0x1331b8u, 0x1cf2b4u)) {
        return;
    }
label_1cf2b4:
    // 0x1cf2b4: 0x960302fe  lhu         $v1, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1cf2b4u));
    // 0x1cf2b8: 0x24020369  addiu       $v0, $zero, 0x369
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 873));
    // 0x1cf2bc: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1cf2bcu;
    {
        const bool branch_taken_0x1cf2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cf2bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF2BCu;
            // 0x1cf2c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1cf2c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF32Cu;
            goto label_1cf32c;
        }
    }
    ctx->pc = 0x1CF2C4u;
    // 0x1cf2c4: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1cf2c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1cf2c8: 0x24020252  addiu       $v0, $zero, 0x252 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
        if (branch_taken_0x1cf2c4) {
            ctx->pc = 0x1CF328u;
            goto label_1cf328;
        }
    }
    // 0x1cf2cc: 0x8e230564  lw          $v1, 0x564($s1)
    ctx->pc = 0x1cf2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x1cf2ccu));
    // 0x1cf2d0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1cf2d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1cf2d4: 0x24020263  addiu       $v0, $zero, 0x263 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
        if (branch_taken_0x1cf2d0) {
            ctx->pc = 0x1CF300u;
            goto label_1cf300;
        }
    }
    // 0x1cf2d8: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1cf2dc: 0x240400aa  addiu       $a0, $zero, 0xAA
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x1cf2e0: 0x2405000c  addiu       $a1, $zero, 0xC
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cf2e4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2e8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2ec: 0x24080008  addiu       $t0, $zero, 0x8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cf2f0: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1CF2F8u);
    // 0x1cf2f4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1cf2f8u)) {
        return;
    }
label_1cf2f8:
    // 0x1cf2f8: 0x8e230564  lw          $v1, 0x564($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x1cf2f8u));
    // 0x1cf2fc: 0x24020263  addiu       $v0, $zero, 0x263
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
label_1cf300:
    // 0x1cf300: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1cf300u;
    {
        const bool branch_taken_0x1cf300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cf300) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF300u;
            // 0x1cf304: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1cf304u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF32Cu;
            goto label_1cf32c;
        }
    }
    // 0x1cf308: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1cf30c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf310: 0x240400bc  addiu       $a0, $zero, 0xBC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1cf314: 0x2405001d  addiu       $a1, $zero, 0x1D
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1cf318: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf31c: 0x24080008  addiu       $t0, $zero, 0x8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cf320: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1CF328u);
    // 0x1cf324: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1cf328u)) {
        return;
    }
label_1cf328:
    // 0x1cf328: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1cf328u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1cf328u));
label_1cf32c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1cf32c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1CF32Cu));
        // 0x1cf330: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1CF330u));
    }
    // 0x1cf334: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1cf338: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1cf33c: 0x0  nop
    // NOP
    ctx->pc = 0x1cf340u;
}