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

// Function: func_0028B190
// Address: 0x28b190 - 0x28bea8
void func_0028B190_0x28b190(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028B190_0x28b190");
#endif

    if (__builtin_expect(ctx->pc != 0x28b190u, 0)) {
        switch (ctx->pc) {
            case 0x28b220u: goto label_28b220;
            case 0x28b23cu: goto label_28b23c;
            case 0x28b248u: goto label_28b248;
            case 0x28b250u: goto label_28b250;
            case 0x28b748u: goto label_28b748;
            case 0x28b778u: goto label_28b778;
            case 0x28b780u: goto label_28b780;
            case 0x28b788u: goto label_28b788;
            case 0x28b794u: goto label_28b794;
            case 0x28b79cu: goto label_28b79c;
            case 0x28b7a8u: goto label_28b7a8;
            case 0x28b7bcu: goto label_28b7bc;
            case 0x28b7ccu: goto label_28b7cc;
            case 0x28b7e0u: goto label_28b7e0;
            case 0x28b7f4u: goto label_28b7f4;
            case 0x28b808u: goto label_28b808;
            case 0x28b81cu: goto label_28b81c;
            case 0x28b830u: goto label_28b830;
            case 0x28b844u: goto label_28b844;
            case 0x28b858u: goto label_28b858;
            case 0x28b8f4u: goto label_28b8f4;
            case 0x28b908u: goto label_28b908;
            case 0x28b91cu: goto label_28b91c;
            case 0x28b944u: goto label_28b944;
            case 0x28b984u: goto label_28b984;
            case 0x28b9a8u: goto label_28b9a8;
            case 0x28b9ecu: goto label_28b9ec;
            case 0x28ba10u: goto label_28ba10;
            case 0x28ba64u: goto label_28ba64;
            case 0x28ba88u: goto label_28ba88;
            case 0x28bac0u: goto label_28bac0;
            case 0x28bae8u: goto label_28bae8;
            case 0x28bb48u: goto label_28bb48;
            case 0x28bb5cu: goto label_28bb5c;
            case 0x28bb74u: goto label_28bb74;
            case 0x28bb88u: goto label_28bb88;
            case 0x28bb98u: goto label_28bb98;
            case 0x28bbacu: goto label_28bbac;
            case 0x28bbc0u: goto label_28bbc0;
            case 0x28bbd4u: goto label_28bbd4;
            case 0x28bbf8u: goto label_28bbf8;
            case 0x28bc0cu: goto label_28bc0c;
            case 0x28bc20u: goto label_28bc20;
            case 0x28bc34u: goto label_28bc34;
            case 0x28bc48u: goto label_28bc48;
            case 0x28bc5cu: goto label_28bc5c;
            case 0x28bc70u: goto label_28bc70;
            case 0x28bc84u: goto label_28bc84;
            case 0x28bc9cu: goto label_28bc9c;
            case 0x28bcb0u: goto label_28bcb0;
            case 0x28bcccu: goto label_28bccc;
            case 0x28bcdcu: goto label_28bcdc;
            case 0x28bcf8u: goto label_28bcf8;
            case 0x28bd18u: goto label_28bd18;
            case 0x28bd2cu: goto label_28bd2c;
            case 0x28bd7cu: goto label_28bd7c;
            case 0x28bd9cu: goto label_28bd9c;
            case 0x28bdb0u: goto label_28bdb0;
            case 0x28bdd8u: goto label_28bdd8;
            case 0x28bdf8u: goto label_28bdf8;
            case 0x28be0cu: goto label_28be0c;
            case 0x28be44u: goto label_28be44;
            case 0x28be68u: goto label_28be68;
            case 0x28be7cu: goto label_28be7c;
            default: break;
        }
    }

    ctx->pc = 0x28b190u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28b190: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x28b194: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28B194u);
        // 0x28b198: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28B198u);
        // 0x28b19c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b1a0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28B1A0u);
        // 0x28b1a4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b1a8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28B1A8u);
        // 0x28b1ac: 0x26240010  addiu       $a0, $s1, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 16)))));
        // 0x28b1b0: 0x26051510  addiu       $a1, $s0, 0x1510
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 5392)))));
        // 0x28b1b4: 0x26031520  addiu       $v1, $s0, 0x1520
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5408));
        // 0x28b1b8: 0x8e220000  lw          $v0, 0x0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28B1B8u));
        // 0x28b1bc: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28b1c0: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28b1c0u;
    {
        const bool branch_taken_0x28b1c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x28B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1C0u;
        // 0x28b1c4: 0xae021510  sw          $v0, 0x1510($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5392), GPR_U32(ctx, 2), 0x28b1c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1c0) {
            ctx->pc = 0x28B1E0u;
            goto label_28b1e0;
        }
    }
    ctx->pc = 0x28B1C8u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x28b1c8: 0xc6200010  lwc1        $f0, 0x10($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x28B1C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28b1cc: 0xe6001520  swc1        $f0, 0x1520($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 5408), bits, ctx->f[0] = bb_f0; ctx->pc = 0x28B1CCu); }
        // 0x28b1d0: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x28B1D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28b1d4: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28B1D4u); }
        // 0x28b1d8: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28B1D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28b1dc: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28B1DCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_28b1e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x28b1e0: 0xc6200020  lwc1        $f0, 0x20($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), ctx->pc = 0x28B1E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28b1e4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b1e8: 0xe4a00020  swc1        $f0, 0x20($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x28B1E8u); }
        // 0x28b1ec: 0x8e220024  lw          $v0, 0x24($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), ctx->f[0] = bb_f0; ctx->pc = 0x28B1ECu)))));
        // 0x28b1f0: 0xaca20024  sw          $v0, 0x24($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 36), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x28B1F0u);
        // 0x28b1f4: 0x8e230028  lw          $v1, 0x28($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x28B1F4u)))));
        // 0x28b1f8: 0xaca30028  sw          $v1, 0x28($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 40), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B1F8u);
        // 0x28b1fc: 0x8e22002c  lw          $v0, 0x2C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B1FCu)))));
        // 0x28b200: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B200u);
        // 0x28b204: 0x92230030  lbu         $v1, 0x30($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B204u))));
        // 0x28b208: 0xa0a30030  sb          $v1, 0x30($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B208u);
        // 0x28b20c: 0x92220031  lbu         $v0, 0x31($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 49), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B20Cu))));
        // 0x28b210: 0xa0a20031  sb          $v0, 0x31($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 49), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B210u);
        // 0x28b214: 0x8e230028  lw          $v1, 0x28($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B214u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x28b218: 0xc0a3100  jal         func_28C400
    SET_GPR_U32(ctx, 31, 0x28B220u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B218u;
    // 0x28b21c: 0xae030564  sw          $v1, 0x564($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1380), GPR_U32(ctx, 3), 0x28b21cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028C400_0x28c400, 0x28c400u, 0x28b220u)) {
        return;
    }
    ctx->pc = 0x28B220u;
label_28b220:
    // 0x28b220: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x28b220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x28b224: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28b220) {
            ctx->pc = 0x28B230u;
            goto label_28b230;
        }
    }
    ctx->pc = 0x28B228u;
    // 0x28b228: 0x10000318  b           . + 4 + (0x318 << 2)
    {
        const bool branch_taken_0x28b228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28b22c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28b228) {
            ctx->pc = 0x28BE8Cu;
            goto label_28be8c;
        }
    }
label_28b230:
    // 0x28b230: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b234: 0xc0a3afc  jal         func_28EBF0
    SET_GPR_U32(ctx, 31, 0x28B23Cu);
    // 0x28b238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028EBF0_0x28ebf0, 0x28ebf0u, 0x28b23cu)) {
        return;
    }
label_28b23c:
    // 0x28b23c: 0xa2000531  sb          $zero, 0x531($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1329), (uint8_t)GPR_U32(ctx, 0), 0x28b23cu);
    // 0x28b240: 0xc0a33b6  jal         func_28CED8
    SET_GPR_U32(ctx, 31, 0x28B248u);
    // 0x28b244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028CED8_0x28ced8, 0x28ced8u, 0x28b248u)) {
        return;
    }
label_28b248:
    // 0x28b248: 0xc0a3374  jal         func_28CDD0
    SET_GPR_U32(ctx, 31, 0x28B250u);
    // 0x28b24c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028CDD0_0x28cdd0, 0x28cdd0u, 0x28b250u)) {
        return;
    }
    ctx->pc = 0x28B250u;
label_28b250:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x28b250: 0x8e020564  lw          $v0, 0x564($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1380), ctx->pc = 0x28B250u)))));
        // 0x28b254: 0x3c013f85  lui         $at, 0x3F85
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16261 << 16)))));
        // 0x28b258: 0x34211eb8  ori         $at, $at, 0x1EB8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)7864));
        // 0x28b25c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28b260: 0x2443fdfc  addiu       $v1, $v0, -0x204
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966780)))));
        // 0x28b264: 0xe6000110  swc1        $f0, 0x110($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B264u); }
        // 0x28b268: 0x2c620076  sltiu       $v0, $v1, 0x76
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)118) ? 1 : 0));
        // 0x28b26c: 0xe6000118  swc1        $f0, 0x118($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x28B26Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x28b270: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x28b270u;
    {
        const bool branch_taken_0x28b270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B270u;
        // 0x28b274: 0xe6000114  swc1        $f0, 0x114($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 276), bits, 0x28b274u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b270) {
            ctx->pc = 0x28B4A0u;
            goto label_28b4a0;
        }
    }
    ctx->pc = 0x28B278u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b278: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b27c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28b280: 0x24429010  addiu       $v0, $v0, -0x6FF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294938640)))));
        // 0x28b284: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28b288: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28B288u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28b28c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28B294u: goto label_28b294;
            case 0x28B2A8u: goto label_28b2a8;
            case 0x28B2B8u: goto label_28b2b8;
            case 0x28B2CCu: goto label_28b2cc;
            case 0x28B2DCu: goto label_28b2dc;
            case 0x28B2ECu: goto label_28b2ec;
            case 0x28B2FCu: goto label_28b2fc;
            case 0x28B30Cu: goto label_28b30c;
            case 0x28B320u: goto label_28b320;
            case 0x28B330u: goto label_28b330;
            case 0x28B344u: goto label_28b344;
            case 0x28B358u: goto label_28b358;
            case 0x28B368u: goto label_28b368;
            case 0x28B3A8u: goto label_28b3a8;
            case 0x28B3B8u: goto label_28b3b8;
            case 0x28B3CCu: goto label_28b3cc;
            case 0x28B3E0u: goto label_28b3e0;
            case 0x28B3F4u: goto label_28b3f4;
            case 0x28B408u: goto label_28b408;
            case 0x28B41Cu: goto label_28b41c;
            case 0x28B430u: goto label_28b430;
            case 0x28B444u: goto label_28b444;
            case 0x28B454u: goto label_28b454;
            case 0x28B468u: goto label_28b468;
            case 0x28B484u: goto label_28b484;
            case 0x28B4A0u: goto label_28b4a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B28Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28B294u;
label_28b294:
    {
        uint64_t bb_r1 = 0;
        // 0x28b294: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b298: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b29c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b2a0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x28b2a0u;
    {
        const bool branch_taken_0x28b2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2A0u;
        // 0x28b2a4: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b2a4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b2a0) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B2A8u;
label_28b2a8:
    {
        uint64_t bb_r1 = 0;
        // 0x28b2a8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28b2ac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b2b0: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x28b2b0u;
    {
        const bool branch_taken_0x28b2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2B0u;
        // 0x28b2b4: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b2b4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b2b0) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B2B8u;
label_28b2b8:
    {
        uint64_t bb_r1 = 0;
        // 0x28b2b8: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b2bc: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b2c0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b2c4: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x28b2c4u;
    {
        const bool branch_taken_0x28b2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2C4u;
        // 0x28b2c8: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b2c8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b2c4) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B2CCu;
label_28b2cc:
    {
        uint64_t bb_r1 = 0;
        // 0x28b2cc: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x28b2d0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b2d4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x28b2d4u;
    {
        const bool branch_taken_0x28b2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2D4u;
        // 0x28b2d8: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b2d8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b2d4) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B2DCu;
label_28b2dc:
    {
        uint64_t bb_r1 = 0;
        // 0x28b2dc: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x28b2e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b2e4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x28b2e4u;
    {
        const bool branch_taken_0x28b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2E4u;
        // 0x28b2e8: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b2e8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b2e4) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B2ECu;
label_28b2ec:
    {
        uint64_t bb_r1 = 0;
        // 0x28b2ec: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x28b2f0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b2f4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x28b2f4u;
    {
        const bool branch_taken_0x28b2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2F4u;
        // 0x28b2f8: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b2f8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b2f4) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B2FCu;
label_28b2fc:
    {
        uint64_t bb_r1 = 0;
        // 0x28b2fc: 0x3c0141a0  lui         $at, 0x41A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16800 << 16)))));
        // 0x28b300: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b304: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x28b304u;
    {
        const bool branch_taken_0x28b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B304u;
        // 0x28b308: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b308u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b304) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B30Cu;
label_28b30c:
    {
        uint64_t bb_r1 = 0;
        // 0x28b30c: 0x3c013f93  lui         $at, 0x3F93
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16275 << 16)))));
        // 0x28b310: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x28b314: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b318: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x28b318u;
    {
        const bool branch_taken_0x28b318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B318u;
        // 0x28b31c: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b31cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b318) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B320u;
label_28b320:
    {
        uint64_t bb_r1 = 0;
        // 0x28b320: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28b324: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b328: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x28b328u;
    {
        const bool branch_taken_0x28b328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B328u;
        // 0x28b32c: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b32cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b328) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B330u;
label_28b330:
    {
        uint64_t bb_r1 = 0;
        // 0x28b330: 0x3c013f93  lui         $at, 0x3F93
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16275 << 16)))));
        // 0x28b334: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x28b338: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b33c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x28b33cu;
    {
        const bool branch_taken_0x28b33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B33Cu;
        // 0x28b340: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b340u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b33c) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B344u;
label_28b344:
    {
        uint64_t bb_r1 = 0;
        // 0x28b344: 0x3c013f8a  lui         $at, 0x3F8A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16266 << 16)))));
        // 0x28b348: 0x34213d71  ori         $at, $at, 0x3D71
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)15729));
        // 0x28b34c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b350: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x28b350u;
    {
        const bool branch_taken_0x28b350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B350u;
        // 0x28b354: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b354u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b350) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B358u;
label_28b358:
    {
        uint64_t bb_r1 = 0;
        // 0x28b358: 0x3c013fa0  lui         $at, 0x3FA0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16288 << 16)))));
        // 0x28b35c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b360: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x28b360u;
    {
        const bool branch_taken_0x28b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B360u;
        // 0x28b364: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b364u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b360) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B368u;
label_28b368:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x28b368: 0x3c013f82  lui         $at, 0x3F82
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16258 << 16)))));
        // 0x28b36c: 0x34218f5c  ori         $at, $at, 0x8F5C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)36700));
        // 0x28b370: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28b374: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x28b378: 0x24040008  addiu       $a0, $zero, 0x8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x28b37c: 0xe6000110  swc1        $f0, 0x110($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B37Cu); }
        // 0x28b380: 0xe6000118  swc1        $f0, 0x118($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B380u); }
        // 0x28b384: 0xe6000114  swc1        $f0, 0x114($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 276), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B384u); }
        // 0x28b388: 0x90627a51  lbu         $v0, 0x7A51($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x747A51u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x28b38c: 0x54440045  bnel        $v0, $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x28b38cu;
    {
        const bool branch_taken_0x28b38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x28b38c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B38Cu;
            // 0x28b390: 0x92031540  lbu         $v1, 0x1540($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28b390u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B4A4u;
            goto label_28b4a4;
        }
    }
    ctx->pc = 0x28B394u;
    {
        uint64_t bb_r1 = 0;
        // 0x28b394: 0x3c013f93  lui         $at, 0x3F93
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16275 << 16)))));
        // 0x28b398: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x28b39c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b3a0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x28b3a0u;
    {
        const bool branch_taken_0x28b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3A0u;
        // 0x28b3a4: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b3a4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3a0) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B3A8u;
label_28b3a8:
    {
        uint64_t bb_r1 = 0;
        // 0x28b3a8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28b3ac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b3b0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x28b3b0u;
    {
        const bool branch_taken_0x28b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3B0u;
        // 0x28b3b4: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b3b4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3b0) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B3B8u;
label_28b3b8:
    {
        uint64_t bb_r1 = 0;
        // 0x28b3b8: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x28b3bc: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x28b3c0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b3c4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x28b3c4u;
    {
        const bool branch_taken_0x28b3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3C4u;
        // 0x28b3c8: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b3c8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3c4) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B3CCu;
label_28b3cc:
    {
        uint64_t bb_r1 = 0;
        // 0x28b3cc: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b3d0: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b3d4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b3d8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x28b3d8u;
    {
        const bool branch_taken_0x28b3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3D8u;
        // 0x28b3dc: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b3dcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3d8) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B3E0u;
label_28b3e0:
    {
        uint64_t bb_r1 = 0;
        // 0x28b3e0: 0x3c013f93  lui         $at, 0x3F93
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16275 << 16)))));
        // 0x28b3e4: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x28b3e8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b3ec: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x28b3ecu;
    {
        const bool branch_taken_0x28b3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3ECu;
        // 0x28b3f0: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b3f0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b3ec) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B3F4u;
label_28b3f4:
    {
        uint64_t bb_r1 = 0;
        // 0x28b3f4: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b3f8: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b3fc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b400: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x28b400u;
    {
        const bool branch_taken_0x28b400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B400u;
        // 0x28b404: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b404u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b400) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B408u;
label_28b408:
    {
        uint64_t bb_r1 = 0;
        // 0x28b408: 0x3c013f93  lui         $at, 0x3F93
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16275 << 16)))));
        // 0x28b40c: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x28b410: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b414: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x28b414u;
    {
        const bool branch_taken_0x28b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B414u;
        // 0x28b418: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b418u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b414) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B41Cu;
label_28b41c:
    {
        uint64_t bb_r1 = 0;
        // 0x28b41c: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b420: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b424: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b428: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28b428u;
    {
        const bool branch_taken_0x28b428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B428u;
        // 0x28b42c: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b42cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b428) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B430u;
label_28b430:
    {
        uint64_t bb_r1 = 0;
        // 0x28b430: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b434: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b438: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b43c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x28b43cu;
    {
        const bool branch_taken_0x28b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B43Cu;
        // 0x28b440: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b440u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b43c) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B444u;
label_28b444:
    {
        uint64_t bb_r1 = 0;
        // 0x28b444: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28b448: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b44c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28b44cu;
    {
        const bool branch_taken_0x28b44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B44Cu;
        // 0x28b450: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b450u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b44c) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B454u;
label_28b454:
    {
        uint64_t bb_r1 = 0;
        // 0x28b454: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x28b458: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x28b45c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28b460: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28b460u;
    {
        const bool branch_taken_0x28b460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B460u;
        // 0x28b464: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 272), bits, 0x28b464u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b460) {
            ctx->pc = 0x28B498u;
            goto label_28b498;
        }
    }
    ctx->pc = 0x28B468u;
label_28b468:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x28b468: 0x3c013f8c  lui         $at, 0x3F8C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16268 << 16)))));
        // 0x28b46c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x28b470: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28b474: 0x0  nop
        // NOP
        // 0x28b478: 0xe6000110  swc1        $f0, 0x110($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B478u); }
        // 0x28b47c: 0xe6000118  swc1        $f0, 0x118($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B47Cu); }
        // 0x28b480: 0xe6000114  swc1        $f0, 0x114($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 276), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B480u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_28b484:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x28b484: 0x3c013f8c  lui         $at, 0x3F8C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16268 << 16)))));
        // 0x28b488: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x28b48c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28b490: 0x0  nop
        // NOP
        // 0x28b494: 0xe6000110  swc1        $f0, 0x110($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28B494u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_28b498:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const float bb_f0 = ctx->f[0];
        // 0x28b498: 0xe6000118  swc1        $f0, 0x118($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bits, ctx->pc = 0x28B498u); }
        // 0x28b49c: 0xe6000114  swc1        $f0, 0x114($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 276), bits, ctx->pc = 0x28B49Cu); }
    }
label_28b4a0:
    // 0x28b4a0: 0x92031540  lbu         $v1, 0x1540($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5440), 0x28b4a0u));
label_28b4a4:
    // 0x28b4a4: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x28b4a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x28b4a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x28b4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28b4ac: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28b4a8) {
            ctx->pc = 0x28B4C8u;
            goto label_28b4c8;
        }
    }
    ctx->pc = 0x28B4B0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b4b0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28b4b4: 0x244291f0  addiu       $v0, $v0, -0x6E10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939120)))));
        // 0x28b4b8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28b4bc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28B4BCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28b4c0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28B4C8u: goto label_28b4c8;
            case 0x28B4E0u: goto label_28b4e0;
            case 0x28B4F8u: goto label_28b4f8;
            case 0x28B510u: goto label_28b510;
            case 0x28B528u: goto label_28b528;
            case 0x28B540u: goto label_28b540;
            case 0x28B558u: goto label_28b558;
            case 0x28B570u: goto label_28b570;
            case 0x28B588u: goto label_28b588;
            case 0x28B5A0u: goto label_28b5a0;
            case 0x28B5B8u: goto label_28b5b8;
            case 0x28B5D0u: goto label_28b5d0;
            case 0x28B5E8u: goto label_28b5e8;
            case 0x28B600u: goto label_28b600;
            case 0x28B618u: goto label_28b618;
            case 0x28B630u: goto label_28b630;
            case 0x28B648u: goto label_28b648;
            case 0x28B660u: goto label_28b660;
            case 0x28B678u: goto label_28b678;
            case 0x28B690u: goto label_28b690;
            case 0x28B6A8u: goto label_28b6a8;
            case 0x28B6C0u: goto label_28b6c0;
            case 0x28B6D8u: goto label_28b6d8;
            case 0x28B6F0u: goto label_28b6f0;
            case 0x28B708u: goto label_28b708;
            case 0x28B720u: goto label_28b720;
            case 0x28B750u: goto label_28b750;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B4C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28B4C8u;
label_28b4c8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b4c8: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B4C8u));
        // 0x28b4cc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b4d0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b4d4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b4d8: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x28b4d8u;
    {
        const bool branch_taken_0x28b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B4D8u;
        // 0x28b4dc: 0x8c450080  lw          $a1, 0x80($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 128), 0x28b4dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b4d8) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B4E0u;
label_28b4e0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b4e0: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B4E0u));
        // 0x28b4e4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b4e8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b4ec: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b4f0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x28b4f0u;
    {
        const bool branch_taken_0x28b4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B4F0u;
        // 0x28b4f4: 0x8c450084  lw          $a1, 0x84($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 132), 0x28b4f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b4f0) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B4F8u;
label_28b4f8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b4f8: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B4F8u));
        // 0x28b4fc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b500: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b504: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b508: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x28b508u;
    {
        const bool branch_taken_0x28b508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B508u;
        // 0x28b50c: 0x8c450088  lw          $a1, 0x88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 136), 0x28b50cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b508) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B510u;
label_28b510:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b510: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B510u));
        // 0x28b514: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b518: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b51c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b520: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x28b520u;
    {
        const bool branch_taken_0x28b520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B520u;
        // 0x28b524: 0x8c45008c  lw          $a1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 140), 0x28b524u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b520) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B528u;
label_28b528:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b528: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B528u));
        // 0x28b52c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b530: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b534: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b538: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x28b538u;
    {
        const bool branch_taken_0x28b538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B538u;
        // 0x28b53c: 0x8c450090  lw          $a1, 0x90($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 144), 0x28b53cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b538) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B540u;
label_28b540:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b540: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B540u));
        // 0x28b544: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b548: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b54c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b550: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x28b550u;
    {
        const bool branch_taken_0x28b550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B550u;
        // 0x28b554: 0x8c450094  lw          $a1, 0x94($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 148), 0x28b554u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b550) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B558u;
label_28b558:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b558: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B558u));
        // 0x28b55c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b560: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b564: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b568: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x28b568u;
    {
        const bool branch_taken_0x28b568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B568u;
        // 0x28b56c: 0x8c450098  lw          $a1, 0x98($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 152), 0x28b56cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b568) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B570u;
label_28b570:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b570: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B570u));
        // 0x28b574: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b578: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b57c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b580: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x28b580u;
    {
        const bool branch_taken_0x28b580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B580u;
        // 0x28b584: 0x8c45009c  lw          $a1, 0x9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 156), 0x28b584u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b580) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B588u;
label_28b588:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b588: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B588u));
        // 0x28b58c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b590: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b594: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b598: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x28b598u;
    {
        const bool branch_taken_0x28b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B598u;
        // 0x28b59c: 0x8c4500a0  lw          $a1, 0xA0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 160), 0x28b59cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b598) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B5A0u;
label_28b5a0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b5a0: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B5A0u));
        // 0x28b5a4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b5a8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b5ac: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b5b0: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x28b5b0u;
    {
        const bool branch_taken_0x28b5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B5B0u;
        // 0x28b5b4: 0x8c4500a4  lw          $a1, 0xA4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 164), 0x28b5b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b5b0) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B5B8u;
label_28b5b8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b5b8: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B5B8u));
        // 0x28b5bc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b5c0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b5c4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b5c8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x28b5c8u;
    {
        const bool branch_taken_0x28b5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B5C8u;
        // 0x28b5cc: 0x8c4500a8  lw          $a1, 0xA8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 168), 0x28b5ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b5c8) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B5D0u;
label_28b5d0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b5d0: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B5D0u));
        // 0x28b5d4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b5d8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b5dc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b5e0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x28b5e0u;
    {
        const bool branch_taken_0x28b5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B5E0u;
        // 0x28b5e4: 0x8c4500ac  lw          $a1, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 172), 0x28b5e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b5e0) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B5E8u;
label_28b5e8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b5e8: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B5E8u));
        // 0x28b5ec: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b5f0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b5f4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b5f8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x28b5f8u;
    {
        const bool branch_taken_0x28b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B5F8u;
        // 0x28b5fc: 0x8c4500b0  lw          $a1, 0xB0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 176), 0x28b5fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b5f8) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B600u;
label_28b600:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b600: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B600u));
        // 0x28b604: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b608: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b60c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b610: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x28b610u;
    {
        const bool branch_taken_0x28b610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B610u;
        // 0x28b614: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x28b614u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b610) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B618u;
label_28b618:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b618: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B618u));
        // 0x28b61c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b620: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b624: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b628: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x28b628u;
    {
        const bool branch_taken_0x28b628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B628u;
        // 0x28b62c: 0x8c4500b8  lw          $a1, 0xB8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 184), 0x28b62cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b628) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B630u;
label_28b630:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b630: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B630u));
        // 0x28b634: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b638: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b63c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b640: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x28b640u;
    {
        const bool branch_taken_0x28b640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B640u;
        // 0x28b644: 0x8c4500bc  lw          $a1, 0xBC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 188), 0x28b644u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b640) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B648u;
label_28b648:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b648: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B648u));
        // 0x28b64c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b650: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b654: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b658: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x28b658u;
    {
        const bool branch_taken_0x28b658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B658u;
        // 0x28b65c: 0x8c4500c0  lw          $a1, 0xC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 192), 0x28b65cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b658) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B660u;
label_28b660:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b660: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B660u));
        // 0x28b664: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b668: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b66c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b670: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x28b670u;
    {
        const bool branch_taken_0x28b670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B670u;
        // 0x28b674: 0x8c4500c4  lw          $a1, 0xC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 196), 0x28b674u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b670) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B678u;
label_28b678:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b678: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B678u));
        // 0x28b67c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b680: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b684: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b688: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x28b688u;
    {
        const bool branch_taken_0x28b688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B688u;
        // 0x28b68c: 0x8c4500c8  lw          $a1, 0xC8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 200), 0x28b68cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b688) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B690u;
label_28b690:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b690: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B690u));
        // 0x28b694: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b698: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b69c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b6a0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x28b6a0u;
    {
        const bool branch_taken_0x28b6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6A0u;
        // 0x28b6a4: 0x8c4500cc  lw          $a1, 0xCC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 204), 0x28b6a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b6a0) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B6A8u;
label_28b6a8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b6a8: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B6A8u));
        // 0x28b6ac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b6b0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b6b4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b6b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x28b6b8u;
    {
        const bool branch_taken_0x28b6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6B8u;
        // 0x28b6bc: 0x8c4500d0  lw          $a1, 0xD0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 208), 0x28b6bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b6b8) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B6C0u;
label_28b6c0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b6c0: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B6C0u));
        // 0x28b6c4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b6c8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b6cc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b6d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x28b6d0u;
    {
        const bool branch_taken_0x28b6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6D0u;
        // 0x28b6d4: 0x8c4500d4  lw          $a1, 0xD4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 212), 0x28b6d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b6d0) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B6D8u;
label_28b6d8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b6d8: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B6D8u));
        // 0x28b6dc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b6e0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b6e4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b6e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28b6e8u;
    {
        const bool branch_taken_0x28b6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6E8u;
        // 0x28b6ec: 0x8c4500d8  lw          $a1, 0xD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 216), 0x28b6ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b6e8) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B6F0u;
label_28b6f0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b6f0: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B6F0u));
        // 0x28b6f4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b6f8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b6fc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b700: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28b700u;
    {
        const bool branch_taken_0x28b700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B700u;
        // 0x28b704: 0x8c4500dc  lw          $a1, 0xDC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 220), 0x28b704u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b700) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B708u;
label_28b708:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b708: 0x8e020304  lw          $v0, 0x304($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B708u));
        // 0x28b70c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b710: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b714: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x28b718: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28b718u;
    {
        const bool branch_taken_0x28b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B718u;
        // 0x28b71c: 0x8c4500e0  lw          $a1, 0xE0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 224), 0x28b71cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b718) {
            ctx->pc = 0x28B734u;
            goto label_28b734;
        }
    }
    ctx->pc = 0x28B720u;
label_28b720:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b720: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B720u)))));
        // 0x28b724: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b728: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b72c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b730: 0x8c4500e4  lw          $a1, 0xE4($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 228), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B730u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28b734:
    // 0x28b734: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b738: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b73c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b740: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x28B748u);
    // 0x28b744: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x28b748u)) {
        return;
    }
    ctx->pc = 0x28B748u;
label_28b748:
    // 0x28b748: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x28b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b748) {
            ctx->pc = 0x28B778u;
            goto label_28b778;
        }
    }
    ctx->pc = 0x28B750u;
label_28b750:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b750: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28B750u)))));
        // 0x28b754: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b758: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28b75c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b760: 0x8c4500e8  lw          $a1, 0xE8($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 232), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B760u));
        // 0x28b764: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b768: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b76c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b770: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x28B778u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28b774: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x28b778u)) {
        return;
    }
label_28b778:
    // 0x28b778: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x28B780u);
    // 0x28b77c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x28B778u, 0x28B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_28b780:
    // 0x28b780: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x28B788u);
    // 0x28b784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x28b788u)) {
        return;
    }
label_28b788:
    // 0x28b788: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b78c: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x28B794u);
    // 0x28b790: 0x26040448  addiu       $a0, $s0, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x28b794u)) {
        return;
    }
label_28b794:
    // 0x28b794: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x28B79Cu);
    // 0x28b798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x28b79cu)) {
        return;
    }
label_28b79c:
    // 0x28b79c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b7a0: 0xc05404a  jal         func_150128
    SET_GPR_U32(ctx, 31, 0x28B7A8u);
    // 0x28b7a4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_setRotationOrder_0x150128, 0x150128u, 0x28b7a8u)) {
        return;
    }
    ctx->pc = 0x28B7A8u;
label_28b7a8:
    {
        uint64_t bb_r6 = 0;
        // 0x28b7a8: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x28b7ac: 0x26050670  addiu       $a1, $s0, 0x670
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1648));
        // 0x28b7b0: 0x24c63f68  addiu       $a2, $a2, 0x3F68
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16232)))));
        // 0x28b7b4: 0xc053bd4  jal         func_14EF50
        SET_GPR_U32(ctx, 31, 0x28B7BCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x28b7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_KageInit_0x14ef50, 0x14ef50u, 0x28b7bcu)) {
        return;
    }
label_28b7bc:
    // 0x28b7bc: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28b7c0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b7c4: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B7CCu);
    // 0x28b7c8: 0x24a58f38  addiu       $a1, $a1, -0x70C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938424));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b7ccu)) {
        return;
    }
    ctx->pc = 0x28B7CCu;
label_28b7cc:
    {
        uint64_t bb_r5 = 0;
        // 0x28b7cc: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b7d0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b7d4: 0x24a58f40  addiu       $a1, $a1, -0x70C0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938432)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b7d8: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B7E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B7D8u;
    // 0x28b7dc: 0xae021550  sw          $v0, 0x1550($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5456), GPR_U32(ctx, 2), 0x28b7dcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b7e0u)) {
        return;
    }
    ctx->pc = 0x28B7E0u;
label_28b7e0:
    {
        uint64_t bb_r5 = 0;
        // 0x28b7e0: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b7e4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b7e8: 0x24a58f48  addiu       $a1, $a1, -0x70B8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938440)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b7ec: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B7F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B7ECu;
    // 0x28b7f0: 0xae021554  sw          $v0, 0x1554($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5460), GPR_U32(ctx, 2), 0x28b7f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b7f4u)) {
        return;
    }
    ctx->pc = 0x28B7F4u;
label_28b7f4:
    {
        uint64_t bb_r5 = 0;
        // 0x28b7f4: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b7f8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b7fc: 0x24a58f50  addiu       $a1, $a1, -0x70B0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938448)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b800: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B808u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B800u;
    // 0x28b804: 0xae021558  sw          $v0, 0x1558($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5464), GPR_U32(ctx, 2), 0x28b804u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b808u)) {
        return;
    }
    ctx->pc = 0x28B808u;
label_28b808:
    {
        uint64_t bb_r5 = 0;
        // 0x28b808: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b80c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b810: 0x24a58f58  addiu       $a1, $a1, -0x70A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938456)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b814: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B81Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B814u;
    // 0x28b818: 0xae02155c  sw          $v0, 0x155C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5468), GPR_U32(ctx, 2), 0x28b818u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b81cu)) {
        return;
    }
    ctx->pc = 0x28B81Cu;
label_28b81c:
    {
        uint64_t bb_r5 = 0;
        // 0x28b81c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b820: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b824: 0x24a58f60  addiu       $a1, $a1, -0x70A0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938464)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b828: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B830u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B828u;
    // 0x28b82c: 0xae021560  sw          $v0, 0x1560($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5472), GPR_U32(ctx, 2), 0x28b82cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b830u)) {
        return;
    }
    ctx->pc = 0x28B830u;
label_28b830:
    {
        uint64_t bb_r5 = 0;
        // 0x28b830: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b834: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b838: 0x24a58f68  addiu       $a1, $a1, -0x7098
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938472)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b83c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B844u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B83Cu;
    // 0x28b840: 0xae021564  sw          $v0, 0x1564($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5476), GPR_U32(ctx, 2), 0x28b840u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b844u)) {
        return;
    }
    ctx->pc = 0x28B844u;
label_28b844:
    {
        uint64_t bb_r5 = 0;
        // 0x28b844: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b848: 0xae021568  sw          $v0, 0x1568($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 5480), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x28B848u);
        // 0x28b84c: 0x24a58f70  addiu       $a1, $a1, -0x7090
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938480)))));
        // 0x28b850: 0xc052dcc  jal         func_14B730
        SET_GPR_U32(ctx, 31, 0x28B858u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b858u)) {
        return;
    }
label_28b858:
    // 0x28b858: 0x8e031550  lw          $v1, 0x1550($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5456), 0x28b858u));
    // 0x28b85c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28b85cu;
    {
        const bool branch_taken_0x28b85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B85Cu;
        // 0x28b860: 0xae02156c  sw          $v0, 0x156C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5484), GPR_U32(ctx, 2), 0x28b860u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b85c) {
            ctx->pc = 0x28B870u;
            goto label_28b870;
        }
    }
    ctx->pc = 0x28B864u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b864: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B864u)))));
        // 0x28b868: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b86c: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B86Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28b870:
    // 0x28b870: 0x8e031558  lw          $v1, 0x1558($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5464), 0x28b870u));
    // 0x28b874: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28b874u;
    {
        const bool branch_taken_0x28b874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b874) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B874u;
            // 0x28b878: 0x8e03155c  lw          $v1, 0x155C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5468), 0x28b878u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B88Cu;
            goto label_28b88c;
        }
    }
    ctx->pc = 0x28B87Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b87c: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B87Cu)))));
        // 0x28b880: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b884: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B884u);
        // 0x28b888: 0x8e03155c  lw          $v1, 0x155C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5468), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B888u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_28b88c:
    // 0x28b88c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28b88cu;
    {
        const bool branch_taken_0x28b88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b88c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B88Cu;
            // 0x28b890: 0x8e031560  lw          $v1, 0x1560($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5472), 0x28b890u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B8A4u;
            goto label_28b8a4;
        }
    }
    ctx->pc = 0x28B894u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b894: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B894u)))));
        // 0x28b898: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b89c: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B89Cu);
        // 0x28b8a0: 0x8e031560  lw          $v1, 0x1560($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B8A0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_28b8a4:
    // 0x28b8a4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28b8a4u;
    {
        const bool branch_taken_0x28b8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b8a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B8A4u;
            // 0x28b8a8: 0x8e031568  lw          $v1, 0x1568($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5480), 0x28b8a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B8BCu;
            goto label_28b8bc;
        }
    }
    ctx->pc = 0x28B8ACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b8ac: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B8ACu)))));
        // 0x28b8b0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b8b4: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B8B4u);
        // 0x28b8b8: 0x8e031568  lw          $v1, 0x1568($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5480), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B8B8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_28b8bc:
    // 0x28b8bc: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28b8bcu;
    {
        const bool branch_taken_0x28b8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b8bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B8BCu;
            // 0x28b8c0: 0x8e03156c  lw          $v1, 0x156C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5484), 0x28b8c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B8D4u;
            goto label_28b8d4;
        }
    }
    ctx->pc = 0x28B8C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b8c4: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B8C4u)))));
        // 0x28b8c8: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b8cc: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B8CCu);
        // 0x28b8d0: 0x8e03156c  lw          $v1, 0x156C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5484), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B8D0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_28b8d4:
    // 0x28b8d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28b8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28b8d8: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28b8d4) {
            ctx->pc = 0x28B8E8u;
            goto label_28b8e8;
        }
    }
    ctx->pc = 0x28B8DCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b8dc: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B8DCu)))));
        // 0x28b8e0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b8e4: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B8E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28b8e8:
    // 0x28b8e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b8ec: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B8F4u);
    // 0x28b8f0: 0x24a58f78  addiu       $a1, $a1, -0x7088 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938488));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b8f4u)) {
        return;
    }
    ctx->pc = 0x28B8F4u;
label_28b8f4:
    {
        uint64_t bb_r5 = 0;
        // 0x28b8f4: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b8f8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b8fc: 0x24a58f80  addiu       $a1, $a1, -0x7080
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938496)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b900: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B908u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B900u;
    // 0x28b904: 0xae021570  sw          $v0, 0x1570($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5488), GPR_U32(ctx, 2), 0x28b904u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b908u)) {
        return;
    }
    ctx->pc = 0x28B908u;
label_28b908:
    {
        uint64_t bb_r5 = 0;
        // 0x28b908: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28b90c: 0xae021574  sw          $v0, 0x1574($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 5492), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x28B90Cu);
        // 0x28b910: 0x24a58f90  addiu       $a1, $a1, -0x7070
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938512)))));
        // 0x28b914: 0xc052dcc  jal         func_14B730
        SET_GPR_U32(ctx, 31, 0x28B91Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28b918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b91cu)) {
        return;
    }
label_28b91c:
    // 0x28b91c: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b920: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28b920u;
    {
        const bool branch_taken_0x28b920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B920u;
        // 0x28b924: 0xae031578  sw          $v1, 0x1578($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5496), GPR_U32(ctx, 3), 0x28b924u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b920) {
            ctx->pc = 0x28B934u;
            goto label_28b934;
        }
    }
    ctx->pc = 0x28B928u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b928: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B928u)))));
        // 0x28b92c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b930: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B930u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28b934:
    // 0x28b934: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28b938: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b93c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B944u);
    // 0x28b940: 0x24a58f98  addiu       $a1, $a1, -0x7068 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938520));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b944u)) {
        return;
    }
    ctx->pc = 0x28B944u;
label_28b944:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28b944: 0x8e030564  lw          $v1, 0x564($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1380), ctx->pc = 0x28B944u)))));
        // 0x28b948: 0xae021580  sw          $v0, 0x1580($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5504), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28B948u);
        // 0x28b94c: 0x2463fdff  addiu       $v1, $v1, -0x201
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294966783)))));
        // 0x28b950: 0x2c620056  sltiu       $v0, $v1, 0x56
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28b954: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    {
        const bool branch_taken_0x28b954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28b958: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28b954) {
            ctx->pc = 0x28BAD8u;
            goto label_28bad8;
        }
    }
    ctx->pc = 0x28B95Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b95c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28b960: 0x24429260  addiu       $v0, $v0, -0x6DA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939232)))));
        // 0x28b964: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28b968: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28B968u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28b96c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28B974u: goto label_28b974;
            case 0x28B9CCu: goto label_28b9cc;
            case 0x28B9DCu: goto label_28b9dc;
            case 0x28BA34u: goto label_28ba34;
            case 0x28BA44u: goto label_28ba44;
            case 0x28BA54u: goto label_28ba54;
            case 0x28BAACu: goto label_28baac;
            case 0x28BAD8u: goto label_28bad8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B96Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_28b974:
    // 0x28b974: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28b978: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b97c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B984u);
    // 0x28b980: 0x24a58fa0  addiu       $a1, $a1, -0x7060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938528));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b984u)) {
        return;
    }
label_28b984:
    // 0x28b984: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28b984u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b988: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28b988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28b98c: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28b988) {
            ctx->pc = 0x28B99Cu;
            goto label_28b99c;
        }
    }
    ctx->pc = 0x28B990u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b990: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B990u)))));
        // 0x28b994: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b998: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B998u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28b99c:
    // 0x28b99c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9a0: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B9A8u);
    // 0x28b9a4: 0x24a58fa8  addiu       $a1, $a1, -0x7058 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938536));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b9a8u)) {
        return;
    }
label_28b9a8:
    // 0x28b9a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28b9a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9ac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28b9ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28b9b0: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28b9ac) {
            ctx->pc = 0x28B9C0u;
            goto label_28b9c0;
        }
    }
    ctx->pc = 0x28B9B4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b9b4: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B9B4u)))));
        // 0x28b9b8: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28b9bc: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28B9BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28b9c0:
    // 0x28b9c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28b9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9c4: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x28b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28b9c8: 0x24a58fb8  addiu       $a1, $a1, -0x7048 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938552));
        if (branch_taken_0x28b9c4) {
            ctx->pc = 0x28BAB8u;
            goto label_28bab8;
        }
    }
label_28b9cc:
    // 0x28b9cc: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28b9d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28b9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9d4: 0x10000038  b           . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x28b9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28b9d8: 0x24a58fb8  addiu       $a1, $a1, -0x7048 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938552));
        if (branch_taken_0x28b9d4) {
            ctx->pc = 0x28BAB8u;
            goto label_28bab8;
        }
    }
label_28b9dc:
    // 0x28b9dc: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28b9e0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9e4: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28B9ECu);
    // 0x28b9e8: 0x24a58fc0  addiu       $a1, $a1, -0x7040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938560));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28b9ecu)) {
        return;
    }
label_28b9ec:
    // 0x28b9ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28b9ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28b9f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28b9f4: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28b9f0) {
            ctx->pc = 0x28BA04u;
            goto label_28ba04;
        }
    }
    ctx->pc = 0x28B9F8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28b9f8: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28B9F8u)))));
        // 0x28b9fc: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28ba00: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BA00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28ba04:
    // 0x28ba04: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba08: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28BA10u);
    // 0x28ba0c: 0x24a58fc8  addiu       $a1, $a1, -0x7038 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938568));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28ba10u)) {
        return;
    }
label_28ba10:
    // 0x28ba10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28ba10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba14: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28ba14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28ba18: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28ba14) {
            ctx->pc = 0x28BA28u;
            goto label_28ba28;
        }
    }
    ctx->pc = 0x28BA1Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28ba1c: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28BA1Cu)))));
        // 0x28ba20: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28ba24: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BA24u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28ba28:
    // 0x28ba28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28ba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba2c: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x28ba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28ba30: 0x24a58fd8  addiu       $a1, $a1, -0x7028 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938584));
        if (branch_taken_0x28ba2c) {
            ctx->pc = 0x28BAB8u;
            goto label_28bab8;
        }
    }
label_28ba34:
    // 0x28ba34: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28ba38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28ba38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba3c: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x28ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28ba40: 0x24a58fd8  addiu       $a1, $a1, -0x7028 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938584));
        if (branch_taken_0x28ba3c) {
            ctx->pc = 0x28BAB8u;
            goto label_28bab8;
        }
    }
label_28ba44:
    // 0x28ba44: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28ba48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28ba48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x28ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28ba50: 0x24a58fe8  addiu       $a1, $a1, -0x7018 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938600));
        if (branch_taken_0x28ba4c) {
            ctx->pc = 0x28BAB8u;
            goto label_28bab8;
        }
    }
label_28ba54:
    // 0x28ba54: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28ba58: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba5c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28BA64u);
    // 0x28ba60: 0x24a58ff0  addiu       $a1, $a1, -0x7010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938608));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28ba64u)) {
        return;
    }
label_28ba64:
    // 0x28ba64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28ba64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28ba68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28ba6c: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28ba68) {
            ctx->pc = 0x28BA7Cu;
            goto label_28ba7c;
        }
    }
    ctx->pc = 0x28BA70u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28ba70: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28BA70u)))));
        // 0x28ba74: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28ba78: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BA78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28ba7c:
    // 0x28ba7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba80: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28BA88u);
    // 0x28ba84: 0x24a58ff8  addiu       $a1, $a1, -0x7008 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938616));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28ba88u)) {
        return;
    }
label_28ba88:
    // 0x28ba88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28ba88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28ba8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28ba90: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x28ba8c) {
            ctx->pc = 0x28BAA0u;
            goto label_28baa0;
        }
    }
    ctx->pc = 0x28BA94u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28ba94: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28BA94u)))));
        // 0x28ba98: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28ba9c: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BA9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28baa0:
    // 0x28baa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28baa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28baa4: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28baa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28baa8: 0x24a59000  addiu       $a1, $a1, -0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938624));
        if (branch_taken_0x28baa4) {
            ctx->pc = 0x28BAB8u;
            goto label_28bab8;
        }
    }
    ctx->pc = 0x28BAACu;
label_28baac:
    {
        uint64_t bb_r5 = 0;
        // 0x28baac: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28bab0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bab4: 0x24a58ff0  addiu       $a1, $a1, -0x7010
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938608)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_28bab8:
    // 0x28bab8: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28BAC0u);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28bac0u)) {
        return;
    }
label_28bac0:
    // 0x28bac0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28bac0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bac4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x28bac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bac4) {
            // 0x28bac8: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x28BADCu;
            goto label_28badc;
        }
    }
    ctx->pc = 0x28BACCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28bacc: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28BACCu)))));
        // 0x28bad0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28bad4: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BAD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28bad8:
    // 0x28bad8: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
label_28badc:
    // 0x28badc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bae0: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x28BAE8u);
    // 0x28bae4: 0x24a59008  addiu       $a1, $a1, -0x6FF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938632));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x28bae8u)) {
        return;
    }
label_28bae8:
    // 0x28bae8: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28baec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28baecu;
    {
        const bool branch_taken_0x28baec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BAECu;
        // 0x28baf0: 0xae031584  sw          $v1, 0x1584($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5508), GPR_U32(ctx, 3), 0x28baf0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28baec) {
            ctx->pc = 0x28BB00u;
            goto label_28bb00;
        }
    }
    ctx->pc = 0x28BAF4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28baf4: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x28BAF4u)))));
        // 0x28baf8: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x28bafc: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BAFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28bb00:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bb00: 0x8e020564  lw          $v0, 0x564($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1380), ctx->pc = 0x28BB00u)))));
        // 0x28bb04: 0xae001638  sw          $zero, 0x1638($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5688), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28BB04u);
        // 0x28bb08: 0x2443fdfb  addiu       $v1, $v0, -0x205
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x28bb0c: 0xae00163c  sw          $zero, 0x163C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5692), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BB0Cu);
        // 0x28bb10: 0xae001640  sw          $zero, 0x1640($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5696), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BB10u);
        // 0x28bb14: 0x2c620049  sltiu       $v0, $v1, 0x49
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)73) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bb18: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x28bb18u;
    {
        const bool branch_taken_0x28bb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BB18u;
        // 0x28bb1c: 0xae001644  sw          $zero, 0x1644($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5700), GPR_U32(ctx, 0), 0x28bb1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bb18) {
            ctx->pc = 0x28BC84u;
            goto label_28bc84;
        }
    }
    ctx->pc = 0x28BB20u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x28bb20: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28bb24: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28bb28: 0x244293c0  addiu       $v0, $v0, -0x6C40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939584)))));
        // 0x28bb2c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x28bb30: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BB30u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bb34: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28BB3Cu: goto label_28bb3c;
            case 0x28BB68u: goto label_28bb68;
            case 0x28BBB4u: goto label_28bbb4;
            case 0x28BBDCu: goto label_28bbdc;
            case 0x28BBE8u: goto label_28bbe8;
            case 0x28BC14u: goto label_28bc14;
            case 0x28BC50u: goto label_28bc50;
            case 0x28BC84u: goto label_28bc84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BB34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_28bb3c:
    // 0x28bb3c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb40: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BB48u);
    // 0x28bb44: 0x24050365  addiu       $a1, $zero, 0x365 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 869));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bb48u)) {
        return;
    }
label_28bb48:
    // 0x28bb48: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb4c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb50: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb54: 0xc0a34f6  jal         func_28D3D8
    SET_GPR_U32(ctx, 31, 0x28BB5Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB54u;
    // 0x28bb58: 0xae021638  sw          $v0, 0x1638($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5688), GPR_U32(ctx, 2), 0x28bb58u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_attachWeaponGrip_0x28d3d8, 0x28d3d8u, 0x28bb5cu)) {
        return;
    }
label_28bb5c:
    // 0x28bb5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28bb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb60: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x28bb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28bb64: 0x24050365  addiu       $a1, $zero, 0x365 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 869));
        if (branch_taken_0x28bb60) {
            ctx->pc = 0x28BB90u;
            goto label_28bb90;
        }
    }
label_28bb68:
    // 0x28bb68: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb6c: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BB74u);
    // 0x28bb70: 0x2405037d  addiu       $a1, $zero, 0x37D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 893));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bb74u)) {
        return;
    }
label_28bb74:
    // 0x28bb74: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb78: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb80: 0xc0a34f6  jal         func_28D3D8
    SET_GPR_U32(ctx, 31, 0x28BB88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB80u;
    // 0x28bb84: 0xae021638  sw          $v0, 0x1638($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5688), GPR_U32(ctx, 2), 0x28bb84u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_attachWeaponGrip_0x28d3d8, 0x28d3d8u, 0x28bb88u)) {
        return;
    }
label_28bb88:
    // 0x28bb88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb8c: 0x2405037d  addiu       $a1, $zero, 0x37D
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 893));
label_28bb90:
    // 0x28bb90: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BB98u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bb98u)) {
        return;
    }
    ctx->pc = 0x28BB98u;
label_28bb98:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bb98: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bb9c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bba0: 0xae02163c  sw          $v0, 0x163C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5692), static_cast<uint32_t>(bb_r2), ctx->pc = 0x28BBA0u);
        // 0x28bba4: 0xc0a34f6  jal         func_28D3D8
        SET_GPR_U32(ctx, 31, 0x28BBACu);
    }
    // 0x28bba8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_attachWeaponGrip_0x28d3d8, 0x28d3d8u, 0x28bbacu)) {
        return;
    }
label_28bbac:
    // 0x28bbac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x28bbacu;
    {
        const bool branch_taken_0x28bbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BBACu;
        // 0x28bbb0: 0x8e021534  lw          $v0, 0x1534($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bbb0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bbac) {
            ctx->pc = 0x28BC88u;
            goto label_28bc88;
        }
    }
label_28bbb4:
    // 0x28bbb4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bbb8: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BBC0u);
    // 0x28bbbc: 0x24050367  addiu       $a1, $zero, 0x367 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 871));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bbc0u)) {
        return;
    }
    ctx->pc = 0x28BBC0u;
label_28bbc0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bbc0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bbc4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bbc8: 0xae021640  sw          $v0, 0x1640($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5696), static_cast<uint32_t>(bb_r2), ctx->pc = 0x28BBC8u);
        // 0x28bbcc: 0xc0a3540  jal         func_28D500
        SET_GPR_U32(ctx, 31, 0x28BBD4u);
    }
    // 0x28bbd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D500_0x28d500, 0x28d500u, 0x28bbd4u)) {
        return;
    }
label_28bbd4:
    // 0x28bbd4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x28bbd4u;
    {
        const bool branch_taken_0x28bbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BBD4u;
        // 0x28bbd8: 0x8e021534  lw          $v0, 0x1534($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bbd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bbd4) {
            ctx->pc = 0x28BC88u;
            goto label_28bc88;
        }
    }
label_28bbdc:
    // 0x28bbdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28bbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bbe0: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x28bbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28bbe4: 0x2405036c  addiu       $a1, $zero, 0x36C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 876));
        if (branch_taken_0x28bbe0) {
            ctx->pc = 0x28BBF0u;
            goto label_28bbf0;
        }
    }
label_28bbe8:
    // 0x28bbe8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bbec: 0x24050370  addiu       $a1, $zero, 0x370
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
label_28bbf0:
    // 0x28bbf0: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BBF8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bbf8u)) {
        return;
    }
    ctx->pc = 0x28BBF8u;
label_28bbf8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bbf8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bbfc: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bc00: 0xae021640  sw          $v0, 0x1640($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5696), static_cast<uint32_t>(bb_r2), ctx->pc = 0x28BC00u);
        // 0x28bc04: 0xc0a3540  jal         func_28D500
        SET_GPR_U32(ctx, 31, 0x28BC0Cu);
    }
    // 0x28bc08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D500_0x28d500, 0x28d500u, 0x28bc0cu)) {
        return;
    }
label_28bc0c:
    // 0x28bc0c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x28bc0cu;
    {
        const bool branch_taken_0x28bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BC0Cu;
        // 0x28bc10: 0x8e021534  lw          $v0, 0x1534($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bc10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bc0c) {
            ctx->pc = 0x28BC88u;
            goto label_28bc88;
        }
    }
label_28bc14:
    // 0x28bc14: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bc18: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BC20u);
    // 0x28bc1c: 0x2405036f  addiu       $a1, $zero, 0x36F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 879));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bc20u)) {
        return;
    }
    ctx->pc = 0x28BC20u;
label_28bc20:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bc20: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bc24: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bc28: 0xae021644  sw          $v0, 0x1644($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5700), static_cast<uint32_t>(bb_r2), ctx->pc = 0x28BC28u);
        // 0x28bc2c: 0xc0a3540  jal         func_28D500
        SET_GPR_U32(ctx, 31, 0x28BC34u);
    }
    // 0x28bc30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D500_0x28d500, 0x28d500u, 0x28bc34u)) {
        return;
    }
label_28bc34:
    // 0x28bc34: 0x8e041644  lw          $a0, 0x1644($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5700), 0x28bc34u));
    // 0x28bc38: 0x50800013  beql        $a0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x28bc38u;
    {
        const bool branch_taken_0x28bc38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bc38) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BC38u;
            // 0x28bc3c: 0x8e021534  lw          $v0, 0x1534($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bc3cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BC88u;
            goto label_28bc88;
        }
    }
    // 0x28bc40: 0xc074170  jal         func_1D05C0
    SET_GPR_U32(ctx, 31, 0x28BC48u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_7_0x1d05c0, 0x1d05c0u, 0x28bc48u)) {
        return;
    }
label_28bc48:
    // 0x28bc48: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28bc48u;
    {
        const bool branch_taken_0x28bc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BC48u;
        // 0x28bc4c: 0x8e021534  lw          $v0, 0x1534($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bc4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bc48) {
            ctx->pc = 0x28BC88u;
            goto label_28bc88;
        }
    }
label_28bc50:
    // 0x28bc50: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bc54: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BC5Cu);
    // 0x28bc58: 0x2405037a  addiu       $a1, $zero, 0x37A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 890));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bc5cu)) {
        return;
    }
    ctx->pc = 0x28BC5Cu;
label_28bc5c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bc5c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bc60: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bc64: 0xae021644  sw          $v0, 0x1644($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5700), static_cast<uint32_t>(bb_r2), ctx->pc = 0x28BC64u);
        // 0x28bc68: 0xc0a3540  jal         func_28D500
        SET_GPR_U32(ctx, 31, 0x28BC70u);
    }
    // 0x28bc6c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D500_0x28d500, 0x28d500u, 0x28bc70u)) {
        return;
    }
label_28bc70:
    // 0x28bc70: 0x8e041644  lw          $a0, 0x1644($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5700), 0x28bc70u));
    // 0x28bc74: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x28bc74u;
    {
        const bool branch_taken_0x28bc74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bc74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BC74u;
            // 0x28bc78: 0x8e021534  lw          $v0, 0x1534($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bc78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BC88u;
            goto label_28bc88;
        }
    }
    // 0x28bc7c: 0xc074170  jal         func_1D05C0
    SET_GPR_U32(ctx, 31, 0x28BC84u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_7_0x1d05c0, 0x1d05c0u, 0x28bc84u)) {
        return;
    }
label_28bc84:
    // 0x28bc84: 0x8e021534  lw          $v0, 0x1534($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5428), 0x28bc84u));
label_28bc88:
    // 0x28bc88: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x28bc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x28bc8c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x28bc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28bc90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28bc8c) {
            ctx->pc = 0x28BCB0u;
            goto label_28bcb0;
        }
    }
    // 0x28bc94: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BC9Cu);
    // 0x28bc98: 0x2405037f  addiu       $a1, $zero, 0x37F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 895));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bc9cu)) {
        return;
    }
    ctx->pc = 0x28BC9Cu;
label_28bc9c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bc9c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bca0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28bca4: 0xae021640  sw          $v0, 0x1640($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5696), static_cast<uint32_t>(bb_r2), ctx->pc = 0x28BCA4u);
        // 0x28bca8: 0xc0a3540  jal         func_28D500
        SET_GPR_U32(ctx, 31, 0x28BCB0u);
    }
    // 0x28bcac: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D500_0x28d500, 0x28d500u, 0x28bcb0u)) {
        return;
    }
    ctx->pc = 0x28BCB0u;
label_28bcb0:
    {
        uint64_t bb_r2 = 0;
        // 0x28bcb0: 0x8e021534  lw          $v0, 0x1534($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5428), ctx->pc = 0x28BCB0u)))));
        // 0x28bcb4: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28bcb8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28bcb8u;
    {
        const bool branch_taken_0x28bcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BCB8u;
        // 0x28bcbc: 0xae001648  sw          $zero, 0x1648($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5704), GPR_U32(ctx, 0), 0x28bcbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bcb8) {
            ctx->pc = 0x28BCDCu;
            goto label_28bcdc;
        }
    }
    // 0x28bcc0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcc4: 0xc0a3412  jal         func_28D048
    SET_GPR_U32(ctx, 31, 0x28BCCCu);
    // 0x28bcc8: 0x24050369  addiu       $a1, $zero, 0x369 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 873));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D048_0x28d048, 0x28d048u, 0x28bcccu)) {
        return;
    }
label_28bccc:
    // 0x28bccc: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcd0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcd4: 0xc0a344e  jal         func_28D138
    SET_GPR_U32(ctx, 31, 0x28BCDCu);
    // 0x28bcd8: 0x24060369  addiu       $a2, $zero, 0x369 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 873));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028D138_0x28d138, 0x28d138u, 0x28bcdcu)) {
        return;
    }
label_28bcdc:
    // 0x28bcdc: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x28bcdcu));
    // 0x28bce0: 0x240202ff  addiu       $v0, $zero, 0x2FF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 767));
    // 0x28bce4: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x28bce4u;
    {
        const bool branch_taken_0x28bce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BCE4u;
        // 0x28bce8: 0xae001658  sw          $zero, 0x1658($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5720), GPR_U32(ctx, 0), 0x28bce8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bce4) {
            ctx->pc = 0x28BD60u;
            goto label_28bd60;
        }
    }
    // 0x28bcec: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x28bcf0: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x28BCF8u);
    // 0x28bcf4: 0x24040101  addiu       $a0, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x28bcf8u)) {
        return;
    }
label_28bcf8:
    // 0x28bcf8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcfc: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x28bcfcu;
    {
        const bool branch_taken_0x28bcfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BCFCu;
        // 0x28bd00: 0xae051658  sw          $a1, 0x1658($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5720), GPR_U32(ctx, 5), 0x28bd00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bcfc) {
            ctx->pc = 0x28BD60u;
            goto label_28bd60;
        }
    }
    ctx->pc = 0x28BD04u;
    {
        uint64_t bb_r3 = 0;
        // 0x28bd04: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x28BD04u)))));
        // 0x28bd08: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BD08u));
        // 0x28bd0c: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BD0Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bd10: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28BD18u);
        // 0x28bd14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28BD10u, 0x28BD18u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28BD18u;
label_28bd18:
    // 0x28bd18: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x28bd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28bd1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28bd18) {
            ctx->pc = 0x28BD5Cu;
            goto label_28bd5c;
        }
    }
    // 0x28bd20: 0x8e041658  lw          $a0, 0x1658($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5720), 0x28bd20u));
    // 0x28bd24: 0xc0403b6  jal         func_100ED8
    SET_GPR_U32(ctx, 31, 0x28BD2Cu);
    // 0x28bd28: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &pl01__SetParent_0x100ed8, 0x100ed8u, 0x28bd2cu)) {
        return;
    }
    ctx->pc = 0x28BD2Cu;
label_28bd2c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28bd2c: 0x8e041658  lw          $a0, 0x1658($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5720), ctx->pc = 0x28BD2Cu)))));
        // 0x28bd30: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x28bd34: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x28bd38: 0x3c054000  lui         $a1, 0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x28bd3c: 0x8c8202d0  lw          $v0, 0x2D0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 720), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x28BD3Cu)))));
        // 0x28bd40: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x28bd44: 0xac8202d0  sw          $v0, 0x2D0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 720), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x28BD44u);
        // 0x28bd48: 0x8e031658  lw          $v1, 0x1658($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5720), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x28BD48u)))));
        // 0x28bd4c: 0x8c6202d0  lw          $v0, 0x2D0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 720), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x28BD4Cu)))));
        // 0x28bd50: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28bd54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28bd54u;
    {
        const bool branch_taken_0x28bd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BD54u;
        // 0x28bd58: 0xac6202d0  sw          $v0, 0x2D0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 720), GPR_U32(ctx, 2), 0x28bd58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bd54) {
            ctx->pc = 0x28BD60u;
            goto label_28bd60;
        }
    }
label_28bd5c:
    // 0x28bd5c: 0xae001658  sw          $zero, 0x1658($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5720), GPR_U32(ctx, 0), 0x28bd5cu);
label_28bd60:
    // 0x28bd60: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x28bd60u));
    // 0x28bd64: 0x24020279  addiu       $v0, $zero, 0x279
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 633));
    // 0x28bd68: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28bd68u;
    {
        const bool branch_taken_0x28bd68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BD68u;
        // 0x28bd6c: 0xae00164c  sw          $zero, 0x164C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5708), GPR_U32(ctx, 0), 0x28bd6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bd68) {
            ctx->pc = 0x28BDBCu;
            goto label_28bdbc;
        }
    }
    // 0x28bd70: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x28bd74: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x28BD7Cu);
    // 0x28bd78: 0x2404027a  addiu       $a0, $zero, 0x27A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 634));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x28bd7cu)) {
        return;
    }
label_28bd7c:
    // 0x28bd7c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd80: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x28bd80u;
    {
        const bool branch_taken_0x28bd80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BD80u;
        // 0x28bd84: 0xae05164c  sw          $a1, 0x164C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5708), GPR_U32(ctx, 5), 0x28bd84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bd80) {
            ctx->pc = 0x28BDBCu;
            goto label_28bdbc;
        }
    }
    ctx->pc = 0x28BD88u;
    {
        uint64_t bb_r3 = 0;
        // 0x28bd88: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x28BD88u)))));
        // 0x28bd8c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BD8Cu));
        // 0x28bd90: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BD90u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bd94: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28BD9Cu);
        // 0x28bd98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28BD94u, 0x28BD9Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28BD9Cu;
label_28bd9c:
    // 0x28bd9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x28bd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28bda0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28bd9c) {
            ctx->pc = 0x28BDB8u;
            goto label_28bdb8;
        }
    }
    // 0x28bda4: 0x8e04164c  lw          $a0, 0x164C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5708), 0x28bda4u));
    // 0x28bda8: 0xc0a0efa  jal         func_283BE8
    SET_GPR_U32(ctx, 31, 0x28BDB0u);
    // 0x28bdac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283BE8_0x283be8, 0x283be8u, 0x28bdb0u)) {
        return;
    }
label_28bdb0:
    // 0x28bdb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28bdb0u;
    {
        const bool branch_taken_0x28bdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDB0u;
        // 0x28bdb4: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x28bdb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdb0) {
            ctx->pc = 0x28BDC0u;
            goto label_28bdc0;
        }
    }
label_28bdb8:
    // 0x28bdb8: 0xae00164c  sw          $zero, 0x164C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5708), GPR_U32(ctx, 0), 0x28bdb8u);
label_28bdbc:
    // 0x28bdbc: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x28bdbcu));
label_28bdc0:
    // 0x28bdc0: 0x24020252  addiu       $v0, $zero, 0x252
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
    // 0x28bdc4: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28bdc4u;
    {
        const bool branch_taken_0x28bdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDC4u;
        // 0x28bdc8: 0xae001650  sw          $zero, 0x1650($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5712), GPR_U32(ctx, 0), 0x28bdc8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdc4) {
            ctx->pc = 0x28BE18u;
            goto label_28be18;
        }
    }
    // 0x28bdcc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x28bdd0: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x28BDD8u);
    // 0x28bdd4: 0x24040253  addiu       $a0, $zero, 0x253 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x28bdd8u)) {
        return;
    }
label_28bdd8:
    // 0x28bdd8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bddc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x28bddcu;
    {
        const bool branch_taken_0x28bddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDDCu;
        // 0x28bde0: 0xae051650  sw          $a1, 0x1650($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5712), GPR_U32(ctx, 5), 0x28bde0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bddc) {
            ctx->pc = 0x28BE18u;
            goto label_28be18;
        }
    }
    ctx->pc = 0x28BDE4u;
    {
        uint64_t bb_r3 = 0;
        // 0x28bde4: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x28BDE4u)))));
        // 0x28bde8: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BDE8u));
        // 0x28bdec: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BDECu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28bdf0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28BDF8u);
        // 0x28bdf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28BDF0u, 0x28BDF8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28BDF8u;
label_28bdf8:
    // 0x28bdf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x28bdf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28bdfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28bdf8) {
            ctx->pc = 0x28BE14u;
            goto label_28be14;
        }
    }
    // 0x28be00: 0x8e041650  lw          $a0, 0x1650($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5712), 0x28be00u));
    // 0x28be04: 0xc09e9da  jal         func_27A768
    SET_GPR_U32(ctx, 31, 0x28BE0Cu);
    // 0x28be08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm53_SetParent_0x27a768, 0x27a768u, 0x28be0cu)) {
        return;
    }
label_28be0c:
    // 0x28be0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28be0cu;
    {
        const bool branch_taken_0x28be0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE0Cu;
        // 0x28be10: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x28be10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be0c) {
            ctx->pc = 0x28BE1Cu;
            goto label_28be1c;
        }
    }
label_28be14:
    // 0x28be14: 0xae001650  sw          $zero, 0x1650($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5712), GPR_U32(ctx, 0), 0x28be14u);
label_28be18:
    // 0x28be18: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x28be18u));
label_28be1c:
    // 0x28be1c: 0x24020256  addiu       $v0, $zero, 0x256
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
    // 0x28be20: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x28be20u;
    {
        const bool branch_taken_0x28be20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE20u;
        // 0x28be24: 0xae001654  sw          $zero, 0x1654($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5716), GPR_U32(ctx, 0), 0x28be24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be20) {
            ctx->pc = 0x28BE88u;
            goto label_28be88;
        }
    }
    // 0x28be28: 0x960302fe  lhu         $v1, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x28be28u));
    // 0x28be2c: 0x24020258  addiu       $v0, $zero, 0x258
    ctx->pc = 0x28be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x28be30: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x28be30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x28be34: 0x24040257  addiu       $a0, $zero, 0x257 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
        if (branch_taken_0x28be30) {
            ctx->pc = 0x28BE3Cu;
            goto label_28be3c;
        }
    }
    // 0x28be38: 0x24040259  addiu       $a0, $zero, 0x259
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 601));
label_28be3c:
    // 0x28be3c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x28BE44u);
    // 0x28be40: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x28be44u)) {
        return;
    }
    ctx->pc = 0x28BE44u;
label_28be44:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28be44: 0xae021654  sw          $v0, 0x1654($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5716), GPR_U32(ctx, 2), ctx->pc = 0x28BE44u);
        // 0x28be48: 0x8e051654  lw          $a1, 0x1654($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5716), ctx->pc = 0x28BE48u));
    }
    // 0x28be4c: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x28be4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x28be50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x28be4c) {
            ctx->pc = 0x28BE8Cu;
            goto label_28be8c;
        }
    }
    ctx->pc = 0x28BE54u;
    {
        uint64_t bb_r3 = 0;
        // 0x28be54: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x28BE54u)))));
        // 0x28be58: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BE58u));
        // 0x28be5c: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28BE5Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28be60: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28BE68u);
        // 0x28be64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28BE60u, 0x28BE68u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28BE68u;
label_28be68:
    // 0x28be68: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x28be68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28be6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28be68) {
            ctx->pc = 0x28BE84u;
            goto label_28be84;
        }
    }
    // 0x28be70: 0x8e041654  lw          $a0, 0x1654($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5716), 0x28be70u));
    // 0x28be74: 0xc09ec98  jal         func_27B260
    SET_GPR_U32(ctx, 31, 0x28BE7Cu);
    // 0x28be78: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm57_SetParent_0x27b260, 0x27b260u, 0x28be7cu)) {
        return;
    }
    ctx->pc = 0x28BE7Cu;
label_28be7c:
    // 0x28be7c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x28be7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28be80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x28be7c) {
            ctx->pc = 0x28BE8Cu;
            goto label_28be8c;
        }
    }
label_28be84:
    // 0x28be84: 0xae001654  sw          $zero, 0x1654($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5716), GPR_U32(ctx, 0), 0x28be84u);
label_28be88:
    // 0x28be88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28be8c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28be8c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x28BE8Cu));
        // 0x28be90: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x28BE90u));
        // 0x28be94: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x28BE94u));
        // 0x28be98: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x28BE98u));
    }
    // 0x28be9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28bea0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28bea4: 0x0  nop
    // NOP
    ctx->pc = 0x28bea8u;
}